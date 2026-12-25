"""fixmiss2.py G1ERR BASE [--write]: respell walker-missed `->unkNN` (host-gcc "has no member named") on sprite/model/RenderHead
bases to the RenderHead leaf path; the sign from the BASE-commit cast type's field type (difflib line map; #line remaps handled)."""
import re, sys, subprocess, difflib, collections, os
if len(sys.argv) < 3: sys.exit(__doc__)
W = "--write" in sys.argv
BASE = sys.argv[2]
HH = subprocess.run(["git", "show", BASE + ":include/struct_types.h"], capture_output=True, text=True).stdout.split("\n")


def fields(L):
    out, cur, depth = {}, {}, 0
    for l in L:
        m = re.match(r"\}\s*(\w+);", l)
        if m and depth <= 1:
            out[m.group(1)] = cur; cur = {}; depth = 0; continue
        if l.startswith("typedef struct") or l.startswith("typedef union"):
            cur, depth = {}, 1; continue
        depth += l.count("{") - l.count("}")
        m = re.match(r"\s*/\* 0x[0-9a-fA-F]+ \*/ (.*?)\s*(unk\w+);", l)
        if m:
            cur[m.group(2)] = m.group(1)
    for l in L:                                                   # one-level aliases
        m = re.match(r"typedef (\w+) (\w+);", l)
        if m and m.group(1) in out:
            out[m.group(2)] = out[m.group(1)]
    return out


HF = fields(HH)
SIGN = {"s8": "s", "s16": "s", "s32": "s", "u8": "u", "u16": "u", "u32": "u", "short": "s", "int": "s", "char": "s", "void *": "u"}
HEADB = {"Unkstruct_8001C9D0": "head.", "Unkstruct_800B5BD8": "head.", "RenderHead": "",
         "Unkstruct_80186144_2": "head.", "Unkstruct_8017F2A0_2": ""}   # aliases retargeted by the batch


def hpath(o, sg, ft):
    if o in (0x10, 0x12, 0x14):
        return f"unk10.w.unk{o:X}.{sg}"
    if o in (0x18, 0x1A, 0x1C, 0x1E):
        return f"unk18.w.unk{o:X}.{sg}"
    if o == 0x24:
        return "unk24.w" if ft.strip() in ("s32", "u32", "int") else None
    if o in (0x0, 0x2, 0x4, 0x8, 0xA, 0xC, 0xE, 0x20, 0x28, 0x2A, 0x2C, 0x2E):
        return f"unk{o:X}.{sg}"
    return None


def casttype(s, i):
    if s[i - 1] != ")":
        return None
    d, j = 0, i - 1
    while j >= 0:
        d += {")": 1, "(": -1}.get(s[j], 0)
        if d == 0:
            break
        j -= 1
    m = re.match(r"\(\((\w+) \*\)", s[j:])
    return m.group(1) if m else None


pat = re.compile(r"^([^:]+):(\d+):(\d+): error: ‘(\w+)’(?: \{aka [^}]*\})? has no member named ‘(\w+)’")
errs = collections.defaultdict(set)
for l in open(sys.argv[1]):
    m = pat.match(l)
    if m and m.group(4) in HEADB:
        errs[os.path.normpath(m.group(1))].add(int(m.group(2)))
    m = re.match(r"^([^:]+):(\d+): (invalid operands|incompatible types)", l)   # cc1: a union head member used as a scalar
    if m:
        errs[os.path.normpath(m.group(1))].add(int(m.group(2)))
tot, bad = 0, 0
for f, ns in sorted(errs.items()):
    L = open(f, errors="surrogateescape").read().split("\n")
    PH, lg, name = {}, 1, f
    for j, x in enumerate(L):
        mm = re.match(r'\s*#\s*line\s+(\d+)(?:\s+"([^"]+)")?', x)
        if mm:
            lg = int(mm.group(1)); name = os.path.normpath(mm.group(2)) if mm.group(2) else name; continue
        if name == f:
            PH.setdefault(lg, j)
        lg += 1
    old = subprocess.run(["git", "show", BASE + ":" + f], capture_output=True, text=True, errors="surrogateescape").stdout.split("\n")
    mp = {}
    for tag, a1, a2, b1, b2 in difflib.SequenceMatcher(None, old, L, autojunk=False).get_opcodes():
        for k in range(b2 - b1):
            mp[b1 + k] = a1 + k if tag in ("equal", "replace") and a1 + k < a2 else None
    for n in sorted(ns):
        p = PH.get(n, n - 1)
        s, o = L[p], mp.get(p)
        os_ = old[o] if o is not None else ""
        nh = list(re.finditer(r"->(unk[0-9A-F]+)(?![\w.\[])", s))
        oh = list(re.finditer(r"->(unk[0-9A-F]+)(?![\w.\[])", os_))
        if not nh or len(nh) != len(oh):
            bad += 1; print("BAD", f, p + 1, s.strip()[:140]); continue
        for a, b in reversed(list(zip(nh, oh))):
            P = casttype(s, a.start())
            if P not in HEADB:
                continue
            t = casttype(os_, b.start())
            ft = HF.get(t, {}).get(b.group(1), "")
            sg = SIGN.get(ft.strip())
            hp = hpath(int(a.group(1)[3:], 16), sg, ft) if sg else None
            if not hp:
                bad += 1; print("NOPATH", f, p + 1, P, t, b.group(1), repr(ft)); continue
            s = s[:a.start(1)] + HEADB[P] + hp + s[a.end():]
            tot += 1
        L[p] = s
    if W:
        open(f, "w", errors="surrogateescape").write("\n".join(L))
print("files", len(errs), "sites", tot, "bad", bad)
