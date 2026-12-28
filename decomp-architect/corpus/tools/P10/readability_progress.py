#!/usr/bin/env python3
"""readability_progress — the Gen3 series: how honest and how readable the matched C is, over time.

WHY A SECOND SERIES. `docs/levers.md` (`tools/lever_progress.py`) counts LEVERS — the register pins and `asm`
statements this project inserted to force a byte match — and it is the chart of Phase 36's own goal. But Gen3 is about
the source being TRUE and readable, and the levers are only one of the ways it is not. Two more are measurable today and
neither is a lever:

  * LYING CALL DECLARATIONS. A file declares `extern void f(void);` while the function really takes an argument. It
    compiles, it matches, and it is false — and it was the largest single blocker in Phase 36's residue: six agents
    independently reached byte-identical output by restoring an argument the decompiler had dropped, and the register
    pin in each case existed only to fake the instruction the missing argument would have emitted.
  * RAW CAST DEREFERENCES. `*(u16 *)(p + 0x12)` where the original wrote a struct field. A struct is not recoverable
    from the binary — types are erased and a retail build carries no metadata — so this number falls only as the struct
    layers are inferred from base+offset+width evidence and applied.

Each row is dated and carries the commit it was taken at, so the chart is reproducible from the tree rather than typed
(R75: a published number is generated). Append a row with `--snapshot "<label>"`; `--check` asserts the last row is
this tree's.
"""
import argparse, collections, datetime, gzip, json, pathlib, re, shutil, subprocess, sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import argcheck
import type_census as tc

REPO = pathlib.Path(__file__).resolve().parent.parent
TSV = REPO / "docs" / "readability-progress.tsv"
DOC = REPO / "docs" / "readability.md"
SVG = REPO / "docs" / "readability-names.svg"
SIG_SVG = REPO / "docs" / "readability-signatures.svg"
CONS_SVG = REPO / "docs" / "readability-consolidation.svg"
DECL_SVG = REPO / "docs" / "readability-declarations.svg"
CAST = tc.FORM_P                       # 3.45 T43: the census's `*(T *)(`; `unsigned short` and `volatile u16` count like `u16`
MEMBER = re.compile(r"->[A-Za-z_]\w*|\.[A-Za-z_]\w*\s*=")


def text_counts(root):
    """(raw_casts, struct_members) of the tree at `root`: the two regexes over the raw text of src/."""
    casts = members = 0
    for f in [*(root / "src").glob("**/*.c"), *(root / "src" / "shared").glob("**/*.h")]:
        t = f.read_text(errors="surrogateescape")
        casts += len(CAST.findall(t))
        members += len(MEMBER.findall(t))
    return casts, members


def census_cols(ts):
    """The row's columns that come from a type_census.json summary."""
    c, d, sm = ts["casts"], ts["definitions"], ts["struct_map"]
    # P3.41 T13: return-type lies — a declaration whose return type differs from the definition's (argcheck's return rows, the census's
    # decls.return_lies); blank when the census predates the key
    rl = ts.get("decls", {}).get("return_lies")
    return dict(deref_all=c["deref_total"], form_P=c["by_form"].get("P", 0), form_I=c["by_form"].get("I", 0), form_X=c["by_form"].get("X", 0),
                form_M=c["by_form"].get("M", 0), addr_form=c["addr_form"], typed_cast_member=c["typed_cast_member"],
                struct_defs=d["total"], canon_defs=d["canon"], in_c_defs=d["in_c_file_scope"] + d["in_c_block_scope"],
                distinct_layouts=d["distinct_layouts"], dup_classes=d["dup_layout_classes"], dup_names=d["dup_layout_names"],
                map_types=sm["types"], map_pct=sm["explained_pct"],
                return_lie_fns=rl["functions"] if rl else "", return_lie_sites=rl["sites"] if rl else "")


def counts():
    decl = decl_counts()          # first: a missing or stale census refuses before the slow parts run
    defs = argcheck.definitions()
    rows_all = argcheck.scan(defs)
    # P37 T4 (2026-09-12): a byte-proven K&R site — `()` + `// K&R: n of m args` on its line, the calls pass another count and every
    # prototype form moved the bytes — is the original's calling convention, not a lie: counted APART (`kr_sites`), never in `narrow_decls`
    kr_rows = [r for r in rows_all if r.get("kr_marked")]
    cross_rows = [r for r in rows_all if r.get("cross_binary") and not r.get("kr_marked")]   # R48: the fleet disagrees, no own definition
    rows = [r for r in rows_all if not r.get("kr_marked") and not r.get("cross_binary")]
    casts, members = text_counts(REPO)
    pinned = [r for r in rows if r["argpin"]]
    out = dict(definitions=len(defs), narrow_decls=len(rows),
               callees=len({r["callee"] for r in rows}),
               kr_empty=sum(1 for r in rows if r["kind"] == "K&R-empty"),
               narrow=sum(1 for r in rows if r["kind"] == "narrow"),
               pinned_rows=len(pinned), pinned_bodies=len({(r["tu"], r["in_fn"]) for r in pinned}),
               raw_casts=casts, struct_members=members,
               kr_sites=len(kr_rows), kr_callees=len({r["callee"] for r in kr_rows}),
               cross_binary=len(cross_rows), cross_callees=len({r["callee"] for r in cross_rows}))
    # Phase 37 T1 (2026-09-12): the type census's columns — the four dereference forms (the CAST regex above sees one of them, over raw
    # text), the typed cast-member accesses (the MEMBER regex counts these as members — they are the rewrite's rung 1, not finished
    # members), the struct definitions and their duplicate classes, the struct map. A snapshot REFUSES a stale census (R43/R51).
    # P38 T10: the CURRENT phase's census — the newest cache/census/P<N>/type_census.json by numeric N, else the gate census cache/census/types
    cjs = sorted((int(m.group(1) or -1), q) for q in REPO.glob("cache/census/*/type_census.json")
                 if (m := re.fullmatch(r"P(\d+)|types", q.parent.name)))
    head = subprocess.run(["git", "rev-parse", "HEAD"], cwd=REPO, capture_output=True, text=True).stdout.strip()
    if not cjs:
        sys.exit("readability_progress: no type census — run `tools/type_census.py -j 16` first (its columns are part of the row)")
    cj = cjs[-1][1]
    print(f"readability_progress: census {cj.relative_to(REPO)}", file=sys.stderr)
    ts = json.loads(cj.read_text())["summary"]
    # fresh = taken at HEAD, or over the same src/ tree (lever_census.src_stamp: path|size|mtime of every .c/.h) — a docs-only commit
    # after the census does not stale it
    import lever_census
    if not head.startswith(ts.get("head", "?")) and ts.get("src_stamp") != lever_census.src_stamp():
        sys.exit(f"readability_progress: the type census is STALE (census {ts.get('head')} vs HEAD {head[:9]}, src stamp differs) — rerun tools/type_census.py")
    out.update(census_cols(ts))
    # P3.40 T12: `uncovered` = sum over P/I/X/M of residue_census.json by_form[f].uncovered — the cast gate's measure (raw sites with no
    # ledgered RESIDUAL(<cause>)), recorded beside the raw counts so green-by-ledger never reads as debt gone. Source: the residue census
    # beside this census, else the newest; used only when its sibling type_census.json is fresh (HEAD or src stamp) and not newer than
    # it — otherwise blank (no stale number)
    rj = cj.parent / "residue_census.json"
    if not rj.exists():
        rjs = sorted(REPO.glob("cache/census/*/residue_census.json"), key=lambda q: (q.stat().st_mtime, str(q)))
        rj = rjs[-1] if rjs else None
    out["uncovered"] = ""
    if rj is not None and (rj.parent / "type_census.json").exists():
        rs = json.loads((rj.parent / "type_census.json").read_text())["summary"]
        fresh = head.startswith(rs.get("head", "?")) or rs.get("src_stamp") == lever_census.src_stamp()
        if fresh and rj.stat().st_mtime >= (rj.parent / "type_census.json").stat().st_mtime:
            bf = json.loads(rj.read_text())["by_form"]
            out["uncovered"] = sum(int(bf.get(f, {}).get("uncovered", 0)) for f in ("P", "I", "X", "M"))
        else:
            print(f"readability_progress: residue census {rj.relative_to(REPO)} is stale — `uncovered` left blank "
                  "(run tools/type_census.py --check-casts --residue)", file=sys.stderr)
    out.update(names_counts("HEAD"))
    out.update(sig_counts())
    out.update(cons_counts())
    out.update(cast_counts())
    out.update(decl)
    return out


NAMES_COLS = [f"names_{k}_{c}" for k in ("fn", "data") for c in ("units", "cited", "guess", "other", "placeholder")]


def _git(*args):
    return subprocess.run(["git", *args], cwd=REPO, capture_output=True, text=True)


def _names_facts(rev):
    """What a ranking can depend on at `rev`: the symbol files, and config/names.tsv without its basis, evidence and citation text."""
    syms = _git("ls-tree", rev, "config/").stdout.splitlines()
    rows, drop = [], None
    for ln in _git("show", f"{rev}:config/names.tsv").stdout.splitlines():
        if ln.strip() and not ln.startswith("#"):
            v = ln.split("\t")
            if drop is None:
                drop = {i for i, c in enumerate(v) if c in ("basis", "evidence", "citation")}
            rows.append([x for i, x in enumerate(v) if i not in drop])
    return [l for l in syms if "\tconfig/symbols" in l], rows


def names_counts(rev):
    """P3.44 T13: the names columns at git rev `rev` from docs/leverage.tsv (the units) and config/names.tsv (the tiers).
    Per unit: placeholder if named != yes (partial = some binary still uses the placeholder); else guess if the name starts
    `guess_`; else cited if the ledger has that name at tier cited; else other (named outside the ledger: SDK names).
    Blank (stderr says why) when the rev has no leverage.tsv, or names/symbols changed after leverage.tsv was regenerated
    (a change to names.tsv's basis, evidence or citation text alone does not count)."""
    blank = {k: "" for k in NAMES_COLS}
    lev = _git("show", f"{rev}:docs/leverage.tsv")
    if lev.returncode:
        print(f"readability_progress: no docs/leverage.tsv at {rev[:9]} — names columns blank", file=sys.stderr)
        return blank
    paths = ["config/names.tsv", "config/symbols*.txt"]
    last = _git("rev-list", "-1", rev, "--", "docs/leverage.tsv").stdout.strip()
    later = _git("rev-list", f"{last}..{rev}", "--", *paths).stdout.split()
    if later and _names_facts(last) == _names_facts(rev):
        later = []                                         # only cites moved (P3.45 T34: remap after the header landings)
    dirty = _git("status", "--porcelain", "--", *paths, "docs/leverage.tsv").stdout.strip() if rev == "HEAD" else ""
    if later or dirty:
        why = f"{len(later)} commit(s) after {last[:9]}" if later else "uncommitted edits"
        print(f"readability_progress: docs/leverage.tsv is stale at {rev[:9]} ({why} touch names/symbols — rerun "
              "tools/leverage_rank.py) — names columns blank", file=sys.stderr)
        return blank
    cited = set()
    hdr = None
    for ln in _git("show", f"{rev}:config/names.tsv").stdout.splitlines():
        if not ln.strip() or ln.startswith("#"):
            continue
        v = ln.split("\t")
        if hdr is None:
            hdr = {c: i for i, c in enumerate(v)}
            continue
        if v[hdr["tier"]] == "cited":
            cited.add(v[hdr["name"]])
    out = {k: 0 for k in NAMES_COLS}
    lines = lev.stdout.splitlines()
    h = {c: i for i, c in enumerate(lines[0].split("\t"))}
    for ln in lines[1:]:
        if not ln.strip():
            continue
        v = ln.split("\t")
        k = {"func": "fn", "data": "data"}[v[h["kind"]]]
        nm = v[h["name"]]
        tier = ("placeholder" if v[h["named"]] != "yes" else "guess" if nm.startswith("guess_")
                else "cited" if nm in cited else "other")
        out[f"names_{k}_units"] += 1
        out[f"names_{k}_{tier}"] += 1
    for k in ("fn", "data"):
        parts = sum(out[f"names_{k}_{c}"] for c in ("cited", "guess", "other", "placeholder"))
        if parts != out[f"names_{k}_units"]:
            sys.exit(f"readability_progress: names {k} at {rev[:9]}: tiers sum {parts} != units {out[f'names_{k}_units']}")
    return out


# P3.44 T14: signatures — sig_evidence --check's unledgered disagreements (total, then per rule in sig_evidence.RULES order) and
# the rows of its three ledgers (lying_exceptions, the RET_AS views, the KR_AS views)
SIG_RULES = ["RET-VOID-READ", "RET-NONE", "DECL-RET", "DECL-EMPTY", "ARG-OVER", "DECL-ARITY"]
SIG_UNL = ["sig_unl_total"] + [f"sig_unl_{r.lower().replace('-', '_')}" for r in SIG_RULES]
SIG_LEDGERS = [("sig_ledger_lying", "config/lying_exceptions.tsv", "ledger rows"),
               ("sig_ledger_ret_view", "config/ret_view_casts.tsv", "ret-view rows"),
               ("sig_ledger_kr_view", "config/kr_view_casts.tsv", "kr-view rows")]
SIG_COLS = SIG_UNL + [c for c, _, _ in SIG_LEDGERS]
# --backfill-sig: the unledgered counts of the P3.44 tasks that ran before these columns existed, from their task summaries (no census
# was rerun); order SIG_UNL. The ledger columns are counted at each commit.
SIG_BACKFILL = [
    # tasks/T4.md Findings: per-rule rows; 19 ledgered DECL-RET names cover the rest; sum = 198,029
    ("P3.44 T4: signature baseline (from summary)", "4c7567aa57", (198029, 109173, 15230, 219, 63718, 176, 9513)),
    # tasks/T5.md Findings; re-measured with asm labels
    ("P3.44 T5: signature close (from summary)", "e4132c2252", (185669, 94473, 15233, 0, 63898, 176, 11889)),
    # tasks/T6.md; DECL-EMPTY 13,693 all ledgered
    ("P3.44 T6: signature close (from summary)", "594b66691e", (121771, 94473, 15233, 0, 0, 176, 11889)),
    # tasks/T7.md
    ("P3.44 T7: signature close (from summary)", "74f9e81813", (106538, 94473, 0, 0, 0, 176, 11889)),
    # tasks/T8.md: all ledgered, --check rc 0
    ("P3.44 T8: signature close (from summary)", "5dea03cae7", (0, 0, 0, 0, 0, 0, 0)),
]
SIG_T10 = "P3.44 T10: milestone gate"      # tasks/T10.md: --check rc 0, unledgered all 0


def sig_ledger_rows(rev):
    """{col: rows} of the three signature ledgers at git rev `rev`, counted as sig_evidence.load_ledger does (blank, `#` and
    header lines skipped); a ledger absent at `rev` counts 0."""
    out = {}
    for col, path, _ in SIG_LEDGERS:
        s = _git("show", f"{rev}:{path}")
        out[col] = 0 if s.returncode else sum(1 for ln in s.stdout.splitlines()
                                               if ln.strip() and not ln.startswith("#") and not ln.startswith("callee\t"))
    return out


def sig_counts():
    """P3.44 T14: the signature columns of this tree from `sig_evidence.py --check -j 16` (rc 1 accepted; the census is run first
    when build/sig_evidence/census.jsonl is missing), parsed from build/sig_evidence/check.txt."""
    py, se, od = str(REPO / ".venv" / "bin" / "python"), str(REPO / "tools" / "sig_evidence.py"), REPO / "build" / "sig_evidence"
    if not (od / "census.jsonl").exists():
        print("readability_progress: no signature census — running sig_evidence.py -j 16", file=sys.stderr)
        if subprocess.run([py, se, "-j", "16"], cwd=REPO, stdout=subprocess.DEVNULL).returncode:
            sys.exit("readability_progress: sig_evidence.py census failed")
    print("readability_progress: running sig_evidence.py --check -j 16", file=sys.stderr)
    rc = subprocess.run([py, se, "--check", "-j", "16"], cwd=REPO, stdout=subprocess.DEVNULL).returncode
    if rc not in (0, 1):
        sys.exit(f"readability_progress: sig_evidence.py --check rc {rc}")
    txt = (od / "check.txt").read_text()
    m = re.search(r"^unledgered by rule: (.*)$", txt, re.M)
    if not m:
        sys.exit("readability_progress: check.txt has no `unledgered by rule:` line")
    per = dict(re.findall(r"([A-Z-]+) (\d+)", m.group(1)))
    out = {f"sig_unl_{r.lower().replace('-', '_')}": int(per[r]) for r in SIG_RULES}
    out["sig_unl_total"] = int(re.search(r"^unledgered disagreements (\d+)$", txt, re.M).group(1))
    for col, _, tag in SIG_LEDGERS:
        out[col] = int(re.search(rf"^{tag} (\d+),", txt, re.M).group(1))
    return out


# P3.45 T5: consolidation — the placeholder types of config/struct_dispositions.tsv by outcome (struct_twins --dispositions --check's
# `consolidation:` line; the 7 parts sum to the placeholders), and the cast views (struct_twins --sources --check's first line, plus its
# optional `ledgered remainder:` line, absent -> 0). Kept-cast K is reported apart, not in cast_total; pending = total - reinterp - wall.
CONS_PARTS = ["cons_fold_link", "cons_fold_twin", "cons_fold_value", "cons_absorbed", "cons_survivor", "cons_wall", "cons_pending"]
CONS_COLS = ["cons_placeholders"] + CONS_PARTS
CAST_COLS = ["cast_total", "cast_C", "cast_P", "cast_I", "cast_X", "cast_M", "cast_kept", "cast_reinterp", "cast_wall", "cast_pending"]
_T1_CONS = (4112, 0, 0, 0, 0, 0, 0, 4112)
# --backfill-cons: the P3.45 tasks before these columns existed, from their task summaries; values by column name, others blank
CONS_BACKFILL = [
    # tasks/T1.md: 4,112 placeholders, all undisposed; type_census --check-casts raw P/I/X/M
    ("P3.45 T1: struct inventory (from summary)", "5d8fc366ba",
     dict(zip(CONS_COLS, _T1_CONS), cast_P=112219, cast_I=46489, cast_X=10309, cast_M=3917)),
    # tasks/T2.md: 202 folds are proposals, unapplied -> still pending; no cast census
    ("P3.45 T2: merge proposals (from summary)", "596f3f8881", dict(zip(CONS_COLS, _T1_CONS))),
    # tasks/T14.md: struct_twins --sources --check line 1; no ledgered remainder yet
    ("P3.45 T14: source census (from summary)", "d6d3190602",
     dict(zip(CONS_COLS, _T1_CONS), cast_total=482681, cast_C=309741, cast_P=112224, cast_I=46489, cast_X=10309, cast_M=3918,
          cast_kept=33608, cast_reinterp=0, cast_wall=0, cast_pending=482681)),
]


def _struct_twins(*args):
    print(f"readability_progress: running struct_twins.py {' '.join(args)}", file=sys.stderr)
    p = subprocess.run([sys.executable, str(REPO / "tools" / "struct_twins.py"), *args], cwd=REPO, capture_output=True, text=True)
    return p.stdout


def cons_counts():
    """P3.45 T5: the consolidation columns from struct_twins --dispositions --check (rc 1 accepted; the line is printed either way)."""
    m = re.search(r"^  consolidation: placeholders (\d+) · folded link (\d+) · twin (\d+) · value (\d+) · absorbed (\d+) · "
                  r"survivors (\d+) · walls (\d+) · scalars (\d+) · pending (\d+)$", _struct_twins("--dispositions", "--check"), re.M)
    if not m:
        sys.exit("readability_progress: struct_twins --dispositions --check printed no `consolidation:` line")
    out = dict(zip(CONS_COLS[:-1] + ["cons_scalar", "cons_pending"], map(int, m.groups())))
    parts = sum(out[k] for k in CONS_PARTS + ["cons_scalar"])
    if parts != out["cons_placeholders"]:
        sys.exit(f"readability_progress: consolidation parts sum {parts} != placeholders {out['cons_placeholders']}")
    return out


def cast_counts():
    """P3.45 T5: the cast-view columns from struct_twins --sources --check (~270 s): line 1's total, C/P/I/X/M and K; the optional
    `ledgered remainder: reinterpretation <n> · wall <n>` line (T8), absent -> 0."""
    txt = _struct_twins("--sources", "--check")
    m = re.search(r"^struct_twins --sources: (\d+) cast sites \(C (\d+) · P (\d+) · I (\d+) · X (\d+) · M (\d+)\) · \d+ sources · "
                  r"K \(kept-cast macro\) (\d+) apart", txt, re.M)
    if not m:
        sys.exit("readability_progress: struct_twins --sources --check printed no `struct_twins --sources:` line")
    out = dict(zip(CAST_COLS[:7], map(int, m.groups())))
    lr = re.search(r"^\s*ledgered remainder: reinterpretation (\d+) · wall (\d+)", txt, re.M)
    out["cast_reinterp"], out["cast_wall"] = (int(lr.group(1)), int(lr.group(2))) if lr else (0, 0)
    out["cast_pending"] = out["cast_total"] - out["cast_reinterp"] - out["cast_wall"]
    return out


# P3.45 T32: declarations — where the `extern` declaration lines are, and the private copies of duplicated functions behind
# config/dedup_exceptions.tsv
DECL_COLS = ["decl_src_lines", "decl_file_lines", "decl_shared_lines", "decl_header_lines", "decl_copies", "decl_families"]
DECL_HOW = "/usr/bin/python3 tools/decl_census.py -j 16"
COPIES_HOW = "/usr/bin/python3 tools/share_census.py --copies -j 16"


def decl_lines(root):
    """({line column: count}, extern lines by directory, raw lines, files, newest src/ mtime) of the tree at `root`, by decl_census's own
    file list and line rule: this tree for a snapshot, a commit's extracted tree for --backfill-decl (P3.45 T34)."""
    import decl_census as dc
    keep, dc.REPO = dc.REPO, root
    files = dc.source_files()
    dc.REPO = keep
    out, dirs, raw_lines, newest = dict.fromkeys(DECL_COLS[:4], 0), collections.Counter(), 0, 0
    for rel in files:
        p = root / rel
        raw = p.read_bytes().decode("utf-8", "surrogateescape")
        ls = raw.split("\n")
        n = sum(1 for l in ls if "extern" in l and dc.EXT_LINE.match(l))
        nl = len(ls) - (raw.endswith("\n") or not raw)
        d = rel.rsplit("/", 1)[0]
        dirs[d] += n
        raw_lines += nl
        if rel.startswith("src/"):
            out["decl_src_lines"] += nl
            newest = max(newest, p.stat().st_mtime_ns)
        if rel.endswith(".c"):
            out["decl_file_lines"] += n
        elif rel.startswith("src/shared/"):
            out["decl_shared_lines"] += n
        elif rel.startswith("include/") or (d.count("/") == 1 and rel == f"{d}/{d.split('/')[1]}.h"):
            out["decl_header_lines"] += n
    return out, dirs, raw_lines, files, newest


def decl_counts():
    """P3.45 T32: the declaration columns. The lines are counted here per file with decl_census's own file list and line rule (its
    summary.json does not split .c from .h), then every directory's count must equal the census's; the copies are the distinct
    (class, .c file) pairs of share_census --copies whose class has a ledger row. Missing or stale data refuses, naming the command."""
    import share_census as sc
    sj, cj = REPO / "cache/census/decls/summary.json", REPO / "cache/census/share/copies.jsonl"
    for p, how in ((sj, DECL_HOW), (cj, COPIES_HOW)):
        if not p.exists():
            sys.exit(f"readability_progress: no {p.relative_to(REPO)} — run `{how}` first")
    out, dirs, raw_lines, files, newest = decl_lines(REPO)
    s = json.loads(sj.read_text())
    if (+dirs != +collections.Counter(s["extern_lines_by_dir"]) or raw_lines != s["source_total"]["raw_lines"]
            or len(files) != sum(s["files"].values())):
        sys.exit(f"readability_progress: the declaration census is STALE (the tree has {sum(dirs.values())} extern lines in {raw_lines} lines, "
                 f"the census {s['source_total']['extern_lines']} in {s['source_total']['raw_lines']}) — rerun `{DECL_HOW}`")
    led = "config/dedup_exceptions.tsv"
    exc = sc.load_exceptions(led)
    recs = [json.loads(l) for l in cj.read_text().splitlines()]
    copies = {(r["h"], r["tu"]): "E" in r["flags"] for r in recs if r["kind"] == "copy" and r["reason"] != "-"}
    if (cj.stat().st_mtime_ns < max(newest, (REPO / led).stat().st_mtime_ns) or {r["h"] for r in recs if r["kind"] == "row"} != set(exc)
            or not all((REPO / tu).exists() for _, tu in copies)):
        sys.exit(f"readability_progress: {cj.relative_to(REPO)} is STALE (a source file or {led} changed after it) — rerun `{COPIES_HOW}`")
    out["decl_copies"], out["decl_families"], out["decl_copies_cross"] = len(copies), len(exc), sum(copies.values())
    return out


def decl_counts_at(rev, tree):
    """P3.45 T34: the declaration columns of commit `rev`, counted in its own src/, include/, config/ and Makefile extracted at `tree`
    (removed again). Lines: decl_lines. Copies: this tree's share_census --scope all over the commit's sources and today's cache/sig.*.jsonl
    (the original instruction bytes never change), with an empty exceptions ledger: a class that breaks "one source per function" is what
    config/dedup_exceptions.tsv lists since P3.42, so the count is the ledger's where the ledger is complete (2,304 at T32) and does not
    depend on a ledger that did not hold the cross-address classes yet. Refuses when the census leaves an instance without a source form."""
    if tree.exists():
        sys.exit(f"readability_progress --backfill-decl: {tree} exists; name a directory that does not")
    (tree / "cache").mkdir(parents=True)
    try:
        tar = subprocess.Popen(["git", "archive", rev, "src", "include", "config", "Makefile"], cwd=REPO, stdout=subprocess.PIPE)
        ok = subprocess.run(["tar", "-x", "-C", str(tree)], stdin=tar.stdout).returncode == 0
        if tar.wait() or not ok:
            sys.exit(f"readability_progress --backfill-decl: git archive {rev} failed")
        shutil.copytree(REPO / "tools", tree / "tools", ignore=lambda d, names: [n for n in names if not n.endswith(".py")])
        for p in REPO.glob("cache/sig.*.jsonl"):
            shutil.copy2(p, tree / "cache")
        out = decl_lines(tree)[0]
        r = subprocess.run([sys.executable, "tools/share_census.py", "--scope", "all", "--exceptions", "/dev/null", "--no-cache", "--quiet",
                            "-j", "4"], cwd=tree, capture_output=True, text=True)
        if r.returncode:
            sys.exit(f"readability_progress --backfill-decl: share_census at {rev} exited {r.returncode}:\n{(r.stdout + r.stderr)[-2000:]}")
        n = collections.Counter()
        with open(tree / "cache/census/share/classes.jsonl") as f:
            for c in map(json.loads, f):
                if c["violation"] and c["copies"]:
                    n["all"] += c["copies"]
                    n["families"] += 1
                    n["cross"] += c["copies"] if "E" in c["flags"] else 0
        out.update(decl_copies=n["all"], decl_families=n["families"], decl_copies_cross=n["cross"])
        return out
    finally:
        shutil.rmtree(tree)


# --backfill-recount (P3.45 T43): the columns the cast pattern touches; the rest of the row is the old row's
RECOUNT_COLS = ["raw_casts", "deref_all", "form_P", "form_I", "form_X", "form_M", "addr_form", "typed_cast_member", "map_types", "map_pct",
                "cast_total", "cast_C", "cast_P", "cast_I", "cast_X", "cast_M", "cast_pending"]
WIDE_LABEL = "P3.45 T40: shape twins (recount, multi-word casts included)"       # the first row whose counts hold them


def recount_at(rev, tree, old):
    """P3.45 T43: `old` (the row of commit `rev`) with RECOUNT_COLS counted again by today's type_census over that commit's own sources,
    extracted at `tree` (removed again). The source census needs a built tree, but its cast sites per form are the type census's, so cast_*
    comes from there. `uncovered` stays blank: the ledger it reads is not in the commit. Refuses when a column the pattern cannot touch
    comes out different from the old row: then the count is not the same count."""
    if tree.exists():
        sys.exit(f"readability_progress --backfill-recount: {tree} exists; name a directory that does not")
    (tree / "cache").mkdir(parents=True)
    try:
        tar = subprocess.Popen(["git", "archive", rev, "src", "include", "config", "Makefile", "docs/struct-twins.md", "docs/evidence/P36",
                                "docs/ledgers"],
                               cwd=REPO, stdout=subprocess.PIPE)
        ok = subprocess.run(["tar", "-x", "-C", str(tree)], stdin=tar.stdout).returncode == 0
        if tar.wait() or not ok:
            sys.exit(f"readability_progress --backfill-recount: git archive {rev} failed")
        shutil.copytree(REPO / "tools", tree / "tools", ignore=lambda d, names: [n for n in names if not n.endswith(".py")])
        (tree / "ledgers").mkdir()                           # the census lists the P36 parked classes from it; no column reads that list
        lz = max((tree / "docs/ledgers").glob("delever-ledger-P*.jsonl.gz"), key=lambda q: [int(x) for x in re.findall(r"\d+", q.name)])
        with gzip.open(lz, "rb") as src, open(tree / "ledgers/delever.jsonl", "wb") as dst:
            shutil.copyfileobj(src, dst)
        r = subprocess.run([sys.executable, "tools/type_census.py", "--no-cache", "--quiet", "--out-dir", "cache/census/types"], cwd=tree)
        if r.returncode:
            sys.exit(f"readability_progress --backfill-recount: type_census at {rev} exited {r.returncode}")
        ts = json.loads((tree / "cache/census/types/type_census.json").read_text())["summary"]
        new = census_cols(ts)
        new["raw_casts"], new["struct_members"] = text_counts(tree)
    finally:
        shutil.rmtree(tree)
    new.update({f"cast_{f}": new["typed_cast_member" if f == "C" else f"form_{f}"] for f in "CPIXM"}, cast_kept=ts["casts"]["by_form"].get("K", 0))
    new["cast_total"] = sum(new[f"cast_{f}"] for f in "CPIXM")
    new["cast_pending"] = new["cast_total"] - int(old["cast_reinterp"]) - int(old["cast_wall"])
    off = [f"{k} {old[k]} -> {v}" for k, v in new.items() if k not in RECOUNT_COLS and str(v) != old[k]]
    if off:
        sys.exit(f"readability_progress --backfill-recount: columns the cast pattern cannot touch differ at {rev[:9]}: {', '.join(off)}")
    return dict(old, uncovered="", **{k: str(new[k]) for k in RECOUNT_COLS})


COLS = ["date", "label", "commit", "definitions", "narrow_decls", "callees", "kr_empty", "narrow", "pinned_rows", "pinned_bodies",
        "raw_casts", "struct_members",
        # P37 columns (appended 2026-09-12; older rows carry blanks — the renderer reads by name, never by position)
        "deref_all", "form_P", "form_I", "form_X", "form_M", "addr_form", "typed_cast_member", "struct_defs", "canon_defs", "in_c_defs",
        "distinct_layouts", "dup_classes", "dup_names", "map_types", "map_pct",
        # P37 T4 (2026-09-12): the byte-proven K&R sites, counted apart from the lies
        "kr_sites", "kr_callees", "cross_binary", "cross_callees",
        # P3.40 T12 (2026-11-06): the cast gate's uncovered sites, summed over the four forms (blank on older rows)
        "uncovered",
        # P3.41 T13 (2026-11-07): return-type lies, functions / call sites (blank on older rows)
        "return_lie_fns", "return_lie_sites",
        # P3.44 T13 (2026-11-13): names — units of docs/leverage.tsv by tier, functions then data (blank where leverage.tsv is absent or stale)
        *NAMES_COLS,
        # P3.44 T14 (2026-11-13): signatures — sig_evidence --check unledgered (total, per rule) and the three ledgers' rows
        *SIG_COLS,
        # P3.45 T5 (2026-11-14): consolidation — placeholder types by ledger outcome, then the cast views by source census
        *CONS_COLS, *CAST_COLS,
        # P3.45 T32 (2026-12-25): declarations — lines of src/, extern lines by place, private copies and their ledger rows (blank on older rows)
        *DECL_COLS,
        # P3.45 T32: the `scalars` part struct_twins prints since T18.c22, an eighth consolidation part (blank on older rows: it did not exist)
        "cons_scalar",
        # P3.45 T34: the cross-address part of decl_copies, a scope of its own (the rest of decl_copies is at the same address)
        "decl_copies_cross"]
HEAD ="\t".join(COLS) + "\n"


def _rows():
    lines = [l for l in TSV.read_text().splitlines() if l.strip()]
    cols = lines[0].split("\t")
    rows = []
    for l in lines[1:]:
        vals = l.rstrip("\n").split("\t")
        rows.append({c: (vals[i] if i < len(vals) else "") for i, c in enumerate(cols)})
    return rows


def _esc(s):
    return str(s).replace("&", "&amp;").replace("<", "&lt;").replace(">", "&gt;")


def _svg_lines(path, title, panels, slant=False):
    """Write a stacked-panel line graph. panels: [{"title", "subtitle", "xlabels": [str], "series": [(label, color, [num])]}];
    x = evenly spaced points (one per row), linear y from 0; None is a gap in a line, not a zero. slant: the x labels stand at 60
    degrees, for a long series. Deterministic: same input, same bytes."""
    W, PH, L, R, T, B = (1000, 390, 70, 20, 64, 136) if slant else (1000, 300, 70, 20, 50, 60)
    out = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{30 + PH * len(panels)}" '
           f'viewBox="0 0 {W} {30 + PH * len(panels)}" font-family="sans-serif">',
           f'<rect width="{W}" height="{30 + PH * len(panels)}" fill="white"/>',
           f'<text x="{W / 2:.0f}" y="20" text-anchor="middle" font-size="14" font-weight="bold">{_esc(title)}</text>']
    for pi, p in enumerate(panels):
        top = 30 + pi * PH
        n = len(p["xlabels"])
        x = lambda i: L + (W - L - R) * (0.5 if n == 1 else i / (n - 1))
        vmax = max([v for _, _, vs in p["series"] for v in vs if v is not None] + [1])
        y = lambda v: top + T + (1 - v / vmax) * (PH - T - B)
        out.append(f'<text x="{L}" y="{top + 16}" font-size="13" font-weight="bold">{_esc(p["title"])}</text>'
                   f'<text x="{L}" y="{top + 32}" font-size="11" fill="#555">{_esc(p["subtitle"])}</text>')
        for q in range(5):
            v = vmax * q / 4
            out.append(f'<line x1="{L}" y1="{y(v):.1f}" x2="{W - R}" y2="{y(v):.1f}" stroke="#ddd"/>'
                       f'<text x="{L - 6}" y="{y(v) + 4:.1f}" text-anchor="end" font-size="11" fill="#555">{v:,.0f}</text>')
        for i, lab in enumerate(p["xlabels"]):
            at = (f'x="{x(i) + 3:.1f}" y="{top + PH - B + 12}" text-anchor="end" transform="rotate(-60 {x(i) + 3:.1f} {top + PH - B + 12})"' if slant
                  else f'x="{x(i):.1f}" y="{top + PH - B + 18}" text-anchor="middle"')
            out.append(f'<line x1="{x(i):.1f}" y1="{top + PH - B}" x2="{x(i):.1f}" y2="{top + PH - B + 5}" stroke="#888"/>'
                       f'<text {at} font-size="10" fill="#333">{_esc(lab)}</text>')
        for si, (lab, color, vs) in enumerate(p["series"]):
            pts = [(x(i), y(v)) for i, v in enumerate(vs) if v is not None]
            runs = [[]]
            for i, v in enumerate(vs):
                if v is not None:
                    runs[-1].append((x(i), y(v)))
                elif runs[-1]:
                    runs.append([])
            out += [f'<polyline fill="none" stroke="{color}" stroke-width="2" points="{" ".join(f"{a:.1f},{b:.1f}" for a, b in run)}"/>'
                    for run in runs if run]
            out += [f'<circle cx="{a:.1f}" cy="{b:.1f}" r="3" fill="{color}"/>' for a, b in pts]
            out.append(f'<text x="{W - R - 250}" y="{top + 16 + 14 * si}" font-size="12" fill="{color}">{_esc(lab)} ({next((v for v in reversed(vs) if v is not None), 0):,})</text>')
    out.append("</svg>")
    path.write_text("\n".join(out) + "\n")


def render_names_svg(rows):
    rows = [r for r in rows if r.get("names_fn_units")]
    if not rows:
        return
    xl = [f'{r["date"]} {r["label"].split(":")[0]}' for r in rows]
    panels = []
    for k, what in (("fn", "function"), ("data", "data")):
        n = lambda c: [int(r[f"names_{k}_{c}"]) for r in rows]
        last = rows[-1]
        panels.append({"title": f"{what.capitalize()} units named",
                       "subtitle": f'{int(last[f"names_{k}_placeholder"]):,} of {int(last[f"names_{k}_units"]):,} {what} units '
                                   f'still placeholders (at {last["commit"][:9]})',
                       "xlabels": xl,
                       "series": [("cited", "#2ca02c", n("cited")), ("guess_", "#ff7f0e", n("guess")),
                                  ("other (outside the ledger)", "#1f77b4", n("other"))]})
    _svg_lines(SVG, "BFM-decomp — names in the matched C (from docs/readability-progress.tsv)", panels)


def render_sig_svg(rows):
    """P3.44 T14: the signatures graph — unledgered disagreements by rule (and the total), then the ledger rows."""
    rows = [r for r in rows if r.get("sig_unl_total")]
    if not rows:
        return
    xl = [f'{r["date"]} {r["label"].split(":")[0]}' for r in rows]
    n = lambda c: [int(r[c]) for r in rows]
    colors = ["#d62728", "#ff7f0e", "#9467bd", "#8c564b", "#e377c2", "#17becf"]
    last = rows[-1]
    panels = [{"title": "Unledgered signature disagreements",
               "subtitle": f'{int(last["sig_unl_total"]):,} unledgered at {last["commit"][:9]} (sig_evidence --check, by rule)',
               "xlabels": xl,
               "series": [("total", "#000000", n("sig_unl_total"))]
                         + [(r, c, n(k)) for r, c, k in zip(SIG_RULES, colors, SIG_UNL[1:])]},
              {"title": "Signature ledger rows",
               "subtitle": "config/lying_exceptions.tsv, ret_view_casts.tsv (RET_AS), kr_view_casts.tsv (KR_AS); 0 before a ledger existed",
               "xlabels": xl,
               "series": [("lying exceptions", "#d62728", n("sig_ledger_lying")),
                          ("RET_AS views", "#1f77b4", n("sig_ledger_ret_view")),
                          ("KR_AS views", "#2ca02c", n("sig_ledger_kr_view"))]}]
    _svg_lines(SIG_SVG, "BFM-decomp — call signatures vs the original bytes (from docs/readability-progress.tsv)", panels)


def wide_step(rows):
    """(old row, recount row) of WIDE_LABEL's commit, or None: how much the casts to multi-word types add there."""
    new = next((r for r in rows if r["label"] == WIDE_LABEL), None)
    return new and (next(r for r in rows if r["commit"] == new["commit"] and r is not new), new)


def render_cons_svg(rows):
    """P3.45 T5: the consolidation graph — placeholder types by outcome, then the cast views (rows with a cast_total only)."""
    trows = [r for r in rows if r.get("cons_placeholders") and r["label"] != WIDE_LABEL]
    if not trows:
        return
    xl = lambda rs: [f'{r["date"]} {r["label"].split(":")[0]}' + (" recount" if r["label"] == WIDE_LABEL else "") for r in rs]
    n = lambda rs, *cs: [sum(int(r[c]) for c in cs) for r in rs]
    last = trows[-1]
    panels = [{"title": "Placeholder struct types by outcome",
               "subtitle": f'{int(last["cons_pending"]):,} of {int(last["cons_placeholders"]):,} placeholder types pending at '
                           f'{last["commit"][:9]} (config/struct_dispositions.tsv; folded = applied link + twin + value)',
               "xlabels": xl(trows),
               "series": [("pending", "#d62728", n(trows, "cons_pending")),
                          ("folded", "#2ca02c", n(trows, "cons_fold_link", "cons_fold_twin", "cons_fold_value")),
                          ("absorbed", "#1f77b4", n(trows, "cons_absorbed")),
                          ("survivors", "#9467bd", n(trows, "cons_survivor")),
                          ("walls", "#8c564b", n(trows, "cons_wall")),
                          ("scalars", "#17becf", [int(r["cons_scalar"] or 0) for r in trows])]}]
    crows = [r for r in rows if r.get("cast_total")]
    if crows:
        cl, w = crows[-1], wide_step(crows)
        step = (f' (step up at "T40 recount": {int(w[1]["cast_total"]) - int(w[0]["cast_total"]):,} casts to multi-word types not counted '
                "before; the counting, not the code)") if w else ""
        panels.append({"title": "Cast views by source census" + step,
                       "subtitle": f'{int(cl["cast_pending"]):,} of {int(cl["cast_total"]):,} cast sites pending at {cl["commit"][:9]} '
                                   f'(struct_twins --sources; kept-cast K apart, not in the total)',
                       "xlabels": xl(crows),
                       "series": [("pending", "#d62728", n(crows, "cast_pending")),
                                  ("C (typed casts)", "#1f77b4", n(crows, "cast_C")),
                                  ("raw P+I+X+M", "#ff7f0e", n(crows, "cast_P", "cast_I", "cast_X", "cast_M")),
                                  ("kept-cast K", "#7f7f7f", n(crows, "cast_kept")),
                                  ("reinterpretation + wall", "#2ca02c", n(crows, "cast_reinterp", "cast_wall"))]})
    _svg_lines(CONS_SVG, "BFM-decomp — struct consolidation and cast views (from docs/readability-progress.tsv)", panels)


def render_decl_svg(rows):
    """P3.45 T32: the declarations graph — extern lines in .c files against all of src/, those in headers, the private copies."""
    rows = [r for r in rows if r.get("decl_src_lines")]
    if not rows:
        return
    xl = [f'{r["date"]} {re.split(r":| — ", r["label"])[0]}' for r in rows]
    n = lambda c: [int(r[c]) if r.get(c) else None for r in rows]           # blank = not counted: a gap in the line
    last = rows[-1]
    v = {c: int(last[c]) for c in DECL_COLS}
    panels = [{"title": "Declaration lines inside .c files",
               "subtitle": f'{v["decl_file_lines"]:,} of the {v["decl_src_lines"]:,} lines of src/ '
                           f'({100 * v["decl_file_lines"] / v["decl_src_lines"]:.1f} %) at {last["commit"][:9]}',
               "xlabels": xl,
               "series": [("all lines of src/", "#7f7f7f", n("decl_src_lines")),
                          ("declarations in .c files", "#d62728", n("decl_file_lines"))]},
              {"title": "Declaration lines in headers",
               "subtitle": "shared function bodies (src/shared); include/ and one header per binary (src/<dir>/<dir>.h)",
               "xlabels": xl,
               "series": [("in shared bodies", "#1f77b4", n("decl_shared_lines")),
                          ("in include/ and binary headers", "#2ca02c", n("decl_header_lines"))]},
              {"title": "Private copies of duplicated functions",
               "subtitle": "functions that are the same bytes in several places but do not share one source text",
               "xlabels": xl,
               "series": [("copies, any address", "#d62728", n("decl_copies")),
                          ("copies, different addresses only", "#ff7f0e", n("decl_copies_cross")),
                          ("functions copied, any address", "#9467bd", n("decl_families"))]}]
    _svg_lines(DECL_SVG, "BFM-decomp — declarations and private copies (from docs/readability-progress.tsv)", panels, slant=True)


def render():
    rows = _rows()
    once = [r for r in rows if r["label"] != WIDE_LABEL]    # the recount row is a second count of the casts alone
    g = lambda r, k: r.get(k, "") or "—"
    out = ["# Readability of the matched C — the Gen3 series",
           "",
           "> **Generated by `tools/readability_progress.py --snapshot`; never typed (R75).** Companion to",
           "> `docs/levers.md`, which counts the compiler-forcing levers. This one counts the two things that are wrong",
           "> with the source even where no lever remains: call declarations that are FALSE, and memory read through raw",
           "> pointer casts where the original had a struct. From Phase 37 the row carries the type census's columns",
           "> (`tools/type_census.py`): all four dereference forms, the typed cast-member intermediate, the definitions and the map.",
           "",
           "| date | label | commit | lying declarations | of which `()` | of which `(void)` | in a pinned body | raw cast derefs (one form, raw text) | struct member reads | **raw derefs, four forms** | typed cast-member | struct defs (canonical / in .c) | layouts | duplicate classes / names | map types (% sites)  K&R sites (marked, apart) | cross-binary (apart) | return-type lies (functions / sites) |",
           "|---|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---|---:|---|---|---:|---:|---|"]
    for r in rows:
        if not any(r.get(c) for c in COLS[3:] if c not in DECL_COLS + ["decl_copies_cross"]):
            continue                                        # a row only the declaration columns have (P3.45 T34): its table is below
        defs = f"{g(r,'struct_defs')} ({g(r,'canon_defs')} / {g(r,'in_c_defs')})" if r.get("struct_defs") else "—"
        dups = f"{g(r,'dup_classes')} / {g(r,'dup_names')}" if r.get("dup_classes") else "—"
        mp = f"{g(r,'map_types')} ({g(r,'map_pct')} %)" if r.get("map_types") else "—"
        rl = f"{g(r,'return_lie_fns')} / {g(r,'return_lie_sites')}" if r.get("return_lie_fns") else "—"
        out.append(f"| {g(r,'date')} | {g(r,'label')} | `{r.get('commit', '')[:9]}` | {g(r,'narrow_decls')} | {g(r,'kr_empty')} | {g(r,'narrow')} | {g(r,'pinned_rows')} | "
                   f"{g(r,'raw_casts')} | {g(r,'struct_members')} | **{g(r,'deref_all')}** | {g(r,'typed_cast_member')} | {defs} | {g(r,'distinct_layouts')} | {dups} | {mp} | {g(r,'kr_sites')} | {g(r,'cross_binary')} | {rl} |")
    out += ["",
            "**How to read it.** A *lying declaration* is a call site whose in-scope declaration names fewer parameters",
            "than the callee's own definition. It is not a style problem: on this processor an argument travels in a",
            "register, so a dropped argument removes an instruction, and Phase 36 found register pins inserted to fake",
            "exactly that instruction. *Raw cast derefs* is the struct debt — a struct cannot be recovered from the",
            "binary, only inferred from consistent base+offset+width evidence, so this figure falls as that work lands.",
            "A *return-type lie* is a declaration whose return type differs from the definition's; the calls still match",
            "because what a caller does with the return register is a caller byte fact (C0543), not the callee's type.",
            ""]
    w = wide_step(rows)
    if w:
        o, n = w
        d = lambda c: f"{int(o[c]):,} before, {int(n[c]):,} now"
        out += [f"**A change in the counting.** The row *{WIDE_LABEL}* and every row after it count one kind of cast that the rows",
                "before it miss: the casts to a type written in more than one word, such as `*(unsigned short *)(p + 2)` or `*(volatile s32 *)p`:",
                "the pattern knew one-word types only (P3.45 T43 corrected it). So the numbers go up at that row while the code did not",
                f"change. The commit of P3.45 T40 (`{n['commit'][:9]}`) has both rows, and the difference between them is what was missed there:",
                f"{int(n['deref_all']) - int(o['deref_all']):,} raw dereferences (all four forms: {d('deref_all')}) and {int(n['addr_form']) - int(o['addr_form']):,} casts that only form an address",
                f"({d('addr_form')}). The other columns that move with it: the one-form count ({d('raw_casts')}), the types of",
                f"the struct map ({d('map_types')}; {o['map_pct']} % and {n['map_pct']} % of the sites explained), and in *Consolidation* the",
                f"cast sites ({d('cast_total')}). An earlier row can miss far more: at the end of P3.45 T35 it was 12,803 raw",
                "dereferences (`docs/evidence/3.45/t40/waves.tsv`), before T40 merged most of the code they stood in. The",
                "recount row has T43's tools over that commit's own sources, is dated by the day of the count, and is not",
                "repeated in the sections on names, signatures and declarations, which it does not change.",
                ""]
    out += [
            "## Names",
            "",
            "![Names in the matched C over time](readability-names.svg)",
            "",
            "| date | label | commit | function units | cited | `guess_` | other | placeholder | data units | cited | `guess_` | other | placeholder |",
            "|---|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|"]
    for r in once:
        if r.get("names_fn_units"):
            out.append(f"| {g(r,'date')} | {g(r,'label')} | `{r.get('commit', '')[:9]}` | "
                       + " | ".join(g(r, f"names_{k}_{c}") for k in ("fn", "data")
                                    for c in ("units", "cited", "guess", "other", "placeholder")) + " |")
    out += ["",
            "**How to read the names columns.** The units come from `docs/leverage.tsv` (`docs/leverage.md`), which",
            "`tools/leverage_rank.py` regenerates after names land; a row whose commit has no `leverage.tsv`, or where",
            "`config/names.tsv` or a `config/symbols*.txt` changed after it was regenerated, leaves these columns blank.",
            "A *function unit* is one distinct function body (one `h_exact`) fleet-wide, or a raw function target with no",
            "signature row; a *data unit* is one (address space, address). A placeholder is per binary, so one unit may cover",
            "many binaries; `named partial` counts as *placeholder* (some binary still uses the placeholder name).",
            "Of the named units, *cited* have a `cited` row in `config/names.tsv`, *`guess_`* carry the `guess_` prefix",
            "(a ledgered guess), and *other* are named outside the ledger. At P3.44 every *other* name is a PsyQ SDK name of",
            "the linked library objects (defined in `build/psyq` or named by its `*_externals.ld`), which the citation gate",
            "does not ledger; the P3.42 row predates the ledger's rows, so its *other* also holds names cited later.",
            "",
            "## Signatures",
            "",
            "![Call signatures vs the original bytes over time](readability-signatures.svg)",
            "",
            "| date | label | commit | unledgered | RET-VOID-READ | RET-NONE | DECL-RET | DECL-EMPTY | ARG-OVER | DECL-ARITY | lying ledger | `RET_AS` views | `KR_AS` views |",
            "|---|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|"]
    for r in once:
        if r.get("sig_unl_total"):
            out.append(f"| {g(r,'date')} | {g(r,'label')} | `{r.get('commit', '')[:9]}` | "
                       + " | ".join(g(r, c) for c in SIG_COLS) + " |")
    out += ["",
            "**How to read the signature columns.** `tools/sig_evidence.py` measures every function's calling contract from",
            "the original bytes and `--check` compares it with the C's declarations and definitions; the rules are the rule",
            "table of `docs/ops/sig-evidence.md`. A disagreement is *unledgered* until a row of `config/lying_exceptions.tsv`",
            "accounts for it with byte cites; a ledgered disagreement is not counted here, whatever its rule. The ledger",
            "columns count the rows of the three ledgers: the lying exceptions, the `RET_AS` return views",
            "(`config/ret_view_casts.tsv`) and the `KR_AS` K&R views (`config/kr_view_casts.tsv`); a ledger that did not",
            "exist yet at a row's commit counts as 0. The rows labeled *(from summary)* and the P3.44 T10 row's unledgered",
            "counts come from those tasks' summaries, not from a census run; their ledger counts are read at their commits.",
            "To snapshot after a clean R22 (`make clean` empties `build/`), regenerate the signature census first:",
            "`tools/sig_evidence.py -j 16` (about 1 min), then `--snapshot` (P3.44-1).",
            "",
            "## Consolidation",
            "",
            "![Struct consolidation and cast views over time](readability-consolidation.svg)",
            "",
            "| date | label | commit | placeholders | folded link | folded twin | folded value | absorbed | survivors | walls | pending | scalars "
            "| cast sites | C | P | I | X | M | kept-cast K | reinterpretation | wall | cast pending |",
            "|---|---|---|" + "---:|" * (len(CONS_COLS) + 1 + len(CAST_COLS))]
    for r in rows:
        if r.get("cons_placeholders"):
            out.append(f"| {g(r,'date')} | {g(r,'label')} | `{r.get('commit', '')[:9]}` | "
                       + " | ".join(g(r, c) for c in CONS_COLS + ["cons_scalar"] + CAST_COLS) + " |")
    out += ["",
            "**How to read the consolidation columns.** The first nine count the *placeholder* struct and union types (types",
            "the decompiler invented, not PsyQ's and not already ledgered: `tools/struct_twins.py --inventory`) through their",
            "rows in `config/struct_dispositions.tsv`, as `struct_twins.py --dispositions --check` prints them. *Placeholders* is",
            "the denominator (4,112 at P3.45 T1); the eight parts after it always sum to it. *Folded link* counts types folded",
            "into another by an applied fold of class global, pointer, body or link (a shared object, pointer flow or body view",
            "proved them one type, P3.45 T2's evidence); *folded twin* counts applied folds of exact layout twins (3+ fields) and",
            "*folded value* applied folds of a shared value shape onto a PsyQ type. A fold is applied once its ledger reason ends",
            "` applied:<commit>`; a proposed fold is still pending. *Absorbed* counts types applied into their real parent (variant",
            "data as an overlay or union inside it); *survivors* the real root types kept, each with its root object cited;",
            "*walls* the refusals where the bytes change after a second attempt up the lever ladder, each with its evidence.",
            "*Pending* is everything else: undisposed, apart, no-evidence, and unapplied folds and absorbs. *Scalars* are types that",
            "turned out not to be records at all: their uses were retyped to a plain value or to text and the definition deleted;",
            "the part exists since P3.45 T18, so older rows show no value.",
            "",
            "The cast columns come from the source census, `struct_twins.py --sources --check`. *Cast sites* is its",
            "denominator: every cast site in the matched C, by form: *C* the struct-view casts `((T *)e)->f`, and the raw",
            "dereferences *P* `*(T *)(base + k)`, *I* `*(T *)ident`, *X* `((T *)e)[i]` and *M* `M2C_FIELD(base, T *, k)`",
            "(the type census's four forms, `tools/type_census.py`).",
            "*Kept-cast K* counts sites inside the kept-cast macros; they are casts kept on purpose and are reported apart, not",
            "in *cast sites*. *Reinterpretation* and *wall* are the sites the ledger explains (a real reinterpretation of the",
            "same memory, or a wall with evidence), read from the census's `ledgered remainder:` line; until that line exists",
            "they are 0. *Cast pending* = cast sites - reinterpretation - wall. A raw site covered by a `RESIDUAL(<cause>)` is",
            "pending here, not ledgered. The census prints no such line so far, so the sites that `config/cast_views.tsv` explains",
            "are still in *cast pending*. The consolidation gate's ratchet (`config/consolidation_ratchet.tsv`) is lower per form:",
            "it leaves those sites out and counts the sites whose source cannot carry a type in a figure of their own.",
            "",
            "The rows labeled *(from summary)* come from the P3.45 task summaries, not a census run at that commit: T1 and T2",
            "carry 4,112 placeholders all pending (T2's 202 folds were proposals, not yet applied), T1's raw P/I/X/M are",
            "`type_census.py --check-casts`, T14's cast columns are its source census; a blank cell was not measured.",
            "",
            "## Declarations",
            "",
            "![Declarations and private copies over time](readability-declarations.svg)",
            "",
            "| date | label | commit | lines of src/ | declaration lines in .c files | in shared bodies | in include/ and binary headers "
            "| private copies | functions copied | copies at different addresses only |",
            "|---|---|---|" + "---:|" * (len(DECL_COLS) + 1)]
    for r in once:
        if r.get("decl_src_lines"):
            out.append(f"| {g(r,'date')} | {g(r,'label')} | `{r.get('commit', '')[:9]}` | " + " | ".join(g(r, c) for c in DECL_COLS + ["decl_copies_cross"]) + " |")
    out += ["",
            "**How to read the declaration columns.** A declaration tells the compiler that a function or a variable exists",
            "somewhere else and what its type is. Normally a header says it once and every file includes the header; here the",
            "`.c` files still repeat the declarations themselves, because the decompiler wrote them per file.",
            "",
            "- *Lines of src/* (`decl_src_lines`): every line of every `.c` and `.h` file under `src/`, blank lines and comments",
            "  included. It is the size the other numbers are read against.",
            "- *Declaration lines in .c files* (`decl_file_lines`): the lines that start with `extern` inside `.c` files, for",
            "  functions and for variables. This is the repetition that should move into headers.",
            "- *In shared bodies* (`decl_shared_lines`): the same lines inside the headers of `src/shared/`. Those headers hold",
            "  function bodies used by several binaries, and each brings the declarations its body needs.",
            "- *In include/ and binary headers* (`decl_header_lines`): the same lines in `include/` and in one header per source",
            "  directory, `src/<dir>/<dir>.h`. The first header of that second kind came with P3.45 T33. This number",
            "  should rise, by far less than the `.c` number falls, as declarations move to one place.",
            "- *Private copies* (`decl_copies`): some functions are byte for byte the same in several places and should share one",
            "  source text. Each `.c` file that still holds its own text of such a function counts once per function. A file that",
            "  includes the shared text does not count, so a function that is shared everywhere but in one file counts 1.",
            "  Copies at the same address and copies at different addresses are both counted.",
            "- *Copies at different addresses only* (`decl_copies_cross`): the part of the private copies whose function sits at more",
            "  than one address. The rest have the same address in every binary. The graph draws the two counts as two lines.",
            "- *Functions copied* (`decl_families`): how many functions still have a private copy, over both kinds. Since P3.42 each",
            "  has one row in `config/dedup_exceptions.tsv` with the reason; since P3.45 T35 a row that is no longer needed fails the",
            "  check.",
            "",
            "**The steps in the graph.** The big fall in private copies is P3.42, which gave most functions copied at different",
            "addresses one shared source; the row *before the cross-address sharing* is the last state before it. Same-address",
            "copies had mostly been shared earlier, in Phase 35, before this series starts. The fall to almost none is P3.45 T35: with",
            "the declarations in headers, nearly every function that had been refused before could take one text. The points are",
            "evenly spaced: the distance between two of them is not time.",
            "",
            "**What these numbers do not tell.** They count lines, not correctness: a repeated declaration can be true and a single",
            "one can be wrong (the *Signatures* section measures that for functions). They do not say whether two files declare the",
            "same thing differently, nor whether a file uses what it declares; `tools/decl_census.py` reports both. The line rule is",
            "simple: a declaration written over two lines counts once, a commented-out line that starts with `extern` counts, and a",
            "prototype without the word `extern`, or an `extern` in the middle of a line, does not. The few `extern` lines in the",
            "older `*_shared.h` headers inside overlay directories are in no column. The private copies cover only functions whose",
            "bytes are identical: functions that are alike but not the same are not counted. For each private copy that is left, the",
            "ledger says what refused the shared text and how a second attempt ended.",
            "",
            "The lines are counted by the rule of `tools/decl_census.py` and must equal its last census; the copies come from",
            "`tools/share_census.py --copies`. A snapshot refuses if either is missing or stale.",
            "",
            "The rows before P3.45 T32 were counted later (P3.45 T34, `--backfill-decl`), each in the sources of its own commit and",
            "by the same line rule. Their copies come from today's `tools/share_census.py` run over those sources without the",
            "exceptions ledger, because the ledger did not list the different-address copies before P3.42; at P3.45 T32 this gave",
            "the same 2,304 copies of 615 functions as the ledger did. A row that is not listed here was not counted, and nothing",
            "was estimated. The commits of seven rows dated 2026-10-02 no longer exist (the history was rewritten), so P3.39 is",
            "counted at its milestone gate's present commit, in a row of its own.",
            ""]
    DOC.write_text("\n".join(out) + "\n")
    render_names_svg(once)
    render_sig_svg(once)
    render_cons_svg(rows)
    render_decl_svg(once)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--snapshot", metavar="LABEL")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--backfill-names", action="store_true",
                    help="fill the names columns of every row whose names cells are blank, computed at that row's commit; renders")
    ap.add_argument("--backfill-sig", action="store_true",
                    help="insert the P3.44 T4-T8 signature rows (from task summaries) before the P3.44 T10 row and fill its "
                         "signature columns; ledger columns counted at each commit; idempotent; renders")
    ap.add_argument("--backfill-cons", action="store_true",
                    help="append the P3.45 T1, T2, T14 consolidation rows (from task summaries) after the last row; idempotent; renders")
    ap.add_argument("--backfill-decl", metavar="REV[=LABEL]", nargs="+",
                    help="fill the blank declaration cells of the row at each commit, counted in that commit's sources; a commit without a row "
                         "gets a dated one with LABEL; a filled cell is compared, never changed; needs --tree-dir; renders")
    ap.add_argument("--backfill-recount", metavar="REV=LABEL",
                    help="append a second row for REV, dated today: its row with the cast columns counted again by today's census in that "
                         "commit's sources; idempotent; needs --tree-dir; renders")
    ap.add_argument("--tree-dir", metavar="DIR", help="with --backfill-decl or --backfill-recount: a directory that does not exist yet, for each commit's tree; removed again")
    a = ap.parse_args()
    head = subprocess.run(["git", "rev-parse", "HEAD"], cwd=REPO, capture_output=True, text=True).stdout.strip()
    if a.backfill_sig:
        lines = [l for l in TSV.read_text().splitlines()[1:] if l.strip()]
        labels = [l.split("\t")[1] for l in lines]
        if SIG_T10 not in labels:
            sys.exit(f"readability_progress --backfill-sig: no {SIG_T10!r} row")

        def sig_row(vals, commit, unl):
            vals = vals + [""] * (len(COLS) - len(vals))
            for c, v in zip(SIG_UNL, unl):
                vals[COLS.index(c)] = str(v)
            for c, v in sig_ledger_rows(commit).items():
                vals[COLS.index(c)] = str(v)
            return "\t".join(vals)
        ins = []
        for label, short, unl in SIG_BACKFILL:
            if label in labels:
                continue
            full = _git("rev-parse", short).stdout.strip()
            date = _git("log", "-1", "--format=%cd", "--date=short", full).stdout.strip()
            ins.append(sig_row([date, label, full], full, unl))
            print(f"readability_progress: inserted {label!r} at {full[:9]}", file=sys.stderr)
        i = labels.index(SIG_T10)
        t10 = lines[i].split("\t")
        lines[i] = sig_row(t10, t10[2], (0,) * len(SIG_UNL))
        lines[i:i] = ins
        TSV.write_text(HEAD + "".join(l + "\n" for l in lines))
        render()
        print(f"readability_progress --backfill-sig: {len(ins)} row(s) inserted, {SIG_T10!r} filled")
        return 0
    if a.backfill_cons:
        lines = [l for l in TSV.read_text().splitlines()[1:] if l.strip()]
        labels = {l.split("\t")[1] for l in lines}
        ins = 0
        for label, short, vals in CONS_BACKFILL:
            if label in labels:
                continue
            full = _git("rev-parse", short).stdout.strip()
            date = _git("log", "-1", "--format=%cd", "--date=short", full).stdout.strip()
            r = dict(vals, date=date, label=label, commit=full)
            lines.append("\t".join(str(r.get(k, "")) for k in COLS))
            ins += 1
            print(f"readability_progress: inserted {label!r} at {full[:9]}", file=sys.stderr)
        TSV.write_text(HEAD + "".join(l + "\n" for l in lines))
        render()
        print(f"readability_progress --backfill-cons: {ins} row(s) inserted")
        return 0
    if a.backfill_decl:
        if not a.tree_dir:
            ap.error("--backfill-decl needs --tree-dir")
        cols = DECL_COLS + ["decl_copies_cross"]
        for k, spec in enumerate(a.backfill_decl):
            rev, _, label = spec.partition("=")
            full = _git("rev-parse", "--verify", rev + "^{commit}").stdout.strip()
            lines = [l.split("\t") for l in TSV.read_text().splitlines()[1:] if l.strip()]
            i = next((i for i, v in enumerate(lines) if v[2] == full), None)
            if not full or (i is None and not label):
                sys.exit(f"readability_progress --backfill-decl: {rev}: " + ("no row at this commit, and no =LABEL for a new one" if full else "no such commit"))
            print(f"PROGRESS: commits {k}/{len(a.backfill_decl)}", flush=True)
            c = decl_counts_at(full, pathlib.Path(a.tree_dir).resolve())
            if i is None:
                date = _git("log", "-1", "--format=%cd", "--date=short", full).stdout.strip()
                i = sum(1 for v in lines if v[0] <= date)               # after the last row of its day
                lines.insert(i, [date, label, full])
            v = lines[i] = lines[i] + [""] * (len(COLS) - len(lines[i]))
            for col in cols:
                j = COLS.index(col)
                if v[j] not in ("", str(c[col])):
                    sys.exit(f"readability_progress --backfill-decl: {v[1]!r} has {col} {v[j]}, counted {c[col]} at {full[:9]}; nothing written for it")
                v[j] = str(c[col])
            TSV.write_text(HEAD + "".join("\t".join(v) + "\n" for v in lines))
            print(f"readability_progress: {v[0]} {v[1]!r} at {full[:9]}: " + " ".join(f"{x[5:]} {c[x]}" for x in cols), flush=True)
        print(f"PROGRESS: commits {len(a.backfill_decl)}/{len(a.backfill_decl)}")
        render()
        return 0
    if a.backfill_recount:
        rev, _, label = a.backfill_recount.partition("=")
        full = _git("rev-parse", "--verify", rev + "^{commit}").stdout.strip()
        rows = _rows()
        old = next((r for r in rows if r["commit"] == full and r["label"] != label), None)
        if not a.tree_dir or not label or old is None:
            ap.error("--backfill-recount needs REV=LABEL, --tree-dir, and a row at REV")
        if any(r["label"] == label for r in rows):
            print(f"readability_progress --backfill-recount: {label!r} is there already")
        else:
            new = dict(recount_at(full, pathlib.Path(a.tree_dir).resolve(), old), date=datetime.date.today().isoformat(), label=label)
            with TSV.open("a") as f:
                f.write("\t".join(new[c] for c in COLS) + "\n")
            print(f"readability_progress: {label!r} at {full[:9]}: " + ", ".join(f"{c} {old[c]} -> {new[c]}" for c in COLS[3:] if new[c] != old[c]))
        render()
        return 0
    if a.backfill_names:
        lines = TSV.read_text().splitlines()
        cols = lines[0].split("\t")
        new, filled = [], 0
        for l in lines[1:]:
            vals = l.split("\t")
            r = {c: (vals[i] if i < len(vals) else "") for i, c in enumerate(cols)}
            if l.strip() and not any(r.get(k) for k in NAMES_COLS):
                nc = names_counts(r["commit"])
                if any(str(v) for v in nc.values()):
                    vals += [""] * (len(COLS) - len(vals))
                    for k in NAMES_COLS:
                        vals[COLS.index(k)] = str(nc[k])
                    l, filled = "\t".join(vals), filled + 1
                    print(f"readability_progress: backfilled {r['label']!r} at {r['commit'][:9]}", file=sys.stderr)
            new.append(l)
        TSV.write_text(HEAD + "".join(l + "\n" for l in new))
        render()
        print(f"readability_progress --backfill-names: {filled} row(s) filled")
        return 0
    if a.check:
        if not TSV.exists():
            print("readability_progress --check: no series yet")
            return 1
        last = TSV.read_text().splitlines()[-1].split("\t")
        ok = last[2] == head
        print(f"readability_progress --check: {'OK' if ok else 'STALE'} — last row {last[1]!r} at {last[2][:9]}, "
              f"HEAD {head[:9]}")
        return 0 if ok else 1
    if not a.snapshot:
        print(__doc__)
        return 2
    c = counts()
    c.update(date=datetime.date.today().isoformat(), label=a.snapshot, commit=head)
    # the header row is rewritten to the current column list; older rows keep their positions (the new columns are appended)
    old = [l for l in TSV.read_text().splitlines()[1:] if l.strip()] if TSV.exists() else []
    TSV.write_text(HEAD + "".join(l + "\n" for l in old) + "\t".join(str(c.get(k, "")) for k in COLS) + "\n")
    render()
    print(f"readability_progress: {a.snapshot} — {c['narrow_decls']} lying declaration(s) over {c['callees']} callee(s) (+{c['kr_sites']} K&R sites, +{c['cross_binary']} cross-binary apart) "
          f"({c['kr_empty']} `()`, {c['narrow']} `(void)`), {c['pinned_rows']} in {c['pinned_bodies']} pinned bodies; "
          f"{c['raw_casts']} raw cast deref(s) by the one-form regex, {c['deref_all']} by the census's four forms (+{c['typed_cast_member']} typed "
          f"cast-member, +{c['addr_form']} address-of), {c['struct_members']} struct member read(s); {c['struct_defs']} struct definitions over "
          f"{c['distinct_layouts']} layouts ({c['dup_classes']} duplicate classes / {c['dup_names']} names); the map: {c['map_types']} types "
          f"({c['map_pct']} % of sites), at {head[:9]}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
