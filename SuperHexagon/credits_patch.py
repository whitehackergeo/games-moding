#!/usr/bin/env python3
"""Rewrite the Super Hexagon credits screen text.

In-place edit of the exe: every credit name and URL becomes "WHITE GEO".
The one short slot (CHIPZEL, 8 bytes) gets its four push-immediates
repointed at another already-rewritten slot instead of overwriting
the neighbour.

  python credits_patch.py            patch
  python credits_patch.py --revert   restore from .orig
"""
import os
import struct
import sys

EXE = r"D:\SteamLibrary\steamapps\common\Super Hexagon\SuperHexagon.exe"
BAK = EXE + ".orig"
NEW = b"WHITE GEO"

# .rdata: RVA 0xF0000 -> file 0xEEE00, image base 0x400000
RDATA_VA = 0x4F0000
RDATA_OFF = 0xEEE00


def off(va):
    return RDATA_OFF + (va - RDATA_VA)


# (va, original text, next va in the string table)
PAGE1 = [
    (0x4F0F48, b"TERRY CAVANAGH", 0x4F0F58),
    (0x4F0F58, b"WWW.DISTRACTIONWARE.COM", 0x4F0F70),
    (0x4F0F84, b"CHIPZELMUSIC.BANDCAMP.COM", 0x4F0FA0),
    (0x4F0FAC, b"JENN FRANK", 0x4F0FB8),
    (0x4F0FB8, b"WWW.INFINITELIVES.NET", 0x4F0FD0),
    (0x4F0FD8, b"ETHAN LEE", 0x4F0FE4),
    (0x4F0FE4, b"FLIBITIJIBIBO.COM", 0x4F0FF8),
]

TESTERS = [
    (0x4F0CAC, b"ADAM SALTSMAN", 0x4F0CBC),
    (0x4F0CBC, b"ALAN HAZELDEN", 0x4F0CCC),
    (0x4F0CCC, b"ANDI MCCLURE", 0x4F0CDC),
    (0x4F0CDC, b"ANDY MOORE", 0x4F0CE8),
    (0x4F0CE8, b"BENNETT FODDY", 0x4F0CF8),
    (0x4F0CF8, b"BRANDON BOYER", 0x4F0D08),
    (0x4F0D08, b"BRANDON ROTHWEILER", 0x4F0D1C),
    (0x4F0D1C, b"BRANDON WILLIAMSON", 0x4F0D30),
    (0x4F0D30, b"CHRISTIAN DE CHENU", 0x4F0D44),
    (0x4F0D44, b"COLIN NORTHWAY", 0x4F0D54),
    (0x4F0D54, b"DAVID DING", 0x4F0D60),
    (0x4F0D60, b"IAN SNYDER", 0x4F0D6C),
    (0x4F0D6C, b"JASPER BYRNE", 0x4F0D7C),
    (0x4F0D7C, b"JEREMY PENNER", 0x4F0D8C),
    (0x4F0D8C, b"JOHN POLSON", 0x4F0D98),
    (0x4F0D98, b"KEVIN MESSMAN", 0x4F0DA8),
    (0x4F0DA8, b"NAOMI CLARK", 0x4F0DB4),
    (0x4F0DB4, b"HAYDEN SCOTT-BARON", 0x4F0DC8),
    (0x4F0DC8, b"NICOLAI TROSHINSKY", 0x4F0DDC),
    (0x4F0DDC, b"RUARI O'SULLIVAN", 0x4F0DF0),
    (0x4F0DF0, b"SOPHIE HOULDEN", 0x4F0E00),
    (0x4F0E00, b"STEPHEN LAVELLE", 0x4F0E10),
]

# CHIPZEL: 7 chars + NUL = 8 bytes, "WHITE GEO" does not fit.
# Repoint its four `push imm32` sites at the slot that does hold "WHITE GEO".
# The listed values are the file offsets of the immediate, opcode is at -1.
CHIPZEL_VA = 0x4F0F7C
CHIPZEL_IMM = [0x74CB, 0x793B, 0x7E0A, 0x8252]
CHIPZEL_NEW = 0x4F0F58


def main():
    revert = "--revert" in sys.argv

    if revert:
        if not os.path.exists(BAK):
            sys.exit("no backup at " + BAK)
        data = open(BAK, "rb").read()
        open(EXE, "wb").write(data)
        print("restored", EXE, "from backup")
        return

    data = bytearray(open(EXE, "rb").read())
    if not os.path.exists(BAK):
        open(BAK, "wb").write(data)
        print("backup ->", BAK)

    changed = 0
    for va, orig, nxt in PAGE1 + TESTERS:
        o = off(va)
        if data[o:o + len(orig)] != orig:
            print("skip %#x: unexpected content %r" % (va, bytes(data[o:o + len(orig)])))
            continue
        slot = nxt - va
        if slot < len(NEW) + 1:
            print("skip %#x: slot %d too small" % (va, slot))
            continue
        data[o:o + slot] = NEW + b"\0" * (slot - len(NEW))
        changed += 1

    for site in CHIPZEL_IMM:
        if data[site - 1] != 0x68:
            print("skip site %#x: not push imm32" % site)
            continue
        cur = struct.unpack_from("<I", data, site)[0]
        if cur not in (CHIPZEL_VA, CHIPZEL_NEW):
            print("skip site %#x: points at %#x" % (site, cur))
            continue
        struct.pack_into("<I", data, site, CHIPZEL_NEW)
        changed += 1

    open(EXE, "wb").write(data)
    print("patched %d locations" % changed)


if __name__ == "__main__":
    main()
