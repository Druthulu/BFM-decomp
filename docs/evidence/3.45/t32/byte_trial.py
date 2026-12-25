#!/usr/bin/python3
"""T32.c3 byte trial. trial.py setup | t1 | t2 [--fix] : compiles rewritten copies in w/tree, compares with HEAD's objects."""
import sys, os, json, random, collections, filecmp, shutil, pathlib, re
R = pathlib.Path(__file__).resolve().parents[4]; W = pathlib.Path(os.environ["TRIAL_DIR"]).resolve(); TREE = W / "w/tree"  # TRIAL_DIR: a scratch folder of the current phase
sys.path.insert(0, str(R / "tools"))
import decl_census as D, scratch_cmp as S
D.G["canon"] = D.canon_env(); D.G["cache"] = R / "cache/census/decls/cache"
import share_census as sc
aliases, _ = sc.fleet_and_dirs()
tus = D.load_tus(aliases)
fi = json.loads((R / "cache/census/decls/files.json").read_text())
JOBS = 8

def recs_of(want):
    out = collections.defaultdict(list)
    for ln in open(R / "cache/census/decls/symbols.jsonl"):
        b = re.search(r'"binary": "(\w+)"', ln).group(1)
        if b in want: out[b].append(json.loads(ln))
    return out
def obj(a, c): return "build/src/" + ("" if a == "main" else a + "/") + pathlib.Path(c).name[:-2] + ".o"
def table(d, RC):
    al = [a for a in aliases if tus[a][0][0].rsplit("/", 1)[0] == d]
    return al, D.dir_table({a: RC[a] for a in al}, {a: tus[a] for a in al})
def looker(T, c):
    return lambda n, k: (T.get((n, k)) and (c in T[n, k]["use"], T[n, k]["rank"]))
def raw(c): return (R / c).read_bytes().decode("utf-8", "surrogateescape")
def render_lines(text, lines, hdr=None):
    L = text.split("\n")
    s = "\n".join(L[x] if x is not None else hdr for _, x, _ in lines) + ("\n" if text.endswith("\n") else "")
    return s
def put(c, s): (TREE / c).write_bytes(s.encode("utf-8", "surrogateescape"))
def compile_(tag, objs):
    cmds, missing = S.compile_cmds(sorted(objs)); assert not missing, missing
    out = W / "w" / tag; shutil.rmtree(out, ignore_errors=True); shutil.rmtree(str(out) + ".err", ignore_errors=True)
    f = S.run_side(str(TREE), str(out), cmds, JOBS)
    res = {}
    for o in sorted(objs):
        n = o.replace("/", "__")
        if o in f:
            e = [l.strip() for l in open(f"{out}.err/{n}.txt", errors="replace")]
            res[o] = ("ERROR", [l for l in e if re.search(r":\d+: ", l) and "warning" not in l] or e[:3])
        else:
            res[o] = ("IDENTICAL" if filecmp.cmp(out / n, R / o, shallow=False) else "DIFF", [])
    return res
def sample():
    by = collections.defaultdict(list)
    for a in aliases:
        for c, _ in tus[a]: by[D.region_of_file(c)].append((c, a))
    rng, out = random.Random("T32.c3"), []
    for r in D.REGIONS:
        v = sorted({c: (c, a) for c, a in sorted(by[r], reverse=True) if "ov_SC01_000/" not in c}.values())
        out += rng.sample(v, min(7, len(v)))
    return out
def seven():
    return [(c, "ov_SC01_000") for c, _ in tus["ov_SC01_000"]]
def report(name, res):
    n = collections.Counter(v[0] for v in res.values())
    with open(W / f"{name}.tsv", "w") as f:
        for o, (v, e) in sorted(res.items()): f.write(f"{o}\t{v}\t{' | '.join(dict.fromkeys(e))[:900]}\n")
    print(name, len(res), dict(n))

def t1():
    todo = sample() + seven()
    RC = recs_of({a for _, a in todo} | {b for a in aliases for b in [a] if tus[a][0][0].rsplit('/',1)[0] in {c.rsplit('/',1)[0] for c, _ in todo}})
    base = compile_("base", [obj(a, c) for c, a in todo]); report("t1_base", base)
    lines_out, ctl = {}, None
    for c, a in todo:
        d = c.rsplit("/", 1)[0]; al, T = table(d, RC); tx = raw(c)
        kinds, groups = D.line_info(c, tx); why = D.judge(groups, looker(T, c), 0)
        gone = {x for i, g in enumerate(groups) if why[i] == "unused" for x in range(g[0], g[1] + 1)}
        lines, _ = D.rewrite(kinds, gone); put(c, render_lines(tx, lines)); lines_out[c] = len(gone)
        if c.endswith("ov_SC01_000_jr_80154C24.c"): ctl = (c, a, tx, groups, why, gone, kinds)
    res = compile_("t1", [obj(a, c) for c, a in todo]); report("t1", res)
    json.dump(lines_out, open(W / "t1_removed.json", "w"), indent=0, sort_keys=True); print("lines removed", sum(lines_out.values()))
    # negative controls on one TU
    c, a, tx, groups, why, gone, kinds = ctl; L = tx.split("\n")
    for i, g in enumerate(groups):
        if why[i] in ("moved", "disagree") and not g[4] and re.match(r"extern s32 (D_\w+);", L[g[0]]):
            sym = re.match(r"extern s32 (D_\w+);", L[g[0]]).group(1); ln = g[0]; break
    same = {x for i, g in enumerate(groups) if any(n == sym for ds in g[3] for n, _, _ in ds) for x in range(g[0], g[1] + 1)}
    put(c, render_lines(tx, D.rewrite(kinds, gone | same)[0])); r = compile_("ctl1", [obj(a, c)]); report("control_removed_used", r)
    M = [re.sub(r"extern s32 ", "extern s16 ", l) if x in same else l for x, l in enumerate(L)]
    put(c, render_lines("\n".join(M), D.rewrite(kinds, gone)[0])); r2 = compile_("ctl2", [obj(a, c)]); report("control_changed_type", r2)
    print("control symbol", sym, "line", ln + 1, r, r2)
    for c, a in todo: put(c, raw(c))

def spelled_types(files):
    """(name, kind) -> Counter of the spelled trees of its plain declarations"""
    out = collections.defaultdict(collections.Counter)
    for f in files:
        for i, end, where, got in D.split_text(f, raw(f))[3]:
            for n, tr, l in got:
                if not l: out[n, "func" if tr[0] == "f" else "data"][tr] += 1
    return out

def t2(attempt):
    d = "src/ov_SC01_000"; RC = recs_of({a for a in aliases if tus[a][0][0].startswith(d + "/")}); al, T = table(d, RC)
    A = "ov_SC01_000"; files = sorted({f for _, deps in tus[A] for f in deps if f.startswith("src/") and f not in D.CANON})
    sp = spelled_types(files)
    # attempt 2, from the first one's errors: what a definition refuses stays per file (def_agrees no; the one K&R definition whose
    # parameter types differ), a local typedef's name is replaced by the type
    keep = {n for (n, k), e in T.items() if e["refused"] == "no"} | {"func_80177B5C"} if attempt > 1 else set()
    print("kept per file:", sorted(n for n in keep if any((n, k) in T and T[n, k]["use"] and T[n, k]["rank"] == 0 for k in ("data", "func"))))
    for (n, k), e in T.items():
        if n in keep: e["rank"] = max(e["rank"], 2)
    canon = set(D.G["canon"]) | D.SCALAR_WORDS
    solved = {}
    for f in files:
        for lab, cname, kind, spelled, r, block, *_ in D.load_scan(f)["decls"]: solved.setdefault((lab, spelled), r)
    def decl(n, k):
        c = sp[n, k] or sp[n, "data" if k == "func" else "func"]
        best = min(c, key=lambda t: ("[]" in D.render(t), -c[t], D.render(t)))
        if attempt > 1 and [w for w in re.findall(r"[A-Za-z_]\w*", D.render(best)) if w not in canon and w not in D.RESERVED and "struct " + w not in canon]:
            best = solved[n, D.render(best)]; print("written out:", n, D.render(best, n))
        return f"extern {D.render(best, n)};"
    pick = lambda fl: [(n, k) for (n, k), e in sorted(T.items(), key=lambda x: (x[0][1] == "func", x[0][0])) if e["use"] and e["rank"] == 0 and e["plain"] and e["fleet"] == fl]
    def header(title, guard, incs, syms):
        return "\n".join([f"/* {title} */", f"#ifndef {guard}", f"#define {guard}", *incs, "", *[decl(n, k) for n, k in syms], "", "#endif", ""])
    own, fl = pick(False), pick(True)
    fleet_h = header("fleet symbols: main and resident objects with one type everywhere (limited to what ov_SC01_000 uses)", "FLEET_H", ['#include "engine_prelude.h"'], fl)
    own_h = header("ov_SC01_000: its own symbols, and fleet symbols whose type differs between binaries", "OV_SC01_000_H", ['#include "../shared/fleet.h"'], own)
    put("src/shared/fleet.h", fleet_h); put(f"{d}/{A}.h", own_h)
    inc = collections.defaultdict(set)
    for c, deps in tus[A]:
        for h in deps[1:]: inc[h].add(c)
    st = collections.Counter(); after = {}
    for f in files:
        tx = raw(f); kinds, groups = D.line_info(f, tx); isc = f.endswith(".c")
        look = looker(T, f) if isc else (lambda n, k, f=f: (T.get((n, k)) and (bool(T[n, k]["use"] & inc[f]), T[n, k]["rank"])))
        why = D.judge(groups, look, 0); gone = {x for i, g in enumerate(groups) if why[i] in ("unused", "moved") for x in range(g[0], g[1] + 1)}
        lines, col = D.rewrite(kinds, gone, (), D.include_line(tx) if isc else None)
        s = render_lines(tx, lines, f'#include "{A}.h"'); put(f, s); after[f] = s
        for i, g in enumerate(groups): st["c " + why[i] if isc else "h " + why[i]] += g[1] - g[0] + 1
        st["c lines before" if isc else "h lines before"] += len(kinds); st["c lines after" if isc else "h lines after"] += len(lines)
    res = compile_(f"t2_{attempt}", [obj(A, c) for c, _ in tus[A]]); report(f"t2_{attempt}", res)
    print("own", len(own), collections.Counter(k for _, k in own), "fleet", len(fl), collections.Counter(k for _, k in fl), "own lines", own_h.count("\n"), "fleet lines", fleet_h.count("\n")); print(dict(sorted(st.items())))
    (W / "review").mkdir(exist_ok=True)
    json.dump(dict(own=own, fleet=fl, disagree=sorted([n, k, len(e["use"])] for (n, k), e in T.items() if e["use"] and e["rank"]), own_h=own_h, fleet_h=fleet_h,
              fd=sorted({n for r in RC[A] for n in r["names"] if r.get("fleet_disagree") and r["use_tus"]}), tu=after[f"{d}/{A}_jr_80154C24.c"]), open(W / f"t2_{attempt}.json", "w"))
    for f in files: put(f, raw(f))

if sys.argv[1] == "setup":
    shutil.rmtree(W / "w", ignore_errors=True); (W / "w").mkdir(); S.make_base(str(TREE), "HEAD")
elif sys.argv[1] == "t1": t1()
else: t2(int(sys.argv[2]))
