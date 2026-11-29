#!/usr/bin/env python3
"""Minimal steam_api.dll replacement with base relocations.

All vtables and object pointers are stored as absolute VAs assuming the
preferred base 0x10000000. A .reloc section with HIGHLOW fixups makes Windows
patch them when the DLL is loaded elsewhere.
"""
import struct

BANNER = b"WHITE HACKER GEO - CRACKED\0"
EXP = ["SteamAPI_Init", "SteamAPI_RestartAppIfNecessary", "SteamUser",
       "SteamAPI_RegisterCallResult", "SteamUserStats", "SteamFriends",
       "SteamAPI_RunCallbacks", "SteamRemoteStorage", "SteamAPI_UnregisterCallResult"]

IB = 0x10000000
HDR = 0x200
TEXT = 0x1000
RDATA = 0x2000
RELOC = 0x3000
FA = 0x200
SZ_TEXT = 0x400
SZ_RDATA = 0xA00
SZ_RELOC = 0x200

OBJ_VA = RDATA + 0x00
NAME_VA = RDATA + 0x40
VT0 = RDATA + 0x100
VT1 = RDATA + 0x380
VT2 = RDATA + 0x600
VT3 = RDATA + 0x880
CODE_OFF = 0x180


def make():
    d = bytearray(0x400 + SZ_TEXT + SZ_RDATA + SZ_RELOC)
    struct.pack_into("<H", d, 0, 0x5A4D)
    struct.pack_into("<I", d, 0x3C, HDR)
    pe = HDR
    d[pe:pe+4] = b"PE\0\0"
    struct.pack_into("<HHIIIHH", d, pe+4, 0x14C, 3, 0, 0, 0, 0xE0, 0x210E)
    opt = pe + 24
    struct.pack_into("<H", d, opt, 0x10B)
    struct.pack_into("<I", d, opt+16, TEXT + CODE_OFF)
    struct.pack_into("<I", d, opt+28, IB)
    struct.pack_into("<I", d, opt+32, 0x1000)
    struct.pack_into("<I", d, opt+36, FA)
    struct.pack_into("<H", d, opt+56, 0x4000)
    struct.pack_into("<H", d, opt+60, 0x400)
    struct.pack_into("<H", d, opt+68, 3)
    struct.pack_into("<H", d, opt+70, 0)
    struct.pack_into("<I", d, opt+92, 16)
    dd = opt + 96
    struct.pack_into("<II", d, dd, RDATA + 0x900, 0x6C + 9*len(EXP) + 256)
    struct.pack_into("<II", d, dd+5*8, RELOC, SZ_RELOC)
    sec = opt + 0xE0
    for i, (nm, sz, va, raw, ch) in enumerate([
        (b".text", SZ_TEXT, TEXT, 0x400, 0x60000020),
        (b".rdata", SZ_RDATA, RDATA, 0x400+SZ_TEXT, 0x40000040),
        (b".reloc", SZ_RELOC, RELOC, 0x400+SZ_TEXT+SZ_RDATA, 0x42000040),
    ]):
        struct.pack_into("<8sIIIIIIHHI", d, sec+i*40, nm, sz, va, sz, raw, 0, 0, 0, 0, ch)

    code = bytearray()
    base = TEXT + CODE_OFF

    def add(raw):
        va = base + len(code)
        code.extend(raw)
        return va

    dllmain = add(b"\xB8\x01\x00\x00\x00\xC3")
    ret0 = add(b"\x31\xC0\x31\xD2\xC3")
    ret4 = add(b"\x31\xC0\x31\xD2\xC2\x04\x00")
    ret8 = add(b"\x31\xC0\x31\xD2\xC2\x08\x00")
    ret1 = add(b"\xB8\x01\x00\x00\x00\xC3")

    # getter: eax = base + NAME_VA; base via call/pop + mask
    def getter(ret):
        return (b"\xE8\x00\x00\x00\x00\x58\x25\x00\x00\xFF\xFF\x05"
                + struct.pack("<I", NAME_VA) + ret)

    persona = add(getter(b"\xC3"))
    persona8 = add(getter(b"\xC2\x08\x00"))
    getid = add(b"\x8B\x44\x24\x04\xC7\x00\x00\x00\x00\x00\xC7\x40\x04\x00\x00\x00\x00\xC2\x04\x00")

    def obj(rva):
        return add(b"\xE8\x00\x00\x00\x00\x58\x25\x00\x00\xFF\xFF\x05"
                   + struct.pack("<I", rva) + b"\xC3")

    exp = {
        "SteamAPI_Init": ret1,
        "SteamAPI_RestartAppIfNecessary": ret0,
        "SteamUser": obj(OBJ_VA),
        "SteamAPI_RegisterCallResult": ret0,
        "SteamUserStats": obj(OBJ_VA+4),
        "SteamFriends": obj(OBJ_VA+8),
        "SteamAPI_RunCallbacks": ret0,
        "SteamRemoteStorage": obj(OBJ_VA+12),
        "SteamAPI_UnregisterCallResult": ret0,
    }

    r = bytearray(SZ_RDATA)
    struct.pack_into("<IIII", r, 0x00, VT0, VT1, VT2, VT3)
    r[0x40:0x40+len(BANNER)] = BANNER

    def vt(spec):
        t = [ret0] * 160
        for i, fn in spec.items():
            t[i] = fn
        return b"".join(struct.pack("<I", v) for v in t)

    r[0x100:0x100+0x280] = vt({2: getid})
    r[0x380:0x380+0x280] = vt({})
    r[0x600:0x600+0x280] = vt({0: persona, 7: persona8})
    r[0x880:0x880+0x280] = vt({})

    n = len(EXP)
    exp_rva = RDATA + 0x900
    names = exp_rva + 0x6C
    funcs = names + 4*n
    ords = funcs + 4*n
    strings = ords + 2*n
    s = bytearray()
    dllname_rva = strings
    s += b"steam_api.dll\0"
    ptrs = []
    for nm in EXP:
        ptrs.append(strings + len(s))
        s += nm.encode() + b"\0"
    struct.pack_into("<IIHHIIIIIII", r, 0x900, 0, 0, 0, 0,
                     dllname_rva-RDATA, 1, n, n,
                     funcs-RDATA, names-RDATA, ords-RDATA)
    for i, nm in enumerate(EXP):
        struct.pack_into("<I", r, names-RDATA+i*4, ptrs[i]-RDATA)
        struct.pack_into("<H", r, ords-RDATA+i*2, i)
        struct.pack_into("<I", r, funcs-RDATA+i*4, exp[nm])
    r[len(s)+strings-RDATA:] = s

    # relocations: every absolute pointer in .rdata
    fixups = []
    for off in (0x00, 0x04, 0x08, 0x0C):
        fixups.append(RDATA + off)
    for base_rva in (VT0, VT1, VT2, VT3):
        for i in range(160):
            fixups.append(base_rva + i*4)
    # export name pointers and function addresses are RVAs, no fixup needed
    rel = bytearray()
    pages = {}
    for va in fixups:
        pages.setdefault(va & 0xFFFFF000, []).append(va & 0xFFF)
    for page, offsets in pages.items():
        block_size = 8 + 2*len(offsets)
        block_size = (block_size + 3) & ~3
        rel += struct.pack("<II", page, block_size)
        for o in offsets:
            rel += struct.pack("<H", 0x3000 | o)  # HIGHLOW
        while len(rel) % 4:
            rel += b"\0"
    struct.pack_into("<II", d, dd+5*8, RELOC, len(rel))

    d[HDR+CODE_OFF:HDR+CODE_OFF+len(code)] = code
    d[HDR+SZ_TEXT:HDR+SZ_TEXT+len(r)] = r
    d[HDR+SZ_TEXT+SZ_RDATA:HDR+SZ_TEXT+SZ_RDATA+len(rel)] = rel
    return bytes(d)


if __name__ == "__main__":
    out = r"D:\SteamLibrary\steamapps\common\Super Hexagon\steam_api.dll"
    open(out, "wb").write(make())
    print("wrote", out)
