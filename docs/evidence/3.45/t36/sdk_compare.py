#!/usr/bin/env python3
"""3.45 T36: is a function we carry as assembly a function of a Sony object? Compare the bytes.

    sdk_compare.py <obj.OBJ> <target binary> <base hex: vram of file offset 0> <symbol>=<vram hex>:<nins> ...

Reads a PsyQ LNK object raw (its .text code record; symbols and relocations from `psyq-obj-parser -d`), so it also takes objects
the ELF conversion refuses (SNMAIN, NOHEAP: C0569). Relocated fields and jump targets are masked; every other bit must be equal over
the size our manifest gives. Control: the same comparison at four wrong addresses must not match. Exit 0 = all equal.
"""
import pathlib
import re
import struct
import subprocess
import sys

REPO = pathlib.Path(__file__).resolve().parents[4]
obj, target, base = pathlib.Path(sys.argv[1]), pathlib.Path(sys.argv[2]).read_bytes(), int(sys.argv[3], 16)
raw = obj.read_bytes()
dump = subprocess.run([str(REPO / "tools/psyq/psyq-obj-parser"), str(obj), "-d"], capture_output=True, text=True).stdout
size = int(re.search(r"^\s+\w+\s+\w+\s+\w+\s+([0-9a-f]+)\s.*\.text\s*$", dump, re.M).group(1), 16)
syms = {m[1]: int(m[0], 16) for m in re.findall(r"\(\w+\)\s+\.text\s+([0-9a-f]{8})\s+(\w+)", dump)}
rel = {int(o, 16): k for k, o in re.findall(r"^\s+(\w+)\s+\.text::([0-9a-f]+)\s", dump, re.M)}
rec = b"\x02" + struct.pack("<H", size)                 # LNK record 2 = code bytes, u16 length: the whole .text in one record
assert raw.count(rec) == 1, f"{obj}: .text ({size:#x} bytes) is not one code record"
text = raw[raw.index(rec) + 3:][:size]


def differ(off, vram, n):
    bad = masked = 0
    for i in range(n):
        o = off + 4 * i
        a, b = struct.unpack_from("<I", text, o)[0], struct.unpack_from("<I", target, vram - base + 4 * i)[0]
        kind = rel.get(o)
        mask = 0xFC000000 if a >> 26 in (2, 3) else 0xFFFF0000 if kind in ("HI16", "LO16") else 0xFFFFFFFF
        masked += mask != 0xFFFFFFFF
        bad += (a ^ b) & mask != 0
    return bad, masked


print(f"{obj.name}: .text {size:#x} bytes, exports {syms}")
ok = True
for a in sys.argv[4:]:
    name, vram, n = re.fullmatch(r"(\w+)=(\w+):(\d+)", a).groups()
    vram, n = int(vram, 16), int(n)
    n = min(n, (size - syms[name]) // 4)
    bad, masked = differ(syms[name], vram, n)
    ctl = [differ(syms[name], vram + d, n)[0] for d in (-8, -4, 4, 8) if vram + d >= base]
    good = bad == 0 and min(ctl) > 0
    ok &= good
    print(f"  {name} {vram:#x}: {n} instructions, {masked} masked, {bad} differ; at wrong addresses {ctl} differ -> {'EQUAL' if good else 'NOT EQUAL'}")
sys.exit(0 if ok else 1)
