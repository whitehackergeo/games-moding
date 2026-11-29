#!/usr/bin/env python3
"""Super Hexagon standalone patcher.

Everything you are likely to want to change is in the USER SETTINGS block
below. The rest of the file is just plumbing.

What this script does
---------------------
1. Installs the compiled no-Steam ``steam_api.dll`` stub.
2. Appends a ``.crack`` section to the EXE containing:
       - the rebranded banner text
       - the new credits-page-5 line
       - two tiny code caves that draw it and advance to page 5
3. Repoints the exact string pushes found with IDA at the new banner.
4. Redirects page 4's exit through a cave that advances to page index 4.
5. Adds a page-5 branch after page 4 so the GTIHUB line is drawn there.
6. Optionally forces all credits to use the 5-page branch, even in arcade mode
   (including the arcade four-page flag).

Usage
-----
    python build_crack.py            # rebuild + install
    python build_crack.py --revert   # restore original EXE and DLL
"""

from pathlib import Path
import shutil
import struct
import subprocess
import sys
import time

# ---------------------------------------------------------------------------
# USER SETTINGS -- edit these, not the machine code below.
# ---------------------------------------------------------------------------

GAME_DIR = Path(r"C:\Program Files (x86)\Steam\steamapps\common\Super Hexagon")
EXE_NAME = "SuperHexagon.exe"
DLL_NAME = "steam_api.dll"

# Text shown instead of the game/tester names and the window title.
BANNER_TEXT = "WHITE HACKER GEO - CRACKED"

# Extra line drawn on the new credits page 5.
PAGE5_LINE = "GTIHUB: https://github.com/whitehackergeo/games-moding"

# Text color for the extra line. White keeps the full URL visible; gray can
# disappear against the animated credits background.
PAGE5_COLOR = (255, 255, 255)  # (red, green, blue)

# Small, as requested. The text is white now, so 12 is still readable.
PAGE5_FONT_SIZE = 12

# Number of pixels above the "PAGE 4/4" line to draw the extra text.
# Increase this to move the line higher; decrease it to move it lower.
PAGE5_Y_OFFSET = 40

# Keep the extra line horizontally centred, like the other credits text.
PAGE5_CENTER = True

# Arcade mode normally swaps the credits for a 3-page layout, which never
# reaches page 5. Keep this True to always use the 5-page credits path.
FORCE_FIVE_CREDIT_PAGES = True

# ---------------------------------------------------------------------------
# FIXED ADDRESSES -- found with IDA; only change if the game binary changes.
# ---------------------------------------------------------------------------

IMAGE_BASE = 0x400000
TEXT_RVA = 0x1000           # .text starts at RVA 0x1000
TEXT_FILE_OFFSET = 0x400    # and at file offset 0x400

# Known functions in the original EXE.
DRAW_TEXT_FN = 0x402720     # sub_402720(this, const char *text)
DRAW_LINE_FN = 0x422C90     # sub_422C90(this, x, y, ...)

# Credits page 4: original `jmp loc_40E693` at 0x4093B7. We replace that jump
# with one into a tiny cave that moves the credits page index to 4.
PAGE4_EXIT_JMP = 0x4093B7
PAGE4_EXIT_TARGET = 0x40E693

# The `jne loc_40E693` immediately after `cmp eax,3` at 0x4092FE. We redirect
# it to the page-5 cave; page index 3 still falls through to page 4.
PAGE4_JNE = 0x409301
PAGE4_JNE_EXPECTED = bytes.fromhex("0f 85 8c 53 00 00")

# Credits page index stored at [state+0x54E4]. Page 4 is index 3, so the added
# page 5 uses index 4.
PAGE5_INDEX = 4

# Arcade-mode credits check. The original code is:
#   cmp  dword ptr [ebx+571Ch], 0     ; arcade mode enabled?
#   je   four_page_credits           ; only taken when arcade mode is OFF
# Replacing the `cmp` with an unconditional jump sends arcade mode to the
# same credits block.
CREDIT_BRANCH_VA = 0x407FA0
CREDIT_BRANCH_TARGET_VA = 0x408D1B
CREDIT_BRANCH_EXPECTED = bytes.fromhex("83 bb 1c 57 00 00 00")

# The "four page credits" flag is [state+0x54D0]. Several places write it:
# initial setup, arcade mode, and the saved-variable loader that runs again
# when credits are re-entered. If any of them writes 0, the credits fall back
# to three pages and page 5 disappears. Force every write to 1 instead.
FOUR_PAGE_FLAG_WRITES = (
    (0x4032A8, "edi", bytes.fromhex("c7 87 d0 54 00 00 00 00 00 00")),
    (0x40551F, "esi", bytes.fromhex("c7 86 d0 54 00 00 00 00 00 00")),
    (0x4173FA, "esi", bytes.fromhex("89 86 d0 54 00 00")),
    (0x41A515, "esi", bytes.fromhex("c7 86 d0 54 00 00 00 00 00 00")),
)

# Exact opcode addresses of `push imm32` instructions whose string argument is
# redirected to BANNER_TEXT. xref address is the opcode; +1 is the operand.
BANNER_PUSH_SITES = (
    # credits page 1
    0x408023, 0x40847E, 0x408962, 0x408D9A,
    0x408056, 0x4084B8, 0x408995, 0x408DD0,
    0x4080CA, 0x40853A, 0x408A09, 0x408E51,
    0x4080FD, 0x408574, 0x408A3C, 0x408E87,
    0x408171, 0x4085F6, 0x408AB0, 0x408F08,
    0x4081A4, 0x408630, 0x408AE3, 0x408F3E,
    0x408FC1, 0x408FF7,
    # tester names
    0x4150DE, 0x415189, 0x415228, 0x4152C7,
    0x415366, 0x415405, 0x4154A4, 0x415543,
    0x4155BD, 0x415605, 0x41564D, 0x415695,
    0x4156DD, 0x415725, 0x41576D, 0x4157B5,
    0x4157FD, 0x415854, 0x41588D, 0x4158D5,
    0x41591D, 0x415965,
    # window title / error caption / dialog
    0x430E7D, 0x438B08, 0x43A654,
)

# ---------------------------------------------------------------------------
# Small x86 helpers. These keep the code caves below easy to read.
# ---------------------------------------------------------------------------


def push32(value: int) -> bytes:
    """`push imm32`."""
    return b"\x68" + struct.pack("<I", value)


def push8(value: int) -> bytes:
    """`push imm8` (sign-extended by the CPU)."""
    return bytes((0x6A, value & 0xFF))


def sub_esp(size: int) -> bytes:
    """`sub esp, imm8`."""
    return b"\x83\xEC" + bytes((size,))


def call_rel32(from_va: int, to_va: int) -> bytes:
    """Near `call rel32`, which survives ASLR relocation."""
    return b"\xE8" + struct.pack("<i", to_va - (from_va + 5))


def jmp_to(from_va: int, to_va: int) -> bytes:
    """Near `jmp rel32` from one VA to another."""
    return b"\xE9" + struct.pack("<i", to_va - (from_va + 5))


def jne_to(from_va: int, to_va: int) -> bytes:
    """Near `jne rel32` (6 bytes), matching the original instruction."""
    return b"\x0F\x85" + struct.pack("<i", to_va - (from_va + 6))


def build_credit_branch_patch() -> bytes:
    """Replace the arcade-mode `cmp` with a jump to the credits block."""
    code = jmp_to(CREDIT_BRANCH_VA, CREDIT_BRANCH_TARGET_VA)
    return code + b"\x90" * (len(CREDIT_BRANCH_EXPECTED) - len(code))


def build_four_flag_stub(register: str) -> bytes:
    """`mov dword ptr [reg+0x54D0], 1; ret`.

    Used by the short patches that replace the game's writes of 0. A relative
    `call` reaches this stub, so it stays valid under ASLR.
    """
    modrm = 0x87 if register == "edi" else 0x86
    code = b"\xC7" + bytes((modrm,))
    code += struct.pack("<I", 0x54D0)
    code += struct.pack("<I", 1)
    return code + b"\xC3"


def align(value: int, alignment: int) -> int:
    return (value + alignment - 1) // alignment * alignment


def text_offset(va: int) -> int:
    """Convert a .text VA to a file offset."""
    return TEXT_FILE_OFFSET + (va - (IMAGE_BASE + TEXT_RVA))


# ---------------------------------------------------------------------------
# Code caves.
# ---------------------------------------------------------------------------


def build_page5_cave(line_va: int, cave_va: int) -> bytes:
    """Draw PAGE5_LINE on page 5, then return to the original exit path.

    The EXE is ASLR-relocated, so this cave must not contain hardcoded
    absolute addresses. Function calls use relative `call`; the string
    address is derived from the current instruction pointer at runtime.
    """
    code = bytearray()

    # sub_422C90 argument 13: 1 = center the text horizontally.
    code += push8(1 if PAGE5_CENTER else 0)

    # Arguments 10-12 are RGB. Stack order is a13, a12, a11, a10.
    red, green, blue = PAGE5_COLOR
    code += push32(blue)
    code += push32(green)
    code += push32(red)

    # Make a 24-byte text object on the stack, like the game's own draw calls.
    code += sub_esp(0x18)
    code += b"\x8B\xCC"                      # mov ecx, esp

    # Get EIP and turn it into the runtime address of PAGE5_LINE.
    # `call $+5; pop eax` leaves EAX = address of the next instruction.
    get_ip_at = len(code)
    code += b"\xE8\x00\x00\x00\x00"          # call $+5
    code += b"\x58"                           # pop eax
    anchor_va = cave_va + get_ip_at + 5
    code += b"\x2D" + struct.pack("<I", anchor_va - line_va)  # sub eax, delta
    code += b"\x50"                           # push eax (string)

    code += call_rel32(cave_va + len(code), DRAW_TEXT_FN)  # sub_402720

    # The text object's size field is at +0x14; default is 15.
    code += b"\xC7\x44\x24\x14" + struct.pack("<I", PAGE5_FONT_SIZE)

    # y = "PAGE 4/4" y minus PAGE5_Y_OFFSET. Same formula as the game uses.
    code += b"\x8B\x87\xB4\x00\x00\x00"      # mov eax, [edi+0B4h]
    code += b"\x2B\x87\x7C\x00\x00\x00"      # sub eax, [edi+7Ch]
    code += b"\x03\x87\x04\x00\x00\x00"      # add eax, [edi+4]
    code += b"\x83\xE8" + bytes((PAGE5_Y_OFFSET,))  # sub eax, imm8

    code += b"\x50"                           # push eax (y)
    code += push8(0)                          # push 0 (x)
    code += b"\x8B\xCF"                       # mov ecx, edi
    code += call_rel32(cave_va + len(code), DRAW_LINE_FN)  # sub_422C90

    # Back to the normal function exit.
    code += jmp_to(cave_va + len(code), PAGE4_EXIT_TARGET)
    return bytes(code)


def build_page4_advance_cave(cave_va: int) -> bytes:
    """Move credits to page index 4 after page 4 has been drawn."""
    code = bytearray()

    # mov dword ptr [ebx+0x54E4], PAGE5_INDEX
    code += b"\xC7\x83" + struct.pack("<I", 0x54E4) + struct.pack("<I", PAGE5_INDEX)

    # Back to the normal function exit.
    code += jmp_to(cave_va + len(code), PAGE4_EXIT_TARGET)
    return bytes(code)


# ---------------------------------------------------------------------------
# PE patching.
# ---------------------------------------------------------------------------


def read_pe_layout(data: bytearray) -> dict:
    """Collect the few PE fields we need."""
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    section_count = struct.unpack_from("<H", data, pe + 6)[0]
    optional_size = struct.unpack_from("<H", data, pe + 20)[0]
    optional = pe + 24

    return {
        "pe": pe,
        "section_count": section_count,
        "section_table": optional + optional_size,
        "optional": optional,
        "image_base": struct.unpack_from("<I", data, optional + 28)[0],
        "section_align": struct.unpack_from("<I", data, optional + 32)[0],
        "file_align": struct.unpack_from("<I", data, optional + 36)[0],
    }


def existing_sections(data: bytearray, layout: dict) -> list[tuple[int, int, int, int]]:
    """Return (va, virtual_size, raw_offset, raw_size) for each section."""
    result = []
    table = layout["section_table"]
    for i in range(layout["section_count"]):
        entry = table + i * 40
        virtual_size, va, raw_size, raw_offset = struct.unpack_from("<IIII", data, entry + 8)
        result.append((va, virtual_size, raw_offset, raw_size))
    return result


def build_payload() -> tuple[bytes, int, int, int, int, list[int]]:
    """Return payload plus the offsets of every string, cave and flag stub."""
    banner = BANNER_TEXT.encode("ascii") + b"\0"
    line = PAGE5_LINE.encode("ascii") + b"\0"

    payload = bytearray()
    banner_off = len(payload)
    payload += banner
    line_off = len(payload)
    payload += line

    while len(payload) % 16:
        payload.append(0)
    cave5_off = len(payload)

    # Cave lengths do not depend on their runtime address, so a zero-address
    # build is enough to find where the next section should start.
    cave5_len = len(build_page5_cave(0, 0))
    cave4_off = align(cave5_off + cave5_len, 16)
    cave4_len = len(build_page4_advance_cave(0))

    stub_off = align(cave4_off + cave4_len, 16)
    stub_offsets: list[int] = []
    for _, register, _ in FOUR_PAGE_FLAG_WRITES:
        stub_offsets.append(stub_off)
        stub_off += len(build_four_flag_stub(register))

    return (
        bytes(payload),
        banner_off,
        line_off,
        cave5_off,
        cave4_off,
        stub_offsets,
    )


def patch_exe(exe_path: Path, backup_path: Path) -> tuple[int, int, int, int, list[int]]:
    """Build the patched EXE from its pristine backup."""
    data = bytearray(backup_path.read_bytes())
    layout = read_pe_layout(data)
    sections = existing_sections(data, layout)

    last_rva = max(va + max(vsize, rsize) for va, vsize, _, rsize in sections)
    last_raw = max(raw + rsize for _, _, raw, rsize in sections)
    new_rva = align(last_rva, layout["section_align"])
    new_raw = align(last_raw, layout["file_align"])
    section_va = layout["image_base"] + new_rva

    (
        strings,
        banner_off,
        line_off,
        cave5_off,
        cave4_off,
        stub_offsets,
    ) = build_payload()
    banner_va = section_va + banner_off
    line_va = section_va + line_off
    cave5_va = section_va + cave5_off
    cave4_va = section_va + cave4_off
    stub_vas = [section_va + offset for offset in stub_offsets]

    payload = bytearray(strings)
    payload += build_page5_cave(line_va, cave5_va)
    while len(payload) < cave4_off:
        payload.append(0)
    payload += build_page4_advance_cave(cave4_va)
    for (_, register, _), stub_va in zip(FOUR_PAGE_FLAG_WRITES, stub_vas):
        while len(payload) < stub_va - section_va:
            payload.append(0)
        payload += build_four_flag_stub(register)

    # Add the new section header. 0x60000020 = execute + read + code.
    header = layout["section_table"] + layout["section_count"] * 40
    data[header:header + 40] = struct.pack(
        "<8sIIIIIIHHI",
        b".crack", len(payload), new_rva,
        len(payload), new_raw, 0, 0, 0, 0, 0x60000020,
    )
    struct.pack_into("<H", data, layout["pe"] + 6, layout["section_count"] + 1)
    struct.pack_into(
        "<I", data, layout["optional"] + 56,
        new_rva + layout["section_align"],
    )

    if len(data) < new_raw:
        data += b"\0" * (new_raw - len(data))
    data[new_raw:new_raw + len(payload)] = payload

    # Point every known banner push at the new banner string.
    for va in BANNER_PUSH_SITES:
        operand = text_offset(va) + 1
        if data[operand - 1] != 0x68:
            raise SystemExit(f"unexpected byte at {va:#x}: {data[operand - 1]:#x}")
        struct.pack_into("<I", data, operand, banner_va)

    # Redirect page 4's exit through the advance cave.
    jmp_offset = text_offset(PAGE4_EXIT_JMP)
    if data[jmp_offset] != 0xE9:
        raise SystemExit(f"unexpected byte at {PAGE4_EXIT_JMP:#x}: {data[jmp_offset]:#x}")
    old_target = (
        struct.unpack_from("<i", data, jmp_offset + 1)[0]
        + PAGE4_EXIT_JMP + 5
    )
    if old_target != PAGE4_EXIT_TARGET:
        raise SystemExit(f"unexpected page-4 jump target {old_target:#x}")
    struct.pack_into(
        "<i", data, jmp_offset + 1,
        cave4_va - (PAGE4_EXIT_JMP + 5),
    )

    # Send non-page-4 credits to the page-5 check. Page index 3 still falls
    # through to the original page-4 drawing code.
    jne_offset = text_offset(PAGE4_JNE)
    actual = data[jne_offset:jne_offset + len(PAGE4_JNE_EXPECTED)]
    if actual != PAGE4_JNE_EXPECTED:
        raise SystemExit(
            f"unexpected bytes at {PAGE4_JNE:#x}: {actual.hex(' ')}"
        )
    data[jne_offset:jne_offset + len(PAGE4_JNE_EXPECTED)] = jne_to(
        PAGE4_JNE, cave5_va
    )

    # Force arcade mode into the same credits block.
    if FORCE_FIVE_CREDIT_PAGES:
        branch_offset = text_offset(CREDIT_BRANCH_VA)
        actual = data[branch_offset:branch_offset + len(CREDIT_BRANCH_EXPECTED)]
        if actual != CREDIT_BRANCH_EXPECTED:
            raise SystemExit(
                f"unexpected bytes at {CREDIT_BRANCH_VA:#x}: {actual.hex(' ')}"
            )
        data[branch_offset:branch_offset + len(CREDIT_BRANCH_EXPECTED)] = (
            build_credit_branch_patch()
        )

        # Force every write of the four-page flag to 1, including the saved
        # variable loader that runs again when credits are re-entered.
        for (va, _, expected), stub_va in zip(FOUR_PAGE_FLAG_WRITES, stub_vas):
            flag_offset = text_offset(va)
            actual = data[flag_offset:flag_offset + len(expected)]
            if actual != expected:
                raise SystemExit(
                    f"unexpected bytes at {va:#x}: {actual.hex(' ')}"
                )
            patch = call_rel32(va, stub_va)
            patch += b"\x90" * (len(expected) - len(patch))
            data[flag_offset:flag_offset + len(expected)] = patch

    exe_path.write_bytes(data)
    return banner_va, line_va, cave5_va, cave4_va, stub_vas


# ---------------------------------------------------------------------------
# Entry point.
# ---------------------------------------------------------------------------


def close_game_if_running() -> None:
    """Windows locks the EXE while the game is open, so close it first."""
    listed = subprocess.run(
        ["tasklist", "/FI", f"IMAGENAME eq {EXE_NAME}"],
        capture_output=True,
        text=True,
    )
    if EXE_NAME.lower() not in listed.stdout.lower():
        return

    print(f"closing running {EXE_NAME} so it can be rebuilt")
    subprocess.run(
        ["taskkill", "/IM", EXE_NAME, "/F"],
        capture_output=True,
        text=True,
    )
    time.sleep(1.0)


def main() -> None:
    close_game_if_running()

    here = Path(__file__).resolve().parent
    exe = GAME_DIR / EXE_NAME
    dll = GAME_DIR / DLL_NAME
    exe_backup = exe.with_suffix(exe.suffix + ".orig")
    dll_backup = dll.with_suffix(dll.suffix + ".steam-orig")
    stub_dll = here / DLL_NAME

    if "--revert" in sys.argv:
        if exe_backup.exists():
            shutil.copy2(exe_backup, exe)
        if dll_backup.exists():
            shutil.copy2(dll_backup, dll)
        print("restored original EXE and DLL")
        return

    if not exe_backup.exists():
        shutil.copy2(exe, exe_backup)
    if not dll_backup.exists():
        shutil.copy2(dll, dll_backup)
    if not stub_dll.exists():
        sys.exit(f"missing compiled stub DLL: {stub_dll}")

    banner_va, line_va, cave5_va, cave4_va, stub_vas = patch_exe(exe, exe_backup)
    shutil.copy2(stub_dll, dll)

    print(f"banner   {banner_va:#x}  {BANNER_TEXT!r}")
    print(f"page 5   {line_va:#x}  {PAGE5_LINE!r}")
    print(f"cave5    {cave5_va:#x}  color={PAGE5_COLOR} size={PAGE5_FONT_SIZE} y-{PAGE5_Y_OFFSET}")
    print(f"cave4    {cave4_va:#x}  advances to page index {PAGE5_INDEX}")
    print(f"flags    {len(stub_vas)} writes forced to 4-page credits")
    print(f"pushes   {len(BANNER_PUSH_SITES)} repointed")
    print(f"credits  {'5 pages always' if FORCE_FIVE_CREDIT_PAGES else 'original'}")
    print("steam    no Steam client required")
    print(f"backups  {exe_backup} / {dll_backup}")


if __name__ == "__main__":
    main()
