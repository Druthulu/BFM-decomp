# prescreen.py KEYS OUT SCRATCH (3.45 T22.c18, key-precise): keys file argv[1] -> argv[2] minus the keys whose variable sits under a struct cast over a raw deref
# `((T *)*(...var...` inside its own function body (typing that base can turn the site FORM_C: casts_C rises, C0700); held keys -> SCRATCH/casts_c_dropped.txt
import pathlib, sys, re
sys.path.insert(0, str(pathlib.Path(__file__).resolve().parents[2]))
from type_census import TYPE_NAME
P = re.compile(r"\(\(\s*" + TYPE_NAME + r"\s*\*\s*\)\s*\*\s*\(")
texts, out, hot, n = {}, [], [], 0
def body(path, fn):
    t = texts.setdefault(path, open(path, errors="replace").read().splitlines())
    if not fn: return t
    for i, l in enumerate(t):
        if re.match(r"^\S.*\b%s\s*\(" % re.escape(fn), l) and not l.rstrip().endswith(";"):
            j = i
            while j < len(t) and t[j].rstrip() != "}": j += 1
            return t[i:j + 1]
    return t
owner = None
for l in open(sys.argv[1]):
    if l.startswith("# file "): owner = l[7:].strip(); out.append(l); continue
    if not l.strip(): continue
    k = l.split("\t")[0].strip(); n += 1
    parts = k.split(":")
    fn = parts[1] if len(parts) > 2 and parts[1] != "SHARED_FN" else None
    var = parts[-1] if len(parts) > 2 else k.split("@")[0].lstrip("&")
    if re.fullmatch(r"\w+", var):
        vr = re.compile(r"\b%s\b" % re.escape(var))
        if any(m and vr.search(s[m.end():]) for s in body(owner, fn) for m in [P.search(s)]):
            hot.append(l); continue
    out.append(l)
blocks = "".join(out).split("# file ")
open(sys.argv[2], "w").write("".join("# file " + b for b in blocks[1:] if b.count("\n") > 1))
with open(sys.argv[3] + "/casts_c_dropped.txt", "a") as o:
    o.write("".join("dropped " + l for l in hot))
print("casts_C prescreen: keys", n, "held", len(hot), "left", n - len(hot))
