#!/usr/bin/env python3
"""counts.py — 3.45 T45.c15: what T45 removed, by cause, and what is left for 3.47. (evidence script, not a gate)

    counts.py --counts     counts.tsv: lever sites, residue rows and functions at the base and after each T45 commit, by cause and kind of body
    counts.py --list       list-3.47.tsv: every function of config/lever_residue.tsv in the working tree (needs a build)

- A lever site = a register pin or an asm statement tools/lever_census.py --check --strict counts (class A or B, not NON_LEVER_KINDS). Every
  commit is unpacked (`git archive`) into .run/<phase>/t45_counts/ and measured by its own lever_census.py, which T45 did not change; the
  sites are kept there as <commit>.json (rebuilt when missing), the tree is deleted.
- A function = file + name. A file-scope site belongs to the residue rows with an empty name.
- Cause of a removal in c1 to c4: the function's proven verdicts in sig-levers.tsv; several verdicts: the first in CAUSES' order.
- `weak` there with a correction = func_80180390: it hands its own parameter on through a pointer call; the register is also used elsewhere.
- shared = more than one binary holds the body; private = one. ENGINE_SHB (engine_prelude.h) is an unused macro with a residue row and no site.
"""
import argparse, collections, csv, glob, json, os, pathlib, re, shutil, subprocess, sys

HERE = pathlib.Path(__file__).resolve().parent
REPO = HERE.parents[3]
os.chdir(REPO)
sys.path.insert(0, str(REPO / "tools"))
import lever_census as LC      # noqa: E402

STEPS = [("dcf7180b1d", "base"), ("2eb8542664", "c1"), ("18fecee1f6", "c2"), ("1823148cf3", "c3"), ("91f80f5381", "c4"), ("52c1c87e3d", "c5"),
         ("4adfa48e8e", "c14")]
CAUSES = [("arg-missing", "missing argument"), ("ret-missing", "missing return"), ("ret-type", "wrong return type"),
          ("param-type", "wrong parameter type"), ("weak", "missing argument, weak evidence")]
RETRY, METHOD_E, UNUSED = "plain retry after the corrections", "method E", "unused definition deleted"
PROVEN_IN = {"c1": (), "c2": ("arg-missing",), "c3": ("arg-missing", "ret-missing", "weak"), "c4": ("ret-missing", "ret-type", "param-type")}
RESIDUE = "config/lever_residue.tsv"
T37 = {"func_80140958", "func_8012B0B4", "func_80132F40"}


def scratch():
    p = REPO / ".claude/pa.json"
    ph = json.loads(p.read_text()).get("phase") if p.exists() else None
    d = REPO / ".run" / str(ph or "3.45") / "t45_counts"
    d.mkdir(parents=True, exist_ok=True)
    return d


def lever(x):
    return x["cls"] in "AB" and x["kind"] not in LC.NON_LEVER_KINDS and x["tu"] != LC.GTE_HEADER_DEFAULT


def tsv(path):
    return list(csv.DictReader((ln for ln in open(path, errors="surrogateescape") if not ln.startswith("#")), delimiter="\t", quoting=csv.QUOTE_NONE))


def residue(text):
    rows = [ln.split("\t") for ln in text.split("\n") if ln and ln[0] != "#"]
    return [r for r in rows if r[0] != "file"]


def measure(rev):
    """{sites: [[file, func, kind, instances]], rows: [[file, func, kind]]} of one commit"""
    keep = scratch() / f"{rev}.json"
    if not keep.exists():
        t = scratch() / rev
        shutil.rmtree(t, ignore_errors=True)
        t.mkdir()
        subprocess.run(f"git archive {rev} | tar -x -C {t} --exclude=docs --exclude=phase-ends --exclude=cookbook", shell=True, check=True)
        subprocess.run(["git", "init", "-q"], cwd=t, check=True)       # git_head() must not report the outer repository's commit
        subprocess.run([sys.executable, "tools/lever_census.py", "--sites", "--no-cache", "--quiet", "--out-dir", "out"], cwd=t, check=True,
                       stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        sites = [json.loads(ln) for ln in open(t / "out/lever_sites.jsonl")]
        d = dict(sites=[[x["tu"], x["fn"] or "", x["kind"], len(set(x["aliases"]))] for x in sites if lever(x)],
                 rows=[r[:3] for r in residue((t / RESIDUE).read_text())])
        keep.write_text(json.dumps(d))
        shutil.rmtree(t)
    print(f"measured {rev}", flush=True)
    return json.loads(keep.read_text())


def verdicts():
    out = collections.defaultdict(set)
    for r in tsv(HERE / "sig-levers.tsv"):
        if r["action"].startswith("corrected"):
            out[r["file"], r["func"]].add(r["verdict"])
    return out


def counts():
    m = {s: measure(rev) for rev, s in STEPS}
    inst = {}
    for s in m.values():
        for f, fn, _, n in s["sites"]:
            inst.setdefault((f, fn), n)
    kind = lambda k: "shared" if inst.get(k, 1) > 1 else "private"                                                       # noqa: E731
    sites = {s: collections.Counter((f, fn) for f, fn, _, _ in d["sites"]) for s, d in m.items()}
    rows = {s: collections.Counter((f, fn) for f, fn, _ in d["rows"]) for s, d in m.items()}
    ver, out = verdicts(), []

    def total(sec, name, s, pick):
        a, b = {k: n for k, n in sites[s].items() if pick(k)}, {k: n for k, n in rows[s].items() if pick(k)}
        out.append([sec, name, s, sum(a.values()), sum(b.values()), len(set(a) | set(b)), "-"])

    for s in ("base", "c14"):
        for name, pick in (("all", lambda k: True), ("shared", lambda k: kind(k) == "shared"), ("private", lambda k: kind(k) == "private")):
            total("before" if s == "base" else "after", name, s, pick)
    for _, s in STEPS[1:]:
        total("after each step", "all", s, lambda k: True)
    gone = collections.defaultdict(lambda: [0, 0, set(), set()])           # (cause, body) -> sites, rows, functions touched, freed
    freed = []
    order = [s for _, s in STEPS]
    for prev, s in zip(order, order[1:]):
        for k in sorted(set(sites[prev]) | set(rows[prev]) | set(sites[s]) | set(rows[s])):
            ds, dr = sites[prev][k] - sites[s][k], rows[prev][k] - rows[s][k]
            if not ds and not dr:
                continue
            if s in ("c5", "c14"):
                cause = METHOD_E if s == "c14" else RETRY if ds else UNUSED
            else:
                cause = next((txt for v, txt in CAUSES if v in ver[k] and v in PROVEN_IN[s]), f"no proven verdict of its own ({s})")
            free = not sites[s][k] and not rows[s][k]
            for body in ("all", kind(k)):
                g = gone[cause, body]
                g[0] += ds
                g[1] += dr
                g[2].add(k)
                if free:
                    g[3].add(k)
            if free:
                freed.append(["freed" if ds else "not a function", k[1], s, ds, dr, 1, f"{cause}; {kind(k)}; {k[0]}"])
    names = [t for _, t in CAUSES] + [RETRY, METHOD_E, UNUSED]
    names += sorted({c for c, _ in gone} - set(names))
    for body in ("all", "shared", "private"):
        for c in names:
            g = gone[c, body]
            out.append([f"removed, {body}", c, "-", g[0], g[1], len(g[2]), f"freed {len(g[3])}"])
        g = [gone[c, body] for c in names]
        out.append([f"removed, {body}", "sum", "-", sum(x[0] for x in g), sum(x[1] for x in g), len(set().union(*(x[2] for x in g))),
                    f"freed {len(set().union(*(x[3] for x in g)))}"])
    text = ("# 3.45 T45.c15: lever sites, residue rows and functions (file + name) before and after T45, by cause (docs/evidence/3.45/t45/counts.py --counts). "
            "step = T45 commit (base = dcf7180b1d); functions of a `removed` row = functions that lost a site or row to that cause, freed = no lever left\n"
            "section\tname\tstep\tsites\trows\tfunctions\tnote\n")
    (HERE / "counts.tsv").write_text(text + "".join("\t".join(map(str, r)) + "\n" for r in out + freed))
    for r in out:
        print(*r, sep=" | ")
    print("freed", len(freed), "names", len({r[1] for r in freed}), "| keys at base", len(rows["base"]), "names", len({k[1] for k in rows["base"]}),
          "census bodies", len([k for k in sites["base"] if k[1]]), "files with a file-scope site", len([k for k in sites["base"] if not k[1]]))


def objects():
    """file -> objects (built from the .d files) that hold it"""
    out = collections.defaultdict(list)
    for d in sorted(glob.glob("build/src/**/*.d", recursive=True)):
        t = open(d).read().replace("\\\n", " ").split("\n", 1)[0]
        head, _, deps = t.partition(":")
        for x in deps.split():
            out[os.path.normpath(x)].append(head.strip())
    if not out:
        sys.exit("counts.py: no build/src/**/*.d: run `make extract-all JOBS=16 && make check-all JOBS=16` first")
    return out


def bound(f):
    """The function name one including file binds a SHARED_FN body to."""
    for p in subprocess.run(["git", "grep", "-lF", f.split("src/", 1)[1], "--", "src"], capture_output=True, text=True).stdout.split():
        m = re.search(r"#define\s+SHARED_FN\s+(\w+)(?:(?!#include).)*#include\s+\"[^\"]*%s\"" % re.escape(os.path.basename(f)),
                      pathlib.Path(p).read_text(errors="surrogateescape"), re.S)
        if m:
            return m.group(1)
    return None


_DIS = {}


def instructions(objs, fn):
    """Words of the function, from its built object (byte-identical to the original after a green gate); 0 = no symbol of that name."""
    for o in objs:
        if o not in _DIS:
            _DIS[o] = subprocess.run(["mipsel-linux-gnu-objdump", "-d", "-z", "--no-show-raw-insn", o], capture_output=True, text=True).stdout
        m = re.search(r"^[0-9a-f]+ <%s>:\n(.*?)(?:\n\n|\Z)" % re.escape(fn), _DIS[o], re.S | re.M)
        if m:
            return sum(1 for x in m.group(1).split("\n") if re.match(r"\s*[0-9a-f]+:", x))
    return 0


def hints(f, fn, sites, body, walls):
    """Leads only. Each is a text test on today's body, none was compiled for this list."""
    out = []
    pins = [s for s in sites if s["cls"] == "A"]
    var = {}
    for s in pins:
        m = re.search(r"(\w+)\s+(?:__asm__|__asm|asm)\s*\(", s["text"])
        if m:
            var[m.group(1)] = s["detail"]
    if fn in T37:
        out.append("T37")
    if fn in ("func_8012B77C", "func_8012B0B4"):
        out.append("struct by value: returns its first argument as the hidden result pointer (C0765; header-worklist.tsv)")
    cand = HERE / "candidates" / f"{fn}.c"
    if cand.exists():
        out.append(f"candidate without levers: candidates/{fn}.c; what differs: method-e.tsv")
    n = len(re.findall(r'(\w+)\s+__asm__\("\$4"\);\s*\1 = &guess_g_CameraWsMatrix;\s*SetRotMatrix\(\1\)', body))
    if n:
        out.append(f"C0759: {n} pinned &guess_g_CameraWsMatrix before SetRotMatrix, use a static inline SetMatrix helper"
                   + (" (seen IDENTICAL here, T45.c12)" if fn == "func_8017F268" else ""))
    m = re.search(r"\b%s\s*\(([^)]*)\)\s*\{" % re.escape(fn), body)
    first = re.search(r"\*\s*(\w+)$", m.group(1).split(",")[0].strip()) if m else None
    if first and fn not in ("func_8012B77C", "func_8012B0B4") and len(sites) == 1 and pins and pins[0]["detail"] == "$2":
        p, v = first.group(1), next(iter(var), "?")
        if re.search(r"return\s+(?:\([^()]*\)\s*)?%s\s*;" % p, body) or re.search(r"\b%s\s*=\s*(?:\([^()]*\)\s*)?%s\s*;" % (v, p), body):
            out.append("C0765: lone $2 pin and the function hands back its own pointer argument, perhaps a struct by value")
    for v, r in var.items():
        if re.search(r"\b%s\s*=\s*(?:\([^()]*\)\s*)?&guess_g_DoubleBufferIndex\b" % v, body):
            out.append(f"C0765: {r} holds &guess_g_DoubleBufferIndex, try a volatile read (as in func_8017E804)")
        if re.search(r"\b(?:for|while|do)\b", body) and re.search(r"\b%s\s*=\s*0x(?:00)?(?:FFFFFF|FF000000)\b" % v, body, re.I):
            out.append(f"C0765: {r} holds a 24 bit mask in a function with a loop, try setaddr twice in place of addPrim")
    if "sched1-order" in walls:
        mem = sorted(set(re.findall(r"\b(guess_g_PlayerPos[XYZ]|D_80126B96|D_800A4EF6)\b", body)))
        if mem:
            out.append(f"C0765: a load order wall and {', '.join(mem)} in the body, a struct member declared as a scalar (header-worklist.tsv)")
    if "loop-const-hoist" in walls:
        out.append("C0765: loop-const-hoist, compare the loop's instruction count (cc1 -dL)")
    return "; ".join(dict.fromkeys(out)) or "-"


def make_list():
    subprocess.run([sys.executable, "tools/lever_census.py", "--sites", "--quiet"], check=True, stdout=subprocess.DEVNULL)
    sites = collections.defaultdict(list)
    for ln in open("cache/census/levers/lever_sites.jsonl"):
        x = json.loads(ln)
        if lever(x):
            sites[x["tu"], x["fn"] or ""].append(x)
    cause = collections.defaultdict(list)
    for r in residue(pathlib.Path(RESIDUE).read_text()):
        cause[r[0], r[1]].append(r[5])
    if set(cause) != set(sites):
        sys.exit(f"counts.py: residue and census disagree: {sorted(set(cause) ^ set(sites))[:5]}")
    noe = {(r["file"], r["func"]) for r in tsv(HERE / "method-e.tsv") if r["result"] != "match"}
    objs, rows = objects(), []
    for (f, fn), ss in sites.items():
        n = len(set().union(*(s["aliases"] for s in ss)))
        lines = pathlib.Path(f).read_text(errors="surrogateescape").split("\n")
        body = "\n".join(lines[max(ss[0]["fn_line"] - 1, 0):ss[0]["fn_end"]]) if fn else ""
        text = " ".join(cause[f, fn])
        walls = sorted(set(re.findall(r"wall:(\S+)", text)))
        sig = max(re.findall(r"sig:(\w+)\(T45\)", text) or ["?"], key=["?", "ok", "weak", "corrected"].index)
        c = collections.Counter(s["kind"] for s in ss)
        name = bound(f) if fn == "SHARED_FN" else fn
        rows.append([f, f"SHARED_FN (as {name})" if name != fn else fn or "(file scope)", n, instructions(objs[f], name) if name else 0, ",".join(f"{k}x{v}" if v > 1 else k for k, v in sorted(c.items())),
                     ",".join(walls), sig, "method E no match" if (f, fn) in noe else "none", hints(f, fn, ss, body, walls)])
    rows.sort(key=lambda r: (r[2] == 1, -r[2] if r[2] > 1 else 0, r[3], r[0], r[1]))
    (HERE / "list-3.47.tsv").write_text(
        "# 3.45 T45.c15: functions that still have a lever, for 3.47 (docs/evidence/3.45/t45/counts.py --list). Bodies more than one binary holds first, by "
        "instances, then fewest instructions; private ones after. instances = binaries that hold the body; instructions = words of the original (0 = file-scope "
        "asm); wall = tags of config/lever_walls.tsv; sig = signature state after T45. hint = a lead from a text test, not compiled unless it says so\n"
        "file\tfunc\tinstances\tinstructions\tlevers\twall\tsig\tt45_attempt\thint\n" + "".join("\t".join(map(str, r)) + "\n" for r in rows))
    print(f"{len(rows)} functions, {sum(len(s) for s in sites.values())} sites, shared {sum(1 for r in rows if r[2] > 1)}, no size "
          f"{[r[1] for r in rows if not r[3]]}, hints {collections.Counter(h.split(':')[0].split(' ')[0] for r in rows for h in r[8].split('; ') if r[8] != '-')}")


if __name__ == "__main__":
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--counts", action="store_true")
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()
    if not (a.counts or a.list):
        ap.error("--counts or --list")
    if a.counts:
        counts()
    if a.list:
        make_list()
