#!/usr/bin/env python3
"""retry.py — 3.45 T45.c5: does any lever of config/lever_residue.tsv come out now that the signatures are corrected? (evidence script, not a gate)

    retry.py --calibrate [-j 16]          ten functions unchanged -> IDENTICAL, the same ten with a planted instruction -> DIFFERS
    retry.py --judge [-j 16] [--only F]   every function of the residue at BASE judged; --out holds the verdicts (JSON)
    retry.py --land                       the kept removals written into the working tree (each file must still have BASE's text)
    retry.py --table                      retry.tsv and e-list.tsv from --out

- BASE = 807c4ba503: C and ledgers before this step. Candidates compile in symlink copies of BASE's src/ and include/ (--trees), never in the
  repo. Baseline: cache/delever/baseline (`tools/delever_oracle.py --snapshot-baseline` after a green R22, C0622).
- Per function, on all objects that hold it (the .d files under build/): (a) all levers out at once; (b) each lever alone; (c) when a single
  one holds, greedy in three orders, each repeated until nothing more comes out; the largest set is kept and judged once more.
- The rewrite per site is tools/delever.py's (site_edits). Added here: FORMS (plain C for asm it has no table entry for), launders with several
  outputs, and for `out = in;` a second form that uses `in` directly.
- Memo ledgers/t45_retry.jsonl, keyed by sha256(baseline object, commands after cpp, preprocessed text): a rerun compiles nothing twice.
- diff lines: +/- lines of the disassembly without addresses and branch targets, first differing object.
"""
import argparse, collections, difflib, glob, hashlib, json, os, pathlib, queue, re, subprocess, sys, threading, time
from concurrent.futures import ThreadPoolExecutor

HERE = pathlib.Path(__file__).resolve().parent
REPO = HERE.parents[3]
os.chdir(REPO)
sys.path.insert(0, str(REPO / "tools"))
import delever as D            # noqa: E402
import delever_oracle as O     # noqa: E402
import lever_census as LC      # noqa: E402

BASE = "807c4ba503"
MEMO = REPO / "ledgers/t45_retry.jsonl"
KINDS = {"pin", "barrier", "launder", "keepalive", "instruction"}
NOFORM = "no mechanical form"
# (function, first words of the template) -> the plain C, for templates delever has no table entry for; sites sharing a `link` go together
FORMS = {
    ("func_80029E30", "mult"): ("", "mul"),
    ("func_80029E30", "mfhi"): ("a0 = (s32)(((s64)v0 * (s64)v1) >> 32);", "mul"),
    ("func_800383A4", "sll"): ("aa = a0 * 508;", None),
    ("func_8017E4A0", "li"): ("c64 = 0x64;\n    *(u32 *)(p + 4) = w;", None),
    ("func_80181A4C", "lw"): ("v0 = ((s32 *)a0)[0];\n                    v1 = ((s32 *)a0)[1];\n                    a1 = ((s32 *)a0)[2];\n"
                              "                    ((s32 *)t0)[0] = v0;\n                    ((s32 *)t0)[1] = v1;\n"
                              "                    ((s32 *)t0)[2] = a1;", None),
    ("func_8017F2B4", "nop"): ("p = p + 0x35;", None),
    ("func_8017DFB8", "la"): ("{ extern u8 D_800A5E88[]; p = D_800A5E88; }", None),       # the file does not declare the symbol
}
LOCK = threading.Lock()


def git_show(path):
    r = subprocess.run(["git", "show", f"{BASE}:{path}"], capture_output=True)
    return r.stdout.decode("utf-8", "surrogateescape") if r.returncode == 0 else None


def residue_rows():
    rows = [ln.split("\t") for ln in git_show("config/lever_residue.tsv").split("\n") if ln and ln[0] != "#"]
    return rows[1:]


def sig_states():
    out = {}
    rank = {"ok": 0, "weak": 1, "corrected": 2}
    for ln in open(HERE / "sig-levers.tsv").read().split("\n")[1:]:
        c = ln.split("\t")
        if len(c) < 16:
            continue
        st = "ok" if c[14] == "ok" else "corrected" if c[14] != "weak" or c[15].startswith("corrected") else "weak"
        if rank[st] >= rank[out.get((c[0], c[1]), "ok")]:
            out[c[0], c[1]] = st
    for ln in open(HERE / "wrong-signature.txt"):
        if ln.strip():
            f, fn = ln.split()
            out[f, fn] = "corrected"
    return out


class Fn:
    """One function of the residue: its text's file, its lever sites and the edits of each site's forms."""

    def __init__(self, tu, fn, raw, sites):
        self.tu, self.fn, self.raw = tu, fn, raw
        self.sites = sites
        m, ls = D.same_len_mask(raw), D.line_starts(raw)
        self.edits, self.why, self.direct, self.link = {}, {}, {}, {}
        for i, s in enumerate(sites):
            try:
                if s["kind"] == "instruction" and self.extra(i, s, m, ls):
                    raise D.Refuse("own form")
                self.edits[i] = D.site_edits(raw, m, ls, s)
            except D.Refuse as ex:
                e = self.extra(i, s, m, ls)
                if e is None:
                    self.why[i] = str(ex)
                else:
                    self.edits[i] = e
            if s["kind"] == "launder" and i in self.edits:
                mm = re.fullmatch(r"([A-Za-z_]\w*) = (.+);", self.edits[i][0][2].strip())
                if mm:
                    self.direct[i] = mm.groups()
        zeros = [i for i in self.edits if sites[i].get("zero")]
        self.zeros = zeros

    def extra(self, i, s, m, ls):
        pos = ls[s["line"] - 1] + s["col"] - 1
        e = D.stmt_end(m, pos)
        if s["cls"] != "B" or e < 0 or s.get("via"):
            return None
        o = m.find("(", pos)
        c = LC._paren_span(m, o)
        tmpl, outs, ins = D.parse_asm_operands(m[o + 1:c])
        new = None
        if s["kind"] == "launder":
            if all(D.norm_expr(x[1]) in {D.norm_expr(y[1]) for y in ins} for x in outs):
                new = ""
        elif s["kind"] == "instruction":
            f = FORMS.get((self.fn, re.split(r"[\s\\]", tmpl.strip())[0]))
            if f:
                new, self.link[i] = f
        if new is None:
            return None
        ind = m.rfind("\n", 0, pos) + 1
        if new == "" and D.whole_line_of(self.raw, m, ind, pos, e):
            return [(ind, D.ws_after(m, e) + 1, "")]
        return [(pos, D.consume_marker(self.raw, m, e), new)] + D.tail_marker_edits(self.raw, m, e)

    def close(self, idxs):
        links = {self.link[i] for i in idxs if self.link.get(i)}
        return set(idxs) | {i for i in self.edits if self.link.get(i) in links and links}

    def text(self, idxs, direct=()):
        """The file with the sites `idxs` out; for those in `direct` the launder's output is replaced by its input. Raises D.Refuse."""
        t = D.apply_edits(self.raw, [e for i in sorted(idxs) for e in self.edits[i]])
        for i in sorted(direct):
            t = self.use_directly(t, *self.direct[i])
        return t

    def use_directly(self, t, out, src):
        m, ls = D.same_len_mask(t), D.line_starts(t)
        a = m.index("{", ls[self.sites[0]["fn_line"] - 1])
        depth, b = 0, a
        while True:
            depth += {"{": 1, "}": -1}.get(m[b], 0)
            if depth == 0:
                break
            b += 1
        st = re.search(r"\b%s = %s;" % (re.escape(out), re.escape(src)), m[a:b])
        if not st:
            raise D.Refuse("direct: assignment not found")
        rest = m[a:a + st.start()] + " " * (st.end() - st.start()) + m[a + st.end():b]
        if re.search(r"\b%s\s*(?:=(?!=)|\+\+|--|[-+*/&|^]=|<<=|>>=)|(?:\+\+|--)\s*%s\b|&\s*%s\b" % ((re.escape(out),) * 3), rest):
            raise D.Refuse(f"direct: `{out}` has another assignment")
        body = t[a:b]
        eds = [(st.start(), st.end(), "")]
        for u in re.finditer(r"\b%s\b" % re.escape(out), rest):
            if u.start() > st.end():
                eds.append((u.start(), u.end(), src if re.fullmatch(r"\w+", src) else f"({src})"))
        for s, e, r in sorted(eds, reverse=True):
            body = body[:s] + r + body[e:]
        return t[:a] + body + t[b:]


def load_fns(only=None):
    rows = residue_rows()
    names = LC.tree_asm_macros() | {"ENGINE_SHB": "launder"}
    fns, by_tu = [], collections.defaultdict(list)
    for r in rows:
        by_tu[r[0]].append(r[1])
    for tu in sorted(by_tu):
        if only and not any(o in tu or o in by_tu[tu] for o in only):
            continue
        raw = git_show(tu)
        sites = LC.walk_file(raw, tu, tu.endswith(".h"), names)["sites"]
        for fn in sorted(set(by_tu[tu])):
            if only and not any(o in tu or o == fn for o in only):
                continue
            ss = [s for s in sites if (s["fn"] or "") == fn and s["cls"] in "AB" and s["kind"] in KINDS
                  and not (s["scope"] == "file" and ".rodata" not in s["text"])]      # the manifest's verbatim bodies are no levers
            fns.append(Fn(tu, fn, raw, sorted(ss, key=lambda s: (s["line"], s["col"]))))
    return fns


class Judge:
    def __init__(self, trees, jobs):
        self.recipes = O.load_recipes()["recipes"]
        self.memo, self.compiles, self.hits = {}, 0, 0
        if MEMO.exists():
            for ln in open(MEMO):
                r = json.loads(ln)
                self.memo[r["k"]] = (r["v"], r["d"])
        self.fh = open(MEMO, "a")
        self.objs = collections.defaultdict(list)
        for d in glob.glob("build/src/**/*.d", recursive=True):
            t = open(d).read().replace("\\\n", " ").split("\n", 1)[0]
            if ":" in t:
                tgt, deps = t.split(":", 1)
                if tgt.strip() in self.recipes:
                    for x in {os.path.normpath(x) for x in deps.split()}:
                        self.objs[x].append(tgt.strip())
        for v in self.objs.values():
            v.sort(key=lambda o: (os.path.getsize(o), o))
        self.trees = queue.Queue()
        base = pathlib.Path(trees).resolve()
        base.mkdir(parents=True, exist_ok=True)
        if not (base / "base/src").is_dir():
            (base / "base").mkdir(exist_ok=True)
            subprocess.run(f"git archive {BASE} src include | tar -x -C {base}/base", shell=True, check=True)
        for i in range(jobs):
            t = base / f"t{i}"
            if not t.is_dir():
                t.mkdir()
                for p in REPO.iterdir():
                    if p.name not in ("src", "include", ".git", ".run"):
                        (t / p.name).symlink_to(p)
                subprocess.run(["cp", "-rs", f"{base}/base/src", f"{base}/base/include", str(t)], check=True)
            self.trees.put(t)

    def one(self, tree, obj, meta):
        r = self.recipes[obj]
        cpp, rest = r["pipeline"].split(" | ", 1)
        cpp = re.sub(r"-MF \S+", "-MF /dev/null", cpp)
        p = subprocess.run(["bash", "-c", cpp], cwd=tree, capture_output=True)
        if p.returncode:
            return "COMPILE-ERROR", 0
        base = O.baseline_bytes(obj)
        k = hashlib.sha256(base + b"\0" + rest.encode() + b"\0" + p.stdout).hexdigest()
        with LOCK:
            if k in self.memo:
                self.hits += 1
                return self.memo[k]
        out = tree / "cand.o"
        out.unlink(missing_ok=True)
        q = subprocess.run(["bash", "-c", f"set -o pipefail; {rest} -o {out}"], cwd=tree, input=p.stdout, capture_output=True)
        if q.returncode or not out.exists():
            v = ("COMPILE-ERROR", 0)
        elif out.read_bytes() == base:
            v = ("IDENTICAL", 0)
        else:
            v = ("DIFFERS", self.diff(O.baseline_path(obj), out))
        with LOCK:
            self.compiles += 1
            self.memo[k] = v
            self.fh.write(json.dumps(dict(k=k, v=v[0], d=v[1], obj=obj, **meta)) + "\n")
            self.fh.flush()
        return v

    @staticmethod
    def diff(a, b):
        def dis(p):
            t = subprocess.run(["mipsel-linux-gnu-objdump", "-dr", "--no-show-raw-insn", str(p)], capture_output=True, text=True).stdout
            return [re.sub(r"^\s*[0-9a-f]+:\s*|\b[0-9a-f]+ <[^>]*>|^[0-9a-f]{8} (?=<)", "", x) for x in t.split("\n")[3:]]
        n = sum(1 for x in difflib.unified_diff(dis(a), dis(b), lineterm="", n=0) if x[0] in "+-" and x[:3] not in ("+++", "---"))
        return n or 1                                             # an object that differs outside the listing still differs

    def text(self, tu, text, meta):
        """(verdict, diff lines) of `text` as file `tu`, on every object that holds it; stops at the first that is not IDENTICAL."""
        tree = self.trees.get()
        p = tree / tu
        link = os.readlink(p)
        try:
            p.unlink()
            p.write_text(text, encoding="utf-8", errors="surrogateescape")
            objs = self.objs[tu]
            if not objs:
                return "NO-OBJECT", 0
            for o in objs:
                v = self.one(tree, o, meta)
                if v[0] != "IDENTICAL":
                    return tuple(v)
            return "IDENTICAL", 0
        finally:
            p.unlink(missing_ok=True)
            p.symlink_to(link)
            self.trees.put(tree)


def judge_fn(j, f):
    def ask(idxs):
        """Best verdict of the set over the forms of its `out = in` launders: (verdict, diff, direct)."""
        ds = [i for i in idxs if i in f.direct]
        best = None
        for d in ([()] + ([tuple(ds)] if ds else []) + ([(i,) for i in ds] if len(ds) > 1 else [])):
            try:
                t = f.text(idxs, d)
            except D.Refuse as ex:
                v = ("REFUSED " + str(ex)[:80], 0)
            else:
                v = j.text(f.tu, t, dict(file=f.tu, func=f.fn, set=sorted(idxs), direct=list(d)))
            if v[0] == "IDENTICAL":
                return v[0], 0, d
            if best is None or (v[0] == "DIFFERS" and (best[0] != "DIFFERS" or v[1] < best[1])):
                best = (v[0], v[1], d)
        return best
    use = sorted(f.edits)
    r = dict(file=f.tu, func=f.fn, n=len(f.sites), sites=[[s["line"], s["kind"], s["detail"]] for s in f.sites],
             noform={i: w for i, w in f.why.items()}, objects=len(j.objs[f.tu]), a=None, single={}, keep=[], direct=[])
    if not use:
        r["a"] = [NOFORM, 0]
        return r
    v = ask(use)
    r["a"] = [v[0], v[1]]
    if v[0] == "IDENTICAL":
        r["keep"], r["direct"] = use, list(v[2])
        r["single"] = {}
        return r
    for i in use:
        s = ask(f.close({i}))
        r["single"][i] = [s[0], s[1]]
    if any(s[0] == "IDENTICAL" for s in r["single"].values()):
        asm = sorted(use, key=lambda i: (D.ORDER.get(f.sites[i]["kind"], 9), i))
        best = (set(), ())
        for order in (asm, asm[::-1], use):
            acc, dr, grew = set(), (), True
            while grew:
                grew = False
                for i in order:
                    if i not in acc:
                        s = ask(f.close(acc | {i}))
                        if s[0] == "IDENTICAL":
                            acc, dr, grew = f.close(acc | {i}), s[2], True
            if len(acc) > len(best[0]):
                best = (acc, dr)
        chk = j.text(f.tu, f.text(best[0], best[1]), dict(file=f.tu, func=f.fn, set=sorted(best[0]), direct=list(best[1])))
        assert chk[0] == "IDENTICAL", (f.tu, f.fn, chk)
        r["keep"], r["direct"] = sorted(best[0]), list(best[1])
    return r


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    for x in ("calibrate", "judge", "land", "table"):
        ap.add_argument("--" + x, action="store_true")
    ap.add_argument("--only", action="append")
    ap.add_argument("--out", default="cache/t45_retry/verdicts.json", help="the verdicts file of --judge")
    ap.add_argument("--trees", default="cache/t45_retry/trees", help="scratch: BASE's tree and one symlink copy per job")
    ap.add_argument("-j", type=int, default=16)
    a = ap.parse_args()
    out = pathlib.Path(a.out)
    if a.calibrate or a.judge:
        fns = load_fns(a.only)
        print(f"{len(fns)} functions, {sum(len(f.sites) for f in fns)} lever sites", flush=True)
        j = Judge(a.trees, a.j)
    if a.calibrate:
        pick = [f for f in fns if f.edits][::max(1, len(fns) // 10)][:10]
        bad = 0
        for f in pick:
            v = j.text(f.tu, f.raw, dict(file=f.tu, func=f.fn, set="unchanged"))
            ls = D.line_starts(f.raw)
            end = f.raw.rindex("}", 0, ls[f.sites[0]["fn_end"]])
            last = re.search(r"\breturn\b[^;{}]*;\s*$", D.same_len_mask(f.raw)[:end])
            end = last.start() if last else end                    # after the last return the instruction is dead code and vanishes
            w = j.text(f.tu, f.raw[:end] + '__asm__ volatile("nop");\n' + f.raw[end:], dict(file=f.tu, func=f.fn, set="planted"))
            ok = v[0] == "IDENTICAL" and w[0] == "DIFFERS"
            bad += not ok
            print(f"{'ok ' if ok else 'BAD'} {f.tu} {f.fn} unchanged {v} planted {w}", flush=True)
        return 1 if bad else 0
    if a.judge:
        done, res = 0, []
        def run(f):
            nonlocal done
            try:
                r = judge_fn(j, f)
            except Exception as ex:                                # one function's failure is recorded, never hidden
                r = dict(file=f.tu, func=f.fn, error=repr(ex)[:300])
            with LOCK:
                done += 1
                print(f"PROGRESS: functions {done}/{len(fns)}", flush=True)
            return r
        with ThreadPoolExecutor(a.j) as ex:
            res = list(ex.map(run, fns))
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(json.dumps(res, indent=1) + "\n")
        err = [r for r in res if "error" in r]
        for r in err:
            print("ERROR", r)
        ok = [r for r in res if "error" not in r]
        print(f"compiles {j.compiles}, from the memo {j.hits}; (a) " + str(dict(collections.Counter(r["a"][0].split()[0] for r in ok))))
        print(f"functions with a removal {sum(1 for r in ok if r['keep'])}, sites removed {sum(len(r['keep']) for r in ok)}")
        return 1 if err else 0
    res = json.loads(out.read_text())
    if a.land:
        fns = {(f.tu, f.fn): f for f in load_fns()}
        by = collections.defaultdict(list)
        for r in res:
            if r["keep"]:
                by[r["file"]].append(r)
        for tu, rs in sorted(by.items()):
            raw = git_show(tu)
            if (REPO / tu).read_text(encoding="utf-8", errors="surrogateescape") != raw:
                print(f"{tu}: not BASE's text, left alone")
                continue
            assert not any(r["direct"] for r in rs), "land knows no direct form"
            t = D.apply_edits(raw, [e for r in rs for i in r["keep"] for e in fns[tu, r["func"]].edits[i]])
            (REPO / tu).write_text(t, encoding="utf-8", errors="surrogateescape")
            print(f"{tu}: {sum(len(r['keep']) for r in rs)} site(s) out")
    if a.table:
        table(res)
    return 0


def table(res):
    sig = sig_states()
    head = f"# 3.45 T45.c5: retry of every lever at {BASE} (docs/evidence/3.45/t45/retry.py). "
    kinds = lambda r, idx: ",".join(f"{k}{'x%d' % n if n > 1 else ''}" for k, n in sorted(collections.Counter(r["sites"][i][1] for i in idx).items())) or "-"
    rows = []
    for r in sorted(res, key=lambda r: (r["file"], r["func"])):
        left = [i for i in range(r["n"]) if i not in r["keep"]]
        v = r["a"][0]
        if r["n"] == 0:                                            # the prelude's macro definition: no site of its own
            rows.append([r["file"], r["func"], "asm-macro", "asm-macro", "-", "unused definition", 0, sig.get((r["file"], r["func"]), "ok")])
            continue
        rows.append([r["file"], r["func"], kinds(r, range(r["n"])), kinds(r, r["keep"]), kinds(r, left), v, r["a"][1] if v == "DIFFERS" else 0 if v == "IDENTICAL" else "-",
                     sig.get((r["file"], r["func"]), "ok")])
    write(HERE / "retry.tsv", head + "levers = sites per kind; verdict_a / diff_a = all levers out at once (first differing object), removed = the largest set whose removal "
          "keeps the bytes; " + NOFORM + " = asm no C statement stands for ($sp switches, data)", "file func levers_before removed left verdict_a diff_a sig", rows)
    old = {(r["file"], r["func"]): r for r in res}
    objs = lambda r: r["objects"]
    el = []
    for ln in open(HERE / "wrong-signature.txt"):
        if not ln.strip():
            continue
        r = old.get(tuple(ln.split()))
        if r is None or r["n"] == len(r["keep"]):
            continue
        left = [i for i in range(r["n"]) if i not in r["keep"]]
        el.append([r["file"], r["func"], objs(r), size(r), kinds(r, left), r["a"][1] if r["a"][0] == "DIFFERS" else r["a"][0]])
    el.sort(key=lambda x: (x[2] < 2, x[3], x[0], x[1]))
    write(HERE / "e-list.tsv", "# 3.45 T45.c5: functions of wrong-signature.txt that still have levers (docs/evidence/3.45/t45/retry.py --table); shared bodies first, then "
          "smallest first. instances = objects that hold the body, instructions = words of the original, diff_a = diff lines with all levers out",
          "file func instances instructions levers_left diff_a", el)
    n = collections.Counter(r[7] for r in rows)
    print(f"retry.tsv {len(rows)} functions {dict(n)}; e-list.tsv {len(el)}")
    rowkinds = {(r[0], r[1], r[2]) for r in residue_rows()}
    for st in ("corrected", "weak", "ok"):
        rs = [r for r in res if sig.get((r["file"], r["func"]), "ok") == st]
        gone = sum(1 for r in rs for k in {s[1] for s in r["sites"]} if (r["file"], r["func"], k) in rowkinds
                   and all(i in r["keep"] for i, s in enumerate(r["sites"]) if s[1] == k))
        print(f"  {st}: functions {len(rs)}, sites removed {sum(len(r['keep']) for r in rs)}, rows gone {gone}, functions with a removal "
              f"{sum(1 for r in rs if r['keep'])}, freed {sum(1 for r in rs if r['n'] and len(r['keep']) == r['n'])}")


def size(r):
    """Instructions of the function in its baseline object (symbol size; the words up to the next symbol when it has none)."""
    fn = r["func"]
    for d in sorted(glob.glob("build/src/**/*.d", recursive=True)):
        t = open(d).read().replace("\\\n", " ").split("\n", 1)[0]
        if r["file"] in {os.path.normpath(x) for x in t.split(":", 1)[-1].split()}:
            dis = subprocess.run(["mipsel-linux-gnu-objdump", "-d", "--no-show-raw-insn", str(O.baseline_path(t.split(":")[0].strip()))],
                                 capture_output=True, text=True).stdout
            m = re.search(r"^[0-9a-f]+ <%s>:\n(.*?)(?:\n\n|\Z)" % re.escape(fn), dis, re.S | re.M)
            if m:
                return sum(1 for x in m.group(1).split("\n") if re.match(r"\s*[0-9a-f]+:", x))
    return 0


def write(path, comment, head, rows):
    path.write_text(comment + "\n" + head.replace(" ", "\t") + "\n" + "".join("\t".join(map(str, r)) + "\n" for r in rows))


if __name__ == "__main__":
    sys.exit(main())
