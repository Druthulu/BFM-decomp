# chunk.py EMIT OUT MAXBLOCKS MAXKEYS MAXWIDE SCRATCH (3.45 T22.c18): emit file argv[1] -> argv[2]: the next `# file` blocks with fresh keys
# (a key the ledger holds under a `T<n>c<k>-chunk|pass|bank<nn>` label is dropped from its block, T22.c56; keys in SCRATCH/held*.txt and
# SCRATCH/*dropped.txt dropped from every block) up to argv[3] blocks and argv[4] keys (a bigger first block goes alone), at most argv[5]
# keys whose function is named in >= 1000 src/include files (solo units, C0700); cache of includer counts: SCRATCH/inc_cache.json
# (rebuilt for names it lacks)
import sys, json, re, os, glob
sys.path.insert(0, "tools")
import restruct as R
D = sys.argv[6].rstrip("/") + "/"
done = set()
for l in open(R.LEDGER):
    r = json.loads(l)
    if r.get("rung") == "T" and re.match(r"T\d+c\d+-(chunk|pass|bank)\d+", r.get("label") or ""):
        done.add(r["source"])
held = set()
for f in glob.glob(D + "held*.txt") + glob.glob(D + "*dropped.txt"):
    for l in open(f):
        k = l.split("\t")[0].strip()
        k = k[8:] if k.startswith("dropped ") else k
        if k: held.add(k.split("  ")[0].strip())
GH = D + "globals_held.txt"                          # c20: global keys held (the overlay re-walk); HOLD_GLOBALS=0 releases
HOLD_G = os.environ.get("HOLD_GLOBALS", "1") == "1"
ghold = set(l.strip() for l in open(GH)) if os.path.exists(GH) else set()
blocks = []
for l in open(sys.argv[1]):
    if l.startswith("# file "): blocks.append([l])
    elif blocks and l.strip(): blocks[-1].append(l)
def key(l): return l.split("\t")[0].strip()
fresh = []
for b in blocks:
    ks = [k for k in b[1:] if key(k) not in held and key(k) not in done]   # T22.c56: done keys drop out of the block (was: a block
                                                                             # with any done key skipped whole: its never-run keys hid)
    if HOLD_G:                                      # c20: kind-global keys (`name@bin`, `&name@bin`) held: a global's type reaches every overlay (type_wave.py global)
        g = [k for k in ks if re.match(r"&?\w+@\w+$", key(k))]
        ghold.update(key(k) for k in g)
        ks = [k for k in ks if k not in g]
    if ks: fresh.append([b[0]] + ks)
def fn(l):
    k = key(l).split(":")
    return k[1] if len(k) > 2 and k[1] != "SHARED_FN" else None
def name(b, l): return fn(l) or os.path.basename(b[0][7:].strip()).split(".")[0].split("__")[0]
names = {name(b, l) for b in fresh for l in b[1:]}
cache = json.load(open(D + "inc_cache.json")) if os.path.exists(D + "inc_cache.json") else {}
need = names - set(cache)
if need:
    W_ = re.compile(r"\b(?:func_|guess_|cls_)\w+")
    for n in need: cache[n] = 0
    for top in ("src", "include"):
        for root, _, fs in os.walk(top):
            for f in fs:
                if f.endswith((".c", ".h")):
                    for n in set(W_.findall(open(os.path.join(root, f), errors="replace").read())) & need: cache[n] += 1
    json.dump(cache, open(D + "inc_cache.json", "w"))
MB, MK, MW = int(sys.argv[3]), int(sys.argv[4]), int(sys.argv[5])
sel, nk, nw = [], 0, 0
for b in fresh:
    w = sum(cache.get(name(b, l), 0) >= 1000 for l in b[1:])
    if sel and (len(sel) >= MB or nk + len(b) - 1 > MK or nw + w > MW): continue
    sel.append(b); nk += len(b) - 1; nw += w
    if len(sel) >= MB: break
if HOLD_G: open(GH, "w").write("".join(k + "\n" for k in sorted(ghold)))
open(sys.argv[2], "w").write("".join("".join(b) for b in sel))
print("files", len(sel), "keys", nk, "wide", nw, "fresh left", len(fresh) - len(sel), "held skipped", len(held), "globals held", len(ghold),
      "last", sel[-1][0].strip() if sel else "-")
