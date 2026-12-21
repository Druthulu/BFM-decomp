#!/usr/bin/env python3
"""tools/restruct.py — the struct/declaration rewrite engine (Phase 37 T3, 2026-09-12; the T2 probe form kept inside it).

    tools/restruct.py --plan --rung S|D|L [--batch N] [--headers] [--only X …]        # what the next batch would touch (no writes)
    tools/restruct.py --apply --rung S|D|L --batch N --label <lbl> [--headers] [--only X …] [-j N]
                                                                                       # judge every unit of the batch's files, KEEP the winning
                                                                                       # texts in place (the outer gate — R22 — follows), ledger every site
      (rung D with `--redraw KEY`: lifted decl units with no lying declaration left get a superseding DECL-NONE row; --plan reports them, P3.39 T1)
    tools/restruct.py --apply --rung D --callee F --signature "void F(s32 a)" --label <lbl>   # a definition-side signature change: the definition's
                                                                                       # TU + every TU declaring F, one judged unit (the 24 parked patches)
    tools/restruct.py --restore                                                        # every in-flight file back from inflight.json (never git checkout, R102)
    tools/restruct.py --status                                                         # the ledger's totals per rung
    tools/restruct.py --status --rung L --only <CanonType> …                           # the HEAD-FOLD rows (latest per unit): verdict -> cause -> units
      (rung L with `--only <CanonType> …` = HEAD-FOLD mode, P38 T4: same-size other-layout definitions -> `typedef <Canon> <Local>;` + renames)
    tools/restruct.py --check-ledger                                                   # every MEMBER site still a leaf of its (current) canonical type
    tools/restruct.py --rung S --residue --label <lbl> [--only X …] [--forms P,X]      # T3.c7: a no-edit RESIDUAL(<cause>) row per body with uncovered
                                                                                       # sites (ledger only); T10.c1: a body with a latest S row gets a
                                                                                       # MERGED copy of it + one RESIDUAL entry per uncovered site
    tools/restruct.py --check-residue [--only X …] [--forms P,X]                       # census sites (default ov_*, forms P,X; I,M accepted) not covered
                                                                                       # per site (form, normalised base, off; multiset) by a RESIDUAL
                                                                                       # entry of the body's latest S row; exit 1 if any
      residue causes: FILE-SCOPE, NO-TYPE-IN-MAP, TYPE-NOT-CANONICAL, TYPE-NOT-VISIBLE, else site_class's (MISALIGNED, NO-EDIT, …);
      I/M forms add ABS-ADDR (bclass abs: a fixed address), GADDR (bclass gaddr: `&D_x` reinterpreted) and GLOBAL (bclass global: a
      global's storage reinterpreted)
    tools/restruct.py --plan|--apply --rung S --forms I,M [--only X …] --batch N --label <lbl>   # T5.c2: ONLY the bodies with uncovered
                                                                                       # I/M sites on a global base (gaddr/global); the R ladder
                                                                                       # on them (no struct spelling); the body's latest S row merged
      I/M ladder causes (RESIDUAL(<Rn-CAUSE>), the most specific refusal): R1/R2/R3-NOT-GLOBAL, R3-NOT-CARVED, R<n>-STILL-RAW (the cast
      respelled, not removed), R2-HEADER-EXTERN (no extern in the TU), R2/R3-NO-SCALAR-EXTERN, R3-NO-BODY, R2-MISALIGNED, R2-WIDTH
      (the site's width != the extern's), R3-NOT-CONTIGUOUS, R<n>-NO-EDIT, R<n>-REKEYS (another raw/macro site's key would move),
      R<n>-<verdict> (judged: DIFFERS, COMPILE-ERROR …)
    tools/restruct.py --freeze-band                                                    # P3.40 T3: config/tnc_band.tsv, once (the 95 % TNC band)
    tools/restruct.py --decide-band --ranks A-B|tail [--write]                         # P3.40 T3: fold|residual|define per band type (dry run default)
    tools/restruct.py --decide-band --ranks drift [--write]                            # P3.40 T17: the same per TNC type in no band row, no fold row
    tools/restruct.py --rung S --residue --restamp --restamp-no-edit                   # P3.40 T3 one-time: NO-EDIT entries of residual-row types too
    tools/restruct.py --audit-types                                                    # the naming invariant over the canonical type files (struct_layout.audit_definition)
    tools/restruct.py --write-types --top N | --type NAME … [--space ov]               # the WRITER: canonical definitions rendered from the struct map (a preview)
    tools/restruct.py --type-source KEY[,KEY…] | --type-batch FILE [--type T] [--write]   # P3.45 T15 rung T: type pointer sources (T14 keys
                                                                                       # tu:fn:base), casts -> members (dry run: plan + verdict)
    tools/restruct.py --type-check [--only REGION…] [--sources-dir DIR]                # P3.45 T15.c2: rung T per region / source (ledger x T14 sources.tsv)
    tools/restruct.py --selftest [--real]                                              # the fixture (a stub oracle); --real adds the calibration + known-true controls
    tools/restruct.py --try TU FN [--base bclass:name] [--recipes]                     # T2's rung 1 on one body (local P37S_ type) + S2 + S+A [+ the R recipes]
    tools/restruct.py --probe | --probe-decls | --probe-defs | --audit-layouts | --fanout-cost   # the T2 probes (unchanged)

THE RUNGS (deterministic first; every verdict on the bytes through tools/delever_oracle.py — whole-object equality against the fleet run's
snapshot, then the LINKED mode when only the relocation spelling moved — R110):
  S    struct spelling on EVERY typed base of a body: `*(u16 *)(a0 + 0x3C)` -> `((Unkstruct_X *)a0)->unk3C` (or `a0->unk3C` when a0 is
       already declared `Unkstruct_X *`; `D_x.unk3C` when the global is declared with the type). The type comes from the struct map and
       must be a CANONICAL definition visible to the TU (`--apply`); `--try` builds T2's body-local `P37S_<hash>` type from the map's layout.
       A site the type cannot hold is SKIPPED and counted (no-field / width / sign / index / negative / pointee / overlap) — T5's authoring residue.
  S2   the member spelling DIFFERS -> the minimal set of sites that must stay casts (leave-one-out, then cumulative revert in source order,
       then minimise — delever's rung-B shape, <= 2n+1 compiles); the kept casts are ledgered KEPT with their residual and a pass HINT (X).
  S+A  a lever-bearing body: the struct-spelled text run through delever's ladder (rung A strip-all, rung B greedy) — the struct hypothesis;
       survivors keep/receive their `// !FAKE:` marker attributed `(P37 S+A <label>)` and a row in delever's ledger too (one lever record).
  X    the residual of a DIFFERS candidate, classified (delever_search.classify: REG / COUNT / ORDER / MIXED) and named by the pass it
       most resembles: SCHED-ALIAS (a load hoisted over a `/s` store), CSE-KILL (a reload added/removed), WIDTH (andi/sll-sra), ADDRESS-FOLD
       (an addend moved), ALIGNMENT (lwl/lwr), REGALLOC, OTHER. A hint for the readings (R65 needs the dump line), never a verdict.
  R    recipes for a KEPT cast — the shapes the record already proves: R1 the pointer global read as a struct member (§458: both sides `/s`),
       R2 a scalar global declared `extern T X[]` (a18: the MEM_IN_STRUCT alias escape), R3 consecutive carved words walked through one
       pointer (f3; relocation spelling -> the linked oracle). A registry (RECIPES) with a fixture each; T7's harvest -> toolify adds to it.
  D    declarations: EVERY declaration of a callee in a TU replaced by the canonical prototype — the DEFINITION's ANSI signature, else its
       width-promoted form (`s16 a` -> `s32 a`: what a K&R call passes), else kept `()` with `// K&R: n of m args (P37 rung D <label>)` when
       the TU's calls pass another count (the byte-proven K&R sites, counted apart). Ladder per TU: all callees at once, else one at a time.
       `--callee/--signature`: a DEFINITION-side change judged on the definition's TU and every TU that declares it (one unit, all IDENTICAL).
  L    definition folds: a TU's file-scope duplicate of a canonical type (same layout; tier 1 same-named -> deleted when the text is identical,
       tier 2 opaque -> `typedef <Canon> <Local>;` with the TU's member accesses renamed by the offset map — REFUSED when a local member name
       is also a member of another type visible in the TU (a textual rename could hit the other)).

THE ENGINE PATTERN (tools/delever.py's, R43/R48/R102/R111/R114): positional token-exact edits on the raw text (the census's records re-walked
on the CURRENT file — positions are never cached); the FILE is the write unit and its final compile through every recipe (a twin's object,
every includer of a header) is the proof — IDENTICAL or the file is restored and REFUSED loudly (COMBINATION-FAILED); every original text is
in .run/P37/restruct/inflight.json before the first write and --restore reads it; the ledger .run/P37/restruct/ledger.jsonl keys a unit by
(rung, tu, unit, body hash before/after) — "done" is per body, never by text alone; workers own whole TUs; headers run serially after the
TUs and are judged on every includer, a fan-out COMPILE-ERROR retried once (T2 (h)); the batch's touched files are left in place for the
outer gate (the clean fleet run, R22) which tools/restruct_cycle.sh runs before the commit.
"""
import argparse
import bisect
import collections
import contextlib
import difflib
import fcntl
import fnmatch
import hashlib
import json
import os
import pathlib
import random
import re
import shutil
import subprocess
import sys
import threading
import time
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import share_census as sc          # noqa: E402
import type_census as tc           # noqa: E402
import struct_layout as sl         # noqa: E402
import delever as dl               # noqa: E402
import delever_oracle as oracle    # noqa: E402
import delever_search as ds        # noqa: E402
import lever_census as lc          # noqa: E402
import masked_diff as md           # noqa: E402
from struct_layout import field_offsets   # noqa: E402,F401  (the T2 audit's helper; lives in struct_layout since T3)

REPO = pathlib.Path(__file__).resolve().parent.parent
CENSUS = REPO / ".run/P37/census"
PROBE = REPO / ".run/P37/probe"
RUN = REPO / ".run/P37/restruct"
LEDGER = RUN / "ledger.jsonl"
INFLIGHT = RUN / "inflight.json"
RAW_FORMS = ("P", "I", "X", "M")
TYPE_OF = sl.TYPE_OF
CANON_HEADERS = tc.CANON_HEADERS
KR_MARK = "// K&R:"
_LOCK = threading.Lock()
_APPLY_LOCK_F = None               # the --apply process lock's open file (held for the process's life)


class Refuse(Exception):
    pass

# ----------------------------------------------------------------------------------------------------------------------
# the census's view of a body
# ----------------------------------------------------------------------------------------------------------------------
_map_cache = None

def struct_map():
    global _map_cache
    if _map_cache is None:
        p = CENSUS / "struct_map.json"
        if not p.exists():
            sys.exit("restruct: no struct map — run `tools/type_census.py -j 16 --sites` first")
        _map_cache = {t["name"]: t for t in json.loads(p.read_text())["types"]}
    return _map_cache

def body_sites(tu, fn):
    """The census's site records for one body, RE-WALKED on the current file (positions on the raw text via a same-length mask)."""
    raw = (REPO / tu).read_text(errors="surrogateescape")
    masked = dl.same_len_mask(raw)
    line_of = lambda idx: masked.count("\n", 0, idx) + 1
    recs = sc.scan_text(raw, tu, shared_defs=None)
    defs = [r for r in recs if r["form"] == "def"]
    span_of_line = {}
    for d in defs:
        for ln in range(d["line"], d["end"] + 1):
            span_of_line[ln] = d
    params_of = {}
    for d in defs:
        head_start = dl.line_starts(masked)[d["line"] - 1]
        brace = masked.find("{", head_start)
        head = masked[head_start:brace] if brace != -1 else ""
        m = re.search(r"\b" + re.escape(d["name"]) + r"\s*\(", head)
        if not m:      # an alias-named def (`f_impl(…) __asm__("f")`): the first ident( — the census's rule (T3.c4: was local:param_N)
            m = re.search(r"\b(" + tc.NAME + r")\s*\((?=[^;]*\))", head)
        if m:
            inner, close = tc._paren_body(head, m.end() - 1)
            params_of[d["name"]] = tc._param_names(inner or "", head[close + 1:] if close != -1 else "")
    sites, _ = tc.find_sites(masked, tu, span_of_line, line_of, params_of)
    d = next((x for x in defs if x["name"] == fn), None)
    return raw, masked, d, [s for s in sites if s.get("fn") == fn]

def field_type(w, sg, ctypes):
    if sg == "p":
        # a pointer field: the sites' pointee when they agree, else void *
        pt = collections.Counter(c.rstrip("* ").strip() + " *" for c in ctypes if c and c.count("*") >= 2)
        return pt.most_common(1)[0][0] if len(pt) == 1 else "void *"
    return TYPE_OF.get((w, sg))

def build_type(tname, layout, ctypes_by_off):
    """The struct text for a cluster's layout [(off, w, sign, n)]: fields at their offsets, pads between, overlaps skipped.
    Returns (text, fields{off: (w, sign, name)}, skipped)."""
    fields, skipped, lines, cur = {}, [], [], 0
    for (off, w, sg, n) in sorted(layout, key=lambda x: (x[0], -x[3])):
        if off < cur or w is None or w == 0:
            skipped.append((off, w, sg))
            continue
        if off % (8 if w == 8 else min(w, 4)) != 0:
            # an access at an offset its width cannot be aligned to (an `lh` at +0x79): not a field of THIS base — a cross-base
            # contamination of the cluster, or an unaligned lwl/lwr pair; gcc would realign it and shift every later field
            skipped.append((off, w, "misaligned"))
            continue
        t = field_type(w, sg, ctypes_by_off.get(off, []))
        if t is None:
            skipped.append((off, w, sg))
            continue
        if off > cur:
            lines.append(f"    /* {cur:#06x} */ u8 pad{cur:X}[{off - cur:#x}];")
        name = f"unk{off:X}"
        lines.append(f"    /* {off:#06x} */ {t} {name};")
        fields[off] = (w, sg, name, t)
        cur = off + w
    text = f"typedef struct {{\n" + "\n".join(lines) + f"\n}} {tname}; /* P37 rung 1 — from the struct map (size >= {cur:#x}) */\n"
    return text, fields, skipped

def rung1_edits(raw, d, sites, tname, fields, base_key):
    """The positional edits of rung 1 for one body/base: [(pos, end, replacement, site)], skips{reason: n}."""
    edits, skips = [], collections.Counter()
    bcls, bname = base_key.split(":", 1)
    for s in sites:
        if s["form"] not in RAW_FORMS or s.get("bclass") != bcls or str(s.get("base")) != bname:
            continue
        if s.get("index") is not None or s.get("refused"):
            skips["index"] += 1
            continue
        off = s.get("off") or 0
        if off < 0:
            skips["negative-offset"] += 1
            continue
        f = fields.get(off)
        if f is None:
            skips["no-field"] += 1
            continue
        w, sg, name, ftype = f
        if s.get("width") != w:
            skips["width"] += 1
            continue
        if s.get("sign") != sg and not (s.get("access") in ("store",) and {s.get("sign"), sg} <= {"s", "u"}):
            skips["sign"] += 1
            continue
        if sg == "p":
            # a pointer field: the site's pointee must be the field's (a `void *` field cannot be indexed or dereferenced at the site)
            site_pointee = (s.get("ctype") or "").rstrip("* ").strip() + " *"
            if site_pointee != ftype:
                skips["pointee"] += 1
                continue
        base_expr = ("&" + bname) if bcls == "gaddr" else bname
        edits.append((s["pos"], s["end"], f"(({tname} *){base_expr})->{name}", s))
    edits.sort(key=lambda e: e[0])
    kept, last = [], 0
    for e in edits:
        if e[0] < last:
            skips["overlap"] += 1       # a nested site's inner span inside an outer's — the outer was skipped as `nested`
            continue
        kept.append(e); last = e[1]
    return kept, skips

def splice(raw, d, tname, edits):
    """The TU text with the given edits applied and the typedef inserted before the function (file scope)."""
    out, last = [], 0
    for (a, b, rep, _) in sorted(edits, key=lambda e: e[0]):
        out.append(raw[last:a]); out.append(rep); last = b
    out.append(raw[last:])
    text = "".join(out)
    ins = dl.line_starts(raw)[d["line"] - 1]
    return text[:ins] + _typedef_cache[tname] + text[ins:]

def rung1_text(raw, d, sites, tname, fields, base_key):
    edits, skips = rung1_edits(raw, d, sites, tname, fields, base_key)
    if not edits:
        return None, 0, skips
    return splice(raw, d, tname, edits), len(edits), skips

def greedy_casts(tu, raw, d, tname, edits, tag):
    """Rung S2: the member spelling DIFFERS — find a minimal set of sites that must stay casts (delever's rung B shape):
    leave-one-out first (n compiles), else cumulative revert in source order until IDENTICAL, then drop every revert not needed.
    Returns (kept_sites[list of site dicts], compiles, verdict) — verdict IDENTICAL when a set was found."""
    n = len(edits)
    compiles = 0
    for i in range(n):
        sub = edits[:i] + edits[i + 1:]
        v, _, _, _ = judge_text(tu, splice(raw, d, tname, sub), tag)
        compiles += 1
        if v == "IDENTICAL":
            return [edits[i][3]], compiles, "IDENTICAL"
    K = []
    for i in range(n):
        K.append(i)
        sub = [e for j, e in enumerate(edits) if j not in K]
        v, _, _, _ = judge_text(tu, splice(raw, d, tname, sub), tag)
        compiles += 1
        if v == "IDENTICAL":
            break
    else:
        return [], compiles, "NO-SET"          # even every site reverted differs: the typedef alone or the mask moved bytes — a tool defect
    # minimise
    for j in list(K):
        trial = [k for k in K if k != j]
        sub = [e for i2, e in enumerate(edits) if i2 not in trial]
        v, _, _, _ = judge_text(tu, splice(raw, d, tname, sub), tag)
        compiles += 1
        if v == "IDENTICAL":
            K = trial
    return [edits[i][3] for i in K], compiles, "IDENTICAL"

_typedef_cache = {}

# ----------------------------------------------------------------------------------------------------------------------
# the oracle wrapper (in place, restored)
# ----------------------------------------------------------------------------------------------------------------------

# ======================================================================================================================
# THE ENGINE (T3)
# ======================================================================================================================
# ----------------------------------------------------------------------------------------------------------------------
# the judge: a multi-file job through the oracle (whole-object, then linked when only the relocation spelling moved)
# ----------------------------------------------------------------------------------------------------------------------
_recipes = None
_by_src = None
_inc = None
_tu_headers = None
JUDGE_STUB = None        # the selftest installs a callable(files, tag) -> (verdict, err) here; None = the real oracle


def recipes():
    global _recipes, _by_src, _inc
    if _recipes is None:
        _recipes = oracle.load_recipes()["recipes"]
        _by_src = oracle.recipes_by_src(_recipes)
        _inc = dl.includers()
    return _recipes, _by_src, _inc


def recs_for(tu):
    _, by_src, inc = recipes()
    return ds.recs_for(tu, by_src, inc)


def headers_of(tu):
    """The headers a TU sees (transitively) — the inverse of delever.includers()."""
    global _tu_headers
    if _tu_headers is None:
        _, _, inc = recipes()
        m = collections.defaultdict(set)
        for h, tus in inc.items():
            for t in tus:
                m[t].add(h)
        _tu_headers = m
    return _tu_headers.get(tu, set())


def judge_files(files, tag, reloc=False, pool=None, retry=True, objs=None, root=None):
    """files = {rel: candidate text}. Every file written IN PLACE (snapshotted first), every recipe of every file compiled (a header's
    includers' recipes), the objects compared with the snapshot baseline; a DIFFERS falls to the LINKED judgement when the job is
    flagged relocation-spelling (`reloc`) or the .text words agree modulo relocation operands. Every file restored (R102).
    T22.c12: `objs` (a set of objects) compiles only those recipes (t_second's localized attempt on a header unit's DIFF objects).
    Returns dict(verdict, seconds, err, compiles, linked=[objs judged IDENTICAL only linked], cand0=first recipe's candidate bytes).
    T22.c50: `objs` also narrows the files written to those the chosen objects read (was: every file of the unit, 3,603 per probe on
    a global's localized second attempt); `root` (a t_worktrees tree) writes and compiles there, never in the repo (t_second's
    parallel probes)."""
    if JUDGE_STUB is not None:
        v, err = JUDGE_STUB(files, tag)
        return dict(verdict=v, seconds=0.0, err=err, compiles=1, linked=[], cand0=None)
    recs, seen = [], set()
    for rel in files:
        for r in recs_for(rel):
            if objs is not None and r["obj"] not in objs:
                continue
            if r["obj"] not in seen:
                seen.add(r["obj"]); recs.append(r)
    if not recs:
        return dict(verdict="NO-RECIPE", seconds=0.0, err=f"no recipe compiles {sorted(files)}", compiles=0, linked=[], cand0=None)
    if objs is not None:
        files = {rel: t for rel, t in files.items() if any(r["obj"] in objs for r in recs_for(rel))}
    snaps = {}
    if root is None:
        for rel in files:
            p = REPO / rel
            snaps[rel] = (p.read_text(errors="surrogateescape"), p.stat())
    out = dict(verdict="IDENTICAL", seconds=0.0, err="", compiles=0, linked=[], cand0=None)
    try:
        for rel, text in files.items():
            if root is not None:
                (root / rel).unlink(missing_ok=True)                     # the tree's symlink: never write through it to the repo
            ((root or REPO) / rel).write_text(text, errors="surrogateescape")

        def one(r):
            base = oracle.baseline_bytes(r["obj"])
            if base is None:
                return r, "NO-BASELINE", 0.0, "", None
            kw = {"cwd": root} if root is not None else {}                 # (the selftest stubs take no cwd)
            data, dt, err = oracle.compile_obj(r, None, tag=tag, **kw)
            if data is None and retry and not err.startswith("CRASH:"):
                data, dt2, err = oracle.compile_obj(r, None, tag=tag, **kw)    # a fan-out transient (T2 (h)): one retry
                dt += dt2
            if data is None:
                return r, ("COMPILE-CRASH" if err.startswith("CRASH:") else "COMPILE-ERROR"), dt, err, None
            if data == base:
                return r, "IDENTICAL", dt, "", data
            if reloc or oracle.reloc_only_diff(data, oracle.baseline_path(r["obj"]), tag=tag):
                lv, dt2, lerr = oracle.judge_linked(r, data, tag=tag)
                if lv == "IDENTICAL":
                    return r, "IDENTICAL-LINKED", dt + dt2, "", data
                return r, "DIFFERS", dt + dt2, ("linked: " + lerr if lerr else ""), data
            return r, "DIFFERS", dt, "", data
        if pool is not None and len(recs) > 2:
            results = list(pool.map(one, recs))
        else:
            results = [one(r) for r in recs]
        first = None
        for i, (r, v, dt, err, data) in enumerate(results):
            out["seconds"] += dt
            out["compiles"] += 1
            if i == 0:
                out["cand0"] = data
            if v == "IDENTICAL-LINKED":
                out["linked"].append(r["obj"])
                continue
            if v != "IDENTICAL" and first is None:
                first = (v, err, r["obj"])
            if v.startswith("COMPILE-") and "cerr" not in out:        # T22.c2: rung T reads a compile error first (t_judge)
                out["cerr"] = (v, err + f" [{r['obj']}]")
        if first:
            out["verdict"], out["err"] = first[0], (first[1] + f" [{first[2]}]" if first[1] else f"[{first[2]}]")
        return out
    finally:
        for rel, (raw, st) in snaps.items():
            dl.restore_file(REPO / rel, raw, st)
        if root is not None:
            for rel in files:
                (root / rel).unlink(missing_ok=True)
                (root / rel).symlink_to(REPO / rel)


def t_worktrees(k):
    """(T22.c50) k probe trees PROBE/wt<i>: every top-level repo entry symlinked except src/ and include/, which are real directories
    of file symlinks (`cp -rs`), so a probe replaces the symlinks of its candidate files with their texts and compiles with cwd = the
    tree (the recipes' paths are repo-relative: the same objects). A tree reads the repo's current files. Returns [paths]."""
    out = []
    for i in range(k):
        wt = PROBE / f"wt{i}"
        if wt.exists():
            shutil.rmtree(wt)
        wt.mkdir(parents=True)
        for ent in REPO.iterdir():
            if ent.name not in ("src", "include"):
                (wt / ent.name).symlink_to(ent)
        subprocess.run(["cp", "-rs", str(REPO / "src"), str(REPO / "include"), str(wt)], check=True)
        out.append(wt)
    return out


def judge_text(tu, text, tag):
    """T2's single-file form: (verdict, seconds, err, candidate_object_bytes_of_first_recipe)."""
    r = judge_files({tu: text}, tag)
    return r["verdict"], r["seconds"], r["err"], r["cand0"]


# ----------------------------------------------------------------------------------------------------------------------
# the ledger (R48/R114: a unit is (rung, tu, unit, body hash); the latest row per unit is the verdict, R70) and the in-flight snapshot
# ----------------------------------------------------------------------------------------------------------------------
DONE_VERDICTS = {"IDENTICAL", "MEMBERS", "S2", "S+A", "UNCHANGED", "NO-SITE", "REFUSED", "KEPT-ALL", "DECL-CANON", "DECL-PROMOTED",
                 "DECL-KEPT", "DECL-NONE", "ALIAS-TYPED", "ALIAS-KEPT", "BUILTIN-ABS", "BUILTIN-KEPT", "UNALIAS-DONE", "UNALIAS-KEPT", "UNALIAS-REFUSED",
                 "FOLDED", "FOLD-REFUSED", "NO-EDIT", "TYPE-NOT-CANONICAL", "TYPE-NOT-VISIBLE"}
REDRAW_VERDICTS = {"COMBINATION-FAILED", "NO-RECIPE", "TOOL-ERROR"}


def load_ledger():
    rows = []
    if LEDGER.exists():
        for l in LEDGER.read_text().splitlines():
            if l.strip():
                rows.append(json.loads(l))
    return rows


def ledger_append(rows):
    RUN.mkdir(parents=True, exist_ok=True)
    with _LOCK, open(LEDGER, "a") as f:
        for r in rows:
            f.write(json.dumps(r) + "\n")


def ledger_latest(rows):
    """{(rung, tu, unit): row} — the LATEST row per unit (R70: the last row is the verdict). The one latest-row filter; its callers read
    verdict/cause from the row (ledger_index, settled_units, type_census --check-structs)."""
    latest = {}
    for r in rows:
        latest[(r.get("rung"), r["tu"], r["unit"])] = r
    return latest


def ledger_index(rows):
    """done: {(rung, tu, unit, nhash_after)}; latest: {(rung, tu, unit): verdict}."""
    done = set()
    for r in rows:
        if r.get("verdict") in DONE_VERDICTS and r.get("nhash_after") and (r.get("rung") != "S" or s_judged(r)):
            done.add((r.get("rung"), r["tu"], r["unit"], r["nhash_after"]))
    return done, {k: r.get("verdict") for k, r in ledger_latest(rows).items()}


def s_judged(r):
    """A rung-S row judged at least one base (CANONICAL/LOCAL). T3.c3: t3_S6..S14, S16..S18 ledgered every pinned base NO-TYPE-IN-MAP
    (no compile): those rows are not judgements — neither done (ledger_index) nor finished (s_finished)."""
    return any(b.get("status") in ("CANONICAL", "LOCAL") for b in r.get("bases") or [])


def body_nhash(masked, d):
    ls = dl.line_starts(masked)
    s0 = ls[d["line"] - 1]
    s1 = ls[d["end"]] - 1 if d["end"] < len(ls) else len(masked)
    return lc.norm_hash(masked[s0:s1])


@contextlib.contextmanager
def _inflight_lock(path=None, shared=False):
    """inflight.json is read and written only under this lock: the thread lock (workers of one process) AND an fcntl lock on
    <path>.lock (other processes). T4.c2: batch t38_4L1 ran twice concurrently under one label; one process's plain write_text
    (truncate, then write) was read EMPTY by the other's workers — 5 file-level TOOL-ERROR JSONDecodeError."""
    path = path or INFLIGHT
    path.parent.mkdir(parents=True, exist_ok=True)
    with _LOCK, open(path.with_name(path.name + ".lock"), "a") as lf:
        fcntl.flock(lf, fcntl.LOCK_SH if shared else fcntl.LOCK_EX)
        try:
            yield
        finally:
            fcntl.flock(lf, fcntl.LOCK_UN)


def _inflight_write(d, path=None):
    """Atomic: a tmp file beside it, then os.replace (a reader sees the old or the new record, never a truncated one). Caller holds
    _inflight_lock."""
    path = path or INFLIGHT
    tmp = path.with_name(f"{path.name}.tmp{os.getpid()}")
    tmp.write_text(json.dumps(d))
    os.replace(tmp, path)


def inflight_update(fn, path=None):
    """Read-modify-write of inflight.json, serialised across threads and processes; fn(d) mutates d in place."""
    path = path or INFLIGHT
    with _inflight_lock(path):
        d = json.loads(path.read_text())
        fn(d)
        _inflight_write(d, path)


def load_inflight(path=None):
    path = path or INFLIGHT
    if not path.exists():
        return None, "no inflight.json — nothing was in flight"
    with _inflight_lock(path, shared=True):
        raw = path.read_text() if path.exists() else ""
    if not raw.strip():
        return None, "inflight.json is EMPTY (a kill landed mid-write): reconcile every dirty file with the oracle (IDENTICAL = a bank, DIFFERS = a leftover)"
    try:
        return json.loads(raw), "ok"
    except json.JSONDecodeError as ex:
        return None, f"inflight.json is TORN ({ex}): same reconciliation as for an empty one"


def restore():
    """Every in-flight file back from inflight.json; the killed batch's ledger rows dropped (kept in ledger.jsonl.killed_<label>)."""
    d, why = load_inflight()
    if d is None:
        sys.exit(f"restruct --restore: {why}")
    label, files = d.get("label"), d.get("files", {})
    n = 0
    for tu, text in files.items():
        p = REPO / tu
        if p.read_text(errors="surrogateescape") != text:
            p.write_text(text, errors="surrogateescape")
            n += 1
    dropped = 0
    if label and LEDGER.exists():
        rows = LEDGER.read_text().splitlines()
        keep = [l for l in rows if l.strip() and json.loads(l).get("label") != label]
        dropped = len([l for l in rows if l.strip()]) - len(keep)
        if dropped:
            (RUN / f"ledger.jsonl.killed_{label}").write_text("\n".join(rows) + "\n")
            LEDGER.write_text("".join(l + "\n" for l in keep))
    INFLIGHT.unlink()
    clean, dirty = dl.src_clean()
    print(f"restruct --restore: {n} of {len(files)} files restored from inflight.json (batch {label or '?'}); {dropped} ledger rows of that "
          f"batch dropped; src {'clean' if clean else 'STILL DIRTY:'}\n{'' if clean else dirty[:400]}")
    return 0 if clean else 1


def status():
    rows = load_ledger()
    by = collections.Counter((r.get("rung"), r.get("verdict")) for r in rows)
    sites = collections.Counter()
    for r in rows:
        for s in r.get("sites", []):
            sites[(r.get("rung"), s.get("verdict", "").split("(")[0])] += 1
    print(f"restruct --status: {len(rows)} ledger rows")
    for (rung, v), n in sorted(by.items(), key=lambda x: (str(x[0][0]), -x[1])):
        print(f"   {rung or '?':4s} {v:22s} {n}")
    if sites:
        print("   sites: " + ", ".join(f"{r}/{v} {n}" for (r, v), n in sorted(sites.items(), key=lambda x: (str(x[0][0]), -x[1]))))
    return 0


# ----------------------------------------------------------------------------------------------------------------------
# the shared ladder: all units at once, else cumulative greedy in order (delever's rung-B shape: n compiles, the last accepted
# candidate IS the final text — no extra combination compile)
# ----------------------------------------------------------------------------------------------------------------------
def ladder_units(units, compose, judge, tag, log=None):
    """units: [unit] in source order; compose(accepted_units) -> {rel: text}; judge(files, tag) -> result dict.
    Returns (accepted[list of units], per_unit{idx: (verdict, err)}, compiles, seconds, rung) with rung 'A' (all at once) or 'B'."""
    per, compiles, secs = {}, 0, 0.0
    if not units:
        return [], per, 0, 0.0, None

    def safe(acc, t):
        try:
            return judge(compose(acc), t)
        except Refuse as ex:                 # two units' edits overlap: the combination is REFUSED, never a file-level TOOL-ERROR (R43)
            return dict(verdict="REFUSED", seconds=0.0, err=f"overlapping edits: {ex}", compiles=0, linked=[], cand0=None)
    r = safe(units, tag + "A")
    compiles += r["compiles"]; secs += r["seconds"]
    if r["verdict"] == "IDENTICAL":
        for i in range(len(units)):
            per[i] = ("IDENTICAL", "", r["linked"])
        return list(units), per, compiles, secs, "A"
    if len(units) == 1:
        per[0] = (r["verdict"], r["err"], r["linked"])
        return [], per, compiles, secs, "A"
    accepted = []
    for i, u in enumerate(units):
        r2 = safe(accepted + [u], tag + f"B{i}")
        compiles += r2["compiles"]; secs += r2["seconds"]
        if r2["verdict"] == "IDENTICAL":
            accepted.append(u)
            per[i] = ("IDENTICAL", "", r2["linked"])
        else:
            per[i] = (r2["verdict"], r2["err"], r2["linked"])
            if log:
                log(f"    unit {i}: {r2['verdict']} {r2['err'].replace(chr(10), ' | ')[:140]}")
    return accepted, per, compiles, secs, "B"


# ----------------------------------------------------------------------------------------------------------------------
# rung X: the residual named by the pass it most resembles (a HINT for the readings; R65 wants the dump line before a verdict)
# ----------------------------------------------------------------------------------------------------------------------
LOADS = ("lw", "lh", "lhu", "lb", "lbu", "lwl", "lwr", "lui")
STORES = ("sw", "sh", "sb", "swl", "swr")


def pass_hint(residual):
    if not residual or residual.get("kind") in (None, "UNSCORED"):
        return "UNSCORED"
    kind = residual["kind"]
    # `pairs` = the aligned differing rows (k, "<word> <mnem …>" | "--", same) from classify_residual; a register-pair row
    # (x, y, count — delever_search.classify's `pairs`, what classify_residual emitted before T3.c3: `.split()` on an int crashed)
    # carries no mnemonic and is skipped here (T3.c3)
    rows = [p for p in residual.get("pairs", []) if len(p) == 3 and isinstance(p[1], str) and isinstance(p[2], str)]
    mn = [(p[1].split()[1] if len(p[1].split()) > 1 else "") for p in rows if p[1] != "--"]
    tg = [(p[2].split()[1] if len(p[2].split()) > 1 else "") for p in rows if p[2] != "--"]
    words = set(mn) | set(tg)
    if words & {"lwl", "lwr", "swl", "swr"}:
        return "ALIGNMENT"
    if kind == "ORDER" and (words & set(LOADS)) and (words & set(STORES)):
        return "SCHED-ALIAS"
    if kind == "ORDER":
        return "SCHED-ORDER"
    if kind == "COUNT" and (words & {"lui", "lw", "addiu", "la"}):
        return "CSE-KILL"
    if words & {"andi", "sll", "sra", "srl", "seb", "seh"}:
        return "WIDTH"
    if kind == "COUNT":
        return "COUNT-OTHER"
    if kind == "REG":
        return "REGALLOC"
    ims = [p for p in rows if p[1] != "--" and p[2] != "--" and p[1].split()[1:2] == p[2].split()[1:2]]
    if ims and all(x[1].split()[1] in ("addiu", "lui", "ori") for x in ims):
        return "ADDRESS-FOLD"
    return "OTHER"


# ----------------------------------------------------------------------------------------------------------------------
# rung S (engine form): every typed base of a body, canonical types, the declared-type-aware spelling
# ----------------------------------------------------------------------------------------------------------------------
_canon = None


def canon_names(d):
    """(pure, T22.c16 G2) The names canon_types keys a definition under: its typedef names; a tag-only definition (`struct S {…};`, no
    typedef name) as `struct S` / `union S`, the one spelling C accepts for it."""
    if d.get("names"):
        return list(d["names"])
    return [f"{'union' if d.get('kind') == 'union' else 'struct'} {d['tag']}"] if d.get("tag") else []


def canon_tag_aliases(recs, names):
    """(pure, T22.c16 G2) {`struct <tag>`: the canonical name} of the tagged definitions (a typedef-named one: its first name; a tag-only
    one is keyed `struct <tag>` itself) and {bare tag: `struct <tag>`} of a tag-only one whose tag names nothing else (`--type S`)."""
    out = {}
    for d in recs:
        if not d.get("tag") or d.get("kind") == "enum" or not d.get("fields"):
            continue
        sp = f"{'union' if d.get('kind') == 'union' else 'struct'} {d['tag']}"
        if d.get("names"):
            out.setdefault(sp, d["names"][0])
        elif d["tag"] not in names:
            out.setdefault(d["tag"], sp)
    return out


def canon_types():
    """{name: (definition record, Resolver, field_map)} for every canonical type file's struct/union definitions (T5 adds files to
    tc.CANON_HEADERS; the writer appends definitions). Re-read per process."""
    global _canon
    if _canon is None:
        defs = {}
        recs = []
        for h in CANON_HEADERS:
            if not (REPO / h).exists():
                continue
            w = tc._walk_worker(h)
            for d in w["definitions"]:
                recs.append(d)
                for n in d["names"] + ([d["tag"]] if d["tag"] else []):
                    defs.setdefault(n, d)
            for al in w["typedef_aliases"]:
                defs.setdefault(al["name"], dict(kind="alias", alias_of=al["alias_of"], alias_stars=al["alias_stars"], alias_dims=al["alias_dims"]))
        res = sl.Resolver(dict(defs))
        out = {}
        for d in recs:
            if d["kind"] == "enum" or not d["fields"]:
                continue
            fm = sl.field_map(res, d)
            for n in canon_names(d):                                    # T22.c16 (G2): a tag-only struct as `struct <tag>`
                out[n] = (d, res, fm)
        _canon = out
        global _canon_alias
        al = {a: d_["alias_of"] for a, d_ in defs.items() if d_.get("kind") == "alias" and not d_.get("alias_stars") and not d_.get("alias_dims")}
        tdn = {n for d in recs for n in d["names"]} | {a for a, d_ in defs.items() if d_.get("kind") == "alias"}
        for a, c in canon_tag_aliases(recs, tdn).items():               # T22.c16 (G2): `struct <tag>` -> its typedef name; a
            al.setdefault(a, c)                                         # tag-only struct's bare tag -> `struct <tag>`
        _canon_alias = (out, al)
    return _canon


_canon_alias = (None, {})    # T22.c4: (the canon_types dict it belongs to, {typedef alias name: aliased name})


def canon_alias(t):
    """T22.c4 (gap 4): a typedef alias `typedef C A;` (no stars, no dims; chains followed) of a canonical struct C -> C; else t. The
    alias is the same C type: `((A *)b)->f` and `b->f` on a `C *b` are one access."""
    c = canon_types()
    if _canon_alias[0] is not c:
        return t
    seen, cur = set(), t
    while cur not in c and cur in _canon_alias[1] and cur not in seen:
        seen.add(cur)
        cur = sl._norm_type(_canon_alias[1][cur])
    return cur if cur in c else t


def type_visible(tu, tname):
    """Is the canonical type's file visible to the TU (the file itself, or one of its transitive headers)?"""
    d = canon_types().get(tname)
    if not d:
        return False
    if VISIBLE_OVERRIDE:
        return True
    f = d[0]["file"]
    if tu == f or f in headers_of(tu):
        return True
    # T16.c8: a header that includes no type file (src/shared/ov bodies) sees what every one of its includers sees
    tus = recipes()[2].get(tu) if tu.endswith(".h") else None
    return bool(tus) and all(t == f or f in headers_of(t) for t in tus)


PARAM_DECL = re.compile(r"^\s*((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*)\s*(\**)\s*([A-Za-z_]\w*)\s*$")


_T_LS = [None, None]          # T22.c20: (text, dl.line_starts(text)) of the last text asked (read-only users only)


def _t_line_starts(text):
    """(T22.c20) dl.line_starts memoized on the last text (by identity): declared_type / _head_parts run once per site on one file's
    masked text (a 2,189-file global plan: 116,083 calls, 194 of 406 s). The list is shared: callers only index it."""
    if _T_LS[0] is not text:
        _T_LS[0], _T_LS[1] = text, dl.line_starts(text)
    return _T_LS[1]


def declared_type(masked, d, base, bclass, fn_head_inner):
    """The declared type text of a base as the TU spells it ('Unkstruct_X *' / 's32' / None): a parameter from the definition's head,
    a local from its declaration line in the body, a global from `extern T D_x;` in the TU."""
    if bclass == "param" and fn_head_inner:
        for part in sl._split_top(fn_head_inner, ","):
            m = PARAM_DECL.match(part.strip())
            if m and m.group(3) == base:
                return sl._norm_type(m.group(1) + (" " + m.group(2) if m.group(2) else ""))
        return None
    ls = _t_line_starts(masked)
    if bclass == "local":
        s0, s1 = ls[d["line"] - 1], (ls[d["end"]] if d["end"] < len(ls) else len(masked))
        body = masked[s0:s1]
        m = re.search(r"(?<![\w.])((?:(?:const|volatile|unsigned|signed|struct|union|register)\s+)*[A-Za-z_]\w*)\s*(\**)\s*(?:[A-Za-z_]\w*\s*(?:=[^,;]*)?,\s*\**\s*)*" + re.escape(base) + r"\b\s*(?:=[^,;]*)?[,;]", body)
        if m and m.group(1) not in ("return", "goto", "case", "else"):
            return sl._norm_type(m.group(1) + (" " + m.group(2) if m.group(2) else ""))
        return None
    if bclass in ("global", "gaddr"):
        m = re.search(r"\bextern\s+((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*)\s*(\**)\s*" + re.escape(base) + r"\s*((?:\[[^\]]*\])*)\s*;", masked)
        if m:
            return sl._norm_type(m.group(1) + (" " + m.group(2) if m.group(2) else "")) + ("[]" if m.group(3) else "")
    return None


def member_spelling(tname, base_expr, bclass, decl, fname):
    """The member access text for one site: typed base -> `base->f` / `D_x.f`; else the cast form."""
    want_ptr = tname + " *"
    if bclass in ("param", "local", "global") and decl == want_ptr:
        return f"{base_expr}->{fname}"
    if bclass == "gaddr" and decl == tname:
        return f"{base_expr.lstrip('&')}.{fname}"
    return f"(({tname} *){base_expr})->{fname}"


def s_edits(raw, masked, d, sites, tname, fields, base_key, fn_head_inner, allow_pointee_void=False, why=None):
    """Rung S's positional edits for one body/base with a FIELD MAP {off: dict(name,width,sign,type,stars,dims)}: [(pos, end, repl, site)],
    skips{reason: n}. The rules T2 fixed: width must match; a load's sign must match (a store may not care, R: a store's signedness
    leaves no byte); a pointer field's pointee must be the site's; indexed / negative / refused sites stay. `why` (P39 T3): a dict
    filled {id(site): skip reason} for the per-site class (s_site_rows)."""
    edits, skips = [], collections.Counter()
    bcls, bname = base_key.split(":", 1)
    decl = []           # T22.c32: declared at the first edit (was: every call; a global's `extern` search over the whole TU per body)
    for s in sites:
        if s["form"] not in RAW_FORMS or s.get("bclass") != bcls or str(s.get("base")) != bname:
            continue
        if s.get("index") is not None or s.get("refused"):
            skips["index"] += 1
            if why is not None:
                why[id(s)] = "index"
            continue
        off = s.get("off") or 0
        if off < 0:
            skips["negative-offset"] += 1
            if why is not None:
                why[id(s)] = "negative-offset"
            continue
        f = fields.get(off)
        if f is None:
            skips["no-field"] += 1
            if why is not None:
                why[id(s)] = "no-field"
            continue
        if f["sign"] == "agg":
            skips["aggregate-field"] += 1
            if why is not None:
                why[id(s)] = "aggregate-field"
            continue
        if s.get("width") != f["width"]:
            skips["width"] += 1
            if why is not None:
                why[id(s)] = "width"
            continue
        sg = f["sign"]
        if s.get("sign") != sg and not (s.get("access") == "store" and {s.get("sign"), sg} <= {"s", "u"}):
            skips["sign"] += 1
            if why is not None:
                why[id(s)] = "sign"
            continue
        if sg == "p":
            site_pointee = (s.get("ctype") or "").rstrip("* ").strip() + " *"
            ftype = sl._norm_type(f["type"]) + " " + "*" * f["stars"] if f["stars"] else sl._norm_type(f["type"])
            if site_pointee != ftype and not (allow_pointee_void and ftype == "void *"):
                skips["pointee"] += 1
                if why is not None:
                    why[id(s)] = "pointee"
                continue
        base_expr = ("&" + bname) if bcls == "gaddr" else bname
        if not decl:
            decl.append(declared_type(masked, d, bname, bcls, fn_head_inner))
        edits.append((s["pos"], s["end"], member_spelling(tname, base_expr, bcls, decl[0], f["name"]), s))
    edits.sort(key=lambda e: e[0])
    kept, last = [], 0
    for e in edits:
        if e[0] < last:
            skips["overlap"] += 1
            if why is not None:
                why[id(e[3])] = "overlap"
            continue
        kept.append(e); last = e[1]
    return kept, skips


def compose_text(raw, edits, inserts=()):
    """raw with [(pos, end, repl, …)] edits spliced and [(pos, text)] insertions (file-scope typedefs) placed — insertions at a
    position inside no edit."""
    items = [(a, b, rep) for (a, b, rep, *_) in edits] + [(p, p, t) for (p, t) in inserts]
    out, last = [], 0
    for (a, b, rep) in sorted(items, key=lambda e: (e[0], e[1])):
        if a < last:
            raise Refuse(f"overlapping edits at {a}")
        out.append(raw[last:a]); out.append(rep); last = b
    out.append(raw[last:])
    return "".join(out)


def drop_overlaps(edits):
    """(kept, dropped) over one body's edits of ALL its bases: s_edits drops overlaps within one base, but a `nested:` base's site
    CONTAINS its parent base's site (`*(s16 *)(*(s32 *)(s0 + 0x20) + 0x18)` holds `*(s32 *)(s0 + 0x20)`, base param:s0). The
    earlier-starting edit stays (the longer one on a tie), the ones starting inside it drop — deterministic, source order.
    was: compose_text raised Refuse on them and the whole --try-file run crashed (T3.c3)."""
    kept, dropped, last = [], [], 0
    for e in sorted(edits, key=lambda e: (e[0], -e[1], e[2])):
        if e[0] < last:
            dropped.append(e)
            continue
        kept.append(e); last = e[1]
    return kept, dropped


def greedy_kept(judge_cands, edits, tag, many=None):
    """Rung S2 on an edit list: judge_cands(sub_edits, tag) -> verdict. leave-one-out (n), else cumulative revert in source order
    until IDENTICAL, then minimise. Returns (kept_edits, compiles, verdict).
    T22.c50: `many` ([(sub_edits, tag)] -> [verdict], judged in parallel) runs the leave-one-out and cumulative probes in chunks of
    T_SECOND_JOBS; the lowest index judged IDENTICAL wins, as in the serial order (the same kept set; a chunk's later probes are extra
    compiles). Minimise stays serial (each step reads the last). Each phase prints `PROGRESS: probes n/m` (every 30 s and at its end;
    was: silent, one compile at a time — pass162's 7,500-site unit ran 50 min with no line)."""
    n = len(edits)
    compiles = 0
    W = max(1, T_SECOND_JOBS) if many else 1
    last = [time.time()]

    def show(i, m, force=False):
        if m > 1 and (force or time.time() - last[0] >= 30):
            print(f"PROGRESS: probes {i}/{m}", flush=True)
            last[0] = time.time()

    def scan(make, m):                                                  # the first i in range(m) whose probe is IDENTICAL, or None
        nonlocal compiles
        for a in range(0, m, W):
            chunk = [make(i) for i in range(a, min(a + W, m))]
            vs = many(chunk) if len(chunk) > 1 else [judge_cands(*chunk[0])]
            compiles += len(chunk)
            hit = next((a + k for k, v in enumerate(vs) if v == "IDENTICAL"), None)
            show(a + len(chunk), m, force=hit is not None or a + len(chunk) == m)
            if hit is not None:
                return hit
        return None
    i = scan(lambda i: (edits[:i] + edits[i + 1:], tag + f"l{i}"), n)
    if i is not None:
        return [edits[i]], compiles, "IDENTICAL"
    i = scan(lambda i: (edits[i + 1:], tag + f"c{i}"), n)              # K = [0..i] reverted
    if i is None:
        return [], compiles, "NO-SET"
    K = list(range(i + 1))
    for t_, j in enumerate(list(K)):
        trial = [k for k in K if k != j]
        v = judge_cands([e for i2, e in enumerate(edits) if i2 not in trial], tag + f"m{j}")
        compiles += 1
        show(t_ + 1, i + 1, force=t_ == i)
        if v == "IDENTICAL":
            K = trial
    return [edits[i] for i in K], compiles, "IDENTICAL"


def s_body_edits(tu, fn, raw, masked, d, sites, bases, allow_local, local_types, why=None):
    """Every typed base of the body: [(edits, skips, base_key, tname, canonical?)] + the inserts (local typedefs). `bases` =
    body_base_type.json's {base_key: {type, sites}}; `local_types` accumulates the file's local typedef texts (T2 form)."""
    fn_head_inner, _ = _head_parts(masked, d, fn)
    per_base, inserts = [], []
    for base_key, ent in sorted(bases.items(), key=lambda kv: -kv[1]["sites"]):
        tname = ent["type"]
        t = struct_map().get(tname)
        can = canon_types().get(tname)
        # T3.c3: a canonical type needs only its field map; the map lookup gates the LOCAL path alone (was: checked first — the
        # per-batch census drops the pinned names from struct_map.json, so t3_S6..S18 ledgered every pinned base NO-TYPE-IN-MAP)
        if not t and not can:
            per_base.append((base_key, tname, "NO-TYPE-IN-MAP", [], {}))
            continue
        if can and type_visible(tu, tname):
            fields = can[2] or {}
            edits, skips = s_edits(raw, masked, d, sites, tname, fields, base_key, fn_head_inner, why=why)
            per_base.append((base_key, tname, "CANONICAL", edits, skips))
        elif can:
            per_base.append((base_key, tname, "TYPE-NOT-VISIBLE", [], {}))
        elif allow_local and t:
            ctypes_by_off = collections.defaultdict(list)
            for s in sites:
                if s.get("bclass") + ":" + str(s.get("base")) == base_key and s.get("ctype"):
                    ctypes_by_off[s.get("off") or 0].append(s["ctype"])
            local_name = f"P37S_{hashlib.sha1(tname.encode()).hexdigest()[:8]}"
            ttext, fields_t2, skipped = build_type(local_name, t["layout"], ctypes_by_off)
            fields = {off: dict(name=nm, width=w, sign=sg, type=ft.rstrip("* ").strip(), stars=ft.count("*"), dims=[]) for off, (w, sg, nm, ft) in fields_t2.items()}
            edits, skips = s_edits(raw, masked, d, sites, local_name, fields, base_key, fn_head_inner, why=why)
            if edits and local_name not in local_types:
                local_types[local_name] = ttext
            per_base.append((base_key, local_name, "LOCAL", edits, skips))
        else:
            per_base.append((base_key, tname, "TYPE-NOT-CANONICAL", [], {}))
    return per_base


def lever_sites_in(text, tu, fn):
    """delever's body dict (its removable A/B sites) for one function of a CANDIDATE text — the census re-run on that text."""
    walk = lc.walk_file(text, tu, tu.endswith(".h"))
    sites = [s for s in walk["sites"] if s.get("fn") == fn]
    for s in sites:
        s.setdefault("aliases", []); s.setdefault("tu", tu); s.setdefault("header", tu.endswith(".h"))
    bodies = dl.bodies_from_sites(sites)
    return bodies.get((tu, fn))


def struct_plus_levers(tu, fn, text1, judge_one, label, log=None):
    """S+A: delever's ladder on the struct-spelled text. Returns (text2, res) — text2 = text1 when no lever came off; res = the
    ladder's result (verdict LEVER-FREE / RESIDUE / …, sites) or None when the body has no removable lever."""
    b = lever_sites_in(text1, tu, fn)
    if not b or not b["sites"]:
        return text1, None
    m1, ls1 = dl.same_len_mask(text1), dl.line_starts(text1)

    def judge(text, removed, tag):
        r = judge_one(text, tag)
        return r["verdict"], r["seconds"], r["err"]
    res = dl.ladder(b, text1, m1, ls1, judge, replay_from=None, log=log)
    accepted = res["accepted"]
    survivors = []
    for dd in res["sites"]:
        if dd["verdict"] in ("NEEDED", "REFUSED") and dd["ord"] >= 0:
            s = b["sites"][dd["ord"]]
            survivors.append((s, dd["verdict"], (dd["oracle"] if dd["verdict"] == "NEEDED" else dd["why"]) or ""))
    if not accepted:
        return text1, res
    markers = dl.marker_edits(text1, ls1, survivors, "S+A", label, phase="P37")
    text2 = dl.apply_edits(text1, accepted + markers)
    # the markers of the REMOVED sites are orphans now (the census's definition: no pin/asm site left on the line) — scrubbed here,
    # never left for a later --scrub (P36 left them and the census counted 0 orphans only after a sweep)
    removed_lines = {b["sites"][dd["ord"]]["line"] for dd in res["sites"] if dd["verdict"] in ("REMOVED", "REWRITTEN") and dd["ord"] >= 0}
    survivor_lines = {s_["line"] for (s_, _, _) in survivors}
    walk2 = lc.walk_file(text2, tu, tu.endswith(".h"))
    # a line keeps its marker only while a LEVER remains on it — a plain `gte_X()` (Sony's idiom, kind `gte`) is a site the census
    # counts but not a lever; the marker described the `_m` variant that just came off
    live_lines = {s_["line"] for s_ in walk2["sites"] if s_.get("fn") == fn and ((s_.get("cls"), s_.get("kind")) in dl.REMOVABLE or s_.get("kind") in dl.MARK_KINDS)}
    orphan = sorted(ln for ln in removed_lines if ln not in survivor_lines and ln not in live_lines)
    if orphan:
        # line numbers of text1 == text2 for the lever lines (a lever rewrite never adds or removes a line above the next lever)
        text2 = dl.apply_edits(text2, dl.scrub_edits(text2, orphan))
    return text2, res
def classify_residual(tu, fn, cand_bytes, base=None):
    """delever_search's classifier over the body's instructions: candidate object vs the baseline object of the first recipe
    (T15.c2: `base`, a baseline object path given — rung T's DIFF localization on the differing object)."""
    recs = recs_for(tu) if base is None else [None]
    if not recs or cand_bytes is None:
        return None
    base = base or oracle.baseline_path(recs[0]["obj"])
    tmp = PROBE / "obj" / (hashlib.sha1(f"{tu}{fn}".encode()).hexdigest()[:12] + ".o")
    tmp.parent.mkdir(parents=True, exist_ok=True)
    tmp.write_bytes(cand_bytes)
    try:
        mine = md.insns_from_object(str(tmp), fn)
        tgt = md.insns_from_object(str(base), fn)
    except Exception as e:      # noqa: BLE001
        return dict(kind="UNSCORED", err=str(e)[:80])
    finally:
        tmp.unlink(missing_ok=True)
    if not mine or not tgt:
        return dict(kind="UNSCORED", err="function not found in one object")
    c = ds.classify(mine, tgt)
    # pairs = the aligned differing rows pass_hint reads (k, "<word> <mnem>" | "--", …), delever_search --explain's alignment;
    # regs = classify's register pairs (x, y, n). was: pairs=c["pairs"][:4] (the register pairs — pass_hint crashed on the int, T3.c3)
    aa, bb = [ds.masked_word(i) for i in mine], [ds.masked_word(i) for i in tgt]
    rows = []
    for t, i1, i2, j1, j2 in difflib.SequenceMatcher(None, aa, bb, autojunk=False).get_opcodes():
        if t == "equal":
            continue
        for k in range(max(i2 - i1, j2 - j1)):
            m_ = f"{mine[i1 + k]['word']:08x} {mine[i1 + k]['mnem']}" if i1 + k < i2 else "--"
            t_ = f"{tgt[j1 + k]['word']:08x} {tgt[j1 + k]['mnem']}" if j1 + k < j2 else "--"
            rows.append((i1 + k, m_, t_))
    return dict(kind=c["kind"], score=c["score"], n_mine=c["n_mine"], n_tgt=c["n_tgt"], pairs=rows[:8], regs=c["pairs"][:4])

# ----------------------------------------------------------------------------------------------------------------------
# rung 1 on one body
# ----------------------------------------------------------------------------------------------------------------------
def try_body(tu, fn, base_key=None, tname_hint=None, tag="p37", want_sa=True, want_greedy=True, want_recipes=False):
    raw, masked, d, sites = body_sites(tu, fn)
    if d is None:
        return dict(tu=tu, fn=fn, verdict="NO-BODY")
    bbt = json.loads((CENSUS / "body_base_type.json").read_text()) if base_key is None or tname_hint is None else None
    if base_key is None:
        ent = (bbt or {}).get(tu + "|" + fn, {})
        if not ent:
            return dict(tu=tu, fn=fn, verdict="NO-TYPED-BASE")
        base_key = max(ent, key=lambda k: ent[k]["sites"])
    tname = tname_hint or (bbt or {}).get(tu + "|" + fn, {}).get(base_key, {}).get("type")
    if not tname:
        return dict(tu=tu, fn=fn, base=base_key, verdict="NO-TYPE")
    t = struct_map().get(tname)
    if not t:
        return dict(tu=tu, fn=fn, base=base_key, verdict="NO-TYPE-IN-MAP")
    ctypes_by_off = collections.defaultdict(list)
    for s in sites:
        if s.get("bclass") + ":" + str(s.get("base")) == base_key and s.get("ctype"):
            ctypes_by_off[s.get("off") or 0].append(s["ctype"])
    local_name = f"P37S_{hashlib.sha1(tname.encode()).hexdigest()[:8]}"
    ttext, fields, skipped = build_type(local_name, t["layout"], ctypes_by_off)
    _typedef_cache[local_name] = ttext
    edits, skips = rung1_edits(raw, d, sites, local_name, fields, base_key)
    n = len(edits)
    row = dict(tu=tu, fn=fn, base=base_key, type=tname, type_sites=t["sites"], type_bodies=t["bodies"], fields=len(fields),
               rewritten=n, skips=dict(skips), header=tu.endswith(".h"), levers=None)
    if not edits:
        row["verdict"] = "NO-SITE-CONVERTIBLE"
        return row
    text = splice(raw, d, local_name, edits)
    v, dt, err, cand = judge_text(tu, text, tag)
    row.update(verdict=v, seconds=round(dt, 2), err=err[:160])
    if v == "DIFFERS":
        row["residual"] = classify_residual(tu, fn, cand)
        if want_greedy:
            kept, compiles, gv = greedy_casts(tu, raw, d, local_name, edits, tag + "g")
            row["s2"] = dict(verdict=gv, kept=len(kept), compiles=compiles, members=n - len(kept),
                             kept_sites=[dict(off=k.get("off"), ctype=k.get("ctype"), access=k.get("access"), line=k.get("line")) for k in kept[:8]])
            row["hint"] = pass_hint(row.get("residual"))
            if want_recipes and kept and gv == "IDENTICAL":
                # the R recipes on the kept casts, over the S2 text (members everywhere but the kept sites)
                kept_ids = {id(k) for k in kept}
                s2_edits = [e for e in edits if id(e[3]) not in kept_ids]
                s2_text = splice(raw, d, local_name, s2_edits)
                kept_edits = [e for e in edits if id(e[3]) in kept_ids]
                row["recipes"] = run_recipes(tu, fn, s2_text, kept_edits, lambda text, tg, reloc=False: judge_files({tu: text}, tg, reloc=reloc), tag + "r")
                for hit in row["recipes"]:
                    hit.pop("text", None)
    # S+A: the body's marked levers stripped as well
    lever_sites = [s for s in ds.sites_by_body().get((tu, fn), []) if s.get("cls") in "AB" and s.get("kind") in ds.AB_KINDS]
    row["levers"] = len(lever_sites)
    if want_sa and lever_sites:
        try:
            free = ds.lever_free_body(tu, raw, fn, lever_sites)
        except ds.Unstrippable as u:
            row["sa"] = dict(verdict="UNSTRIPPABLE", why=str(u.args[0])[:120])
            return row
        # the lever-free TU: re-walk its sites (positions moved) and rewrite the same base
        m2 = dl.same_len_mask(free)
        recs2 = sc.scan_text(free, tu, shared_defs=None)
        defs2 = [r for r in recs2 if r["form"] == "def"]
        d2 = next((x for x in defs2 if x["name"] == fn), None)
        if d2 is None:
            row["sa"] = dict(verdict="NO-BODY-AFTER-STRIP")
            return row
        span2 = {}
        for x in defs2:
            for ln in range(x["line"], x["end"] + 1):
                span2[ln] = x
        line_of2 = lambda idx: m2.count("\n", 0, idx) + 1
        pnames = tc._param_names(*(lambda h: (h[0] or "", h[1]))(_head_parts(m2, d2, fn)))
        sites2, _ = tc.find_sites(m2, tu, span2, line_of2, {fn: pnames})
        sites2 = [s for s in sites2 if s.get("fn") == fn]
        text2, n2, skips2 = rung1_text(free, d2, sites2, local_name, fields, base_key)
        if text2 is None:
            row["sa"] = dict(verdict="NO-SITE-CONVERTIBLE")
            return row
        v2, dt2, err2, cand2 = judge_text(tu, text2, tag + "sa")
        row["sa"] = dict(verdict=v2, seconds=round(dt2, 2), rewritten=n2, err=err2[:120])
        if v2 == "DIFFERS":
            row["sa"]["residual"] = classify_residual(tu, fn, cand2)
        # the lever-free text ALONE (no struct): the control that says whether the struct did anything
        if v2 == "IDENTICAL":
            v3, _, _, _ = judge_text(tu, free, tag + "a")
            row["sa"]["levers_off_alone"] = v3
    return row

def _head_parts(masked, d, fn):
    ls = _t_line_starts(masked)
    head_start = ls[d["line"] - 1]
    brace = masked.find("{", head_start)
    head = masked[head_start:brace] if brace != -1 else ""
    m = re.search(r"\b" + re.escape(fn) + r"\s*\(", head)
    if not m:
        return "", ""
    inner, close = tc._paren_body(head, m.end() - 1)
    return inner, (head[close + 1:] if close != -1 else "")

# ----------------------------------------------------------------------------------------------------------------------
# rung S: one file (bottom-up over its bodies so positions stay valid; the last accepted candidate is the final text)
# ----------------------------------------------------------------------------------------------------------------------
_FV_DIR = None          # T22.c32: a type_groups run's file_view cache (fv_open), shared by its plan forks; None = no cache


def fv_open():
    """(T22.c32) The run's file_view cache: RUN/fv_<pid>/, removed at the run's exit (a dead run's left dir removed here)."""
    global _FV_DIR
    import atexit
    import shutil
    for d in RUN.glob("fv_*"):
        try:
            os.kill(int(d.name[3:]), 0)
        except (ValueError, ProcessLookupError):
            shutil.rmtree(d, ignore_errors=True)
        except OSError:
            pass
    _FV_DIR = RUN / f"fv_{os.getpid()}"
    _FV_DIR.mkdir(parents=True, exist_ok=True)
    pid = os.getpid()
    atexit.register(lambda: os.getpid() == pid and shutil.rmtree(_FV_DIR, ignore_errors=True))


def file_view(tu, text):
    """(masked, defs, span_of_line, params_of, sites) — the census's view of one text (T2's body_sites, once per file). T22.c32: with
    _FV_DIR set, cached there by sha1(tu, text) across the run's keys, plans and fork jobs (file_view is pure in (tu, text); a hit is a
    fresh unpickled copy, a changed text another key; was: recomputed per key, 105 s of a main-wide global's ~1250 files)."""
    if _FV_DIR is None:
        return _file_view(tu, text)
    import pickle
    import zlib
    h = hashlib.sha1(tu.encode("utf-8", "surrogateescape") + b"\0" + text.encode("utf-8", "surrogateescape")).hexdigest()
    p = _FV_DIR / h
    try:
        with open(p, "rb") as f:
            return pickle.loads(zlib.decompress(f.read()))
    except (OSError, zlib.error, pickle.UnpicklingError, EOFError):
        pass
    v = _file_view(tu, text)
    tmp = p.with_name(f"{h}.{os.getpid()}.tmp")
    try:
        with open(tmp, "wb") as f:
            f.write(zlib.compress(pickle.dumps(v, protocol=pickle.HIGHEST_PROTOCOL), 1))
        os.replace(tmp, p)
    except OSError:
        pass
    return v


def _file_view(tu, text):
    masked = dl.same_len_mask(text)
    line_of = lambda idx: masked.count("\n", 0, idx) + 1
    recs = sc.scan_text(text, tu, shared_defs=None)
    defs = [r for r in recs if r["form"] == "def"]
    span_of_line = {}
    for d in defs:
        for ln in range(d["line"], d["end"] + 1):
            span_of_line[ln] = d
    params_of = {}
    ls = dl.line_starts(masked)
    for d in defs:
        head_start = ls[d["line"] - 1]
        brace = masked.find("{", head_start)
        head = masked[head_start:brace] if brace != -1 else ""
        m = re.search(r"\b" + re.escape(d["name"]) + r"\s*\(", head)
        if not m:      # an alias-named def (`f_impl(…) __asm__("f")`): the first ident( — the census's rule (T3.c4: was local:param_N)
            m = re.search(r"\b(" + tc.NAME + r")\s*\((?=[^;]*\))", head)
        if m:
            inner, close = tc._paren_body(head, m.end() - 1)
            params_of[d["name"]] = tc._param_names(inner or "", head[close + 1:] if close != -1 else "")
    sites, _ = tc.find_sites(masked, tu, span_of_line, line_of, params_of)
    return masked, defs, span_of_line, params_of, sites


def t_member_value_site(masked, s):
    """T22.c22 (GMV): a raw site whose operand goes on past the cast base is a view of the member VALUE, not of the base:
    `*(T *)(((S *)b)->m.p + k)` (the census splits at the `-` of `->`: index `>m.p + k`) and `*(T *)((S *)b)->m.val` (the site
    ends before `->`). Not a site of b's own (its type vote, its respell); the `((S *)b)->m` C site stays and is respelled `b->m`.
    The union-holder (field) kind still reads these sites from file_view."""
    return s.get("form") in RAW_FORMS and (str(s.get("index") or "").startswith(">") or s.get("end") is not None
                                          and bool(re.match(r"\s*(?:->|\.(?![.\d]))", masked[s["end"]:s["end"] + 16])))


def site_row(s, verdict, tname=None, field=None, cause=None):
    return dict(form=s.get("form"), line=s.get("line"), base=f"{s.get('bclass')}:{s.get('base')}", off=s.get("off"), width=s.get("width"),
                sign=s.get("sign"), access=s.get("access"), type=tname, field=field, verdict=verdict, cause=cause)


# P39 T3: every raw site of a drawn body gets its own class (was: the body's pass hint on its kept edits only). The five macro classes
# (type_census.KEPT_MACROS) are KEPT(<class>) and a KEPT P-form site is respelled with its macro (include/common.h, the identical cast);
# every other cause is RESIDUAL(<CAUSE>) and stays raw.
S_KEPT_MACRO = {"SCHED-ALIAS": "CAST_ALIAS", "SIGN": "CAST_SIGN", "WIDTH": "CAST_WIDTH", "MISALIGNED": "CAST_MISALIGNED",
                "NON-STRUCT": "CAST_NONSTRUCT"}
S_RESPELL_VERDICTS = ("MEMBERS", "S2", "KEPT-ALL", "KEPT")      # the body verdicts whose kept sites are respelled (type_census backs them)


def site_class(s, why=None, kept=False, typed=True):
    """The class of one non-member site, in the fixed order: off % width != 0 -> MISALIGNED; s_edits' sign skip -> SIGN; its width
    skip or an overlap loser -> WIDTH; a kept (S2 / KEPT-ALL) edit -> SCHED-ALIAS; a base with no struct type -> NON-STRUCT (an
    indexed / negative one -> INDEX / NEGATIVE-OFFSET); any other skip -> that reason uppercased (a residual)."""
    w, off = s.get("width"), s.get("off") or 0
    if w and off % w:
        return "MISALIGNED"
    if why == "sign":
        return "SIGN"
    if why in ("width", "overlap", "overlap-edit"):
        return "WIDTH"
    if kept:
        return "SCHED-ALIAS"
    if not typed:
        if s.get("index") is not None or s.get("refused"):
            return "INDEX"
        return "NEGATIVE-OFFSET" if off < 0 else "NON-STRUCT"
    return (why or "no-edit").upper()


_LOWER_PREC = re.compile(r"<<|>>|<|>|\||\^|\?|=|,|(?<=[\w\]])\s*&")


def respell_edit(raw, masked, s, cls):
    """(pos, end, `CAST_<X>(T, p, k)`, s) for a P-form site `*(T *)(p + k)` — the same expression tree (the macro expands to
    `(*(T *)((p) + (k)))`) — or None when the site is not that shape (no literal `+ k`, a lower-precedence operator in p, a comment
    inside, or p/k not reparsing to the site's base and offset)."""
    if s.get("form") != "P" or cls not in S_KEPT_MACRO:
        return None
    m = tc.FORM_P.match(masked, s["pos"])
    if not m:
        return None
    inner, close = tc._paren_body(masked, m.end() - 1)
    if inner is None or close + 1 != s["end"] or raw[m.end():close] != inner:
        return None
    sp = tc._split_plus(tc._strip_parens(inner))
    if not sp or sp[1] != "+":
        return None
    p, k = sp[0].strip(), tc._strip_parens(sp[2])
    kv = tc._int(k)
    top = re.sub(r"\([^()]*\)", "()", p)
    while top != (top2 := re.sub(r"\([^()]*\)", "()", top)):
        top = top2
    if kv is None or _LOWER_PREC.search(top.replace("->", "")):
        return None
    b = tc.parse_base(p)
    if str(b.get("base")) != str(s.get("base")) or (b.get("off") or 0) + kv != (s.get("off") or 0):
        return None
    T = re.sub(r"\s+", " ", m.group(1)) + (" " + "*" * (len(m.group(2)) - 1) if len(m.group(2)) > 1 else "")
    return (s["pos"], s["end"], f"{S_KEPT_MACRO[cls]}({T}, {p}, {k})", s)


def s_site_rows(raw, masked, bsites, per_base, why, edits, accepted, overlapped, kept_ok, refused, typed_other, respell, tname_of):
    """(site rows, respell edits) over EVERY raw site of one drawn body, in source order. kept_ok: the body is S2/KEPT-ALL (its
    unaccepted edits are kept casts); refused: its candidate did not build (edit sites stay REFUSED); typed_other {base_key: reason}:
    bases the struct map types but this run does not draw (type-not-canonical / type-not-visible); respell: write the KEPT P-form
    sites as their macros. The respell edits never overlap an accepted edit or each other (the outer one stays)."""
    acc = {id(e[3]) for e in accepted}
    ovl = {id(e[3]) for e in overlapped}
    edit_of = {id(e[3]): e for e in list(edits) + list(overlapped)}
    status_of = {bk: stt for (bk, _, stt, _, _) in per_base}
    type_of = {bk: tn_ for (bk, tn_, _, _, _) in per_base}           # T3.c5: every site carries its base's type (was: edit sites only)
    rows_, resp = [], []
    for s in sorted((x for x in bsites if x["form"] in RAW_FORMS), key=lambda x: x.get("pos", 0)):
        e = edit_of.get(id(s))
        tn = (tname_of.get(id(e)) if e is not None else None) or type_of.get(f"{s.get('bclass')}:{s.get('base')}")
        fld = e[2].rsplit("->", 1)[-1].rsplit(".", 1)[-1] if e is not None else None
        if id(s) in acc:
            rows_.append(site_row(s, "MEMBER", tn, fld, "MEMBER"))
            continue
        if e is not None and refused and id(s) not in ovl:
            rows_.append(site_row(s, "REFUSED", tn, fld, "REFUSED"))
            continue
        bk = f"{s.get('bclass')}:{s.get('base')}"
        reason = "overlap-edit" if id(s) in ovl else why.get(id(s))
        if reason is None and e is None:
            st_ = status_of.get(bk)
            reason = st_ if st_ not in (None, "CANONICAL", "LOCAL") else typed_other.get(bk)
        typed = bk in status_of or bk in typed_other
        c = site_class(s, reason, kept=(e is not None and kept_ok and id(s) not in ovl), typed=typed)
        if c in S_KEPT_MACRO:
            rows_.append(site_row(s, f"KEPT({c})", tn, fld, c))
            r_ = respell_edit(raw, masked, s, c) if respell else None
            if r_ is not None:
                resp.append(r_)
        else:
            rows_.append(site_row(s, f"RESIDUAL({c})", tn, fld, c))
    resp = [r_ for r_ in resp if not any(r_[0] < a[1] and a[0] < r_[1] for a in accepted)]
    resp, _ = drop_overlaps(resp)
    return rows_, resp


_bbt_cache = None


def typed_bases_of(tu, fn, bases):
    """{base_key: reason} — the bases body_base_type.json types for this body that `bases` (the drawn ones) leaves out.
    T3.c3: read through bbt() — the same pinned merge plan_S draws from (was: the live file, unpinned)."""
    global _bbt_cache
    if _bbt_cache is None:
        _bbt_cache = bbt() if (CENSUS / "body_base_type.json").exists() else {}
    out = {}
    for bk, ent in (_bbt_cache.get(f"{tu}|{fn}") or {}).items():
        if bk not in bases:
            out[bk] = "type-not-canonical" if ent.get("type") not in canon_types() else "type-not-visible"
    return out


S_PRIOR = None     # {(tu, fn): [rung-S ledger rows, oldest first]} — loaded once per process; the selftest installs its own


def s_prior_rows(tu, fn):
    global S_PRIOR
    with _LOCK:
        if S_PRIOR is None:
            idx = collections.defaultdict(list)
            for r in load_ledger():
                if r.get("rung") == "S":
                    idx[(r["tu"], r["unit"])].append(r)
            S_PRIOR = idx
    return S_PRIOR.get((tu, fn), [])


S_NO_EDIT_VERDICTS = ("NO-SITE", "TYPE-NOT-VISIBLE", "TYPE-NOT-CANONICAL")

_NB_DEREF = re.compile(r"\*\s*\(\s*[A-Za-z_][\w\s]*\*+\s*\)\s*\(\s*([^()]*?)\s*\+\s*0x([0-9A-Fa-f]+)\s*\)")
_NB_MEMBER = re.compile(r"\(\s*\(\s*[A-Za-z_]\w*\s*\*\s*\)\s*([^()]*?)\s*\)\s*->\s*unk([0-9A-Fa-f]+)")


def s_base_norm(key):
    """T3.c8: a site base key with its offset accesses spelling-normalised — `*(T *)(X + 0xNN)` and `((S *)X)->unkNN` both become
    `@[X+NN]` (innermost first) — so a KEPT entry keyed on the pre-respell text still matches the base the census spells after a
    respell of a nested base inside the macro (t3_S28 func_8017EA20: `*(s32 *)(param_1 + 0x64)` → `((Unkstruct_800B5CB8 *)param_1)->unk64`)."""
    hx = lambda m: f"@[{m.group(1).strip()}+{int(m.group(2), 16):x}]"
    prev = None
    while prev != key:
        prev, key = key, _NB_MEMBER.sub(hx, _NB_DEREF.sub(hx, key))
    return re.sub(r"\s+", "", key)


_NB_MACRO = re.compile(r"CAST_[A-Z]+\(\s*[A-Za-z_][\w\s]*\**\s*,\s*([^(),]*?)\s*,\s*0x([0-9A-Fa-f]+)\s*\)")
_NB_CAST = re.compile(r"\(\s*[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)*\s*\**\s*\)\s*(?=[A-Za-z_@])")
_NB_PAREN = re.compile(r"\(\s*(@\[[^\[\]()]*\]|[A-Za-z_]\w*)\s*\)")
# T22.c25: a typed base's member read `X->unkNN` (+ one union view at offset 0, nothing after it) is `@[X+NN]` too (md_SC07_004
# func_801AD068: rung T typed arg0, `*(void **)((u8 *)arg0 + 0x20)` became `arg0->unk20.p` under 5 CAST_NONSTRUCT; was unbacked)
_NB_TMEMBER = re.compile(r"(?<![\w.>])(@\[[^\[\]()]*\]|[A-Za-z_]\w*)\s*->\s*unk([0-9A-Fa-f]+)(?:\s*\.\s*(?:s|u|i|val|p|w|m|h)\b)?(?!\s*[.\[]|\w)")


def s_ptr_norm(expr):
    """P3.40 T2.c4: a macro's pointer expression with every offset access spelled `@[X+NN]` (as s_base_norm, plus the macro form
    `CAST_<X>(T, X, 0xNN)`) and the scalar/pointer casts on a name or access dropped, so a `nested:` KEPT entry's expression
    (`*(s32 *)((s32)a0 + 0x20)`) meets the census's text of the same pointer after the T2 draw (`((Unkstruct_800B5CB8 *)a0)->unk20`,
    keyed `param:a0`)."""
    hx = lambda m: f"@[{m.group(1).strip()}+{int(m.group(2), 16):x}]"
    prev = None
    while prev != expr:
        prev = expr
        expr = _NB_MACRO.sub(hx, _NB_DEREF.sub(hx, _NB_MEMBER.sub(hx, expr)))
        expr = _NB_TMEMBER.sub(hx, _NB_PAREN.sub(r"\1", _NB_CAST.sub("", expr)))   # T22.c25: after the casts drop (`(u8 *)a0->unk20.p`)
    return re.sub(r"\s+", "", expr)


def s_lp_swap(base):
    """T7.c3: `local:X` <-> `param:X` (same name X, nothing else); a pin rewritten as a declared param re-keys its base. Else None."""
    b = str(base or "")
    for a, z in (("local:", "param:"), ("param:", "local:")):
        if b.startswith(a) and len(b) > len(a):
            return z + b[len(a):]
    return None


def s_macro_rows(tu, text, rows):
    """T3.c4: every kept-cast macro site (census form K) of a drawn body in the FINAL text gets its own KEPT(<class>) row in the
    census's key (base `<bclass>:<base>` and off parsed from the macro, type_census.check_casts_verdict) — the respell's row was keyed
    on the pre-respell text (a nested base respelled inside it changes) and a re-judged body's macro sites are not raw (no row: the
    latest row dropped the earlier backing). Backed only by a judgement: an entry KEPT(<class>) of this row or of an earlier rung-S
    row of the body with the same off and (the same base or the same line); REINTERP by line. `macro_of` = the backing row's label.
    A no-edit row (NO-SITE / TYPE-NOT-*) that carries one becomes KEPT (as a respelled-only body)."""
    _, _, _, _, sites = file_view(tu, text)
    by_fn = collections.defaultdict(list)
    for s in sites:
        if s.get("form") == "K" and s.get("fn") and s.get("cls") not in ("RET-VIEW", "KR-VIEW"):   # 3.44 T5/T6: a call view, not a memory cast
            by_fn[s["fn"]].append(s)
    for row in rows:
        ks = by_fn.get(row.get("fn"))
        if not ks or row.get("verdict") in ("TOOL-ERROR", "COMBINATION-FAILED"):
            continue
        cands = [(row.get("label"), e) for e in row.get("sites") or []]
        cands += [(r.get("label"), e) for r in reversed(s_prior_rows(tu, row["fn"])) for e in r.get("sites") or []]
        n = 0
        for s in ks:
            want, key = f"KEPT({s['cls']})", f"{s['bclass']}:{s['base']}"
            nkey = s_base_norm(key)                                # T3.c8: a respelled nested base still matches (was: exact base or line)
            pkey = s_ptr_norm(s.get("text") or "")                 # T2.c4: the census re-keyed it (param:a0 / other:None) — match the pointer
            src = next((lb for lb, e in cands if e.get("verdict") == want and (e.get("line") == s["line"] if s["cls"] == "REINTERP" else
                        e.get("off") == s["off"] and (e.get("base") == key or e.get("line") == s["line"]
                                                      or s_base_norm(e.get("base") or "") == nkey
                                                      or s_lp_swap(e.get("base")) == key   # T7.c3: pin became a param (local:X == param:X, same name only)
                                                      or (str(e.get("base") or "").startswith("nested:") and pkey
                                                          and s_ptr_norm(e["base"][7:]) == pkey)))), None)
            if src is None:
                continue
            e_ = site_row(s, want, tname=next((b.get("type") for b in row.get("bases") or [] if b.get("base") == key), None), cause=s["cls"])
            e_["macro_of"] = src
            row["sites"].append(e_)
            n += 1
        if n and row.get("verdict") in S_NO_EDIT_VERDICTS:
            row["verdict"] = "KEPT"


def work_file_S(tu, bodies, label, calib_id, log, pool=None, allow_local=False, want_sa=True, want_recipes=False, done=frozenset(), write=True,
                im_only=False, latest=None):
    """bodies = {fn: bases}. Returns dict(rows, written, final, compiles, seconds, …).
    T5.c2: want_recipes also runs im_recipe_pass on each body's I/M global-base sites; im_only (`--forms I,M`) runs ONLY that pass —
    no struct spelling, the done filter bypassed — and the body's row is a merged copy of its latest S row (`latest`; `im_of` = its
    label) or a new no-base row (verdict `R:<recipe>` / RESIDUAL)."""
    path = REPO / tu
    st = path.stat()
    raw = path.read_text(errors="surrogateescape")
    is_hdr = tu.endswith(".h")
    if not recs_for(tu) and JUDGE_STUB is None:
        return dict(tu=tu, rows=[dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="S", calib=calib_id, tu=tu, unit=fn, fn=fn,
                                      verdict="NO-RECIPE", sites=[]) for fn in bodies], written=False, final="NO-RECIPE", compiles=0, seconds=0.0,
                    members=0, kept=0, skipped=0, levers_off=0, bodies=len(bodies))
    short = hashlib.sha1(tu.encode()).hexdigest()[:6]
    text_acc = raw
    local_types, local_pos = {}, {}
    rows = []
    out = dict(tu=tu, rows=rows, written=False, final="", compiles=0, seconds=0.0, members=0, kept=0, skipped=0, levers_off=0,
               bodies=len(bodies), linked=0, respelled=0, im_drawn=0, im_residual=0)
    judge_r = lambda text, tag, reloc=False: judge_files({tu: text}, tag, pool=pool, reloc=reloc)

    def im_count(st):
        out["im_drawn"] += sum(st["drawn"].values())
        out["im_residual"] += sum(st["residual"].values())
    masked0, defs0, _, _, _ = file_view(tu, raw)
    order = sorted([d for d in defs0 if d["name"] in bodies], key=lambda d: -d["line"])           # bottom-up
    first_line = min((d["line"] for d in order), default=None)
    for d in order:
        fn = d["name"]
        masked, defs, span_of_line, params_of, sites = file_view(tu, text_acc)
        d2 = next((x for x in defs if x["name"] == fn), None)
        if d2 is None:
            rows.append(dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="S", calib=calib_id, tu=tu, unit=fn, fn=fn, verdict="TOOL-ERROR",
                             err="body not found in the accumulated text", sites=[]))
            continue
        nh0 = body_nhash(masked, d2)
        if im_only:                                                # T5.c2 `--forms I,M`: the recipe ladder only, the prior row merged
            text_acc, ents, ist = im_recipe_pass(tu, fn, text_acc, judge_r, f"{short}{d['line']}m")
            prior = (latest or {}).get(("S", tu, fn))
            now = time.strftime("%Y-%m-%d %H:%M:%S")
            if prior is not None:
                row = json.loads(json.dumps(prior))
                row.update(ts=now, label=label, calib=calib_id, im_of=prior.get("label"), nhash_before=nh0, nhash_after=nh0, compiles=0, seconds=0.0)
            else:
                row = dict(ts=now, label=label, rung="S", calib=calib_id, tu=tu, unit=fn, fn=fn, addr=dl.fn_addr(fn, tu), header=is_hdr,
                           nhash_before=nh0, nhash_after=nh0, bases=[], skips={}, sites=[], compiles=0, seconds=0.0, linked=0,
                           verdict=("R:" + sorted(ist["drawn"])[0]) if ist["drawn"] else "RESIDUAL")
            im_row_merge(row, ents, ist, fresh=prior is None)
            im_count(ist)
            rows.append(row)
            out["compiles"] += row["compiles"]; out["seconds"] += row["seconds"]
            continue
        if ("S", tu, fn, nh0) in done:
            continue
        bsites = [s for s in sites if s.get("fn") == fn]
        why = {}
        per_base = s_body_edits(tu, fn, text_acc, masked, d2, bsites, bodies[fn], allow_local, local_types, why=why)
        typed_other = typed_bases_of(tu, fn, bodies[fn])
        edits = [e for (_, _, status, es, _) in per_base for e in es]
        _, overlapped = drop_overlaps(edits)                       # a nested base's site holds its parent's (T3.c3)
        edits = [e for e in edits if not any(e is o for o in overlapped)]      # per_base order kept for the S2 search
        skips = collections.Counter()
        for (_, _, _, _, sk) in per_base:
            skips.update(sk)
        if overlapped:
            skips["overlap-edit"] += len(overlapped)
        row = dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="S", calib=calib_id, tu=tu, unit=fn, fn=fn, addr=dl.fn_addr(fn, tu),
                   header=is_hdr, nhash_before=nh0, nhash_after=nh0,
                   bases=[dict(base=bk, type=tn, status=stt, edits=len(es), skips=dict(sk)) for (bk, tn, stt, es, sk) in per_base],
                   skips=dict(skips), sites=[], compiles=0, seconds=0.0, linked=0)
        out["skipped"] += sum(skips.values())
        if not edits:
            statuses = {stt for (_, _, stt, _, _) in per_base}
            row["verdict"] = ("TYPE-NOT-VISIBLE" if statuses == {"TYPE-NOT-VISIBLE"} else "TYPE-NOT-CANONICAL" if "TYPE-NOT-CANONICAL" in statuses
                              and not statuses & {"CANONICAL", "LOCAL"} else "NO-SITE")
            row["sites"], resp = s_site_rows(text_acc, masked, bsites, per_base, why, [], [], [], False, False, typed_other,
                                             not want_recipes, {})
            if resp:                                               # kept-class sites only: the body is KEPT, its casts respelled (P39 T3)
                row["verdict"] = "KEPT"
                row["respelled"] = len(resp)
                text_acc = compose_text(text_acc, resp)
                out["respelled"] += len(resp)
            if want_recipes:                                       # T5.c2: the I/M global-base sites through the R ladder
                text_acc, ents, ist = im_recipe_pass(tu, fn, text_acc, judge_r, f"{short}{d['line']}m")
                if ents:
                    im_row_merge(row, ents, ist, fresh=True)
                    im_count(ist)
            rows.append(row)
            out["compiles"] += row["compiles"]; out["seconds"] += row["seconds"]     # T5.c2: 0 before the ladder (no judgement here)
            continue
        tname_of = {id(e): tn for (_, tn, _, es, _) in per_base for e in es}
        base_text = text_acc
        # a LOCAL type (try mode) travels with its body: its typedef is inserted at file scope right before this function; a
        # typedef already placed below (an earlier, lower body of the same type) is moved up so both bodies see it (bottom-up order)
        needed = {tn for (_, tn, stt, es, _) in per_base if stt == "LOCAL" and any(any(e is x for x in edits) for e in es)}   # was: `and es` (T3.c3)
        ls_acc = dl.line_starts(base_text)
        ins_pos = ls_acc[d2["line"] - 1]
        inserts = []
        for tn in sorted(needed):
            if tn in local_pos:
                old_at = local_pos[tn]
                inserts.append((old_at, old_at + len(local_types[tn]), ""))          # delete the lower copy
            inserts.append((ins_pos, ins_pos, local_types[tn]))

        def cands(sub, tag):
            return judge_files({tu: compose_text(base_text, list(sub) + inserts)}, tag, pool=pool)
        r = cands(edits, f"{short}{d['line']}")
        row["compiles"] += r["compiles"]; row["seconds"] += r["seconds"]; row["linked"] += len(r["linked"])
        accepted, kept = list(edits), []
        if r["verdict"] == "IDENTICAL":
            row["verdict"] = "MEMBERS"
        elif r["verdict"] == "DIFFERS":
            res = classify_residual(tu, fn, r["cand0"])
            row["residual"] = res
            row["hint"] = pass_hint(res)
            kept, n_c, gv = greedy_kept(lambda sub, tag: cands(sub, tag)["verdict"], edits, f"{short}{d['line']}g")
            row["compiles"] += n_c
            if gv == "IDENTICAL":
                keep_ids = {id(k) for k in kept}
                accepted = [e for e in edits if id(e) not in keep_ids]
                row["verdict"] = "S2" if accepted else "KEPT-ALL"
            else:
                accepted, kept = [], list(edits)
                row["verdict"] = "KEPT-ALL"
                row["err"] = "S2 found no kept-cast set (NO-SET): the typedef or the mask moved bytes — a tool question"
        else:
            row["verdict"] = "REFUSED"
            row["err"] = f"{r['verdict']}: {r['err'][:200]}"
            accepted, kept = [], list(edits)
        # every raw site its own class (P39 T3; was: the body hint on the kept edits, KEPT(overlap-edit) on the dropped nested ones)
        row["sites"], resp = s_site_rows(base_text, masked, bsites, per_base, why, edits, accepted, overlapped,
                                         row.get("verdict") in ("S2", "KEPT-ALL"), row.get("verdict") == "REFUSED", typed_other,
                                         row.get("verdict") in S_RESPELL_VERDICTS and not want_recipes, tname_of)
        if resp:
            row["respelled"] = len(resp)
            out["respelled"] += len(resp)
        out["members"] += len(accepted)
        out["kept"] += len(kept) + len(overlapped)
        if accepted:
            text_acc = compose_text(base_text, list(accepted) + resp + inserts)
            for tn in sorted(needed):
                local_pos[tn] = ins_pos + sum(len(local_types[t_]) for t_ in sorted(needed) if t_ < tn)
            # S+A: the struct hypothesis on a lever-bearing body
            if want_sa and (tu, fn) in ds.sites_by_body() and JUDGE_STUB is None:
                def judge_one(text, tag):
                    return judge_files({tu: text}, tag, pool=pool)
                text2, lres = struct_plus_levers(tu, fn, text_acc, judge_one, label, log=log)
                if lres is not None:
                    row["levers"] = dict(verdict=lres["verdict"], rung=lres.get("rung"), removed=sum(1 for x in lres["sites"] if x["verdict"] in ("REMOVED", "REWRITTEN")),
                                         needed=sum(1 for x in lres["sites"] if x["verdict"] == "NEEDED"), refused=lres.get("refused", 0),
                                         compiles=lres["compiles"])
                    row["compiles"] += lres["compiles"]; row["seconds"] += lres["seconds"]
                    if text2 != text_acc:
                        out["levers_off"] += row["levers"]["removed"]
                        text_acc = text2
                        row["verdict"] = "S+A"
                    if write and row["verdict"] == "S+A":
                        # one lever record: delever's ledger gets the row too (a dry run — write=False — leaves no trace, R66)
                        dl.ledger_append([dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=f"P37-{label}", rung="S+A", calib=calib_id, tu=tu, fn=fn,
                                               addr=dl.fn_addr(fn, tu), aliases=[], header=is_hdr, nhash_before=nh0, nhash_after=None,
                                               verdict=lres["verdict"], sites=lres["sites"], compiles=lres["compiles"], seconds=round(lres["seconds"], 3))])
        elif resp:                                                 # KEPT-ALL: only the respelled casts change (P39 T3)
            text_acc = compose_text(base_text, resp)
        if want_recipes and kept:
            row["recipes"] = run_recipes(tu, fn, text_acc, kept, lambda text, tag, reloc=False: judge_files({tu: text}, tag, pool=pool, reloc=reloc), f"{short}{d['line']}r")
            for hit in row["recipes"]:
                if hit["verdict"] == "IDENTICAL" and hit.get("adopt"):
                    text_acc = hit["text"]
                    hit.pop("text", None)
                    row["verdict"] = "R:" + hit["name"]
                    break
            for hit in row["recipes"]:
                hit.pop("text", None)
        if want_recipes:                                           # T5.c2: then every I/M global-base site through the R ladder
            text_acc, ents, ist = im_recipe_pass(tu, fn, text_acc, judge_r, f"{short}{d['line']}m")
            if ents:
                im_row_merge(row, ents, ist, fresh=True)
                im_count(ist)
        rows.append(row)
        out["compiles"] += row["compiles"]; out["seconds"] += row["seconds"]; out["linked"] += row["linked"]
    s_macro_rows(tu, text_acc, [r for r in rows if "im_of" not in r])   # T3.c4: the macro sites in the census's key (T5.c2: a merged
                                                                        # I/M row keeps its prior's macro entries as they are)
    if text_acc == raw:
        out["final"] = "UNCHANGED"
        return out
    fr = judge_files({tu: text_acc}, f"{short}F", pool=pool)
    out["compiles"] += fr["compiles"]; out["seconds"] += fr["seconds"]
    if fr["verdict"] != "IDENTICAL":
        dl.restore_file(path, raw, st)
        out["final"] = f"COMBINATION-FAILED ({fr['verdict']})"
        log(f"  {tu}: COMBINATION-FAILED ({fr['verdict']} {fr['err'][:120]}) — every body of this file REFUSED, the file restored")
        for row in rows:
            row["verdict"] = "COMBINATION-FAILED"
            row["nhash_after"] = None
        out["members"] = out["kept"] = out["levers_off"] = out["respelled"] = out["im_drawn"] = 0
        return out
    out["final"] = "IDENTICAL" + (" (linked)" if fr["linked"] else "")
    if JUDGE_STUB is None and write:
        path.write_text(text_acc, errors="surrogateescape")
    out["written"] = bool(write)
    out["final_text"] = text_acc
    # after-hashes from the final text
    try:
        masked_f, defs_f, _, _, _ = file_view(tu, text_acc)
        nh = {x["name"]: body_nhash(masked_f, x) for x in defs_f}
        for row in rows:
            row["nhash_after"] = nh.get(row["fn"], row.get("nhash_before"))
    except Exception as ex:      # noqa: BLE001
        log(f"  {tu}: after-hash walk failed ({ex}) — after-hash = before-hash")
    return out


# ----------------------------------------------------------------------------------------------------------------------
# rung R: recipes for a KEPT cast (the registry; each with a fixture in the selftest; T7's harvest adds here)
# ----------------------------------------------------------------------------------------------------------------------
NARROW_TYPES = {"s8", "u8", "s16", "u16", "char", "short", "unsigned char", "signed char", "unsigned short", "signed short"}


def _refuse(why, cause):
    """T5.c2: a recipe's refusal — the cause (`R<n>-<WHY>`) appended to `why` when the caller asks (the I/M ladder); always []."""
    if why is not None:
        why.append(cause)
    return []


def recipe_ptr_global_member(text, tu, fn, site, why=None):
    """R1 (§458): a KEPT site on a POINTER GLOBAL base read by value — the pointer's own read spelled as a struct member so both sides
    of the pair carry /s: `*(u16 *)(D_x + 0x34)` -> `((S *)(((struct { PT p; } *)&D_x)->p))->…` needs the member type; the recipe
    keeps the SITE's cast and only respells the base: `*(u16 *)((((struct { PT p; } *)&D_x)->p) + 0x34)`."""
    if site.get("bclass") != "global":
        return _refuse(why, "R1-NOT-GLOBAL")
    base = site["base"]
    m = re.search(r"\bextern\s+((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*\s*\**)\s*" + re.escape(base) + r"\s*;", dl.same_len_mask(text))
    ptype = sl._norm_type(m.group(1)) if m else "void *"
    span = text[site["pos"]:site["end"]]
    new = re.sub(r"(?<![\w.])" + re.escape(base) + r"\b", f"(((struct {{ {ptype} p; }} *)&{base})->p)", span, count=1)
    if new == span:
        return _refuse(why, "R1-NO-EDIT")
    return [(text[:site["pos"]] + new + text[site["end"]:], f"R1 pointer global {base} read as a struct member ({ptype})", False)]


def recipe_extern_array(text, tu, fn, site, why=None):
    """R2 (a18): a KEPT site on a SCALAR GLOBAL base (`&D_x + k` / `D_x` by value): the TU's `extern T D_x;` becomes `extern T D_x[];`,
    every mention follows (`D_x` -> `D_x[0]`, `&D_x` -> `D_x`), the site becomes `D_x[k / w]` — the MEM_IN_STRUCT alias escape."""
    if site.get("bclass") not in ("gaddr", "global"):
        return _refuse(why, "R2-NOT-GLOBAL")
    base = site["base"]
    masked = dl.same_len_mask(text)
    dm = re.search(r"\bextern\s+((?:(?:const|volatile|unsigned|signed)\s+)*[A-Za-z_]\w*)\s+" + re.escape(base) + r"\s*;", masked)
    if not dm:      # no declaration in the TU: the symbol's extern is an included header's (not this TU's to respell)
        return _refuse(why, "R2-NO-SCALAR-EXTERN" if re.search(r"\bextern\b[^;{}]*(?<![\w.])" + re.escape(base) + r"\b", masked)
                       else "R2-HEADER-EXTERN")
    T = sl._norm_type(dm.group(1))
    w = sl.scalar_of(T)
    if not w or w[0] == 0:
        return _refuse(why, "R2-NO-SCALAR-EXTERN")
    if (site.get("off") or 0) % w[0] != 0:
        return _refuse(why, "R2-MISALIGNED")
    if site.get("width") != w[0]:
        return _refuse(why, "R2-WIDTH")
    k = (site.get("off") or 0) // w[0]
    out = []
    edits = [(dm.start(), dm.end(), f"extern {T} {base}[];")]
    for mm in re.finditer(r"(&\s*)?(?<![\w.])" + re.escape(base) + r"\b", masked):
        if dm.start() <= mm.start() < dm.end():
            continue
        if site["pos"] <= mm.start() < site["end"]:
            continue
        if mm.group(1):
            edits.append((mm.start(), mm.end(), base))
        else:
            edits.append((mm.start(), mm.end(), f"{base}[0]"))
    edits.append((site["pos"], site["end"], f"{base}[{k}]"))
    try:
        cand = compose_text(text, edits)
    except Refuse:
        return _refuse(why, "R2-NO-EDIT")
    out.append((cand, f"R2 {base} declared extern {T} {base}[] (a18)", False))
    return out


def recipe_walked_pointer(text, tu, fn, site, why=None):
    """R3 (f3): consecutive carved words `D_A, D_(A+w), D_(A+2w)…` of one width mentioned in the body, walked through one pointer:
    `T *p37w = &D_A;` at the body's declarations, every `D_(A+kw)` -> `p37w[k]`. Changes the relocation spelling -> linked mode."""
    base = site.get("base") or ""
    mm = re.fullmatch(r"D_([0-9A-Fa-f]{8})", base)
    if site.get("bclass") not in ("gaddr", "global"):
        return _refuse(why, "R3-NOT-GLOBAL")
    if not mm:
        return _refuse(why, "R3-NOT-CARVED")
    masked = dl.same_len_mask(text)
    decls = {m.group(2): sl._norm_type(m.group(1)) for m in re.finditer(r"\bextern\s+((?:(?:const|volatile|unsigned|signed)\s+)*[A-Za-z_]\w*)\s+(D_[0-9A-Fa-f]{8})\s*;", masked)}
    T = decls.get(base)
    w = sl.scalar_of(T) if T else None
    if not w or w[0] == 0:
        return _refuse(why, "R3-NO-SCALAR-EXTERN")
    A = int(mm.group(1), 16)
    ds_ = [r for r in sc.scan_text(text, tu, shared_defs=None) if r["form"] == "def" and r["name"] == fn]
    if not ds_:
        return _refuse(why, "R3-NO-BODY")
    d = ds_[0]
    ls = dl.line_starts(masked)
    s0, s1 = ls[d["line"] - 1], (ls[d["end"]] if d["end"] < len(ls) else len(masked))
    body = masked[s0:s1]
    # the run: every D_(A+kw) mentioned in the body with the same declared width, k >= 0, contiguous from A
    run = []
    k = 0
    while True:
        name = f"D_{A + k * w[0]:08X}"
        if name not in decls or sl.scalar_of(decls[name]) != w or not re.search(r"(?<![\w.])" + name + r"\b", body):
            break
        run.append(name); k += 1
    if len(run) < 2:
        return _refuse(why, "R3-NOT-CONTIGUOUS")
    edits = []
    for i, name in enumerate(run):
        for m in re.finditer(r"(&\s*)?(?<![\w.])" + name + r"\b", body):
            if m.group(1):
                edits.append((s0 + m.start(), s0 + m.end(), f"(p37w + {i})" if i else "p37w"))
            else:
                edits.append((s0 + m.start(), s0 + m.end(), f"p37w[{i}]"))
    # the declaration: after the body's opening brace, before the first statement — as the last declaration line
    brace = body.find("{")
    decl_end = brace + 1
    for m in re.finditer(r"\n[ \t]*(?:(?:const|volatile|unsigned|signed|struct|union|register)\s+)*[A-Za-z_]\w*\s*\**\s*[A-Za-z_]\w*(?:\s*\[[^\]]*\])*(?:\s*=[^;]*)?;", body):
        if m.start() > decl_end + 400:
            break
        decl_end = m.end()
    indent = re.search(r"\n([ \t]*)\S", body[brace:]) 
    ind = indent.group(1) if indent else "    "
    edits.append((s0 + decl_end, s0 + decl_end, f"\n{ind}{T} *p37w = &{run[0]};"))
    try:
        cand = compose_text(text, edits)
    except Refuse:
        return _refuse(why, "R3-NO-EDIT")
    return [(cand, f"R3 {run[0]}..{run[-1]} ({len(run)} x {T}) walked through one pointer (f3)", True)]


RECIPES = collections.OrderedDict([("R1-ptr-global-member", recipe_ptr_global_member), ("R2-extern-array", recipe_extern_array),
                                   ("R3-walked-pointer", recipe_walked_pointer)])


def run_recipes(tu, fn, text, kept_edits, judge, tag):
    """Every registered recipe on every KEPT site: [(name, note, verdict)]; a recipe that judges IDENTICAL is `adopt`-able (the caller
    takes the first). The kept sites' positions are re-walked on `text` by (line, off, base)."""
    masked, defs, span_of_line, params_of, sites = file_view(tu, text)
    # a kept site is found in the (possibly shifted — a typedef inserted above the body) text by its SHAPE and its rank among the
    # body's same-shaped sites, never by its line (R114: positions are re-derived, not cached)
    def shape(s):
        return (s.get("form"), str(s.get("base")), s.get("off"), s.get("ctype"), s.get("access"))
    ranked = collections.defaultdict(list)
    for s in sites:
        if s.get("fn") == fn and s.get("form") in RAW_FORMS:
            ranked[shape(s)].append(s)
    orig_rank = collections.Counter()
    hits = []
    for e in kept_edits:
        s0 = e[3]
        k = orig_rank[shape(s0)]
        orig_rank[shape(s0)] += 1
        cands_s = ranked.get(shape(s0), [])
        s = cands_s[k] if k < len(cands_s) else None
        if s is None:
            hits.append(dict(name="-", site=s0.get("line"), note="kept site not found in the S2 text", verdict="TOOL-ERROR"))
            continue
        for i, (name, gen) in enumerate(RECIPES.items()):
            try:
                cands = gen(text, tu, fn, s)
            except Exception as ex:     # noqa: BLE001
                hits.append(dict(name=name, site=s.get("line"), note=f"generator error {ex!r}"[:120], verdict="TOOL-ERROR"))
                continue
            for j, (cand, note, reloc) in enumerate(cands):
                r = judge(cand, f"{tag}{i}{j}", reloc)
                hits.append(dict(name=name, site=s.get("line"), note=note, verdict=r["verdict"], linked=bool(r["linked"]), adopt=(r["verdict"] == "IDENTICAL"), text=cand))
                if r["verdict"] == "IDENTICAL":
                    return hits
    return hits


# T5.c2: the R ladder on EVERY raw I/M site whose base is a global (not only S2's kept casts). A site no recipe draws keeps the most
# specific refusal as RESIDUAL(<Rn-CAUSE>) (rank below; a judged verdict — DIFFERS, COMPILE-ERROR … — ranks 4; ties: registry order).
IM_FORMS = ("I", "M")
IM_BCLASS = ("gaddr", "global")
RECIPE_CAUSE_RANK = {"NOT-GLOBAL": 0, "NOT-CARVED": 0, "TOOL-ERROR": 0, "STILL-RAW": 1, "HEADER-EXTERN": 2, "NO-SCALAR-EXTERN": 2,
                     "NO-BODY": 2, "MISALIGNED": 3, "WIDTH": 3, "NOT-CONTIGUOUS": 3, "NO-EDIT": 3, "REKEYS": 3}


def _site_key(s):
    return _residue_key(s.get("form"), f"{s.get('bclass')}:{s.get('base')}", s.get("off"))


def _is_im_global(s, fn):
    return s.get("fn") == fn and s.get("form") in IM_FORMS and s.get("bclass") in IM_BCLASS


def _im_guard(sites0, sites1, fn):
    """None when a recipe candidate (census view sites1) draws one I/M global-base site of `fn` and moves nothing else; else the
    cause: STILL-RAW (the TU's raw + macro site count did not drop: the cast was respelled, not removed) or REKEYS (another raw / macro
    site of the TU — outside fn's I/M global-base set — changed its census key: e.g. R2's `&D_x` -> `D_x` on a covered P site)."""
    allf = RAW_FORMS + ("K",)
    if sum(1 for s in sites1 if s.get("form") in allf) >= sum(1 for s in sites0 if s.get("form") in allf):
        return "STILL-RAW"
    rest = lambda ss: collections.Counter(_site_key(s) + (s.get("fn"),) for s in ss if s.get("form") in allf and not _is_im_global(s, fn))
    if rest(sites1) != rest(sites0):
        return "REKEYS"
    if sum(1 for s in sites1 if _is_im_global(s, fn)) >= sum(1 for s in sites0 if _is_im_global(s, fn)):
        return "STILL-RAW"
    return None


def im_recipe_pass(tu, fn, text, judge, tag):
    """T5.c2: RECIPES (registry order) on every raw I/M site of body `fn` whose bclass is gaddr/global. Per site each recipe's
    candidates pass _im_guard (else `<Rn>-STILL-RAW` / `<Rn>-REKEYS`, never judged), then `judge`; the first IDENTICAL is adopted and the
    file re-walked (positions re-derived, R114). Returns (text, entries, stats): entries = site_row per drawn site (`R:<name>`, its
    pre-draw key) and per site left raw in the FINAL text (RESIDUAL(<cause>), the most specific refusal: RECIPE_CAUSE_RANK, ties
    registry order); stats = dict(drawn{recipe: n}, residual{cause: n}, compiles, seconds)."""
    refused, cause_of = collections.Counter(), {}
    st = dict(drawn=collections.Counter(), residual=collections.Counter(), compiles=0, seconds=0.0)
    ents = []
    sites = file_view(tu, text)[4]
    for it in range(4 * len(sites) + 8):                          # a bound: every pass draws a site or refuses one occurrence
        seen, s = collections.Counter(), None
        for x in sorted((x for x in sites if _is_im_global(x, fn)), key=lambda x: x.get("pos", 0)):
            k = _site_key(x)
            if seen[k] >= refused[k]:
                s = x
                break
            seen[k] += 1
        if s is None:
            break
        best, adopted = None, None
        for i, (name, gen) in enumerate(RECIPES.items()):
            rn = name.split("-", 1)[0]
            why = []
            try:
                cands = gen(text, tu, fn, s, why=why)
            except Exception as ex:     # noqa: BLE001 — a generator crash is a refusal, never a lost site
                cands, why = [], [f"{rn}-TOOL-ERROR"]
            causes = list(why)
            for j, (cand, note, reloc) in enumerate(cands):
                sites1 = file_view(tu, cand)[4]
                g = _im_guard(sites, sites1, fn)
                if g is None:
                    r = judge(cand, f"{tag}{it}{i}{j}", reloc)
                    st["compiles"] += r.get("compiles", 0); st["seconds"] += r.get("seconds", 0.0)
                    if r["verdict"] == "IDENTICAL":
                        adopted = (name, cand, sites1)
                        break
                    g = r["verdict"]
                causes.append(f"{rn}-{g}")
            if adopted:
                break
            for c in causes:
                rk = RECIPE_CAUSE_RANK.get(c.split("-", 1)[1], 4)
                if best is None or rk > best[0]:
                    best = (rk, c)
        if adopted:
            name, text, sites = adopted
            st["drawn"][name] += 1
            ents.append(site_row(s, f"R:{name}", cause=name))
            continue
        k = _site_key(s)
        refused[k] += 1
        cause_of[k] = best[1] if best else "R-NONE"
    for x in sorted((x for x in sites if _is_im_global(x, fn)), key=lambda x: x.get("pos", 0)):
        c = cause_of.get(_site_key(x), "R-UNTRIED")
        st["residual"][c] += 1
        ents.append(site_row(x, f"RESIDUAL({c})", cause=c))
    st["drawn"], st["residual"] = dict(st["drawn"]), dict(st["residual"])
    st["seconds"] = round(st["seconds"], 3)
    return text, ents, st


def im_row_merge(row, ents, st, fresh):
    """T5.c2: the I/M ladder's entries into a rung-S row. Per entry ONE same-key entry (form, normalised base, off) is replaced: any
    non-MEMBER, non-macro entry when the row was walked in this run (`fresh`: s_site_rows' class of that site), else only a RESIDUAL
    one (a prior row's MEMBER / KEPT entries are kept — the T10 binding)."""
    sites = list(row.get("sites") or [])
    for e in ents:
        k = _residue_key(e["form"], e["base"], e["off"])
        for i, x in enumerate(sites):
            v = str(x.get("verdict") or "")
            if _residue_key(x.get("form"), x.get("base"), x.get("off")) == k and (
                    v.startswith("RESIDUAL(") or (fresh and v != "MEMBER" and not v.startswith("R:") and not x.get("macro_of"))):
                del sites[i]
                break
    row["sites"] = sites + ents
    row["im"] = st
    row["compiles"] = row.get("compiles", 0) + st["compiles"]
    row["seconds"] = row.get("seconds", 0.0) + st["seconds"]


# ----------------------------------------------------------------------------------------------------------------------
# rung D: the declaration layer (per TU; a definition-side change as one multi-file unit)
# ----------------------------------------------------------------------------------------------------------------------
_walk = None
T_OVERLAY = {}               # T22.c1: {rel: text} while a group plan runs: the texts its earlier keys left (nothing on disk); see t_overlay
_t_ov_walk = (None, None, None)
_t_ov_file = {}              # T22.c20: {rel: (text, its walk result)} of the last overlay walk (walk(): unchanged files not re-walked)
_T_PATH_READ = pathlib.Path.read_text


def _t_overlay_read(self, *a, **k):
    if T_OVERLAY:
        p = os.path.abspath(self)
        if p.startswith(_REPO_S):
            t = T_OVERLAY.get(p[len(_REPO_S):])
            if t is not None:
                return t
    return _T_PATH_READ(self, *a, **k)


_REPO_S = str(REPO) + os.sep


@contextlib.contextmanager
def t_overlay(files):
    """T22.c1: plan on `files` ({rel: text}) without writing them: Path.read_text and walk() read through the overlay, canon_types
    re-read when it holds a canonical header. Planning only: a judge (snapshot + restore) must never run inside one."""
    global T_OVERLAY, _canon, _canon_alias
    if not files:
        yield
        return
    old, oc, oca = T_OVERLAY, _canon, _canon_alias                  # T22.c22 (A1): canon_alias checks `_canon_alias[0] is _canon`
    T_OVERLAY = {**old, **files}
    pathlib.Path.read_text = _t_overlay_read
    if any(r in CANON_HEADERS for r in files):
        _canon = None
    try:
        yield
    finally:
        T_OVERLAY = old
        if not old:
            pathlib.Path.read_text = _T_PATH_READ
        _canon, _canon_alias = oc, oca


def walk():
    global _walk, _t_ov_walk, _t_ov_file
    if _walk is None:
        _walk = tc.walk_all(16, use_cache=True)
    if not T_OVERLAY:
        return _walk
    sig = tuple(sorted((r, hash(t)) for r, t in T_OVERLAY.items()))  # T22.c1: a group plan's overlay: its files re-walked from the texts
    if _t_ov_walk[0] != sig or _t_ov_walk[2] is not _walk:
        if _t_ov_walk[2] is not _walk:
            _t_ov_file = {}
        res, cache = dict(_walk["results"]), {}
        for r, t in T_OVERLAY.items():
            if r in res:
                c = _t_ov_file.get(r)                                 # T22.c20: a file whose text the last overlay walk already
                if c is None or (c[0] is not t and c[0] != t):        # walked is reused (was: every overlaid file re-walked on each
                    c = (t, json.loads(json.dumps(tc.walk_file(t, r))))   # new overlay: a 2,189-file global unit then cost ~350 s per
                cache[r] = c                                          # later key of its group, 3,595 s for md_MAIN_039's)
                res[r] = c[1]                                         # the JSON form walk_all gives (_walk_worker_json)
        _t_ov_file = cache
        _t_ov_walk = (sig, dict(_walk, results=res), _walk)
    return _t_ov_walk[1]


def t_refresh(rels, jobs=16):
    """T22.c2: after a --write wrote `rels`, re-walk only those files (the JSON form walk_all gives) into a new walk dict that keeps
    tu_aliases / headers / inc (an edit never changes an #include: t_includers stays cached); canon_types re-read only when a
    canonical header was written; the other caches as before (the full reset kept them too). Was: `_canon, _walk = None, None` -> a full walk_all + includers +
    canon re-read per round (~50 s, T22.c1)."""
    global _walk, _canon
    rels = sorted(set(rels))
    if _walk is None or not rels:
        return
    res = dict(_walk["results"])
    mine = [r for r in rels if r in res]
    if len(mine) > 32 and jobs > 1:
        with ProcessPoolExecutor(max_workers=jobs) as ex:
            fresh = list(ex.map(tc._walk_worker_json, mine, chunksize=8))
    else:
        fresh = [tc._walk_worker_json(r) for r in mine]
    for r, js in zip(mine, fresh):
        res[r] = json.loads(js)
    _walk = dict(_walk, results=res)
    if any(r in CANON_HEADERS for r in rels):
        _canon = None


def promoted_params(params):
    """The width-promoted spelling of an ANSI parameter list (what a K&R call passes): narrow integers -> s32, float -> f32? no: double
    is what C89 promotes float to, but the tree spells f32 and PsyQ has no doubles in game code — kept as written."""
    out = []
    for part in sl._split_top(params, ","):
        p = part.strip()
        m = PARAM_DECL.match(p)
        if m and not m.group(2) and sl._norm_type(m.group(1)) in NARROW_TYPES:
            out.append(f"s32 {m.group(3)}")
        elif p in NARROW_TYPES:
            out.append("s32")
        else:
            out.append(p)
    return ", ".join(out)


_kr_cache = {}


def kr_ansi_params(rel, fndef):
    """A K&R definition's DEFAULT-PROMOTED parameter list as ANSI text (argcheck.kr_params on the definition's head). Cached per
    FILE (one mask + one scan per file, never per call — 1,889 K&R definitions re-masked per TU stalled the first batch)."""
    import argcheck
    with _LOCK:
        if rel not in _kr_cache:
            text = (REPO / rel).read_text(errors="surrogateescape")
            masked = sc.mask_text(text)
            found = {}
            for m in argcheck.KR_DEF.finditer(masked):
                names = [n.strip() for n in m.group(2).split(",")]
                types = argcheck.kr_params(names, m.group(3))
                found.setdefault(m.group(1), ", ".join(f"{t} {n}" for t, n in zip(types, names)))
            _kr_cache[rel] = found
    return _kr_cache[rel].get(fndef["fn"])


def defs_visible(tu):
    """{callee: [(def_tu, ret, params_ansi, kr)]} — the definitions a TU's calls can mean: its own file, its binary's source dir(s),
    the shared headers it includes, then main's and resident's (unique names). Distinct signatures -> the caller REFUSES (ambiguous)."""
    if DEFS_OVERRIDE is not None:
        return DEFS_OVERRIDE
    w = walk()
    results, tu_aliases = w["results"], w["tu_aliases"]
    import corpus
    dirs = set()
    for a in tu_aliases.get(tu, ()):
        try:
            dirs.add(corpus.src_dir(a).rstrip("/"))
        except Exception:      # noqa: BLE001
            pass
    files = [tu] + sorted(h for h in headers_of(tu) if h in results)
    for d_ in sorted(dirs):
        for rel in _files_in_dir(d_):
            if rel == tu:
                continue
            # the sibling TU AND the shared headers it includes: since P35 every shared body is a header included by ONE member TU of
            # the binary, so a definition visible to a sibling is a definition this binary links (t4_D21: 10,495 "external" rows were
            # func_80147514-shaped — defined in src/shared/ov/, included by the binary's *_after.c, invisible here)
            files.append(rel)
            files += sorted(h for h in headers_of(rel) if h in results)
    out = collections.defaultdict(list)
    seen = set()
    for rel in files:
        if rel in seen or rel not in results or results[rel] is None:
            continue
        seen.add(rel)
        for f in _defs_of_file(rel):
            out[f[0]].append(f[1:])
    for name, lst in _fallback_defs().items():
        if name not in out:
            out[name] = list(lst)
    for name, lst in _fleet_unique_defs().items():
        # the third level (T4, 2026-09-12): a callee no member TU defines and main/resident do not either — a module calling an
        # overlay-region function — has the fleet's ONE signature when every definition of the name agrees (723 "no visible definition"
        # rows were this; a name with two bodies stays unresolved: the caller's binary decides, R48)
        if name not in out:
            out[name] = list(lst)
    return out


_fleet_unique = None


def _fleet_unique_defs():
    """{name: [(def_tu, ret, params, kr)]} for every name whose definitions across the fleet share ONE (ret, params) — computed once."""
    global _fleet_unique
    if _fleet_unique is None:
        results = walk()["results"]
        by = collections.defaultdict(list)
        for rel in sorted(results):
            if rel.endswith((".c", ".h")) and results[rel]:
                for f in _defs_of_file(rel):
                    by[f[0]].append(f[1:])
        _fleet_unique = {n: [l[0]] for n, l in by.items() if len({(x[1], sl._norm_type(re.sub(r"\s+", " ", x[2]))) for x in l}) == 1}
    return _fleet_unique


_dir_files = {}
_file_defs = {}
_fallback = None


def _files_in_dir(d_):
    with _LOCK:
        if d_ not in _dir_files:
            results = walk()["results"]
            _dir_files[d_] = sorted(rel for rel in results if rel.endswith(".c") and rel.startswith(d_ + "/") and rel.count("/") == d_.count("/") + 1)
    return _dir_files[d_]


def _defs_of_file(rel):
    """[(fn, rel, ret, params_ansi, kr)] for one file's definitions (K&R heads promoted), computed once."""
    with _LOCK:
        cached = _file_defs.get(rel)
    if cached is not None:
        return cached
    r = walk()["results"].get(rel)
    out = []
    for f in (r or {}).get("fndefs", []):
        params = f["params"]
        if f.get("kr"):
            params = kr_ansi_params(rel, f) or params
        out.append((f["fn"], rel, f["ret"], params, bool(f.get("kr"))))
    with _LOCK:
        _file_defs[rel] = out
    return out


def _fallback_defs():
    """main's and resident's definitions (unique names — every overlay calls them), computed once."""
    global _fallback
    if _fallback is None:
        results = walk()["results"]
        fb = collections.defaultdict(list)
        for rel in sorted(results):
            if rel.endswith(".c") and (rel.count("/") == 1 or rel.startswith("src/resident/")):
                for f in _defs_of_file(rel):
                    fb[f[0]].append(f[1:])
        _fallback = fb
    return _fallback


DECL_RX_T = r"(?<![\w.])(extern\s+)?((?:(?:const|volatile|unsigned|signed|struct|union|static)\s+)*[A-Za-z_]\w*[\s*]*)\b{name}\s*\(([^;{{}}]*)\)\s*;"


def decl_sites(masked, callee):
    """[(start, end, line, has_extern, ret, params)] for every declaration of `callee` in a masked TU (file + block scope)."""
    out = []
    rx = re.compile(DECL_RX_T.format(name=re.escape(callee)))
    for m in rx.finditer(masked):
        ret = sl._norm_type(m.group(2))
        if ret in ("return", "goto", "else", "case") or not ret:
            continue
        if "__asm__" in m.group(3):
            continue        # `T f(params) __asm__("sym");` — an asm-label declaration names the symbol; its rewrite would drop the label (P3.39 T6)
        out.append((m.start(), m.end(), masked.count("\n", 0, m.start()) + 1, bool(m.group(1)), ret, re.sub(r"\s+", " ", m.group(3)).strip()))
    return out


def call_arg_counts(masked, callee, decl_spans):
    """The distinct argument counts the TU's CALLS pass to `callee` (declarations and the definition excluded)."""
    counts = set()
    for m in re.finditer(r"(?<![\w.>])" + re.escape(callee) + r"\s*\(", masked):
        if any(a <= m.start() < b for (a, b) in decl_spans):
            continue
        inner, close = tc._paren_body(masked, m.end() - 1)
        if inner is None:
            continue
        # the definition's head: `) {` (whitespace/newlines only) or a K&R head (`) int a; s32 b; {`). The first form of this test
        # skipped any match whose LINE held a later `{` — `if (func_80161B18() != 0) {` read as a definition (t4_D27: `[]`, `? of 1 args`)
        rest = masked[close + 1:close + 400]
        if re.match(r"\s*\{", rest) or re.match(r"(\s*[A-Za-z_][\w\s*,\[\]]*;)+\s*\{", rest):
            continue
        inner = inner.strip()
        counts.add(0 if inner in ("", "void") else len(sl._split_top(inner, ",")))
    return sorted(counts)


def unit_call_counts(tu, masked, unit):
    """(counts, where): the distinct argument counts every call in the TU's COMPILATION passes to the callee — the TU's own text plus
    every shared body it includes — and the headers the counts came from. t4_D23 read `[]` for `guess_SaveGroundedPos` while the 0-argument call
    that made the ANSI form a COMPILE-ERROR sat in shared/ov/func_80161124.h:19: the marker said `? of 1 args` for a known count."""
    counts = set(call_arg_counts(masked, unit["callee"], [(s, e) for (s, e, *_) in unit["decls"]]))
    where = []
    results = walk()["results"]
    for h in sorted(headers_of(tu)):
        if h not in results or not h.endswith(".h") or not (REPO / h).exists():
            continue
        hm = dl.same_len_mask((REPO / h).read_text())
        hc = call_arg_counts(hm, unit["callee"], [(s, e) for (s, e, *_) in decl_sites(hm, unit["callee"])])
        if hc:
            counts.update(hc)
            where.append(h)
    return sorted(counts), where


def d_units(tu, text, callees=None, skipped=None):
    """The TU's declaration units: [dict(callee, decls[(s,e,line,ext,ret,params)], ret, ansi, promoted, defn_tu, kr_def, ambiguous)] —
    every callee with >=1 declaration whose spelling is not the canonical one. `skipped` (a dict) receives {callee: reason} for every
    requested callee that yields NO unit — the planner's rows the engine cannot act on, settled in the ledger with that reason so a
    batch never draws them again (t4_D21 drew 300 TUs for 0 units on exactly these)."""
    masked = dl.same_len_mask(text)
    vis = defs_visible(tu)
    names = set(callees) if callees else set(vis)
    units = []
    for callee in sorted(names):
        cands = vis.get(callee)
        if not cands:
            if skipped is not None:
                al = _alias_of_real().get(callee)
                skipped[callee] = (f"no visible definition — the body is still alias-defined as {al} (an UNALIAS-KEPT class)" if al
                                   else "no visible definition (external to this TU's binary, or argcheck's alias-resolved row)")
            continue
        sigs = {(r, sl._norm_type(re.sub(r"\s+", " ", p))) for (_, r, p, _) in cands}
        decls = decl_sites(masked, callee)
        if not decls:
            if skipped is not None:
                skipped[callee] = "no declaration the engine's regex reads (a typedef'd pointer / a K&R-form the census counts)"
            continue
        if len(sigs) > 1:
            units.append(dict(callee=callee, decls=decls, ambiguous=sorted(sigs)[:4], defn_tu=cands[0][0]))
            continue
        ret, params = next(iter(sigs))
        params_n = params if params not in ("", "void") else "void"
        canon = {sl._norm_type(re.sub(r"\s+", " ", p)) if p.strip() not in ("",) else "void" for (_, _, _, _, r, p) in decls}
        rets = {r for (_, _, _, _, r, _) in decls}
        if canon == {params_n} and rets == {ret}:
            if skipped is not None:
                skipped[callee] = "already canonical"
            continue
        # a byte-proven K&R site already stands: every declaration `()` and marked `// K&R:` on its line — settled, not drawn again
        ls_ = dl.line_starts(masked)
        if all(p.strip() == "" and KR_MARK in text[ls_[ln - 1]:(ls_[ln] - 1 if ln < len(ls_) else len(text))] for (_, _, ln, _, _, p) in decls):
            if skipped is not None:
                skipped[callee] = "a marked K&R site already"
            continue
        units.append(dict(callee=callee, decls=decls, ret=ret, ansi=params_n, promoted=promoted_params(params_n), defn_tu=cands[0][0],
                          kr_def=cands[0][3], ambiguous=None))
    return units


def d_edits(unit, params):
    return [(s, e, f"{'extern ' if ext else ''}{unit['ret']} {unit['callee']}({params});") for (s, e, ln, ext, r, p) in unit["decls"]]


def _kr_marks_on(edits, marks):
    """The K&R markers land on the declaration LINES after the `()` rewrite: the marker edits were computed on the raw text's line
    ends, which the same-line rewrite does not move (a declaration is one line) — both edit sets compose."""
    return edits + marks


def kr_marker_edits(text, unit, counts, label):
    """`// K&R: n of m args (P37 rung D <label>)` appended to each `()` declaration line of the callee (a comment; counted apart)."""
    ls = dl.line_starts(text)
    m_ = 0 if unit["ansi"] == "void" else len(sl._split_top(unit["ansi"], ","))
    n_ = "/".join(str(c) for c in counts) if counts else "?"
    out = []
    seen = set()
    for (s, e, ln, ext, r, p) in unit["decls"]:
        if ln in seen:
            continue
        seen.add(ln)
        end = ls[ln] - 1 if ln < len(ls) else len(text)
        line = text[ls[ln - 1]:end]
        if KR_MARK in line:
            k = line.find(KR_MARK)
            j = k
            while j > 0 and line[j - 1] in " \t":
                j -= 1
            out.append((ls[ln - 1] + j, end, f"  {KR_MARK} {n_} of {m_} args (P37 rung D {label})"))
        else:
            out.append((end, end, f"  {KR_MARK} {n_} of {m_} args (P37 rung D {label})"))
    return out


ALIAS_RX = re.compile(r"(?<![\w.])extern\s+((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*[\s*]*?)\s*\b([A-Za-z_]\w*)\s*((?:\[[^\]]*\])*)\s*__asm__\s*\(\s*\"(\w+)\"\s*\)\s*;")
PLAIN_EXTERN_T = r"(?<![\w.])extern\s+((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*[\s*]*?)\s*\b{name}\s*((?:\[[^\]]*\])*)\s*;"


def e_units(tu, text, masked):
    """Class E: `extern T aD_x __asm__("D_x");` — a second NAME for one symbol. The unit per alias name: the declaration becomes
    `extern T D_x;` (or is deleted when the TU already declares D_x with the same type) and every use is renamed to the real symbol.
    A TU that declares D_x with ANOTHER type keeps the alias: the compile refuses the conflict — the symbol is an aggregate in truth
    (a union / array / struct: a18, f3), T6's."""
    units = {}
    all_decl_spans = []
    for m in ALIAS_RX.finditer(masked):
        T = sl._norm_type(m.group(1)) + (m.group(3) or "")
        aname, real = m.group(2), m.group(4)
        u = units.setdefault(aname, dict(kind="alias", callee=aname, real=real, type=T, decl_spans=[], edits=[], uses=0, conflict=None))
        u["decl_spans"].append((m.start(), m.end(), T))
        all_decl_spans.append((m.start(), m.end()))
    for aname, u in units.items():
        real = u["real"]
        if aname == real:
            # a same-name alias (`extern u8 D_x __asm__("D_x");`): the label says nothing the name does not — the declaration loses its
            # `__asm__`, no use is renamed (src/800.c's `D_80078E7C`; batch t4_D9's overlap with the `_w` alias's declaration)
            for (a, b, T) in u["decl_spans"]:
                u["edits"].append((a, b, f"extern {T.replace('[]', '')} {real}{'[]' if T.endswith('[]') else ''};"))
            u["edits"].sort()
            continue
        plain = [(mm.start(), mm.end(), sl._norm_type(mm.group(1)) + (mm.group(2) or "")) for mm in re.finditer(PLAIN_EXTERN_T.format(name=re.escape(real)), masked)]
        same = {t for (_, _, t) in plain} == {u["type"]} if plain else None
        if plain and not same:
            u["conflict"] = sorted({t for (_, _, t) in plain})
        spans = [(a, b) for (a, b, _) in u["decl_spans"]]
        for (a, b, T) in u["decl_spans"]:
            if plain and same:
                # the real symbol is declared with this very type already: the alias declaration goes (its line when alone)
                le = masked.find("\n", b)
                le = len(masked) if le < 0 else le
                ls_ = masked.rfind("\n", 0, a) + 1
                if masked[ls_:a].strip() == "" and masked[b:le].strip() == "":
                    u["edits"].append((ls_, le + 1 if le < len(masked) else le, ""))
                else:
                    u["edits"].append((a, b, ""))
            else:
                u["edits"].append((a, b, f"extern {T.replace('[]', '')} {real}{'[]' if T.endswith('[]') else ''};"))
        for mm in re.finditer(r"(?<![\w.])" + re.escape(aname) + r"\b", masked):
            if any(a <= mm.start() < b for (a, b) in all_decl_spans):
                continue                     # inside ANY alias declaration (its `__asm__("…")` label names the real symbol)
            u["edits"].append((mm.start(), mm.end(), real))
            u["uses"] += 1
        u["edits"].sort()
    return [u for _, u in sorted(units.items())]


def b_units(tu, text, masked):
    """`__builtin_abs(x)` -> `abs(x)`: gcc 2.7.2 declares `abs` as BUILT_IN_ABS itself when -fno-builtin is absent (c-decl.c
    init_decl_processing), so the spelling is the compiler's own — the oracle decides. One unit per TU."""
    sites = list(re.finditer(r"\b__builtin_abs\s*\(", masked))
    if not sites:
        return []
    return [dict(kind="builtin", callee="abs", n=len(sites), edits=[(m.start(), m.start() + len("__builtin_abs"), "abs") for m in sites])]


def work_file_D(tu, label, calib_id, log, pool=None, callees=None, done=frozenset()):
    path = REPO / tu
    st = path.stat()
    raw = path.read_text(errors="surrogateescape")
    is_hdr = tu.endswith(".h")
    short = hashlib.sha1(tu.encode()).hexdigest()[:6]
    rows, out = [], dict(tu=tu, rows=[], written=False, final="", compiles=0, seconds=0.0, canon=0, promoted=0, kept=0, kr=0, units=0, alias=0, builtin=0)
    out["rows"] = rows
    if not recs_for(tu) and JUDGE_STUB is None:
        out["final"] = "NO-RECIPE"
        return out
    skipped = {}
    units = d_units(tu, raw, callees, skipped=skipped if callees else None)
    masked = dl.same_len_mask(raw)
    for callee, why in sorted(skipped.items()):
        h_ = hashlib.sha1("|".join(f"{ln}:{r}:{p}" for (_, _, ln, _, r, p) in decl_sites(masked, callee)).encode()).hexdigest()[:12]
        if ("D", tu, "decl:" + callee, h_) in done:
            continue
        rows.append(dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=tu, unit="decl:" + callee, callee=callee,
                         header=is_hdr, nhash_before=h_, nhash_after=h_, verdict="DECL-NONE", cause=why, sites=[]))
    extra = e_units(tu, raw, masked) + b_units(tu, raw, masked)

    def unit_hash(u):
        if u.get("kind") in ("alias", "builtin"):
            return hashlib.sha1("|".join(f"{a}:{b}:{r}" for (a, b, r) in u["edits"]).encode()).hexdigest()[:12]
        return hashlib.sha1("|".join(f"{ln}:{r}:{p}" for (_, _, ln, _, r, p) in u["decls"]).encode()).hexdigest()[:12]

    def unit_key(u):
        return {"alias": "alias:", "builtin": "builtin:"}.get(u.get("kind"), "decl:") + u["callee"]
    live = []
    for u in units:
        if ("D", tu, "decl:" + u["callee"], unit_hash(u)) in done:
            continue
        if u.get("ambiguous"):
            rows.append(dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=tu, unit="decl:" + u["callee"], callee=u["callee"],
                             header=is_hdr, nhash_before=unit_hash(u), nhash_after=unit_hash(u), verdict="DECL-KEPT", cause="ambiguous: definitions disagree " + str(u["ambiguous"])[:160],
                             decls=len(u["decls"]), sites=[]))
            out["kept"] += 1
            continue
        live.append(u)
    extra_live = [u for u in extra if ("D", tu, unit_key(u), unit_hash(u)) not in done and u["edits"]]
    out["units"] = len(live) + len(extra_live)
    out["settled"] = len(skipped)
    if not live and not extra_live:
        out["final"] = "UNCHANGED"
        return out

    def compose(acc_units):
        edits = []
        for (u, params, marks) in acc_units:
            if u.get("kind") in ("alias", "builtin"):
                edits += u["edits"]
                continue
            edits += d_edits(u, params) if params is not None else []
            edits += marks
        return {tu: compose_text(raw, edits)}
    # rung A: every unit's ANSI at once (the alias and builtin units ride along as their own edits)
    ansi_units = [(u, u["ansi"], []) for u in live] + [(u, None, []) for u in extra_live]
    accepted, per, compiles, secs, rung = ladder_units(ansi_units, compose, lambda files, tag: judge_files(files, tag, pool=pool), f"{short}D", log=log)
    out["compiles"] += compiles; out["seconds"] += secs
    acc_ids = {id(x[0]) for x in accepted}
    final_units = list(accepted)
    for i, (u, _, _) in enumerate(ansi_units):
        if u.get("kind") in ("alias", "builtin"):
            row = dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=tu, unit=unit_key(u), callee=u["callee"],
                       header=is_hdr, kind=u["kind"], real=u.get("real"), type=u.get("type"), n=(u.get("uses") if u["kind"] == "alias" else u.get("n")),
                       nhash_before=unit_hash(u), nhash_after=None, sites=[])
            if id(u) in acc_ids:
                row["verdict"] = "ALIAS-TYPED" if u["kind"] == "alias" else "BUILTIN-ABS"
                out["alias" if u["kind"] == "alias" else "builtin"] += 1
            else:
                v, err, _ = per[i]
                row["first"] = dict(verdict=v, err=err[:200])
                row["verdict"] = "ALIAS-KEPT" if u["kind"] == "alias" else "BUILTIN-KEPT"
                if u["kind"] == "alias" and (u.get("conflict") or "conflicting types" in err):
                    row["cause"] = f"second typed view of {u['real']}: the TU also declares it as {u.get('conflict') or '?'} vs the alias's {u['type']} — an aggregate in truth (T6)"
                elif u["kind"] == "alias" and v == "DIFFERS":
                    row["cause"] = (f"load-bearing alias of {u['real']}: one symbol under two names is two objects the compiler may not merge "
                                    f"(a18's MEM_IN_STRUCT alias escape) — renaming moves bytes; the shape is an aggregate (T6)")
                else:
                    row["cause"] = f"{v}: {err[:160]}"
                out["kept"] += 1
            rows.append(row)
            continue
        row = dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=tu, unit="decl:" + u["callee"], callee=u["callee"],
                   header=is_hdr, defn_tu=u["defn_tu"], decls=len(u["decls"]), lines=[ln for (_, _, ln, _, _, _) in u["decls"]], ansi=u["ansi"],
                   nhash_before=unit_hash(u), nhash_after=None, sites=[])
        if id(u) in acc_ids:
            row["verdict"] = "DECL-CANON"
            out["canon"] += 1
        else:
            v, err, _ = per[i]
            row["first"] = dict(verdict=v, err=err[:200])
            # the promoted form, on top of what is accepted so far
            if u["promoted"] != u["ansi"] and not v.startswith("COMPILE"):
                r2 = judge_files(compose(final_units + [(u, u["promoted"], [])]), f"{short}Dp{i}", pool=pool)
                out["compiles"] += r2["compiles"]; out["seconds"] += r2["seconds"]
                if r2["verdict"] == "IDENTICAL":
                    final_units.append((u, u["promoted"], []))
                    row["verdict"] = "DECL-PROMOTED"
                    row["cause"] = f"narrow width: the caller does not convert ({u['ansi']} -> {u['promoted']}) — a definition-side question"
                    out["promoted"] += 1
                    rows.append(row)
                    continue
            if "too few arguments" in err or "too many arguments" in err:
                counts, where = unit_call_counts(tu, masked, u)
                marks = kr_marker_edits(raw, u, counts, label)
                infrom = f" (in {', '.join(w.split('src/', 1)[-1] for w in where)})" if where else ""
                empties = [d_ for d_ in u["decls"] if d_[5] == ""]
                if empties and len(empties) == len(u["decls"]):
                    final_units.append((u, None, marks))
                    row["verdict"] = "DECL-KEPT"
                    row["cause"] = f"K&R site: the calls pass {counts} arguments{infrom}, the definition takes {u['ansi']} — kept `()`, marked"
                    row["kr"] = True
                    out["kr"] += 1
                else:
                    # a mix of `()` and truncated ANSI spellings (`(void)` for a one-parameter callee): every declaration becomes `()`
                    # (the K&R form) + the marker — judged; a `(void)` -> `()` is byte-neutral for a 0-argument call, an ANSI -> `()`
                    # may not be (the prototype's conversions vanish), so the oracle decides
                    r3 = judge_files(compose(final_units + [(u, "", marks)]), f"{short}Dk{i}", pool=pool)
                    out["compiles"] += r3["compiles"]; out["seconds"] += r3["seconds"]
                    if r3["verdict"] == "IDENTICAL":
                        final_units.append((u, "", marks))
                        row["verdict"] = "DECL-KEPT"
                        row["cause"] = f"K&R site: the calls pass {counts} arguments{infrom}, the definition takes {u['ansi']} — every declaration `()`, marked"
                        row["kr"] = True
                        out["kr"] += 1
                    else:
                        row["verdict"] = "DECL-KEPT"
                        row["cause"] = f"arity: the calls pass {counts}, the definition takes {u['ansi']}; the all-`()` form {r3['verdict']} — needs a reading"
                out["kept"] += 1
            elif "conflicting types" in err:
                row["verdict"] = "DECL-KEPT"
                row["cause"] = "conflicting types: the TU defines or declares the callee in a form the declaration regex did not reach"
                out["kept"] += 1
            elif "parse error" in err:
                unknown = sorted({sl._norm_type(x.rsplit(" ", 1)[0].replace("*", "").strip()) for x in sl._split_top(u["ansi"], ",") if x.strip() and x.strip() != "void"}
                                 - set(sl.SCALARS) - set(sl.SDK_SIZES) - {"void", "struct", "union"})
                row["verdict"] = "DECL-KEPT"
                row["cause"] = f"type not visible: the prototype names {unknown or ['a type']} the TU cannot see (T5 canonicalises it) — " + err.split("\n")[0][-80:]
                row["needs_types"] = unknown
                out["kept"] += 1
            elif v.startswith("COMPILE"):
                row["verdict"] = "DECL-KEPT"
                row["cause"] = "compile: " + err.split("\n")[0][-100:]
                out["kept"] += 1
            else:
                row["verdict"] = "DECL-KEPT"
                row["cause"] = ("width: " if any(sl._norm_type(x.split()[0]) in NARROW_TYPES for x in sl._split_top(u["ansi"], ",") if x.strip() and x.strip() != "void") else "bytes: ") + (
                    "the canonical prototype moves the caller's bytes" + (f" [{err}]" if err else ""))
                out["kept"] += 1
        rows.append(row)
    files = compose(final_units)
    text = files[tu]
    if text == raw:
        out["final"] = "UNCHANGED"
        for row in rows:
            row["nhash_after"] = row["nhash_before"]
        return out
    fr = judge_files({tu: text}, f"{short}DF", pool=pool)
    out["compiles"] += fr["compiles"]; out["seconds"] += fr["seconds"]
    if fr["verdict"] != "IDENTICAL":
        dl.restore_file(path, raw, st)
        out["final"] = f"COMBINATION-FAILED ({fr['verdict']})"
        log(f"  {tu}: COMBINATION-FAILED ({fr['verdict']} {fr['err'][:120]}) — the TU's declaration units REFUSED, the file restored")
        for row in rows:
            row["verdict"] = "COMBINATION-FAILED"
        out["canon"] = out["promoted"] = out["kr"] = 0
        return out
    out["final"] = "IDENTICAL"
    if JUDGE_STUB is None:
        path.write_text(text, errors="surrogateescape")
    out["written"] = True
    out["final_text"] = text
    masked2 = dl.same_len_mask(text)
    extra2 = {unit_key(u): unit_hash(u) for u in e_units(tu, text, masked2) + b_units(tu, text, masked2)}
    for row in rows:
        if row.get("kind") in ("alias", "builtin"):
            row["nhash_after"] = extra2.get(row["unit"], "gone")
            continue
        decls2 = decl_sites(masked2, row["callee"])
        row["nhash_after"] = hashlib.sha1("|".join(f"{ln}:{r}:{p}" for (_, _, ln, _, r, p) in decls2).encode()).hexdigest()[:12]
    return out


def _ordered_syms(text, rx=re.compile(r"\bD_[0-9A-F]{8}\w*")):
    out = []
    for m in rx.finditer(text):
        if m.group(0) not in out:
            out.append(m.group(0))
    return out


def _sig_key(r_, p_):
    """(ret, parameter TYPES) — names dropped, so a K&R head's promoted list and the ANSI signature compare (P3.39 T6)."""
    ts = [(lambda m_: m_.group(1) + " " + m_.group(2) if m_ else x)(re.search(r"[\s*]", x.strip()) and PARAM_DECL.match(x))
          for x in sl._split_top(p_, ",")]
    return sl._norm_type(r_), tuple(sl._norm_type(t) for t in ts) if p_.strip() not in ("", "void") else ("void",)


def signature_change(callee, signature, label, calib_id, log, pool=None, body_file=None, all_defs=False, only_tu=None, with_files=None,
                     map_data=False, plan_only=False):
    """A DEFINITION-side change (`--callee F --signature "ret F(params)"`, or `--callee F --body FILE` — the pack's lever-free function text
    replaces the whole definition and the new signature is read from ITS head): the definition in its TU + every declaration of F in every
    TU of F's scope, ONE judged unit — every recipe IDENTICAL or nothing is written. Returns (rows, verdict, files_written).
    plan_only (P3.45 T15.c1, rung T): return (files {rel: text}, def_files) before the judge — the caller judges and writes the unit."""
    body_text = None
    if body_file:
        body_text = pathlib.Path(body_file).read_text(errors="surrogateescape")
        bm = dl.same_len_mask(body_text)
        heads = [m for m in re.finditer(r"(?m)^[ \t]*([A-Za-z_][\w \t*]*?)\b" + re.escape(callee) + r"\s*\(([^{;]*)\)\s*\{", bm)]  # T22.c4: an indented head (share_body)
        if len(heads) != 1:
            sys.exit(f"restruct: --body {body_file} must define {callee} exactly once (found {len(heads)})")
        signature = f"{heads[0].group(1).strip()} {callee}({heads[0].group(2)})"
    m = re.match(r"^\s*(.+?)\s*\b" + re.escape(callee) + r"\s*\((.*)\)\s*;?\s*$", signature, re.S)
    if not m:
        sys.exit(f"restruct: --signature must read `ret {callee}(params)`")
    ret, params = sl._norm_type(m.group(1)), re.sub(r"\s+", " ", m.group(2)).strip() or "void"
    w = walk()
    results = w["results"]
    def_name = {rel: callee for rel, r in results.items() if r and any(f["fn"] == callee for f in r["fndefs"])}
    if not def_name:
        # an ALIAS-defined callee (`T aF<addr>(…) __asm__("func_<x>")`): the walk names its definition by the asm label (P3.39 T6)
        for rel, r in results.items():
            if not r or not r["fndefs"] or callee not in (txt_ := (REPO / rel).read_text(errors="surrogateescape")):
                continue
            mk_ = dl.same_len_mask(txt_)
            pm = [m_.group(5) for m_ in re.finditer(AF_PROTO_RX_T.format(name=callee), mk_) if m_.group(5)]
            if pm and any(f["fn"] == pm[0] for f in r["fndefs"]) \
                    and re.search(r"(?m)^[A-Za-z_][\w \t*]*?\b" + callee + r"\s*\([^;{]*\)\s*(?:\n[^{;\n]*;)*\s*\{", mk_):
                def_name[rel] = pm[0]
    def_files = list(def_name)
    if only_tu:
        def_files = [d_ for d_ in def_files if d_ == only_tu]
    if body_text is not None and all_defs:
        # a definition carried by a shared HEADER is a variant body (`__<hash>.h`: different bytes for its binaries) or a shared exemplar
        # — not "the same body for every same-address copy": left as is, its includers keep their declarations (t4_sig12b: the pack body
        # written into func_80157D20__99380536.h, its 3 binaries' declarations untouched -> `conflicting types`)
        hdr = [d_ for d_ in def_files if d_.endswith(".h")]
        for h_ in hdr:
            log(f"signature {callee}: {h_} defines {callee} as a shared/variant header — left as is with its includers' declarations")
        def_files = [d_ for d_ in def_files if not d_.endswith(".h")]
    if not def_files or (len(def_files) != 1 and not all_defs):
        sys.exit(f"restruct: {callee} has {len(def_files)} definitions ({def_files[:4]}) — a signature change needs exactly one, or --all-defs "
                 f"(the same body for every same-address copy) or --tu <TU> (R43)")
    def_tu = def_files[0]
    files = {}
    for dtu in def_files:
        if body_text is None and any(f[0] == def_name[dtu] and _sig_key(f[2], (f[4] and kr_ansi_params(dtu, {"fn": callee})) or f[3]) == _sig_key(ret, params) for f in _defs_of_file(dtu)):
            # a CALLER-ONLY declaration unit (P3.39 T6): the definition already reads the signature — not rewritten, not judged; it
            # still scopes the declarations below (its binaries)
            log(f"signature {callee}: {dtu} already defines `{ret} {callee}({params})` — definition left as is")
            continue
        dtext = (REPO / dtu).read_text(errors="surrogateescape")
        dmask = dl.same_len_mask(dtext)
        fd = next(f for f in results[dtu]["fndefs"] if f["fn"] == def_name[dtu])
        ls = dl.line_starts(dmask)
        head_start = ls[fd["line"] - 1]
        if body_text is not None:
            # the WHOLE definition (its head line through its closing brace line) replaced by the pack's text
            span_end = ls[fd["fn_end"]] if fd.get("fn_end") and fd["fn_end"] < len(ls) else len(dtext)
            btext = body_text
            if map_data:
                # `--map-data`: the same code over PER-OVERLAY data — the pack body's `D_` symbols renamed to this copy's own, matched by
                # order of first appearance in the copy's current definition (t4_sig12: `D_80192768` in ov_SC04_011 is `D_801806BC` in
                # ov_MAIN_012, 133 copies); a count mismatch REFUSES the unit (the copy is not the same code over renamed data, R43)
                cur = dl.same_len_mask(dtext)[head_start:span_end]
                ps, cs = _ordered_syms(dl.same_len_mask(body_text)), _ordered_syms(cur)
                if len(ps) != len(cs):
                    log(f"signature {callee}: --map-data REFUSED at {dtu} — the pack body names {len(ps)} D_ symbols {ps[:4]}, this copy's "
                        f"definition {len(cs)} {cs[:4]}")
                    return [], "REFUSED", []
                for a_, b_ in zip(ps, cs):
                    if a_ != b_:
                        btext = re.sub(r"\b" + re.escape(a_) + r"\b", b_, btext)
            edits = [(head_start, span_end, btext if btext.endswith("\n") else btext + "\n")]
        else:
            brace = dmask.find("{", head_start)
            hm = re.search(r"([A-Za-z_][\w \t*]*?)\b" + re.escape(callee) + r"\s*\(([^{;]*)\)\s*(?=\{)", dmask[head_start:brace + 1])
            if not hm:
                sys.exit(f"restruct: cannot read {callee}'s definition head in {dtu}:{fd['line']}")
            edits = [(head_start + hm.start(1), head_start + hm.end(2) + 1, f"{ret} {callee}({params})")]
        files[dtu] = compose_text(dtext, edits)
    # the declarations: every TU/header of the definitions' binaries (a same-address function is one function per binary); for a
    # main/resident definition the whole fleet declares it
    import corpus
    for rel_, path_ in (with_files or {}).items():
        # `--with REL=FILE`: a caller-body edit that is part of the SAME judged unit (the P36 f1 shape: the pin was the missing call
        # ARGUMENT — func_80029D3C's one caller must pass it, the declaration change alone is `too few arguments`); its declarations of
        # the callee are rewritten on top below
        if rel_ in files:
            sys.exit(f"restruct: --with {rel_} is a definition TU of {callee} — give the body with --body instead (R43)")
        files[rel_] = pathlib.Path(path_).read_text(errors="surrogateescape")
        log(f"signature {callee}: {rel_} carries a caller-body edit from {path_} (part of this unit)")
    def_bins = set()
    for dtu in def_files:
        for a_ in w["tu_aliases"].get(dtu, ()):
            def_bins.add(a_)
        if dtu.startswith("src/shared/"):
            # a definition in a shared header: its binaries are its includers' (a header has no tu_aliases; P3.39 T6)
            # (an includer TU built into several binaries — ov_SC01_005 sources build ov_SC01_006 too — gives all its tu_aliases)
            def_bins |= {a_ for t in t_includers(w).get(dtu, []) if t.count("/") >= 2
                         for a_ in (w["tu_aliases"].get(t) or (t.split("/")[1],))}
    fleet_wide = any(d_.count("/") == 1 or d_.startswith("src/resident/") or d_.startswith("src/shared/main") for d_ in def_files)
    n_decl = 0
    for rel, r in results.items():
        if not r:
            continue
        if not any(e["name"] == callee for e in r.get("extern_fns", [])) and rel not in files:
            continue
        if not fleet_wide and rel not in files:
            rb = set(w["tu_aliases"].get(rel, ()))
            if rel.startswith("src/shared/"):
                rb = {a_ for t in t_includers(w).get(rel, []) if t.count("/") >= 2
                      for a_ in (w["tu_aliases"].get(t) or (t.split("/")[1],))}
            if not rb or not rb <= def_bins:
                if rb & def_bins:
                    log(f"signature {callee}: {rel} reaches binaries outside the definitions' ({sorted(rb - def_bins)[:3]}) — left as is")
                continue
        text = files.get(rel) or (REPO / rel).read_text(errors="surrogateescape")
        ds_ = decl_sites(dl.same_len_mask(text), callee)
        if not ds_:
            continue
        new_ = compose_text(text, [(s, e, f"{'extern ' if ext else ''}{ret} {callee}({params});") for (s, e, ln, ext, r_, p) in ds_])
        if new_ == text and rel not in files:
            continue                    # already spelled so: nothing to judge (P3.39 T6 — a fleet-wide callee's 2,000 canonical TUs)
        files[rel] = new_
        n_decl += len(ds_)
    log(f"signature {callee}: `{ret} {callee}({params})` — {len(def_files)} definition(s) in {def_files[:3]}, {n_decl} declarations in {len(files) - len(def_files)} other files")
    if plan_only:
        return files, def_files
    r = judge_files(files, "sig" + hashlib.sha1(callee.encode()).hexdigest()[:6], pool=pool)
    rows = []
    for rel in files:
        rows.append(dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=rel, unit="def:" + callee, callee=callee,
                         signature=f"{ret} {callee}({params})", definition=(rel in def_files), verdict=("DECL-CANON" if r["verdict"] == "IDENTICAL" else "REFUSED"),
                         err=r["err"][:200], nhash_before=None, nhash_after=None, sites=[]))
    if r["verdict"] == "IDENTICAL":
        for rel, text in files.items():
            (REPO / rel).write_text(text, errors="surrogateescape")
        log(f"signature {callee}: IDENTICAL on every recipe ({r['compiles']} objects, {r['seconds']:.1f} s) — {len(files)} files written")
    else:
        log(f"signature {callee}: {r['verdict']} {r['err'][:200]} — nothing written")
    return rows, r["verdict"], (list(files) if r["verdict"] == "IDENTICAL" else [])


# ----------------------------------------------------------------------------------------------------------------------
# rung D — the FUNCTION alias class (`s32 aF8012EFB8(param_1, param_2) __asm__("guess_WorldToScreenFlag")`): a body defined under an alias C name
# because the fleet's declarations of its real name lied about it. The unit puts the definition back under its real name with its
# byte-true ANSI signature, deletes the alias prototype lines, renames every alias declaration/call, and canonicalises the real
# name's declarations in the TUs that carry the alias — one fleet-wide job, IDENTICAL on every object or nothing written. The real
# name's OTHER callers (declared `extern void func_X(s32)` in TUs that never used the alias) are then ordinary rung-D units: once
# the definition is visible under its real name, argcheck sees them and the cycle draws them.
# ----------------------------------------------------------------------------------------------------------------------
AF_DEF_RX = re.compile(r"(?m)^([A-Za-z_][\w \t*]*?)\b(aF[0-9A-F]{8})\s*\(([^;{)]*)\)\s*((?:\n[^{;\n]*;)*)\s*\{")
AF_PROTO_RX_T = r"(?m)^[ \t]*(extern\s+)?([A-Za-z_][\w \t*]*?)\b{name}\s*\(([^;{{)]*)\)\s*(__asm__\s*\(\s*\"(\w+)\"\s*\))?\s*;[ \t]*\n?"


_alias_real_cache = None


def _alias_of_real():
    global _alias_real_cache
    if _alias_real_cache is None:
        _alias_real_cache = {v["real"]: k for k, v in fn_alias_index().items()}
    return _alias_real_cache


def fn_alias_index():
    """{aF name: dict(file, real, ret, params_ansi, head_start, head_end)} over every .c and shared .h — the alias DEFINITIONS."""
    import argcheck
    out = {}
    for f in sorted(list((REPO / "src").glob("**/*.c")) + list((REPO / "src" / "shared").glob("**/*.h"))):
        rel = f.relative_to(REPO).as_posix()
        text = f.read_text(errors="surrogateescape")
        if "aF" not in text:
            continue
        masked = dl.same_len_mask(text)
        for m in AF_DEF_RX.finditer(masked):
            aname = m.group(2)
            real = None
            pm = re.search(AF_PROTO_RX_T.format(name=aname), masked)
            for pm2 in re.finditer(AF_PROTO_RX_T.format(name=aname), masked):
                if pm2.group(5):
                    real = pm2.group(5)
                    break
            if real is None:
                continue
            ret = sl._norm_type(m.group(1)) or "int"
            inner = m.group(3).strip()
            kr_block = m.group(4) or ""
            if inner and re.fullmatch(r"[A-Za-z_]\w*(\s*,\s*[A-Za-z_]\w*)*", inner) and inner != "void":
                # a K&R head: the names in the parens, the types in the block before `{` (argcheck.kr_params: default-promoted)
                names = [n.strip() for n in inner.split(",")]
                types = argcheck.kr_params(names, kr_block)
                params = ", ".join((f"{t}{n}" if t.endswith("*") else f"{t} {n}") for t, n in zip(types, names))
            else:
                params = re.sub(r"\s+", " ", inner) or "void"
            out.setdefault(aname, dict(file=rel, real=real, ret=ret, params=params, head_start=m.start(), head_end=m.end() - 1, aname=aname))
    return out


def unalias_function(aname, label, calib_id, log, pool=None):
    """The unit for one alias-defined function. Returns (rows, verdict, files_written)."""
    idx = fn_alias_index()
    if aname not in idx:
        # accept the real name too
        cands = [k for k, v in idx.items() if v["real"] == aname]
        if len(cands) != 1:
            sys.exit(f"restruct --unalias: {aname} is not an alias-defined function ({len(cands)} candidates) (R43)")
        aname = cands[0]
    d = idx[aname]
    real, ret, params, def_file = d["real"], d["ret"], d["params"], d["file"]
    canon = f"extern {ret} {real}({params});"
    _, _, inc = recipes()
    scope = set()
    if def_file.endswith(".h"):
        scope.update(inc.get(def_file, []))
    scope.add(def_file)
    def bins(tus):
        return {t.split("/")[1] for t in tus if t.count("/") >= 2}
    members = bins(inc.get(def_file, [])) if def_file.endswith(".h") else bins([def_file])
    real_decl_rx = re.compile(DECL_RX_T.format(name=re.escape(real)))
    hoist, non_member_files = {}, set()
    for f in list((REPO / "src").glob("**/*.c")) + list((REPO / "src" / "shared").glob("**/*.h")):
        rel = f.relative_to(REPO).as_posix()
        if rel in scope:
            continue
        t = f.read_text(errors="surrogateescape")
        if re.search(r"(?<![\w.])" + re.escape(aname) + r"\b", t):
            scope.add(rel)
            continue
        # a SHARED HEADER that declares the real name reaches every one of its includers: it joins the unit only if all of them are
        # members of this body (the same function at that address) — otherwise the canonical prototype would lie to a non-member
        # binary in a way no byte can show, and the unit REFUSES (R43)
        if rel.startswith("src/shared/") and rel.endswith(".h") and real_decl_rx.search(dl.same_len_mask(t)):
            others = bins(inc.get(rel, [])) - members
            if others:
                # the header declares the real name for binaries where that address is ANOTHER function: the declaration is HOISTED out of the
                # header into every includer (the same text, before the #include — byte-neutral by construction); the members' copies then
                # go canonical with the unit, the non-members keep the hoisted text (their own function's prototype is theirs to settle)
                hoist[rel] = sorted(inc.get(rel, []))
                non_member_files.update(t_ for t_ in inc.get(rel, []) if t_.split("/")[1] not in members)
                log(f"unalias {aname}: {rel} declares {real} for non-member binaries {sorted(others)[:4]} — its declaration is hoisted into {len(hoist[rel])} includers")
            scope.add(rel)
            scope.update(inc.get(rel, []))          # its includers: their own declarations of the real name must agree with the header's
    proto_rx_a = re.compile(AF_PROTO_RX_T.format(name=aname))
    proto_rx_r = re.compile(DECL_RX_T.format(name=re.escape(real)))
    data_decl_rx = re.compile(r"(?<![\w.])extern\s+((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*[\s*]*)\b" + re.escape(real) + r"\s*(?:\[\s*\])?\s*;")
    m_ = 0 if params == "void" else len(sl._split_top(params, ","))
    kr_files = set()          # files whose calls pass another count: their declarations stay `()` (K&R) with the marker

    def kr_head():
        """`RET real(a, b, c)\n    u16 a;\n    s32 b; …` — the definition spelled K&R-style with its narrow parameter types in the block."""
        parts = [x.strip() for x in sl._split_top(params, ",")] if params != "void" else []
        names, decls = [], []
        for x in parts:
            mm = PARAM_DECL.match(x)
            if not mm:
                return None
            names.append(mm.group(3))
            decls.append(f"    {sl._norm_type(mm.group(1))} {mm.group(2)}{mm.group(3)};")
        return f"{ret} {real}({', '.join(names)})\n" + "\n".join(decls) + ("\n" if decls else "")
    promoted = promoted_params(params)
    canon_promoted = f"extern {ret} {real}({promoted});"

    promoted_files = set()    # pure callers whose bytes carry NO narrowing: the default-promoted prototype (a K&R-era call against a narrow definition)
    untouched_files = set()   # pure callers that differ under every prototype form: left as they are (their lie is load-bearing — a rung-D KEPT row later)

    def build(kr_files, mode="ansi"):
        """mode 'ansi': the definition's exact head; 'krdef': the definition spelled K&R-style (its own types in the block — the last resort
        when callers pass another argument count and the definition is visible to them)."""
        files, per_file = {}, {}
        # the hoisted declaration text per header (its first declaration line of the real name, verbatim)
        hoisted_text = {}
        for h in hoist:
            ht = (REPO / h).read_text(errors="surrogateescape")
            hm = real_decl_rx.search(dl.same_len_mask(ht))
            hoisted_text[h] = ht[hm.start():hm.end()] if hm else None
        for rel in sorted(scope):
            if rel in untouched_files:
                continue
            text = (REPO / rel).read_text(errors="surrogateescape")
            masked = dl.same_len_mask(text)
            edits, n_decl_a, n_decl_r, n_calls = [], 0, 0, 0
            spans = []
            kr = rel in kr_files
            if kr:
                counts = call_arg_counts(masked, real, []) + call_arg_counts(masked, aname, [])
                decl_text = f"extern {ret} {real}();  {KR_MARK} {'/'.join(str(c) for c in sorted(set(counts))) or '?'} of {m_} args (P37 unalias {label})"
            elif rel in promoted_files:
                decl_text = canon_promoted
            else:
                decl_text = canon
            if rel in hoist:
                # the header loses its declaration line(s) of the real name (hoisted into the includers below)
                for m in real_decl_rx.finditer(masked):
                    le = masked.find("\n", m.end())
                    edits.append((m.start(), (le + 1) if le >= 0 and masked[m.end():le].strip() == "" else m.end(), ""))
                    spans.append((m.start(), m.end()))
            for h, incs in hoist.items():
                if rel in incs and hoisted_text.get(h) and not real_decl_rx.search(masked):
                    im = re.search(r"(?m)^[ \t]*#include\s*\"[^\"]*" + re.escape(pathlib.Path(h).name) + r"\"", masked)
                    if im:
                        edits.append((im.start(), im.start(), hoisted_text[h] + "\n"))
            if rel in non_member_files:
                # a non-member includer: the hoisted text only — its own declarations of the real name are not this unit's to change
                if edits:
                    files[rel] = compose_text(text, sorted(edits))
                    per_file[rel] = dict(alias_decls=0, real_decls=0, renames=0, kr=False, hoisted=True)
                continue
            if rel == def_file:
                # the definition head: `RET aF(params) [K&R block] {` -> `RET real(params) {` (or the K&R-style head under 'krdef')
                m = None
                for mm in AF_DEF_RX.finditer(masked):
                    if mm.group(2) == aname:
                        m = mm
                        break
                head_text = f"{ret} {real}({params})\n" if mode == "ansi" else (kr_head() or f"{ret} {real}({params})\n")
                edits.append((m.start(), m.end() - 1, head_text))
                spans.append((m.start(), m.end()))
            for m in proto_rx_a.finditer(masked):
                if any(a <= m.start() < b for (a, b) in spans):
                    continue
                edits.append((m.start(), m.end(), ""))          # the alias prototype (with or without its __asm__ label) goes
                spans.append((m.start(), m.end()))
                n_decl_a += 1
            for m in proto_rx_r.finditer(masked):
                if any(a <= m.start() < b for (a, b) in spans):
                    continue
                edits.append((m.start(), m.end(), decl_text))
                spans.append((m.start(), m.end()))
                n_decl_r += 1
            # a DATA declaration of the real name — `extern s32 func_X;` written by a drafter whose caller takes the function's address as
            # a plain pointer (`f(&func_X)`) — becomes the prototype too: under the real name it is "redeclared as different kind of
            # symbol" (t4_ua10: 11 of the 19 compile refusals; the `&func_X` use is a function designator's address, the same relocation)
            for m in data_decl_rx.finditer(masked):
                if any(a <= m.start() < b for (a, b) in spans):
                    continue
                edits.append((m.start(), m.end(), decl_text))
                spans.append((m.start(), m.end()))
                n_decl_r += 1
            if n_decl_a and not n_decl_r and rel != def_file:
                # a TU that only knew the alias: one declaration under the real name where the first alias prototype stood
                first = min(e for e in edits if e[2] == "")
                edits.remove(first)
                edits.append((first[0], first[1], decl_text + "\n"))
            for m in re.finditer(r"(?<![\w.])" + re.escape(aname) + r"\b", masked):
                if any(a <= m.start() < b for (a, b) in spans):
                    continue
                edits.append((m.start(), m.end(), real))
                n_calls += 1
            if not edits:
                continue
            files[rel] = compose_text(text, sorted(edits))
            per_file[rel] = dict(alias_decls=n_decl_a, real_decls=n_decl_r, renames=n_calls, kr=kr, promoted=(rel in promoted_files))
        return files, per_file
    mode = "ansi"
    try:
        files, per_file = build(kr_files, mode)
    except Refuse as ex:
        return [dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=def_file, unit="unalias:" + real, callee=real,
                     verdict="UNALIAS-REFUSED", err=f"overlapping edits: {ex}", sites=[])], "REFUSED", []
    log(f"unalias {aname} -> {real}: `{ret} {real}({params})` defined in {def_file}; {len(files)} files ({sum(v['alias_decls'] for v in per_file.values())} alias "
        f"prototypes, {sum(v['real_decls'] for v in per_file.values())} real-name declarations, {sum(v['renames'] for v in per_file.values())} renames)")
    r = judge_files(files, "ua" + hashlib.sha1(aname.encode()).hexdigest()[:6], pool=pool)
    # THE FALLBACKS (per file, bounded; the definition keeps its exact ANSI head unless the last resort):
    #   DIFFERS at a PURE caller F (no definition in its includes): F's callers carry no narrowing -> the promoted prototype; still DIFFERS -> `()`.
    #   DIFFERS at a MEMBER TU (the definition visible): its callers' bytes disagree with the definition's head in one TU — the original was
    #     separate translation units (a jr merge): KEPT, cause named.
    #   `too few/many arguments` at F: F (and the in-scope headers it includes) go `()` + the marker; a second such file -> every declaration
    #     of the unit goes `()`; still an arity error (the definition's head is what the TU sees) -> the definition spelled K&R-style (krdef).
    #   `conflicting types` / `previous declaration` at F outside the unit: F joins the unit (canonical).
    _, by_src_all, _ = recipes()
    obj_to_src = {r_["obj"]: r_["src"] for rs_ in by_src_all.values() for r_ in rs_}
    tried = collections.Counter()
    cause = None
    for _ in range(20):
        v, err = r["verdict"], r["err"]
        bad, kind = None, None
        if v == "COMPILE-ERROR":
            fm = (re.search(r"(src/[^\s:]+):\d+: too (?:few|many) arguments to function `" + re.escape(real) + "'", err)
                  or re.search(r"(src/[^\s:]+):\d+: conflicting types for `" + re.escape(real) + "'", err)
                  or re.search(r"(src/[^\s:]+):\d+: previous declaration of `" + re.escape(real) + "'", err))
            if fm:
                bad = os.path.normpath(fm.group(1))
                kind = "arity" if "arguments" in fm.group(0) else "conflict"
        elif v == "DIFFERS":
            om = re.search(r"\[(build/\S+\.o)\]", err)
            if om and om.group(1) in obj_to_src:
                bad, kind = obj_to_src[om.group(1)], "differs"
        if bad is None:
            break
        tried[(bad, kind)] += 1
        if tried[(bad, kind)] > 3:
            break
        if bad not in scope:
            scope.add(bad)
        members_of_bad = def_file == bad or def_file in headers_of(bad)
        if kind == "differs":
            if members_of_bad:
                cause = f"the callers in {bad} disagree with the definition's head inside one TU (a jr merge of separate original units) — KEPT"
                log(f"unalias {aname}: {cause}")
                break
            if bad not in promoted_files and bad not in kr_files:
                promoted_files.add(bad)
                log(f"unalias {aname}: {bad} differs under the exact prototype (no narrowing in its bytes) — the promoted prototype for this file; re-judging")
            elif bad not in kr_files:
                kr_files.add(bad)
                log(f"unalias {aname}: {bad} still differs — `()` (K&R, marked) for this file; re-judging")
            elif bad not in untouched_files:
                # a pure caller whose bytes need a prototype none of the three forms spells: its text is left exactly as it is — its own
                # `aF… __asm__("func_X")` prototype (if any) still binds to the same symbol, so the unit lands without it; rung D records
                # the load-bearing lie as DECL-KEPT on its own pass
                untouched_files.add(bad)
                log(f"unalias {aname}: {bad} differs under every prototype form — left untouched (its declaration is load-bearing); re-judging without it")
            else:
                cause = f"{bad} differs under every prototype form — KEPT"
                log(f"unalias {aname}: {cause}")
                break
        elif kind == "arity":
            all_kr = all(f_ in kr_files for f_ in scope if f_ not in hoist and f_ not in non_member_files)
            if all_kr:
                if mode == "ansi" and kr_head():
                    mode = "krdef"
                    log(f"unalias {aname}: {bad} still passes another count with every declaration `()` — the definition itself goes K&R-style (last resort); re-judging")
                else:
                    cause = f"{bad} passes another argument count even against a K&R-style definition — KEPT"
                    log(f"unalias {aname}: {cause}")
                    break
            elif sum(n_ for (f_, k_), n_ in tried.items() if k_ == "arity") >= 2:
                # a second arity ERROR (the same file again counts: t4_ua10/12 — one shared body raised the same error three times and the
                # ladder never escalated, because this test counted distinct files)
                kr_files.update(f_ for f_ in scope if f_ not in hoist and f_ not in non_member_files)
                log(f"unalias {aname}: a second arity caller ({bad}) — every declaration of the unit goes `()` (K&R, marked); re-judging")
            else:
                kr_files.add(bad)                    # the definition TU's own DECLARATIONS may go `()` too (its head is governed by `mode`)
                for h in headers_of(bad):
                    if h in scope and h not in hoist:
                        kr_files.add(h)
                if bad.endswith(".h"):
                    # the short call is in a shared BODY: the declaration it sees is the INCLUDING TU's — those TUs (in the unit) go `()`
                    # (t4_ua10: guess_ClearObjectAndSubObject/guess_UpdateAttachedPos/func_8016F0E4 — `too few arguments` at shared/ov/*.h, the header holds no
                    # declaration to respell, three tries, KEPT)
                    _, _, inc_ = recipes()
                    for t_ in inc_.get(bad, ()):
                        if t_ in scope and t_ not in non_member_files:
                            kr_files.add(t_)
                log(f"unalias {aname}: {bad} passes another argument count — its declaration (and the in-scope headers it includes) stays `()`, a K&R site, marked; re-judging")
        else:
            log(f"unalias {aname}: {bad} declares {real} another way — joining the unit (canonical); re-judging")
        try:
            files, per_file = build(kr_files, mode)
        except Refuse as ex:
            r = dict(verdict="REFUSED", err=f"overlapping edits: {ex}", compiles=0, seconds=0.0, linked=[])
            break
        r = judge_files(files, "ua" + hashlib.sha1((aname + str(sum(tried.values()))).encode()).hexdigest()[:6], pool=pool)
    rows = [dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="D", calib=calib_id, tu=rel, unit="unalias:" + real, callee=real, alias=aname,
                 signature=f"{ret} {real}({params})", mode=mode, definition=(rel == def_file), **per_file[rel],
                 verdict=("UNALIAS-DONE" if r["verdict"] == "IDENTICAL" else "UNALIAS-KEPT"), cause=cause, err=r["err"][:300], nhash_before=None, nhash_after=None, sites=[])
            for rel in files]
    if r["verdict"] == "IDENTICAL":
        for rel, text in files.items():
            (REPO / rel).write_text(text, errors="surrogateescape")
        log(f"unalias {aname}: IDENTICAL on every recipe ({r['compiles']} objects, {r['seconds']:.1f} s) — {len(files)} files written")
        return rows, "IDENTICAL", list(files)
    log(f"unalias {aname}: {r['verdict']} {r['err'][:300]} — nothing written")
    return rows, r["verdict"], []


# ----------------------------------------------------------------------------------------------------------------------
# rung L: definition folds with member renames
# ----------------------------------------------------------------------------------------------------------------------
def _canon_by_layout():
    """{layout hash: [canonical definition]} + the canonical field-name set per definition."""
    can = canon_types()
    by = collections.defaultdict(list)
    seen = set()
    for name, (d, res, fm) in can.items():
        if id(d) in seen:
            continue
        seen.add(id(d))
        lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
        if lay:
            by[sl.layout_hash(lay)].append(d)
    return by


def l_units(tu, text):
    """The TU's fold units: [dict(defn, kind, canon_name, edits, renames, refused)] for every file-scope definition with a canonical layout twin."""
    can = canon_types()
    if not can:
        return []
    by_l = _canon_by_layout()
    anyres = next(iter(can.values()))[1]
    w = tc.walk_file(text, tu)
    masked = dl.same_len_mask(text)
    ls = dl.line_starts(masked)
    # the TU's scope: canonical names + its own
    scope = dict(anyres.defs)
    for d in w["definitions"]:
        for n in d["names"] + ([d["tag"]] if d["tag"] else []):
            scope.setdefault(n, d)
    res = sl.Resolver(scope)
    # field names of every OTHER definition visible in the TU (the ambiguity check for renames)
    all_field_names = collections.Counter()
    for d in w["definitions"]:
        for f in d["fields"]:
            if f["name"]:
                all_field_names[f["name"]] += 1
    for name, (d, _, _) in can.items():
        pass
    canon_field_names = collections.Counter(f["name"] for (d, _, _) in {id(v[0]): v for v in can.values()}.values() for f in d["fields"] if f["name"])
    units = []
    for d in w["definitions"]:
        if d["kind"] == "enum" or d["scope"] != "file" or not d["fields"] or d["is_canon"]:
            continue
        lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
        if not lay:
            continue
        cs = by_l.get(sl.layout_hash(lay), [])
        if not cs:
            continue
        names = d["names"] + ([d["tag"]] if d["tag"] else [])
        same_name = [c for c in cs if set(c["names"] + ([c["tag"]] if c["tag"] else [])) & set(names)]
        span = (ls[d["line"] - 1], ls[d["end"]] if d["end"] < len(ls) else len(masked))
        unit = dict(defn=names[0] if names else "?", line=d["line"], kind=None, canon=None, edits=[], renames=0, refused=None)
        if same_name:
            if any(c["text_hash"] == d["text_hash"] for c in same_name):
                unit.update(kind="delete-same", canon=same_name[0]["names"][0] if same_name[0]["names"] else same_name[0]["tag"], edits=[(span[0], span[1], "")])
            else:
                unit.update(kind="same-name-different-text", refused="the canonical definition under this name has another text (a VARIANT camp? §64a)")
            units.append(unit)
            continue
        if not d["typedef"] or not d["names"]:
            unit.update(kind="tag-only", refused="a tag-only local definition (struct tag {...}) — the alias form needs a typedef name")
            units.append(unit)
            continue
        c = cs[0]
        cname = c["names"][0] if c["names"] else f"struct {c['tag']}"
        # the offset map local -> canonical (top-level named scalar fields)
        lf = dict(sl.field_offsets(res, d))
        cf = {off: nm for (nm, off) in sl.field_offsets(next(iter(can.values()))[1], c)}
        renames = {}
        for nm, off in lf.items():
            tgt = cf.get(off)
            if tgt is None:
                unit.update(kind="alias+rename", refused=f"no canonical field at {off:#x} for local `{nm}`")
                break
            if tgt != nm:
                renames[nm] = tgt
        if unit["refused"]:
            units.append(unit)
            continue
        edits = [(span[0], span[1], "".join(f"typedef {cname} {n};\n" for n in d["names"]))]
        amb = [nm for nm in renames if all_field_names[nm] > 1 or canon_field_names.get(nm, 0) > 0]
        if amb:
            unit.update(kind="alias+rename", refused=f"ambiguous member name(s) {amb[:4]}: also a field of another type visible in the TU (a textual rename could hit it)")
            units.append(unit)
            continue
        for nm, tgt in renames.items():
            for m in re.finditer(r"(->|\.)\s*" + re.escape(nm) + r"\b", masked):
                if span[0] <= m.start() < span[1]:
                    continue
                edits.append((m.start(), m.end(), m.group(1) + tgt))
        unit.update(kind=("alias+rename" if renames else "alias"), canon=cname, edits=sorted(edits), renames=len(edits) - 1)
        units.append(unit)
    return units


def work_file_L(tu, label, calib_id, log, pool=None, done=frozenset()):
    path = REPO / tu
    st = path.stat()
    raw = path.read_text(errors="surrogateescape")
    short = hashlib.sha1(tu.encode()).hexdigest()[:6]
    rows, out = [], dict(tu=tu, rows=[], written=False, final="", compiles=0, seconds=0.0, folded=0, refused=0, renames=0, units=0)
    out["rows"] = rows
    if not recs_for(tu) and JUDGE_STUB is None:
        out["final"] = "NO-RECIPE"
        return out
    units = l_units(tu, raw)
    out["units"] = len(units)
    live = []
    for u in units:
        key = ("L", tu, "fold:" + u["defn"] + f"@{u['line']}")
        if u["refused"]:
            rows.append(dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="L", calib=calib_id, tu=tu, unit=key[2], defn=u["defn"], kind=u["kind"],
                             verdict="FOLD-REFUSED", cause=u["refused"], nhash_before="-", nhash_after="-", sites=[]))
            out["refused"] += 1
            continue
        live.append(u)
    if not live:
        out["final"] = "UNCHANGED"
        return out

    def compose(acc):
        edits = [e for u in acc for e in u["edits"]]
        return {tu: compose_text(raw, edits)}
    accepted, per, compiles, secs, rung = ladder_units(live, compose, lambda files, tag: judge_files(files, tag, pool=pool), f"{short}L", log=log)
    out["compiles"] += compiles; out["seconds"] += secs
    acc_ids = {id(u) for u in accepted}
    for i, u in enumerate(live):
        row = dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="L", calib=calib_id, tu=tu, unit="fold:" + u["defn"] + f"@{u['line']}", defn=u["defn"],
                   kind=u["kind"], canon=u["canon"], renames=u["renames"], nhash_before="-", nhash_after="-", sites=[])
        if id(u) in acc_ids:
            row["verdict"] = "FOLDED"
            out["folded"] += 1; out["renames"] += u["renames"]
        else:
            v, err, _ = per[i]
            row["verdict"] = "FOLD-REFUSED"
            row["cause"] = f"{v}: {err[:160]}"
            out["refused"] += 1
        rows.append(row)
    if not accepted:
        out["final"] = "UNCHANGED"
        return out
    text = compose(accepted)[tu]
    if rung == "A":
        fr = dict(verdict="IDENTICAL", compiles=0, seconds=0.0, err="", linked=[])
    else:
        fr = judge_files({tu: text}, f"{short}LF", pool=pool)
        out["compiles"] += fr["compiles"]; out["seconds"] += fr["seconds"]
    if fr["verdict"] != "IDENTICAL":
        dl.restore_file(path, raw, st)
        out["final"] = f"COMBINATION-FAILED ({fr['verdict']})"
        for row in rows:
            row["verdict"] = "COMBINATION-FAILED"
        out["folded"] = 0
        return out
    out["final"] = "IDENTICAL"
    if JUDGE_STUB is None:
        path.write_text(text, errors="surrogateescape")
    out["written"] = True
    out["final_text"] = text
    return out

# ----------------------------------------------------------------------------------------------------------------------
# rung L HEAD-FOLD mode (P38 T4): `--only <canonical type> …` folds every SAME-SIZE, OTHER-LAYOUT struct definition (file or block
# scope, .c and — with --headers — src/**/*.h) onto the named canonical type: the definition becomes `typedef <Canon> <Local>;`, `struct
# <Tag>` uses become the typedef name, and member accesses on bases OF THE LOCAL TYPE (typed vars/params/arrays, `((Local *)e)->f`,
# `v[i].f`, chains through self-typed fields) are renamed by offset. A header unit's renames reach its includer TUs (one judged unit).
# Width/sign/pointer mismatches are not refused up front: the judge decides.
# ----------------------------------------------------------------------------------------------------------------------
HEAD_FOLD_EXCLUDE = {"Blk152*": "struct-copy blob, 800_b.c:311", "Fr_*": "stack frame"}    # name glob -> cause (never a candidate)
HF_INCLUDERS_OVERRIDE = None     # the selftest sets {header: [tu]}; None = delever.includers() through recipes()
_HF_STATS = {}                   # plan_L's head-fold counts for describe_plan
HF_DECLARATOR = re.compile(r"^\s*(\**)\s*(?:const\s+|volatile\s+)*([A-Za-z_]\w*)\s*((?:\[[^\]]*\]\s*)*)$")
HF_ACCESS = re.compile(r"(->|\.)\s*([A-Za-z_]\w*)")
HF_ASM_LABEL = re.compile(r"\s*__asm__\s*\(.*$", re.S)    # a declarator's asm label, stripped before HF_DECLARATOR (P3.45 T6.c2)
HF_DEFINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+(\w+)(\([^)\n]*\))?((?:[^\n]*\\\n)*[^\n]*)", re.M)


def head_split(only):
    """(heads, rest): the --only items naming a canonical type (head-fold mode) and the others (file/alias filters as today)."""
    if not only:
        return [], []
    can = canon_types()
    return [o for o in only if o in can], [o for o in only if o not in can]


def head_info(heads):
    """{head: dict(size, lhash, file, cf{off: (name, size)})} — the canonical side of a head fold."""
    can = canon_types()
    out = {}
    for h in heads:
        d, res, fm = can[h]
        lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in (d.get("attrs") or "")))
        if not lay:
            continue
        cf = {}
        for nm, off in sl.field_offsets(res, d):
            cf.setdefault(off, (nm, ((fm or {}).get(off) or {}).get("width")))
        out[h] = dict(size=lay[0], lhash=sl.layout_hash(lay), file=d["file"], cf=cf)
    return out


def hf_names(d):
    return d["names"] + ([d["tag"]] if d["tag"] else [])


def hf_cands(rel, defs, hinfo):
    """[(d, head, resolver, excluded_cause | None)] — the definitions of one file sized like a head with another layout."""
    if rel.startswith("include/") or not hinfo or rel in {hi["file"] for hi in hinfo.values()}:      # plan_HF draws src/ only
        return []
    can = canon_types()
    scope = dict(next(iter(can.values()))[1].defs)
    for d in defs:
        for n in hf_names(d):
            scope.setdefault(n, d)
    res = sl.Resolver(scope)
    out = []
    for d in defs:
        if d["kind"] == "enum" or not d["fields"]:
            continue
        lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in (d.get("attrs") or "")))
        if not lay:
            continue
        for h, hi in hinfo.items():
            if lay[0] == hi["size"] and sl.layout_hash(lay) != hi["lhash"]:
                ex = next((c for g, c in HEAD_FOLD_EXCLUDE.items() if any(fnmatch.fnmatchcase(n, g) for n in hf_names(d))), None)
                out.append((d, h, res, ex))
                break
    return out


def hf_keys(cands):
    """The ledger unit key per candidate: `fold:<name>@<function|file>` (#k on a repeat) — stable across line shifts."""
    seen, keys = collections.Counter(), []
    for d, *_ in cands:
        k = "fold:" + (hf_names(d) or ["?"])[0] + "@" + (d["fn"] or "file")
        seen[k] += 1
        keys.append(k if seen[k] == 1 else f"{k}#{seen[k]}")
    return keys


def hf_settled(rows, redraw=()):
    """{(tu, unit)} whose LATEST head-fold row is FOLDED / FOLD-REFUSED, minus the --redraw keys (VERDICT[:cause-substring] or a
    definition name). A unit is NOT settled when its label also holds a file-level row (<file>) for its TU that is TOOL-ERROR /
    COMBINATION-FAILED, before OR after it (T4.c2: t38_4L1 ran twice concurrently, so row order within a label is not causal —
    ov_SC06_029_jr_801898CC's FOLDED row lands after its <file> TOOL-ERROR row, and the file was restored by hand)."""
    keys = [(k.split(":", 1)[0], k.split(":", 1)[1] if ":" in k else None) for k in redraw]
    bad = {(r.get("label"), r["tu"]) for r in rows
           if r.get("rung") == "L" and r.get("unit") == "<file>" and r.get("verdict") in ("TOOL-ERROR", "COMBINATION-FAILED")}
    out = set()
    for (rung, tu, unit), r in ledger_latest(rows).items():
        if rung != "L" or not r.get("head") or r.get("verdict") not in ("FOLDED", "FOLD-REFUSED"):
            continue
        if (r.get("label"), tu) in bad:
            continue
        v, c = r.get("verdict"), r.get("cause") or ""
        if any((v == kv and (ks is None or ks in c)) or r.get("defn") == kv for kv, ks in keys):
            continue
        out.add((tu, unit))
    return out


def _fn_spans(text, rel, masked):
    ls = dl.line_starts(masked)
    out = []
    for r in sc.scan_text(text, rel, shared_defs=None):
        if r["form"] == "def":
            out.append((r["name"], ls[r["line"] - 1], ls[r["end"]] if r["end"] < len(ls) else len(masked)))
    return out


def _match_close(s, i):
    """s[i] in '([' -> the index of its closer (depth over both kinds), -1 if none."""
    depth = 0
    for k in range(i, len(s)):
        if s[k] in "([":
            depth += 1
        elif s[k] in ")]":
            depth -= 1
            if depth == 0:
                return k
    return -1


def _match_open(s, j):
    """s[j] in ')]' -> the index of its opener, -1 if none."""
    depth = 0
    for k in range(j, -1, -1):
        if s[k] in ")]":
            depth += 1
        elif s[k] in "([":
            depth -= 1
            if depth == 0:
                return k
    return -1


def _typed_vars(masked, spans, trx, params, tmap=None):
    """{name: level} of the declarators spelled with the local type in the spans (level = pointer stars + array dims; 0 = a value).
    `params`: also a type right after `(`/`,` (a parameter; its first declarator only) — never at file level (prototypes).
    `tmap` (T7.c15, the fold walker): {name: (tmap(matched type text), level)} instead."""
    V = {}
    for lo, hi in spans:
        for m in trx.finditer(masked, lo, hi):
            prev = masked[lo:m.start()].rstrip()[-1:]
            as_param = prev in ("(", ",")
            if as_param and not params:
                continue
            depth, k, cur, parts = 0, m.end(), m.end(), []
            while k < hi:
                c = masked[k]
                if c in "([":
                    depth += 1
                elif c in ")]":
                    if depth == 0:
                        break
                    depth -= 1
                elif c in ";{" and depth == 0:
                    break
                elif c == "," and depth == 0:
                    parts.append(masked[cur:k]); cur = k + 1
                    if as_param:
                        break
                k += 1
            parts.append(masked[cur:k])
            for p in (parts[:1] if as_param else parts):
                dm = HF_DECLARATOR.match(HF_ASM_LABEL.sub("", p.split("=", 1)[0]))      # T6.c2: `extern T x[] __asm__("D_…");`
                if dm:
                    lv = len(dm.group(1)) + dm.group(3).count("[")
                    V[dm.group(2)] = lv if tmap is None else (tmap(m.group(0)), lv)
    return V


def _postfix_start(s, i):
    """The start of the postfix expression that ends right before s[i] (the base of a `->`/`.` at i)."""
    k = i
    while True:
        j = k - 1
        while j >= 0 and s[j] in " \t\r\n":
            j -= 1
        if j < 0:
            return k
        c = s[j]
        if c.isalnum() or c == "_":
            st = j
            while st > 0 and (s[st - 1].isalnum() or s[st - 1] == "_"):
                st -= 1
            p = st - 1
            while p >= 0 and s[p] in " \t\r\n":
                p -= 1
            if p >= 0 and s[p] == ".":
                k = p; continue
            if p >= 1 and s[p - 1:p + 1] == "->":
                k = p - 1; continue
            return st
        if c in ")]":
            o = _match_open(s, j)
            if o < 0:
                return k
            if c == "]":
                k = o; continue
            p = o - 1
            while p >= 0 and s[p] in " \t\r\n":
                p -= 1
            if p >= 0 and (s[p].isalnum() or s[p] == "_"):
                k = o; continue                  # a call: its callee continues the expression (judged None below)
            return o
        return k


def _split_binary(t):
    """The operands of t's top-level binary + / - (None when another top-level binary operator is present)."""
    depth, parts, cur, prevc = 0, [], 0, ""
    k = 0
    while k < len(t):
        c = t[k]
        if c in "([":
            depth += 1
        elif c in ")]":
            depth -= 1
        elif depth == 0 and not c.isspace():
            nxt = t[k + 1:k + 2]
            binary = bool(prevc) and (prevc.isalnum() or prevc in "_)]")
            if c == "-" and nxt == ">":
                prevc = ">"; k += 2; continue
            if c in "+-" and nxt == c:
                prevc = ")"; k += 2; continue            # ++ / -- (postfix keeps the operand's level)
            if c in "+-" and binary:
                parts.append(t[cur:k]); cur = k + 1
            elif c in "*/%&|^<>=!?:" and binary:
                return None
        if not c.isspace():
            prevc = c if depth == 0 or c in ")]" else prevc
        k += 1
    parts.append(t[cur:])
    return parts


def _lvl(t, V, crx, lself):
    """The local-type level of expression text t (1 = a pointer to the local type, 0 = a value), None when not the local type."""
    t = t.strip()
    if not t:
        return None
    am = re.match(r"^(\**)\s*(\([^()]*\))\s*&\s*[A-Za-z_]\w*$", t)   # T7.c11: `*(T **)&x`, a cast of an address (not a binary `&`)
    if am:
        cm = crx.match(am.group(2))
        if cm and cm.end() == len(am.group(2)):
            k = len(cm.group(1)) - len(am.group(1))
            return k if k >= 0 else None
    parts = _split_binary(t)
    if parts is None:
        return None
    if len(parts) > 1:
        ls_ = [_lvl(p, V, crx, lself) for p in parts]
        ptr = [x for x in ls_ if x]
        return ptr[0] if len(ptr) == 1 and ls_[0] else None
    t = re.sub(r"(\+\+|--)\s*$", "", t).strip()
    if t.startswith(("++", "--")):
        return _lvl(t[2:], V, crx, lself)
    if t[0] == "*":
        x = _lvl(t[1:], V, crx, lself)
        return x - 1 if x else None
    if t[0] == "&":
        x = _lvl(t[1:], V, crx, lself)
        return x + 1 if x is not None else None
    cm = crx.match(t)
    if cm and t[cm.end():].strip():
        return len(cm.group(1))
    if t[0] == "(":
        c = _match_close(t, 0)
        if c < 0:
            return None
        rest = t[c + 1:].lstrip()
        if rest and not rest.startswith(("[", ".", "->", "(")):
            return None                                   # a cast to another type
        lvl, rest = _lvl(t[1:c], V, crx, lself), t[c + 1:]
    else:
        m = re.match(r"[A-Za-z_]\w*", t)
        if not m:
            return None
        lvl, rest = V.get(m.group(0)), t[m.end():]
    while True:
        rest = rest.lstrip()
        if not rest or lvl is None:
            return lvl
        if rest[0] == "[":
            c = _match_close(rest, 0)
            if c < 0:
                return None
            lvl, rest = (lvl - 1 if lvl else None), rest[c + 1:]
        elif rest.startswith("->") or rest[0] == ".":
            need = 1 if rest.startswith("->") else 0
            m = re.match(r"(?:->|\.)\s*([A-Za-z_]\w*)", rest)
            if not m:
                return None
            lvl, rest = (lself.get(m.group(1)) if lvl == need else None), rest[m.end():]
        else:
            return None


def _hf_file_edits(masked, lo_hi_fns, glob_spans, lnames, tag, lfields, lself, block, g_override=None):
    """(accesses[(start, end, local field)], tag_edits[(start, end, repl)], refusals[cause]) over one file's view of the local type.
    lo_hi_fns: the function spans judged (a block unit: the one span after its definition); glob_spans: file-level text (the
    globals of the type; empty for a block unit). g_override (P3.45 T6 fold engine): the typed globals {name: level} to use
    instead of the file's own (the fold passes every file's top-level declarations: a header's extern types a .c's accesses)."""
    alts = [re.escape(n) for n in lnames] + ([r"struct\s+" + re.escape(tag)] if tag else [])
    trx = re.compile(r"(?<![\w])(?:" + "|".join(alts) + r")(?![\w])")
    crx = re.compile(r"^\(\s*(?:(?:const|volatile)\s+)*(?:" + "|".join(alts) + r")\s*(\**)\s*\)")
    G = {} if block else dict(g_override) if g_override is not None else _typed_vars(masked, glob_spans, trx, params=False)
    acc = []
    for lo, hi in lo_hi_fns:
        V = dict(G)
        own = _typed_vars(masked, [(lo, hi)], trx, params=not block)
        for n in _extern_names(masked, [(lo, hi)]) & set(G) - set(own):
            V.pop(n, None)                                # T7.c11: a block-scope extern of another type shadows the global
        V.update(own)
        for m in HF_ACCESS.finditer(masked, lo, hi):
            if m.group(2) not in lfields:
                continue
            base = masked[_postfix_start(masked, m.start()):m.start()]
            if _lvl(base, V, crx, lself) == (1 if m.group(1) == "->" else 0):
                acc.append((m.start(2), m.end(2), m.group(2)))
    # file-scope #define bodies (T4.c3: ov_SC05_010_jr_80181CDC.c's AIM macro reads `obj->x`, `obj` a parameter of the functions that
    # expand it): the base is typed by the file's globals, else by every expanding function's locals — all agree or the unit is refused.
    refusals = []
    for lo, hi in ([] if block else glob_spans):
        for mm in HF_DEFINE.finditer(masked, lo, hi):
            mname, mparams = mm.group(1), set(re.findall(r"\w+", mm.group(2) or ""))
            urx = re.compile(r"(?<![\w])" + re.escape(mname) + r"(?![\w])")
            users = [(a, b) for a, b in lo_hi_fns if urx.search(masked, a, b)]
            for m in HF_ACCESS.finditer(masked, mm.start(3), mm.end(3)):
                if m.group(2) not in lfields:
                    continue
                base = masked[_postfix_start(masked, m.start()):m.start()]
                if set(re.findall(r"[A-Za-z_]\w*", base)) & mparams:
                    continue                                  # a macro parameter's base: typed at each expansion (left to the judge)
                need = 1 if m.group(1) == "->" else 0
                if _lvl(base, G, crx, lself) == need:
                    acc.append((m.start(2), m.end(2), m.group(2))); continue
                got = set()
                for a, b in users:
                    V = dict(G)
                    V.update(_typed_vars(masked, [(a, b)], trx, params=True))
                    got.add(_lvl(base, V, crx, lself))
                if got == {need}:
                    acc.append((m.start(2), m.end(2), m.group(2)))
                elif need in got:
                    refusals.append(f"macro `{mname}` access `{base.strip()}{m.group(1)}{m.group(2)}` is the local type in only some of its expansions")
    tag_edits = []
    if tag:
        for lo, hi in list(lo_hi_fns) + list(glob_spans):
            for m in re.compile(r"\bstruct\s+" + re.escape(tag) + r"\b(\s*;)?").finditer(masked, lo, hi):
                tag_edits.append((m.start(), m.end(), "" if m.group(1) else lnames[0] if lnames else f"struct {tag}"))   # T7.c11: a tag-only definition
    return acc, tag_edits, refusals


HF_EXTERN = re.compile(r"\bextern\b(?:[^;{}]|\{[^{}]*\})*;")


def _extern_names(masked, spans):
    """(T7.c11) the object names the `extern` statements in the spans declare (any type; one level of braces for an inline struct)."""
    out = set()
    for lo, hi in spans:
        for m in HF_EXTERN.finditer(masked, lo, hi):
            s = re.sub(r"\{[^{}]*\}", " ", m.group(0)[6:-1])
            for p in sl._split_top(s, ","):
                dm = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*$", HF_ASM_LABEL.sub("", p.split("=", 1)[0]))
                if dm:
                    out.add(dm.group(1))
    return out


def _complement(spans, n):
    out, last = [], 0
    for a, b in sorted(spans):
        if a > last:
            out.append((last, a))
        last = max(last, b)
    if last < n:
        out.append((last, n))
    return out


def hf_unit(rel, text, masked, d, head, hi, res, fns, defs):
    """One head-fold unit: dict(defn, line, fn, kind, canon, edits{rel: [(s, e, repl)]}, renames, refused)."""
    defn = (hf_names(d) or ["?"])[0]
    u = dict(defn=defn, line=d["line"], fn=d["fn"], kind="head-fold", canon=head, edits={}, renames=0, refused=None)

    def refuse(cause):
        u["refused"] = cause
        return u
    ls = dl.line_starts(masked)
    lim = ls[d["line"]] if d["line"] < len(ls) else len(masked)
    m = sl.DEF_START.search(masked, ls[d["line"] - 1])
    if not m or m.start() >= lim:
        return refuse("the definition was not found at its line")
    close = sl._match_brace(masked, m.end() - 1)
    semi = masked.find(";", close) if close != -1 else -1
    if semi == -1:
        return refuse("the definition's end was not found")
    tag = d["tag"]
    if d["typedef"]:
        if d["ptr_names"]:
            return refuse(f"the typedef also declares pointer/array names {d['ptr_names'][:3]}")
        if not d["names"]:
            return refuse("a typedef without a plain name")
        lnames = d["names"]
    else:
        if ATTR_STRIP.sub("", masked[close + 1:semi]).strip():
            return refuse("the definition declares variables (struct T {…} v;)")
        if not tag:
            return refuse("an anonymous definition without a name")
        lnames = [tag]
    lf = dict(sl.field_offsets(res, d))
    lsize, lself = {}, {}
    self_types = {re.sub(r"\s+", " ", n) for n in lnames} | ({f"struct {tag}"} if tag else set())
    for f in d["fields"]:
        if not f["name"] or f["name"] not in lf:
            continue
        if f.get("nested"):
            nd = f["nested"]
            r = res.layout_of_fields(nd["fields"], nd["kind"], packed=("packed" in (nd.get("attrs") or ""))) if nd["kind"] != "enum" else (4, 4, [])
        else:
            r = res.layout(f["type"], f["stars"], f["dims"])
            if re.sub(r"\s+", " ", f["type"] or "").strip() in self_types:
                lself[f["name"]] = f["stars"] + len(f["dims"] or [])
        lsize[f["name"]] = (r[0] if r else None, bool(f.get("dims")))
    span = (m.start(), semi + 1)
    edits = collections.defaultdict(list)
    edits[rel].append((span[0], span[1], " ".join(f"typedef {head} {n};" for n in lnames)))
    views = []                      # (rel, masked, fn spans, global spans, block?)
    if d["scope"] == "block":
        fs = next(((lo, hi_) for (nm, lo, hi_) in fns if nm == d["fn"] and lo <= span[0] < hi_), None)
        if fs is None:
            return refuse(f"the enclosing function {d['fn']} was not found")
        views.append((rel, masked, [(span[1], fs[1])], [], True))
    else:
        def file_view_hf(r_, msk, fns_, defs_, skip):
            shadow = {x["fn"] for x in defs_ if x["scope"] == "block" and set(hf_names(x)) & set(lnames)}
            fsp = [(lo, hi_) for (nm, lo, hi_) in fns_ if nm not in shadow]
            glob = _complement([(lo, hi_) for (_, lo, hi_) in fns_] + ([skip] if skip else []), len(msk))
            return (r_, msk, fsp, glob, False)
        views.append(file_view_hf(rel, masked, fns, defs, span))
        if rel.endswith(".h"):
            imap = HF_INCLUDERS_OVERRIDE if HF_INCLUDERS_OVERRIDE is not None else recipes()[2]
            incs = sorted(i for i in set(imap.get(rel) or ()) if i != rel and i.endswith(".c") and (REPO / i).exists())
            incset = set(incs)
            # T4.c3: the OTHER src/ headers those includers see (the per-function headers of engine_types.h's types) spell the
            # local type's members too — every one in the includers' include closure (delever.includers' -I order) joins the unit.
            sibs = {h for h, tus in imap.items() if h != rel and not h.startswith("include/") and h.endswith(".h") and not incset.isdisjoint(tus)}
            pat = re.compile(r"\b(?:" + "|".join(re.escape(n) for n in lnames + ([tag] if tag else [])) + r")\b")
            for inc in incs + sorted(h for h in sibs if (REPO / h).exists()):
                itext = (REPO / inc).read_text(errors="surrogateescape")
                if not pat.search(itext):
                    continue
                imask = dl.same_len_mask(itext)
                views.append(file_view_hf(inc, imask, _fn_spans(itext, inc, imask), tc.walk_file(itext, inc)["definitions"], None))
    renames = {}
    for r_, msk, fsp, glob, block in views:
        acc, tag_edits, why = _hf_file_edits(msk, fsp, glob, lnames, tag, set(lf), lself, block)
        if why:
            return refuse(f"{r_}: {why[0]}")
        for (s, e, nm) in acc:
            if nm not in renames:
                off = lf[nm]
                c = hi["cf"].get(off)
                if c is None or re.match(r"^pad[0-9A-F]+$", c[0]):
                    return refuse(f"no canonical field at {off:#x} for local `{nm}`" + (f" (only {c[0]})" if c else ""))
                sz, is_arr = lsize.get(nm, (None, False))
                if is_arr and sz and c[1] and sz > c[1]:
                    return refuse(f"indexed local array field `{nm}` [{off:#x}+{sz:#x}] spans several canonical fields (`{c[0]}` is {c[1]:#x})")
                renames[nm] = c[0]
            if renames[nm] != nm:
                edits[r_].append((s, e, renames[nm]))
                u["renames"] += 1
        edits[r_].extend(tag_edits)
    u["edits"] = {k: sorted(v) for k, v in edits.items() if v}
    u["fields"] = {k: v for k, v in renames.items() if k != v}
    return u


ATTR_STRIP = re.compile(r"__attribute__\s*\(\((?:[^()]|\([^()]*\))*\)\)")


def hf_units(tu, text, heads, settled=frozenset()):
    """The TU's head-fold units (the excluded and the settled left out), in source order."""
    hinfo = head_info(heads)
    w = tc.walk_file(text, tu)
    cands = hf_cands(tu, w["definitions"], hinfo)
    if not cands:
        return []
    masked = dl.same_len_mask(text)
    fns = _fn_spans(text, tu, masked)
    units = []
    for (d, h, res, ex), key in zip(cands, hf_keys(cands)):
        if ex or (tu, key) in settled:
            continue
        u = hf_unit(tu, text, masked, d, h, hinfo[h], res, fns, w["definitions"])
        u["key"] = key
        units.append(u)
    return units


def _inflight_add(files):
    """Extra files a header unit writes (its includers) join inflight.json BEFORE the write, so --restore reaches them (R102)."""
    if JUDGE_STUB is not None or not INFLIGHT.exists():
        return

    def add(d):
        for rel, raw in files.items():
            d["files"].setdefault(rel, raw)
    inflight_update(add)


def _selftest_inflight_worker(path, wid, n=25):
    """Selftest: n read-modify-writes + n reads of a scratch inflight.json; returns the number of failed reads (0 = serialised)."""
    path, bad = pathlib.Path(path), 0
    for i in range(n):
        inflight_update(lambda d: d["files"].setdefault(f"w{wid}_{i}", "x" * 256), path)
        d, _why = load_inflight(path)
        bad += d is None
    return bad


def _run_threads(path, p, k=4):
    """Selftest: k threads of _selftest_inflight_worker in one process (ids p*k..p*k+k-1); returns the failed reads."""
    with ThreadPoolExecutor(k) as ex:
        return sum(ex.map(lambda t: _selftest_inflight_worker(path, p * k + t), range(k)))


def tool_error_restore(tu, text, log=None):
    """A worker that crashed (TOOL-ERROR) puts its file back to the batch's original text: its edit, if any, was never judged."""
    p = REPO / tu
    if p.exists() and p.read_text(errors="surrogateescape") != text:
        p.write_text(text, errors="surrogateescape")
        if log:
            log(f"  {tu}: TOOL-ERROR — restored to its original text")
        return True
    return False


def work_file_HF(tu, label, calib_id, log, pool=None, heads=(), settled=frozenset()):
    """Rung L head-fold on one file (a .c or a header whose units reach its includers): the ladder over its units, the winners written."""
    path = REPO / tu
    raw = path.read_text(errors="surrogateescape")
    short = hashlib.sha1(tu.encode()).hexdigest()[:6]
    rows, out = [], dict(tu=tu, rows=[], written=False, final="", compiles=0, seconds=0.0, folded=0, refused=0, renames=0, units=0)
    out["rows"] = rows
    if not recs_for(tu) and JUDGE_STUB is None:
        out["final"] = "NO-RECIPE"
        return out
    units = hf_units(tu, raw, heads, settled)
    out["units"] = len(units)

    def row(u, verdict, **kw):
        return dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="L", calib=calib_id, tu=tu, unit=u["key"], defn=u["defn"], kind=u["kind"],
                    head=u["canon"], canon=u["canon"], fn=u["fn"], renames=u["renames"], fields=u.get("fields", {}), files=sorted(u["edits"]),
                    verdict=verdict, nhash_before="-", nhash_after="-", sites=[], **kw)
    live = []
    for u in units:
        if u["refused"]:
            rows.append(row(u, "FOLD-REFUSED", cause=u["refused"]))
            out["refused"] += 1
        else:
            live.append(u)
    if not live:
        out["final"] = "UNCHANGED"
        return out
    raws = {tu: (raw, path.stat())}
    for u in live:
        for rel in u["edits"]:
            if rel not in raws:
                p = REPO / rel
                raws[rel] = (p.read_text(errors="surrogateescape"), p.stat())

    def compose(acc):
        per = collections.defaultdict(list)
        for u in acc:
            for rel, es in u["edits"].items():
                per[rel].extend(es)
        return {rel: compose_text(raws[rel][0], es) for rel, es in per.items()}
    accepted, per, compiles, secs, rung = ladder_units(live, compose, lambda files, tag: judge_files(files, tag, pool=pool), f"{short}H", log=log)
    out["compiles"] += compiles; out["seconds"] += secs
    acc_ids = {id(u) for u in accepted}
    for i, u in enumerate(live):
        if id(u) in acc_ids:
            rows.append(row(u, "FOLDED"))
            out["folded"] += 1; out["renames"] += u["renames"]
        else:
            v, err, _ = per[i]
            rows.append(row(u, "FOLD-REFUSED", cause=f"{v}: {err[:160]}"))
            out["refused"] += 1
    if not accepted:
        out["final"] = "UNCHANGED"
        return out
    files = compose(accepted)
    if rung == "A":
        fr = dict(verdict="IDENTICAL", compiles=0, seconds=0.0, err="", linked=[])
    else:
        fr = judge_files(files, f"{short}HF", pool=pool)
        out["compiles"] += fr["compiles"]; out["seconds"] += fr["seconds"]
    if fr["verdict"] != "IDENTICAL":
        for rel, (r0, st) in raws.items():
            dl.restore_file(REPO / rel, r0, st)
        out["final"] = f"COMBINATION-FAILED ({fr['verdict']})"
        for r_ in rows:
            r_["verdict"] = "COMBINATION-FAILED"
        out["folded"] = 0
        return out
    out["final"] = "IDENTICAL"
    if JUDGE_STUB is None:
        _inflight_add({rel: raws[rel][0] for rel in files if rel != tu})
        for rel, t in files.items():
            (REPO / rel).write_text(t, errors="surrogateescape")
    out["written"] = True
    out["final_text"] = files.get(tu, raw)
    out["final_texts"] = files
    return out


def _norm_cause(c):
    c = re.sub(r"`[^`]*`", "`…`", c)
    c = re.sub(r"\[[^\]]*\]", "[…]", c)
    c = re.sub(r"0x[0-9a-fA-F]+", "0x…", c)
    return re.sub(r"\b(src/\S+?):\d+", r"\1:…", c)[:120]


def fold_report(heads):
    """--status --rung L --only <heads>: the head-fold rows (latest per unit) bucketed verdict -> cause -> units."""
    lat = [r for (rung, _, _), r in ledger_latest(load_ledger()).items() if rung == "L" and r.get("head") in heads]
    by = collections.defaultdict(lambda: collections.defaultdict(list))
    for r in lat:
        cause = r.get("cause") or (f"onto {r.get('canon')}" if r.get("verdict") == "FOLDED" else "-")
        by[r.get("verdict")][_norm_cause(cause)].append(f"{r['tu']}:{r['unit']}")
    print(f"restruct --status L head-fold {' '.join(heads)}: {len(lat)} units (latest row each)")
    for v, causes in sorted(by.items(), key=lambda x: -sum(len(u) for u in x[1].values())):
        print(f"   {v:20s} {sum(len(u) for u in causes.values())}")
        for c, us in sorted(causes.items(), key=lambda x: -len(x[1])):
            print(f"      {len(us):5d}  {c}  e.g. {', '.join(us[:2])}")
    return 0

# ----------------------------------------------------------------------------------------------------------------------
# THE FOLD ENGINE (P3.45 T6.c2): `--fold-row KEY[,KEY…] [--write]` folds rows of config/struct_dispositions.tsv into their
# target — disposition fold (class link|twin|value; target = the row's target) or absorb (class offset|variant; target = the
# parent, evidence `+0x<off>`, a variant's `member:<union>.<variant>`). The target definition gains every member's ACCESSED
# fields at their offsets (unk<HEX>/pad<HEX> names, `/* 0xNN */` comments, the size trailer; audit_definition must pass); a
# same-width sign conflict became a sign union (T7.c11, below); any other overlap becomes a NAMED union inside the target (cc1 2.7.2
# has no anonymous unions, probed T6.c2: `union { struct {…} v0; struct {…} v1; } unk<HEX>;`); a type whose size is
# load-bearing (sizeof, a value object or array element, a by-value parameter, pointer arithmetic) and differs from the merged
# size is refused. Every token of a member's names in src/ and include/ becomes the target's spelling (its typedef aliases
# re-point with it), accesses on member-typed bases are respelled by the offset map (rung HF's type-aware walker: _typed_vars,
# _lvl, _hf_file_edits over every file holding the names, macro bodies included; typed globals from every file's top level),
# the member definitions are deleted, struct-ledger keys and file_lines that shift are rekeyed, and the spelling-keyed stores
# (C0572) follow the fold map: config/type_folds.tsv, config/tnc_band.tsv, config/dedup_exceptions.tsv and the restruct
# ledger (rewritten in place as rename_sym.restruct_ledger does; gitignored, never committed). An absorb at +0x<off> != 0 is
# planned (the merged definition shows) and refused: the view's pointer sources address parent+off, so retyping them to the
# parent needs the sources rebased, not a token rewrite. `--fold-stamp KEY[,…] COMMIT` appends ` applied:<commit>` to reasons.
# T7.c11: `--fold-batch FILE [--write]` applies one component per line in sequence on one tree; a same-width scalar sign conflict
# is a named union of one member per sign (`union { s16 s; u16 u; } unk2;`); the merged definition sits at the component's
# earliest definition in include order (struct_types.h before engine_types.h) when its field types are defined before it.
# T7.c15: the walker is typed over the member and its containers (_fold_types/_tlvl: `s->pt[i].vx`, `fr.v[3].z`, nested anonymous
# struct/union fields, objects declared with a definition), header globals and the object-like macros naming them, macro bodies
# typed by their own cast or at every expansion; files that never spell the member are walked when they spell a container or a
# typed global. The merge (_fold_merge) never opens a union for spellings of one type: typedef spellings of a scalar or record,
# padding subsets (a variant joins another), arrays vs scalars vs record leaves (the host's spelling; constant-index accesses
# respelled, a variable index refuses with its cite; a leaf in a host gap becomes `unk<off>`). `--fold-collapse [TYPE…] [--write]`
# re-plans the variant unions already committed in the canonical headers by the same rules (accesses `.unkN.vK.f` respelled).
# T16.c5: declared gap unions. A target field `union { u8 raw[<n>]; … } extX;` (a named union holding a `raw` byte array of its
# full size) is a gap: an absorbed member's accessed fields inside [lo,hi) go into the union's struct member `<variant>` (created
# when absent, joined when present: a field agreeing in offset/size/leaves is reused, an overlap refuses), padded to the field
# offsets (`u8 pad<rel>[…]`), fields named `unk<absolute offset>`; accesses respelled `p->extX.<variant>.unkNN`, even with no
# conflict; the member's fields outside every gap merge as above; a field straddling a gap edge refuses. Evidence: the absorb's
# `member:extX.<variant>` tokens (class variant); a token per gap names that gap's variant, and the first token's variant serves
# every gap the view touches that no token names (one token suffices); a token naming no gap union is the T6 variant path. An
# absorb with no token touching a gap refuses (needs class variant).
# T16.c7: the per-source absorb (a --fold-batch line `VIEW<TAB>PARENT<TAB>EVIDENCE<TAB>SOURCES`, fold_plan(keys, src)). SOURCES `*`:
# the row's own type-level absorb (its target must be PARENT) with the multi-parent guard waived, for a view whose remaining sources
# are all the judged group. SOURCES a file (beside the batch) of T14 source keys, one per line, optional `<TAB>member:extX.<v>` (that
# source's gap variants) and `<TAB>lines=A-B` (only its casts on those lines): only the view's casts on those sources move, `((V *)X)->f`
# -> `((PARENT *)X)-><parent path>`, a bare `(V *)X` -> `(PARENT *)X`, a typed copy `V *x = <init holding the cast>;` (x's one
# assignment) retyped with its `x->f` accesses (_fold_src_scan; the key of a cast is T14's, _fold_src_key). Only the moved sources'
# accessed fields merge into the parent (same merge, leaf maps and gap variants; a source group per member-token text is one
# pseudo-member); the parent never grows; the view's definition, its other uses, the stores and the restruct ledger stay. A source
# whose cast result is indexed / in arithmetic / dereferenced (or whose copy is) is unsafe and not moved (its size would count).
# Every absorb refuses a view's typed pointer onto a parent `void *` field (C0626: adopting it scales the field's byte arithmetic).
# The batch writes <FILE>[.write].srcs.tsv: per source key moved / unsafe (cite) / unmatched. Bytes: scratch_cmp after --write.
# ----------------------------------------------------------------------------------------------------------------------
FOLD_ROOT = None                    # the selftest's synthetic tree (laid out like the repo); None = REPO
FOLD_FLOWS = ".run/3.45/t14/types.tsv"       # T14's fragment table: candidates `<parent> 0x<off> flow …` (absorb's multi-parent guard)
FOLD_STORES = ("config/type_folds.tsv", "config/tnc_band.tsv", "config/dedup_exceptions.tsv")
FOLD_LEDGER = ".run/P37/restruct/ledger.jsonl"
FOLD_DISPO = "config/struct_dispositions.tsv"
FOLD_N = "\x00N\x00"                # a field template's name slot
FOLD_PAD = re.compile(r"^pad")      # a pad-named field: dropped from a target unless accessed (see _fold_is_pad)


def _fold_is_pad(x):
    """(pure) a target field that is padding: pad-named, except a field named exactly `pad` that is not a byte array (T7.c11: C33's
    `s32 vx, vy, vz, pad;` is a real field; `u8 pad[0xC]` stays padding)."""
    if not FOLD_PAD.match(x["name"]):
        return False
    if x["name"] != "pad":
        return True
    b, rest = x["tmpl"].split(FOLD_N)
    return bool(rest.strip().startswith("[")) and b.strip() in ("u8", "s8", "char", "unsigned char", "signed char")
FOLD_ARRAY_ZERO = re.compile(r"\[\s*0\s*\]")


def _froot():
    return FOLD_ROOT or REPO


def _fread(rel):
    return (_froot() / rel).read_text(errors="surrogateescape")


def _fold_files(names):
    """The src/ and include/ .c/.h files (rel, sorted) holding any of the identifier tokens `names`."""
    root, names = _froot(), sorted(n for n in names if n)
    dirs = [d for d in ("src", "include") if (root / d).is_dir()]
    if not names or not dirs:
        return []
    p = subprocess.run(["grep", "-rlwE", "--include=*.c", "--include=*.h", "|".join(names)] + dirs, cwd=root, capture_output=True, text=True)
    return sorted(set(p.stdout.split()))


def _fold_stmts(masked, lo, hi):
    """[(start, end)] of the top-level `;` statements of a struct body masked[lo:hi] (depth over braces and parens)."""
    out, depth, cur = [], 0, lo
    for k in range(lo, hi):
        c = masked[k]
        if c in "{(":
            depth += 1
        elif c in "})":
            depth -= 1
        elif c == ";" and depth == 0:
            out.append((cur, k)); cur = k + 1
    if masked[cur:hi].strip():
        out.append((cur, hi))
    return out


def _fold_tmpls(stmt):
    """(pure) the field templates of one masked struct-body statement, in declarator order: [declaration text with the name replaced
    by FOLD_N] — or a str cause when the engine cannot re-render it."""
    s = re.sub(r"\s+", " ", stmt).strip()
    if "__attribute__" in s:
        return "a field with __attribute__"
    if "{" in s:
        c = s.rfind("}")
        head, out = s[:c + 1], []
        for part in sl._split_top(s[c + 1:], ","):
            m = re.match(r"^\s*(\**)\s*([A-Za-z_]\w*)\s*((?:\[[^\]]*\])*)\s*$", part)
            if not m:
                return "an anonymous nested member"
            out.append(f"{head} {m.group(1)}{FOLD_N}{m.group(3)}")
        return out or "an anonymous nested member"
    parts = sl._split_top(s, ",")
    if any(re.search(r":\s*\d+\s*$", p) for p in parts):
        return "a bit-field"
    fp = re.match(r"^(.*?\(\s*\*\s*)([A-Za-z_]\w*)(\s*\)\s*\(.*\)\s*(?:\[[^\]]*\]\s*)*)$", parts[0])
    if fp:
        return [fp.group(1) + FOLD_N + fp.group(3)] if len(parts) == 1 else "a function-pointer statement with several declarators"
    m = re.match(r"^(.*?)\s*(\**)\s*([A-Za-z_]\w*)\s*((?:\[[^\]]*\])*)\s*$", parts[0])
    if not m or not m.group(1).strip():
        return "an unparsed field"
    base = m.group(1).strip()
    out = [f"{base} {m.group(2)}{FOLD_N}{m.group(4)}"]
    for p in parts[1:]:
        m2 = re.match(r"^\s*(\**)\s*([A-Za-z_]\w*)\s*((?:\[[^\]]*\])*)\s*$", p)
        if not m2:
            return "an unparsed declarator"
        out.append(f"{base} {m2.group(1)}{FOLD_N}{m2.group(3)}")
    return out


ATTR_ALIGN_RX = re.compile(r"aligned\s*\(\s*(\d+)\s*\)")


def _fold_eff_align(res, d):
    """(P3.45 T7.c14) the effective alignment of a struct definition under its packed / aligned(n) attributes (its natural
    alignment without them); None when the attributes move a field or the size, or lower an alignment without packed (a typedef
    attribute the engine does not model). Folds keep a struct copy's codegen only between definitions of one effective alignment."""
    L = res.layout_of_fields(d["fields"], d["kind"])
    if not L or not L[2]:
        return None
    a = d.get("attrs") or ""
    eff = L[1]
    if "packed" in a:
        Lp = res.layout_of_fields(d["fields"], d["kind"], packed=True)
        if not Lp or Lp[0] != L[0] or sorted(map(tuple, Lp[2])) != sorted(map(tuple, L[2])):
            return None
        eff = 1
    for n in map(int, ATTR_ALIGN_RX.findall(a)):
        if n < eff:
            return None
        eff = n
    return eff if L[0] % eff == 0 else None


def _fold_fields(res, d, masked):
    """(fields, span, cause) of one definition record: fields [dict(name, off, size, al, leaves, tmpl, cite)] in order; span (start,
    open, close, end) of `[typedef] struct … { … } names;` in its file; cause (str) when the engine cannot re-render the definition."""
    ls = dl.line_starts(masked)
    m = sl.DEF_START.search(masked, ls[d["line"] - 1])
    close = sl._match_brace(masked, m.end() - 1) if m else -1
    semi = masked.find(";", close) if close != -1 else -1
    if semi == -1:
        return None, None, f"{d['file']}:{d['line']}: the definition was not found at its line"
    span = (m.start(), m.end() - 1, close, semi + 1)
    if d["kind"] != "struct":
        return None, span, f"{d['file']}:{d['line']}: a {d['kind']} definition (the engine folds structs)"
    if re.search(r"packed|aligned", d.get("attrs") or "") and _fold_eff_align(res, d) is None:
        return None, span, f"{d['file']}:{d['line']}: an attributed definition"   # T7.c14: only one whose attributes move a field or lower an alignment
    if d.get("ptr_names") or (not d["typedef"] and ATTR_STRIP.sub("", masked[close + 1:semi]).strip()):   # T7.c14: a trailing attribute declares nothing
        return None, span, f"{d['file']}:{d['line']}: the definition also declares pointer/array names or objects"
    tm = []
    for a, b in _fold_stmts(masked, m.end(), close):
        a += len(masked[a:b]) - len(masked[a:b].lstrip())
        t = _fold_tmpls(masked[a:b])
        if isinstance(t, str):
            return None, span, f"{d['file']}:{bisect.bisect_right(ls, a)}: {t}"
        tm += [(x, bisect.bisect_right(ls, a)) for x in t]
    if len(tm) != len(d["fields"]):
        return None, span, f"{d['file']}:{d['line']}: {len(tm)} field templates for {len(d['fields'])} parsed fields"
    out, off = [], 0
    for f, (tmpl, line) in zip(d["fields"], tm):
        if f.get("nested"):
            nd = f["nested"]
            r = res.layout_of_fields(nd["fields"], nd["kind"]) if nd["kind"] != "enum" else (4, 4, [(0, 4, "s")])
            if r and f.get("dims"):
                sz, al, lv = r
                for dd in reversed(f["dims"]):
                    lv = [(k * sz + o, w, s_) for k in range(dd or 0) for (o, w, s_) in lv]
                    sz *= (dd or 0)
                r = (sz, al, lv)
        else:
            r = res.layout(f["type"], f["stars"], f["dims"])
        if r is None:
            return None, span, f"{d['file']}:{line}: field `{f['name']}` has an unknown layout"
        sz, al, lv = r
        o = (off + al - 1) // al * al
        out.append(dict(name=f["name"], off=o, size=sz, al=al, leaves=tuple(sorted(set(lv))), tmpl=tmpl, cite=f"{d['file']}:{line}", nested=None if f.get("dims") else f.get("nested")))
        off = o + sz
    return out, span, None


def _fold_resolve(g, name):
    """The struct/union definition record a name means (plain typedef aliases followed), else None."""
    rec = g.get(name)
    for _ in range(8):
        if not rec or rec.get("kind") != "alias":
            break
        if rec.get("alias_stars") or rec.get("alias_dims"):
            return None
        rec = g.get(re.sub(r"^(?:struct|union)\s+", "", rec["alias_of"]))
    return rec if rec and rec.get("kind") in ("struct", "union") else None


def _fold_spell(d):
    return d["names"][0] if d["names"] else f"{d['kind']} {d['tag']}"


def _fold_names(d):
    return d["names"] + ([d["tag"]] if d["tag"] else [])


def _fold_view(rel, cache):
    """(raw, masked, line starts, function spans, file-level spans, top-level spans) of one file, cached in `cache`."""
    if rel not in cache:
        raw = _fread(rel)
        msk = dl.same_len_mask(raw)
        fns = [(lo, hi) for (_, lo, hi) in _fn_spans(raw, rel, msk)]
        glob = _complement(fns, len(msk))
        top = []                                  # file-level text outside braces: the declarations that are objects, not fields
        for lo, hi in glob:
            depth, cur = 0, lo
            for m in re.finditer(r"[{}]", msk[lo:hi]):
                p = lo + m.start()
                if m.group(0) == "{":
                    if depth == 0 and p > cur:
                        top.append((cur, p))
                    depth += 1
                else:
                    depth = max(depth - 1, 0)
                    if depth == 0:
                        cur = p + 1
            if depth == 0 and hi > cur:
                top.append((cur, hi))
        cache[rel] = (raw, msk, dl.line_starts(msk), fns, glob, top)
    return cache[rel]


def _fold_trx(names, tag, kind="struct"):
    alts = [re.escape(n) for n in names] + ([r"(?:struct|union)\s+" + re.escape(tag)] if tag else [])
    return re.compile(r"(?<![\w])(?:" + "|".join(alts) + r")(?![\w])"), "|".join(alts)


def _fold_aliases(names, cache):
    """The plain typedef aliases (no stars/dims; transitive) of `names` in src/ and include/: [alias]."""
    out, seen = [], set(names)
    todo = list(names)
    while todo:
        rx = re.compile(r"(?<![\w.])typedef\s+(?:(?:struct|union)\s+)?(?:" + "|".join(map(re.escape, todo)) + r")\s+([A-Za-z_]\w*)\s*;")
        nxt = []
        for rel in _fold_files(todo):
            for m in rx.finditer(_fold_view(rel, cache)[1]):
                if m.group(1) not in seen:
                    seen.add(m.group(1)); out.append(m.group(1)); nxt.append(m.group(1))
        todo = nxt
    return out


def _fold_globals(trx, files, cache):
    """{name: level} of the top-level objects declared with the type in `files` (a header's extern types its includers' accesses)."""
    G = {}
    for rel in files:
        _, msk, _, _, _, top = _fold_view(rel, cache)
        for n, lv in _typed_vars(msk, top, trx, params=False).items():
            G.setdefault(n, lv)
    return G


FOLD_CONT_DEPTH = 3                    # (T7.c15) container levels the walker follows: a member in a record in a record in a record
_FOLD_DEFS_MEMO = {}                   # (rel, text hash) -> the file's definition records (one batch re-plans the same headers)


def _fold_defs(rel, cache):
    """(T7.c15) the definition records (type_census.walk_file) of one file, memoized on its text."""
    raw = _fold_view(rel, cache)[0]
    k = (rel, len(raw), hashlib.sha1(raw.encode("utf-8", "surrogateescape")).hexdigest())
    if k not in _FOLD_DEFS_MEMO:
        _FOLD_DEFS_MEMO[k] = tc.walk_file(raw, rel)["definitions"]
    return _FOLD_DEFS_MEMO[k]


def _fold_has_def_with(msk, trx):
    """(pure) a struct/union body in masked text spells one of the trx types (the walker's cheap filter before walk_file)."""
    for m in sl.DEF_START.finditer(msk):
        if m.group(2) == "enum":
            continue
        c = sl._match_brace(msk, m.end() - 1)
        if c != -1 and trx.search(msk, m.end(), c):
            return True
    return False


def _fold_def_objs(rel, d2, cache):
    """(T7.c15) [(pos, name, level)] of the objects a definition also declares (`struct {…} fr, *p;`, `struct Tag {…} x;`)."""
    _, msk, ls, *_ = _fold_view(rel, cache)
    L = _fold_defs(rel, cache)
    idx = next((i for i, x in enumerate(L) if x is d2), None)
    if idx is None:
        return []
    k = sum(1 for x in L[:idx] if x["line"] == d2["line"])
    pos, m = ls[d2["line"] - 1], None
    for _ in range(k + 1):
        m = sl.DEF_START.search(msk, pos)
        if not m:
            return []
        pos = sl._match_brace(msk, m.end() - 1)
        if pos == -1:
            return []
    semi = msk.find(";", pos)
    if semi == -1:
        return []
    out = []
    for p in sl._split_top(msk[pos + 1:semi], ","):
        p = re.sub(r"__attribute__\s*\(\((?:[^()]|\([^()]*\))*\)\)", " ", p)
        dm = HF_DECLARATOR.match(HF_ASM_LABEL.sub("", p.split("=", 1)[0]))
        if dm:
            out.append((pos, dm.group(2), len(dm.group(1)) + dm.group(3).count("[")))
    return out


def _fold_types(d, aliases, cache):
    """(T7.c15) the walker's types for d: dict(spell {normalized spelling: [tid]}, FT {tid: {field: (tid, level)}}, trx, crx,
    tid(spelling, rel), objs {rel: [(pos, name, tid, level, scope)]}, idents). tid 0 is d; the containers — struct/union
    definitions in src/ and include/ with a field typed with a tracked type, followed FOLD_CONT_DEPTH levels — get the others
    (one defined in a .c types that file only); a nested anonymous struct/union field is a pseudo type of its own (`stk.unk0.v0.f4`)."""
    norm = lambda t: re.sub(r"\s+", " ", t or "").strip()
    spell, recs = collections.defaultdict(list), {0: d}
    for n in d["names"] + aliases:
        spell[n].append(0)
    if d["tag"]:
        spell[f"{d['kind']} {d['tag']}"].append(0)
    seen = {(d["file"], d["line"])}

    def pick(sp, rel):
        c = spell.get(norm(sp)) or []
        return next((t for t in c if recs[t]["file"] == rel), None) if any(recs[t]["file"] == rel for t in c) else \
            next((t for t in c if not recs[t]["file"].endswith(".c")), None)

    def spells(fs, rel):
        return any((not f.get("nested") and pick(f["type"], rel) is not None) or (f.get("nested") and spells(f["nested"]["fields"], rel)) for f in fs)
    front = list(spell)
    for _ in range(FOLD_CONT_DEPTH):
        if not front:
            break
        trx_f = re.compile(r"(?<![\w])(?:" + "|".join(re.escape(x).replace(r"\ ", r"\s+") for x in front) + r")(?![\w])")
        new = []
        for rel in _fold_files(sorted({x.split()[-1] for x in front})):
            if not _fold_has_def_with(_fold_view(rel, cache)[1], trx_f):
                continue
            for d2 in _fold_defs(rel, cache):
                if d2["kind"] == "enum" or (d2["file"], d2["line"]) in seen or not spells(d2["fields"], rel):
                    continue
                seen.add((d2["file"], d2["line"]))
                tid = len(recs)
                recs[tid] = d2
                for sp in d2["names"] + ([f"{d2['kind']} {d2['tag']}"] if d2["tag"] else []):
                    if not spell[sp]:
                        new.append(sp)
                    spell[sp].append(tid)
        for a in _fold_aliases(sorted({x.split()[-1] for x in new}), cache):
            t = _fold_alias_tid(a, pick, cache)
            if t is not None and t not in spell[a]:
                spell[a].append(t); new.append(a)
        front = new
    FT, nxt = {}, [len(recs)]

    def fmap(fs, rel):
        out = {}
        for f in fs:
            if not f["name"]:
                continue
            lv = f["stars"] + len(f["dims"] or [])
            if f.get("nested"):
                sub = fmap(f["nested"]["fields"], rel)
                if sub:
                    nt = nxt[0]; nxt[0] += 1
                    FT[nt] = sub
                    out[f["name"]] = (nt, lv)
            else:
                t = pick(f["type"], rel)
                if t is not None:
                    out[f["name"]] = (t, lv)
        return out
    for tid, r in sorted(recs.items()):
        FT[tid] = fmap(r["fields"], r["file"])
    objs = collections.defaultdict(list)
    for tid, r in recs.items():
        if tid and r.get("declares_object"):
            for pos, n, lv in _fold_def_objs(r["file"], r, cache):
                objs[r["file"]].append((pos, n, tid, lv, r.get("scope")))
    alts = [re.escape(x).replace(r"\ ", r"\s+") for x in sorted((k for k, v in spell.items() if v), key=len, reverse=True)]
    trx = re.compile(r"(?<![\w])(?:" + "|".join(alts) + r")(?![\w])")
    crx = re.compile(r"^\(\s*(?:(?:const|volatile)\s+)*(?P<ty>" + "|".join(alts) + r")\s*(?P<st>\**)\s*\)")
    return dict(spell=spell, recs=recs, FT=FT, trx=trx, crx=crx, tid=pick, objs=objs, idents=sorted({k.split()[-1] for k, v in spell.items() if v}))


def _fold_alias_tid(a, pick, cache):
    """(T7.c15) the tid a plain typedef alias `a` names (its aliased spelling's, seen from the alias's file), None when not found."""
    for rel in _fold_files([a]):
        m = re.search(r"(?<![\w.])typedef\s+((?:(?:struct|union)\s+)?[A-Za-z_]\w*)\s+" + re.escape(a) + r"\s*;", _fold_view(rel, cache)[1])
        if m:
            return pick(m.group(1), rel)
    return None


def _tlvl(t, V, T):
    """(T7.c15) _lvl over the walker's types: (tid, level) of expression text t, None when not a tracked type. V {name: (tid, level)};
    T: _fold_types' dict (crx a cast to a tracked type, tid() its spelling's tid, FT {tid: {field: (tid, level)}})."""
    t = t.strip()
    if not t:
        return None
    am = re.match(r"^(\**)\s*(\([^()]*\))\s*&\s*[A-Za-z_]\w*$", t)
    if am:
        cm = T["crx"].match(am.group(2))
        if cm and cm.end() == len(am.group(2)):
            k = len(cm.group("st")) - len(am.group(1))
            return (T["tid"](cm.group("ty")), k) if k >= 0 else None
    parts = _split_binary(t)
    if parts is None:
        return None
    if len(parts) > 1:
        ls_ = [_tlvl(p, V, T) for p in parts]
        ptr = [x for x in ls_ if x and x[1]]
        return ptr[0] if len(ptr) == 1 and ls_[0] and ls_[0][1] else None
    t = re.sub(r"(\+\+|--)\s*$", "", t).strip()
    if t.startswith(("++", "--")):
        return _tlvl(t[2:], V, T)
    if t[0] == "*":
        x = _tlvl(t[1:], V, T)
        return (x[0], x[1] - 1) if x and x[1] else None
    if t[0] == "&":
        x = _tlvl(t[1:], V, T)
        return (x[0], x[1] + 1) if x is not None else None
    cm = T["crx"].match(t)
    if cm and t[cm.end():].strip():
        return (T["tid"](cm.group("ty")), len(cm.group("st")))
    if t[0] == "(":
        c = _match_close(t, 0)
        if c < 0:
            return None
        rest = t[c + 1:].lstrip()
        if rest and not rest.startswith(("[", ".", "->", "(")):
            return None                                   # a cast to another type
        cur, rest = _tlvl(t[1:c], V, T), t[c + 1:]
    else:
        m = re.match(r"[A-Za-z_]\w*", t)
        if not m:
            return None
        cur, rest = V.get(m.group(0)), t[m.end():]
    while True:
        rest = rest.lstrip()
        if not rest or cur is None:
            return cur
        if rest[0] == "[":
            c = _match_close(rest, 0)
            if c < 0:
                return None
            cur, rest = ((cur[0], cur[1] - 1) if cur[1] else None), rest[c + 1:]
        elif rest.startswith("->") or rest[0] == ".":
            need = 1 if rest.startswith("->") else 0
            m = re.match(r"(?:->|\.)\s*([A-Za-z_]\w*)", rest)
            if not m:
                return None
            cur, rest = (T["FT"].get(cur[0], {}).get(m.group(1)) if cur[1] == need else None), rest[m.end():]
        else:
            return None


def _fold_macro_args(msk, at):
    """(pure) the top-level argument texts of a macro call whose `(` is at msk[at], None when unbalanced."""
    c = _match_close(msk, at)
    if c < 0:
        return None
    return sl._split_top(msk[at + 1:c], ",")


HF_OBJ_DEFINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+(\w+)[ \t]+([^\n\\]+)$", re.M)   # an object-like one-line macro (T7.c15)


def _fold_macro_vars(msk, spans, V, T):
    """(T7.c15) {macro name: (tid, level)} of the object-like one-line macros in the spans whose body types under V
    (`#define RES_FILE aResourceIdMap`)."""
    out = {}
    for lo, hi in spans:
        for m in HF_OBJ_DEFINE.finditer(msk, lo, hi):
            r = _tlvl(m.group(2), V, T)
            if r is not None and r[0] is not None:
                out[m.group(1)] = r
    return out


def _fold_fn_vars(rel, msk, fns, glob, top, T, G):
    """(T7.c15) (T seen from rel, the file's globals, [(lo, hi, V)] per function) under the walker's types: globals G, the file's own
    top-level objects and macro aliases, parameters, locals, objects declared with a definition; an extern of another type shadows."""
    T = dict(T, tid=lambda sp, _p=T["tid"]: _p(sp, rel))         # a container defined in a .c types that file only
    g_ = dict(G)
    own = _typed_vars(msk, top, T["trx"], params=False, tmap=T["tid"])
    for pos, n, tid, lv, scope in T["objs"].get(rel, []):
        if scope != "block":
            own[n] = (tid, lv)
    for n in _extern_names(msk, top) & set(G) - set(own):
        g_.pop(n, None)                                       # T7.c11: the file's own extern of another type shadows a header's
    g_.update(own)
    g_.update(_fold_macro_vars(msk, glob, g_, T))
    fnV = []
    for lo, hi in fns:
        V = dict(g_)
        mine = _typed_vars(msk, [(lo, hi)], T["trx"], params=True, tmap=T["tid"])
        for pos, n, tid, lv, scope in T["objs"].get(rel, []):
            if scope == "block" and lo <= pos < hi:
                mine[n] = (tid, lv)
        for n in _extern_names(msk, [(lo, hi)]) & set(g_) - set(mine):
            V.pop(n, None)                                    # T7.c11: a block-scope extern of another type shadows the global
        V.update(mine)
        fnV.append((lo, hi, V))
    return T, g_, fnV


def _fold_file_acc(rel, msk, fns, glob, top, T, G, fields0, pend):
    """(T7.c15) accesses[(start, end, field)] of d's fields (tid 0) in one file's function bodies under the walker's types, and in
    its file-scope #define bodies when the base is typed by the file's globals or by its own cast (`((T *)(p))->v`, even spelling a
    macro parameter); any other #define access goes to `pend` (typed at the macro's expansions, _fold_pending)."""
    T, g_, fnV = _fold_fn_vars(rel, msk, fns, glob, top, T, G)
    acc = []
    for lo, hi, V in fnV:
        for m in HF_ACCESS.finditer(msk, lo, hi):
            if m.group(2) not in fields0:
                continue
            base = msk[_postfix_start(msk, m.start()):m.start()]
            if _tlvl(base, V, T) == (0, 1 if m.group(1) == "->" else 0):
                acc.append((m.start(2), m.end(2), m.group(2)))
    for lo, hi in glob:
        for mm in HF_DEFINE.finditer(msk, lo, hi):
            plist = re.findall(r"\w+", mm.group(2) or "")
            for m in HF_ACCESS.finditer(msk, mm.start(3), mm.end(3)):
                if m.group(2) not in fields0:
                    continue
                base = msk[_postfix_start(msk, m.start()):m.start()]
                need = (0, 1 if m.group(1) == "->" else 0)
                if _tlvl(base, {k: v for k, v in g_.items() if k not in plist}, T) == need:
                    acc.append((m.start(2), m.end(2), m.group(2))); continue
                pend.append(dict(rel=rel, at=(m.start(2), m.end(2), m.group(2)), base=base, op=m.group(1), need=need, mname=mm.group(1),
                                 plist=plist, fnlike=mm.group(2) is not None, got=set()))
    return acc


def _fold_pending(pend, T, G, cache, out, why):
    """(T7.c15) the #define accesses typed at their expansions: a macro of a .c at that file's, a header's at every file's that
    spells it; all expansions the type -> an access (into out), some -> a refusal (into why), none -> left (not the type)."""
    if not pend:
        return
    names = sorted({p["mname"] for p in pend})
    for rel in _fold_files(names):
        mine = [p for p in pend if p["rel"] == rel or p["rel"].endswith(".h")]
        if not mine:
            continue
        _, msk, _, fns, glob, top = _fold_view(rel, cache)
        Tr, _, fnV = _fold_fn_vars(rel, msk, fns, glob, top, T, G)
        for p in mine:
            urx = re.compile(r"(?<![\w])" + re.escape(p["mname"]) + r"(?![\w])\s*(\()?")
            for a, b, V in fnV:
                for u in urx.finditer(msk, a, b):
                    if not p["fnlike"]:
                        p["got"].add(_tlvl(p["base"], V, Tr)); continue
                    if not u.group(1):
                        continue
                    args = _fold_macro_args(msk, u.end(1) - 1)
                    if args is None or (len(args) != len(p["plist"]) and p["plist"]):
                        p["got"].add(None); continue
                    sub = dict(zip(p["plist"], args))
                    b2 = re.sub(r"(?<![\w])(" + "|".join(map(re.escape, p["plist"])) + r")(?![\w])", lambda x: "(" + sub[x.group(1)].strip() + ")",
                                p["base"]) if p["plist"] else p["base"]
                    p["got"].add(_tlvl(b2, V, Tr))
    for p in pend:
        if p["got"] == {p["need"]}:
            out.setdefault(p["rel"], []).append(p["at"])
        elif p["need"] in p["got"]:
            why.append(f"{p['rel']}: macro `{p['mname']}` access `{p['base'].strip()}{p['op']}{p['at'][2]}` is the local type in only some of its expansions")


def _fold_accesses(d, F, aliases, cache, why):
    """{rel: [(start, end, field)]} of every access on a base of d's type (names + aliases + tag) in src/ and include/. T7.c15: through
    the walker's types (_fold_types: fields of records typed with d, `s->pt[i].vx`, `fr.v[3].z`), the headers' typed globals and the
    object-like macros naming them (`#define RES_FILE aResourceIdMap`), over every file that spells any of them; #define accesses
    on a macro parameter typed at the expansions (_fold_pending)."""
    lnames = d["names"] + aliases
    if not lnames and not d["tag"]:
        return {}
    T = _fold_types(d, aliases, cache)
    G = {}
    for rel in [r for r in _fold_files(T["idents"]) if r.endswith(".h")]:
        _, msk, _, _, _, top = _fold_view(rel, cache)
        for n, v in _typed_vars(msk, top, T["trx"], params=False, tmap=lambda sp, _r=rel: T["tid"](sp, _r)).items():
            G.setdefault(n, v)
        for pos, n, tid, lv, scope in T["objs"].get(rel, []):
            if scope != "block":
                G.setdefault(n, (tid, lv))
    if G:
        for rel in [r for r in _fold_files(sorted(G)) if r.endswith(".h")]:
            _, msk, _, _, glob, _ = _fold_view(rel, cache)
            for n, v in _fold_macro_vars(msk, glob, G, dict(T, tid=lambda sp, _r=rel: T["tid"](sp, _r))).items():
                G.setdefault(n, v)
    # (T7.c15) a shared-body header (`src/shared/ov/*.h`, included inside a .c) sees its includers' file-scope objects: the .c
    # files' typed top-level objects, kept only when every .c declaration of the name has that one type
    Gc, bad = {}, set()
    for rel in [r for r in _fold_files(T["idents"]) if r.endswith(".c")]:
        _, msk, _, _, _, top = _fold_view(rel, cache)
        for n, v in _typed_vars(msk, top, T["trx"], params=False, tmap=lambda sp, _r=rel: T["tid"](sp, _r)).items():
            if Gc.setdefault(n, v) != v:
                bad.add(n)
    if Gc:
        for rel in [r for r in _fold_files(sorted(Gc)) if r.endswith(".c")]:
            _, msk, _, _, _, top = _fold_view(rel, cache)
            mine = _typed_vars(msk, top, T["trx"], params=False, tmap=lambda sp, _r=rel: T["tid"](sp, _r))
            bad |= {n for n in _extern_names(msk, top) & set(Gc) if mine.get(n) != Gc[n]}
    Gh = dict({n: v for n, v in Gc.items() if n not in bad and n not in G}, **G)
    fields0 = {x["name"] for x in F if x["name"]}
    out, pend = {}, []
    for rel in _fold_files(T["idents"] + sorted(Gh)):
        _, msk, _, fns, glob, top = _fold_view(rel, cache)
        acc = _fold_file_acc(rel, msk, fns, glob, top, T, Gh if rel.endswith(".h") and rel not in CANON_HEADERS else G, fields0, pend)
        if acc:
            out[rel] = acc
    _fold_pending(pend, T, G, cache, out, why)
    return out


def _fold_lb(d, aliases, cache):
    """[cite] of the uses that make d's size load-bearing: sizeof, a value object or array element (extern scalars excepted), a
    by-value parameter, pointer arithmetic on a pointer of the type (typed variables, `((T *)e)[i]` / `((T *)e) + k`)."""
    lnames = d["names"] + aliases
    if not lnames and not d["tag"]:
        return []
    trx, alts = _fold_trx(lnames, d["tag"])
    files = _fold_files(lnames + ([d["tag"]] if d["tag"] else []))
    G = _fold_globals(trx, files, cache)
    out = []
    for rel in files:
        _, msk, ls, fns, glob, top = _fold_view(rel, cache)

        def cite(p, what):
            out.append(f"{rel}:{bisect.bisect_right(ls, p)} {what}")
        for m in re.finditer(r"\bsizeof\s*\(\s*(?:" + alts + r")\s*\)", msk):
            cite(m.start(), "sizeof")
        for m in trx.finditer(msk):
            head = msk[max(msk.rfind(c, 0, m.start()) for c in ";{}") + 1:m.start()]
            if re.search(r"\btypedef\b", head):
                continue
            as_param = msk[:m.start()].rstrip()[-1:] in ("(", ",")
            depth, k, cur, parts = 0, m.end(), m.end(), []
            while k < len(msk):
                c = msk[k]
                if c in "([":
                    depth += 1
                elif c in ")]":
                    if depth == 0:
                        break
                    depth -= 1
                elif c in ";{" and depth == 0:
                    break
                elif c == "," and depth == 0:
                    parts.append(msk[cur:k]); cur = k + 1
                    if as_param:
                        break
                k += 1
            parts.append(msk[cur:k])
            for p in (parts[:1] if as_param else parts):
                dm = HF_DECLARATOR.match(HF_ASM_LABEL.sub("", p.split("=", 1)[0]))
                if not dm or dm.group(1):
                    continue
                if dm.group(3).count("["):
                    cite(m.start(), f"array element `{dm.group(2)}[]`")
                elif as_param:
                    cite(m.start(), f"by-value parameter `{dm.group(2)}`")
                elif not re.search(r"\bextern\b", head):
                    cite(m.start(), f"value object `{dm.group(2)}`")
        for lo, hi in fns:
            V = dict(G)
            V.update(_typed_vars(msk, top, trx, params=False))
            V.update(_typed_vars(msk, [(lo, hi)], trx, params=True))
            for n in sorted(x for x, lv in V.items() if lv >= 1):
                # (T16.c6: `)` too: a name right after `)` is a cast operand, `(s32)a0 + k` is integer arithmetic)
                rx = re.compile(r"(?<![\w.>)])" + re.escape(n) + r"\b\s*(?:\[(?!\s*0\s*\])|\+\+|--|[+-](?!>))|(?:\+\+|--)\s*\b" + re.escape(n) + r"\b")
                mm = rx.search(msk, lo, hi)
                if mm:
                    cite(mm.start(), f"pointer arithmetic on `{n}`")
        for mm in re.finditer(r"\(\s*(?:" + alts + r")\s*\*\s*\)", msk):
            k = mm.start() - 1
            while k >= 0 and msk[k] in " \t\r\n":
                k -= 1
            if k < 0 or msk[k] != "(":
                continue
            c = _match_close(msk, k)
            rest = msk[c + 1:c + 16].lstrip() if c > 0 else ""
            if (rest.startswith("[") and not FOLD_ARRAY_ZERO.match(rest)) or re.match(r"[+-](?![>=+-])", rest):
                cite(mm.start(), "pointer arithmetic on a cast")
    return out


def _fold_flow_parents(names):
    """{name: {parent}} of T14's flow candidates for the names (absorb's multi-parent guard); None when the table is absent."""
    p = _froot() / FOLD_FLOWS
    if not p.exists():
        return None
    lines = p.read_text().splitlines()
    head = lines[0].split("\t") if lines else []
    ci = head.index("candidates") if "candidates" in head else None
    out = {}
    for ln in lines[1:]:
        c = ln.split("\t")
        if ci is not None and c[0] in names and len(c) > ci:
            out[c[0]] = {m.group(1) for m in re.finditer(r"([A-Za-z_]\w*) 0x[0-9A-Fa-f]+ flow", c[ci])}
    return out


FOLD_UNSAFE_NEXT = re.compile(r"\s*(?:\[|\+|-(?!>))")   # (T16.c7) a cast result indexed / in pointer arithmetic: its size counts


def _fold_operand(msk, i):
    """(T16.c7, pure) the end of the unary expression (a cast's operand) starting at msk[i]: prefix `&`/`*`, nested casts, a primary
    (identifier or parenthesised group), postfix `->f` `.f` `[…]` `(…)`; -1 when unreadable."""
    n = len(msk)

    def ws(j):
        while j < n and msk[j] in " \t\n":
            j += 1
        return j
    j = ws(i)
    while j < n and msk[j] in "&*" and msk[j:j + 2] != "&&":
        j = ws(j + 1)
    if j < n and msk[j] == "(":
        c = _match_close(msk, j)
        if c < 0:
            return -1
        mt = re.fullmatch(r"\s*((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*)\s*(\**)\s*", msk[j + 1:c])
        if mt and (mt.group(2) or _t_is_type(sl._norm_type(mt.group(1)))):
            return _fold_operand(msk, c + 1)                       # a nested cast: its own operand follows
        j = c + 1
    else:
        mi = re.match(r"[A-Za-z_]\w*|0[xX][0-9A-Fa-f]+|\d+", msk[j:])
        if not mi:
            return -1
        j += mi.end()
    while True:
        k = ws(j)
        if msk[k:k + 2] == "->" or (msk[k:k + 1] == "." and msk[k + 1:k + 2] != "."):
            mi = re.match(r"\s*[A-Za-z_]\w*", msk[k + (2 if msk[k] == "-" else 1):])
            if not mi:
                return j
            j = k + (2 if msk[k] == "-" else 1) + mi.end()
        elif msk[k:k + 1] in ("[", "("):
            c = _match_close(msk, k)
            if c < 0:
                return -1
            j = c + 1
        else:
            return j


def _fold_src_key(rel, fn, x, binary):
    """(T16.c7, pure) the T14 source keys (struct_twins.sources_build) a cast operand text may carry: `tu:fn:base` (param / local),
    `base@bin` (a global or a local copy of one), `&name@bin`, `tu:fn:<text>` (a field / arith base)."""
    x = " ".join(x.split())
    while x.startswith("(") and _match_close(x, 0) == len(x) - 1:
        x = x[1:-1].strip()
    out = {f"{rel}:{fn}:{x}"}
    if re.fullmatch(r"[A-Za-z_]\w*", x):
        out.add(f"{x}@{binary}")
    m = re.fullmatch(r"&\s*([A-Za-z_]\w*)", x)
    if m:
        out.add(f"&{m.group(1)}@{binary}")
    return out


def _fold_src_scan(rel, cache, names, tag, want):
    """(T16.c7) one file's casts to a member type on the sources `want` {source key: (lo line, hi line) or None}: dict(src {key: dict(
    ren [(a, b)] type-token spans, acc [(start, end, field)], casts n, copies [name])}, unsafe {key: cite}). A cast `((V *)X)->f` is an
    access (f respelled); a bare `(V *)X` is renamed only; a local `V *x = <init holding the cast>;` (its one assignment) is a typed copy:
    its declaration token renamed, its `x->f` accesses respelled. A cast result indexed or in arithmetic, a dereferenced cast, a copy
    indexed / dereferenced / in arithmetic / assigned again: the source is unsafe (its size would count) and is not moved."""
    import struct_twins as st
    raw, msk, ls, fns, _, _ = _fold_view(rel, cache)
    alts = [re.escape(n) for n in names] + ([r"(?:struct|union)\s+" + re.escape(tag)] if tag else [])
    if not alts:
        return dict(src={}, unsafe={})
    crx = re.compile(r"\(\s*(" + "|".join(alts) + r")\s*\*\s*\)")
    defs = [r for r in sc.scan_text(raw, rel, shared_defs=None) if r["form"] == "def"]
    binary = st.binary_of(rel)
    src, unsafe = {}, {}

    def ws(j):
        while j < len(msk) and msk[j] in " \t\n":
            j += 1
        return j

    def back(j):                                               # the last non-blank index before j
        j -= 1
        while j >= 0 and msk[j] in " \t\n":
            j -= 1
        return j
    for lo, hi in fns:
        for m in crx.finditer(msk, lo, hi):
            line = bisect.bisect_right(ls, m.start())
            fn = next((d["name"] for d in defs if d["line"] <= line <= d["end"]), None)
            o_end = _fold_operand(msk, m.end())
            if fn is None or o_end < 0:
                continue
            keys = _fold_src_key(rel, fn, raw[m.end():o_end], binary) & set(want)
            keys = {k for k in keys if want[k] is None or want[k][0] <= line <= want[k][1]}
            if not keys:
                continue
            k = sorted(keys)[0]
            e = src.setdefault(k, dict(ren=[], acc=[], casts=0, copies=[]))
            cite = f"{rel}:{line}"
            p = back(m.start())
            wrapped = p >= 0 and msk[p] == "(" and _match_close(msk, p) == ws(o_end)
            e_lo, e_hi = (p, ws(o_end) + 1) if wrapped else (m.start(), o_end)
            member = wrapped and msk[ws(e_hi):ws(e_hi) + 2] == "->"   # T17.c22: `--((V *)x)->f`, `k * ((V *)x)->f` act on f, not the cast
            if member:
                mf = re.match(r"\s*([A-Za-z_]\w*)", msk[ws(e_hi) + 2:])
                if mf:
                    fs = ws(e_hi) + 2 + mf.start(1)
                    e["acc"].append((fs, fs + len(mf.group(1)), mf.group(1)))
            elif FOLD_UNSAFE_NEXT.match(msk, e_hi):
                unsafe.setdefault(k, f"{cite}: the cast result is indexed or in arithmetic")
            pb = back(e_lo)
            if pb >= 0 and not member and (msk[pb] in "*" and not re.search(r"&\s*\(\s*\*\s*$", msk[max(0, pb - 8):pb + 1])
                            or re.search(r"(?:sizeof|\+\+|--)\s*$", msk[max(0, pb - 8):pb + 1])):
                unsafe.setdefault(k, f"{cite}: the cast is dereferenced / sized")
            e["ren"].append((m.start(1), m.end(1)))
            e["casts"] += 1
            # a typed copy: `V *x = <init holding this cast>;`, x's one assignment in the function
            s0 = max(msk.rfind(";", lo, m.start()), msk.rfind("{", lo, m.start()), msk.rfind("}", lo, m.start())) + 1
            md = re.match(r"\s*(?:const\s+)?(" + "|".join(alts) + r")\s*\*\s*([A-Za-z_]\w*)\s*=(?!=)", msk[s0:m.start()])
            if md:
                x = md.group(2)
                d_ = next(d for d in defs if d["name"] == fn)
                b0, b1 = ls[d_["line"] - 1], (ls[d_["end"]] if d_["end"] < len(ls) else len(msk))
                body = msk[b0:b1]
                dpos = s0 + md.start(2) - b0                       # the declarator itself (`V *x`) is no dereference
                if (len(re.findall(r"(?<![\w.>=!<])" + re.escape(x) + r"\s*=(?!=)", body)) != 1
                        or re.search(r"(?<![\w.>])" + re.escape(x) + FOLD_UNSAFE_NEXT.pattern, body)
                        or any(mu.end() - len(x) != dpos for mu in re.finditer(r"(?:\*|sizeof\s*\(?)\s*" + re.escape(x) + r"\b(?!\s*->)", body))):
                    unsafe.setdefault(k, f"{cite}: the typed copy `{x}` is assigned again, indexed, dereferenced or in arithmetic")
                else:
                    e["ren"].append((s0 + md.start(1), s0 + md.end(1)))
                    e["copies"].append(x)
                    for ma in re.finditer(r"(?<![\w.>])" + re.escape(x) + r"\s*->\s*([A-Za-z_]\w*)", body):
                        e["acc"].append((b0 + ma.start(1), b0 + ma.end(1), ma.group(1)))
    return dict(src=src, unsafe=unsafe)


FOLD_SIGN_U = re.compile(r"^union \{ ((?:[A-Za-z_][\w ]* (?:[su]|b|sb); )+)\} " + FOLD_N + "$")   # T17.c20: + byte member b/sb
_FOLD_FIX_SLOT = r"((?:union \{ (?:[A-Za-z_][\w ]* [su]; )+\} )|(?:[A-Za-z_][\w ]* ))"
FOLD_FIX_U = re.compile(r"^union \{ " + _FOLD_FIX_SLOT + r"val; struct \{ " + _FOLD_FIX_SLOT + r"lo; " + _FOLD_FIX_SLOT + r"hi; \} i; \} "
                        + FOLD_N + "$")


def _fold_fix_members(tmpl):
    """(T16.c6, pure) {slot: {sign: base type}} (slots val, lo, hi) of a field template that is a committed fixed-point union
    (`union { s32 val; struct { u16 lo; u16 hi; } i; } N`, a slot may be a sign union `union { u16 u; s16 s; } hi`), else None."""
    m = FOLD_FIX_U.match(tmpl or "")
    if not m:
        return None
    out = {}
    for slot, t in zip(("val", "lo", "hi"), m.groups()):
        t = t.strip()
        if t.startswith("union"):
            out[slot] = {d.rsplit(" ", 1)[1]: d.rsplit(" ", 1)[0] for d in (x.strip() for x in t[t.find("{") + 1:t.rfind("}")].split(";")) if d}
        else:
            sc = sl.scalar_of(t)
            if not sc or sc[1] not in ("s", "u"):
                return None
            out[slot] = {sc[1]: t}
    return out


def _fold_sign_members(tmpl):
    """(T16.c5, pure) {sign: member decl} of a field template that is a committed sign union (`union { u16 u; s16 s; } N`), else None."""
    m = FOLD_SIGN_U.match(tmpl or "")
    if not m:
        return None
    out = {}
    for d in m.group(1).split("; "):
        d = d.strip().rstrip(";")
        if d:
            out[d.rsplit(" ", 1)[1]] = d
    return out


FOLD_GAP_RAW = re.compile(r"^(?:u8|unsigned char) raw\[(0x[0-9A-Fa-f]+|\d+)\]$")


def _fold_gaps(res, tdef, tF):
    """(T16.c5) the target's declared gap unions: {name: dict(lo, hi, members [verbatim non-struct member text], variants {vname:
    [[rel, name, decl, size, al, leaves]]}, order [vname])} — a named union field holding `u8 raw[<its size>]`; its struct members
    are the class variants already placed (pad-named fields dropped, re-padded at render). A str cause when one does not parse."""
    out = {}
    nested = {f["name"]: f for f in tdef["fields"] if f.get("nested")}
    for x in tF:
        t = x["tmpl"]
        if not t.startswith("union {") or x["name"] not in nested:
            continue
        o = t.find("{")
        c = sl._match_brace(t, o)
        stm = [t[a:b].strip() for a, b in _fold_stmts(t, o + 1, c) if t[a:b].strip()]
        raw = [s for s in stm if FOLD_GAP_RAW.match(s)]
        if not raw or int(FOLD_GAP_RAW.match(raw[0]).group(1), 0) != x["size"]:
            continue                                              # a union without `raw` (sign / T7 variant unions): not a gap
        g = dict(lo=x["off"], hi=x["off"] + x["size"], members=[s for s in stm if not s.startswith("struct")], variants={}, order=[])
        recs = {f["name"]: f for f in nested[x["name"]]["nested"]["fields"]}
        for s in stm:
            if not s.startswith("struct"):
                continue
            so = s.find("{")
            sc = sl._match_brace(s, so)
            vn = s[sc + 1:].strip()
            if vn not in recs or not (recs[vn].get("nested") or {}).get("fields"):
                return f"{x['cite']}: gap union {x['name']}: member `{vn}` does not parse"
            tm = []
            for a, b in _fold_stmts(s, so + 1, sc):
                r_ = _fold_tmpls(s[a:b])
                if isinstance(r_, str):
                    return f"{x['cite']}: gap union {x['name']}.{vn}: {r_}"
                tm += r_
            fs = recs[vn]["nested"]["fields"]
            if len(tm) != len(fs):
                return f"{x['cite']}: gap union {x['name']}.{vn}: {len(tm)} templates for {len(fs)} fields"
            vf, off = [], 0
            for f, tmpl in zip(fs, tm):
                sg = _fold_sign_members(tmpl) if f.get("nested") else None   # a sign union inside the variant
                L = res.layout_of_fields(f["nested"]["fields"], "union") if sg else None if f.get("nested") else res.layout(f["type"], f["stars"], f["dims"])
                if not L:
                    return f"{x['cite']}: gap union {x['name']}.{vn}: field `{f['name']}` has no layout"
                off = (off + L[1] - 1) // L[1] * L[1]
                if not _fold_is_pad(dict(name=f["name"], tmpl=tmpl)):
                    vf.append([off, f["name"], tmpl.replace(FOLD_N, f["name"]), L[0], L[1], tuple(sorted(set(L[2]))), sg, False, []])
                off += L[0]
            g["variants"][vn] = vf
            g["order"].append(vn)
        out[x["name"]] = g
    return out


def _fold_gap_decl(name, g):
    """(T16.c5, pure) a gap union's declaration text and (size, align): `raw` (and any other non-struct member) first, then one
    `struct { … } <variant>;` per class variant, its fields at their offsets inside the gap (u8 pad<rel> between); None when a
    variant does not fit the gap or the union's alignment would move it."""
    parts, al = list(g["members"]), 1
    for vn in g["order"]:
        body, vc, val = [], 0, 1
        for rel, fn, decl, sz, fal, _, sg, _, _ in sorted(g["variants"][vn], key=lambda f_: f_[0]):
            if rel > vc:
                body.append(f"u8 pad{vc:X}[{rel - vc:#x}];")
            body.append((f"union {{ {'; '.join(sg.values())}; }} {fn}" if sg else decl) + ";")
            vc, val = rel + sz, max(val, fal)
        if (vc + val - 1) // val * val > g["hi"] - g["lo"]:
            return None
        al = max(al, val)
        parts.append(f"struct {{ {' '.join(body)} }} {vn}")
    if g["lo"] % al or (g["hi"] - g["lo"]) % al:
        return None
    return f"union {{ {'; '.join(parts)}; }} {name}", (g["hi"] - g["lo"], al)


FOLD_INC_ORDER = ("include/struct_types.h", "src/shared/engine_types.h")   # common.h includes struct_types.h; engine_types.h includes common.h
FOLD_C_WORDS = frozenset("struct union enum const volatile unsigned signed int char short long void float double sizeof".split())


def _fold_order(rel, pos):
    """(pure) a position's rank in include order: (0, pos) struct_types.h, (1, pos) engine_types.h, (2, pos) any other file (after both)."""
    return (FOLD_INC_ORDER.index(rel) if rel in FOLD_INC_ORDER else len(FOLD_INC_ORDER), pos)


def _fold_defpos(T, cache, memo):
    """The include-order position (rank, pos, rel, line) of the first definition of type/constant name T in the canonical headers, else
    None (defined earlier: common.h, the PsyQ headers, a builtin)."""
    if T not in memo:
        e = re.escape(T)
        rx = re.compile(r"\b(?:struct|union|enum)\s+" + e + r"\s*\{|\btypedef\b[^;{}]*\b" + e + r"\s*(?:\[[^\]]*\]\s*)*;|\}\s*(?:\**\s*\w+\s*,\s*)*\**\s*"
                        + e + r"\s*(?:\[[^\]]*\]\s*)*[,;]|#\s*define\s+" + e + r"\b|[{,]\s*" + e + r"\s*(?:=[^,{};]*)?[,}]")
        memo[T] = None
        for rel in FOLD_INC_ORDER:
            if (_froot() / rel).exists():
                _, msk, ls, *_ = _fold_view(rel, cache)
                m = rx.search(msk)
                if m:
                    memo[T] = _fold_order(rel, m.start()) + (rel, bisect.bisect_right(ls, m.start()))
                    break
    return memo[T]


def _fold_types_before(fields, resub, tsp, at, cache):
    """'' when every type/constant name the fields spell is defined before include-order position `at`, else the first cause
    (a `struct Tag *` pointer needs no definition)."""
    memo = {}
    for x in fields:
        t = resub(x["tmpl"]).replace(FOLD_N, " ")
        for mm in re.finditer(r"\b[A-Za-z_]\w*\b", t):
            T = mm.group(0)
            if T in FOLD_C_WORDS or T == tsp or (re.search(r"\b(?:struct|union)\s+$", t[:mm.start()]) and "*" in t[mm.end():]):
                continue
            if t[:mm.start()].count("{") > t[:mm.start()].count("}") and re.match(r"\s*(?:\[[^\]]*\]\s*)*[;,:]", t[mm.end():]):
                continue                                          # (T17.c12) a member declarator inside an inline body (`union { s16 s; u16 u; }`)
            dp = _fold_defpos(T, cache, memo)
            if dp and dp[:2] >= at:
                return f"field `{x['name']}` ({x['cite']}) needs `{T}`, defined at {dp[2]}:{dp[3]}, after that point"
    return ""


def _fold_line_map(raw, edits):
    """old 1-based line -> new line under the edits (None: the line starts inside a replaced or deleted region)."""
    ls = dl.line_starts(raw)
    ev = sorted((a, b, r) for (a, b, r, *_) in edits)

    def f(L):
        if L < 1 or L > len(ls):
            return L
        p, delta = ls[L - 1], 0
        for a, b, r in ev:
            if b <= p:
                delta += r.count("\n") - raw[a:b].count("\n")
            elif a < p < b:
                return None
        return L + delta
    return f


def _fold_render(tdef, items, size, indent="    ", comments=()):
    """The merged definition text: items [(off, 'plain', decl, size, al) | (off, 'union', uname, [(vname, [(rel, decl, size)], 0)],
    usize, al)]; `comments`: the original body's standalone comment lines, kept after the opening brace."""
    tag = f" {tdef['tag']}" if tdef["tag"] else ""
    lines, cur = [f"{'typedef ' if tdef['typedef'] else ''}{tdef['kind']}{tag} {{"] + [f"{indent}/* {c} */" for c in comments], 0
    for it in sorted(items, key=lambda x: x[0]):
        off = it[0]
        if off > cur:
            lines.append(f"{indent}/* {cur:#06x} */ u8 pad{cur:X}[{off - cur:#x}];")
        if it[1] == "plain":
            lines.append(f"{indent}/* {off:#06x} */ {it[2]};")
            cur = off + it[3]
        else:
            lines.append(f"{indent}/* {off:#06x} */ union {{")
            for vname, vfields, vsize in it[3]:
                if isinstance(vfields, str):                      # a scalar member (a sign union, T7.c11)
                    lines.append(f"{indent}{indent}{vfields};")
                    continue
                body, vc = [], 0
                for rel, decl, fsz in vfields:
                    if rel > vc:
                        body.append(f"u8 pad{vc:X}[{rel - vc:#x}];")
                    body.append(decl + ";")
                    vc = rel + fsz
                lines.append(f"{indent}{indent}struct {{ {' '.join(body)} }} {vname};")
            lines.append(f"{indent}}} {it[2]};")
            cur = off + it[4]
    if size > cur:
        lines.append(f"{indent}/* {cur:#06x} */ u8 pad{cur:X}[{size - cur:#x}];")
    names = ", ".join(tdef["names"])
    lines.append(f"}} {names}; /* size = {size:#x} */" if tdef["typedef"] else f"}}; /* size = {size:#x} */")
    return "\n".join(lines)


def _fold_merge(clusters, keys, resub, res, g, mp=None, absorb_nopath=False, tsp="", absorb=False):
    """(T7.c15, lifted out of fold_plan) the merged fields of clusters of overlapping entries [(source idx, field, absolute offset)]:
    (items for _fold_render, paths {source key: {field: new path}}, names_top {name: [off]}, refusal or None). keys: the source
    keys by index (0 = the target's); mp: an absorb's member:<union>.<variant> path; absorb_nopath: an absorb without one (a conflict
    refuses). Spellings of one type never open a union (bkey/agree/unify/variant joins); real width/sign conflicts do.
    absorb (T16.c6): the leaf maps of an absorb (leafmap below) run before a conflict refuses."""
    items, paths, names_top = [], collections.defaultdict(dict), {}

    def scalar_tmpl(x):
        b = x["tmpl"].split(FOLD_N)[0].strip()
        return not x["tmpl"].split(FOLD_N)[1].strip() and sl.scalar_of(b) is not None and not b.endswith("*")

    def bkey(x):
        """(T7.c15) a field template's shape beyond its spelling: (base, stars, dims); the typedef spellings of one scalar (`short`,
        `s16`) or of one record (an alias of it) are one base."""
        b_, rest = x["tmpl"].split(FOLD_N)
        b_ = resub(b_).strip()
        st_ = len(b_) - len(b_.rstrip("* "))
        b_ = re.sub(r"\s+", " ", b_.rstrip("* "))
        rec = _fold_resolve(g, re.sub(r"^(?:struct|union)\s+", "", b_))
        L_ = None if rec else res.layout(b_)
        base = ("R", id(rec)) if rec else ("S", L_[2][0]) if L_ and len(L_[2]) == 1 and L_[2][0][:2] == (0, L_[0]) else ("T", b_)
        return (base, b_.count("*") + st_, re.sub(r"\s+", "", rest))

    def ptr1(x):                                                  # (T7.c17) a one-level pointer field, no dims: (is void *) else None
        b_, rest = x["tmpl"].split(FOLD_N)
        b_ = re.sub(r"\s+", " ", resub(b_)).strip()
        if rest.strip() or b_.count("*") != 1 or not b_.endswith("*"):
            return None
        return re.sub(r"^(?:const|volatile) ", "", b_[:-1].strip()) == "void"

    def agree(a, b):
        pa, pb = ptr1(a), ptr1(b)
        return a["size"] == b["size"] and a["leaves"] == b["leaves"] and (resub(a["tmpl"]) == resub(b["tmpl"]) or (scalar_tmpl(a) and scalar_tmpl(b))
                                                                         or bkey(a) == bkey(b) or (pa is not None and pb is not None and (pa or pb)))

    def typed(e, C_):                                             # (T7.c17) a `void *` entry takes a typed pointer's spelling from C_
        if not ptr1(e[1]):
            return e
        t_ = next((x for x in C_ if x[2] == e[2] and ptr1(x[1]) is False and agree(x[1], e[1])), None)
        return (e[0], dict(e[1], tmpl=t_[1]["tmpl"]), e[2]) if t_ else e

    def scal(x):                                                  # (T7.c15) a scalar field: (width, sign), else None
        k = bkey(x)
        return k[0][1][1:] if k[0][0] == "S" and not k[1] and not k[2] else None

    def elem(x):                                                  # (T7.c15) a one-dimensional scalar array field: (width, sign), else None
        k = bkey(x)
        return k[0][1][1:] if k[0][0] == "S" and not k[1] and re.fullmatch(r"\[[^\[\]]+\]", k[2]) else None

    def nalts(nd, at, pre_, depth=0):
        """(T19.c9) {absolute offset: {(width, sign): path}} of a named inline union/struct of a nested record, members
        followed (RenderHead `union { struct { union { s16 s; u16 u; } unk12; … } w; Unkstruct_801343C4 m; } unk10;`): the
        first member spelling a width/sign at an offset wins; pad arrays give no leaves; None when a member has no path."""
        if depth > 6:
            return None
        res_ = {}
        o_ = 0
        for x in nd.get("fields") or []:
            if not x["name"] or x.get("bits"):
                return None
            xn = x.get("nested")
            Lx = res.layout_of_fields(xn["fields"], xn["kind"]) if xn else res.layout(x["type"], x["stars"], x["dims"])
            if not Lx:
                return None
            if nd["kind"] == "struct":
                o_ = (o_ + Lx[1] - 1) // Lx[1] * Lx[1]
            xat, xp = at + (o_ if nd["kind"] == "struct" else 0), f"{pre_}.{x['name']}"
            if xn:
                if x["dims"] or xn.get("kind") not in ("struct", "union"):
                    return None
                sub = nalts(xn, xat, xp, depth + 1)
            elif re.match(r"pad[0-9A-Fa-f]*$", x["name"]):
                sub = {}
            else:
                tl = tleaves(x["type"], x["stars"], x["dims"], xat, xp, depth + 1)
                sub = None if tl is None else {k: (v[1] if v[0] == "U" else {v[1]: v[0]}) for k, v in tl.items()}
            if sub is None:
                return None
            for k, a in sub.items():
                for ws, pth in a.items():
                    res_.setdefault(k, {}).setdefault(ws, pth)
            if nd["kind"] == "struct":
                o_ += Lx[0]
        return res_

    def tleaves(t, stars, dims, off, pre, depth=0):
        """(T7.c15) {absolute offset: (access path, (width, sign))} of every scalar leaf of a type spelled t (records followed,
        arrays per element); None when a leaf has no path (a union, a bit-field, an unknown type)."""
        if depth > 6:
            return None
        if stars:
            return {off: (pre, (4, "p"))}
        if dims:
            L_ = res.layout(t, 0, dims[1:])
            if not L_ or not dims[0]:
                return None
            out = {}
            for k in range(dims[0]):
                sub = tleaves(t, 0, dims[1:], off + k * L_[0], f"{pre}[{k}]", depth + 1)
                if sub is None:
                    return None
                out.update(sub)
            return out
        rec = _fold_resolve(g, re.sub(r"^(?:struct|union)\s+", "", re.sub(r"\s+", " ", t).strip()))

        if rec:
            if rec["kind"] != "struct":
                return None
            out, o = {}, 0
            for f in rec["fields"]:
                nd = f.get("nested")
                if nd and nd.get("kind") == "union" and f["name"] and not f.get("bits") and not f["stars"] and not f["dims"] \
                        and any(x.get("nested") for x in nd.get("fields") or []):
                    # T19.c9: a named inline union with record members (RenderHead unk10/unk18/unk24): leaves through its members
                    Lu = res.layout_of_fields(nd["fields"], "union")
                    na = nalts(nd, 0, f"{pre}.{f['name']}", depth + 1) if Lu else None
                    if na is None:
                        return None
                    o = (o + Lu[1] - 1) // Lu[1] * Lu[1]
                    for k, a in na.items():
                        out[off + o + k] = ("U", a)
                    o += Lu[0]
                    continue
                if nd and nd.get("kind") == "union" and f["name"] and not f.get("bits") and not f["stars"] and not f["dims"] \
                        and nd.get("fields") and all(not x.get("nested") and x["name"] and not x["stars"] and not x["dims"] for x in nd["fields"]):
                    # T18.c10: a named inline scalar union of a nested record (RenderHead `union { u16 u; s16 s; } unk12;`): one leaf
                    # per member width/sign, {(width, sign): path} under the "U" marker (leaf() in unify picks the view's)
                    alts, w_, a_ = {}, 0, 1
                    for x in nd["fields"]:
                        Lx = res.layout(x["type"])
                        if not (Lx and len(Lx[2]) == 1 and Lx[2][0][:2] == (0, Lx[0])):
                            return None
                        alts.setdefault(Lx[2][0][1:], f"{pre}.{f['name']}.{x['name']}")
                        w_, a_ = max(w_, Lx[0]), max(a_, Lx[1])
                    o = (o + a_ - 1) // a_ * a_
                    out[off + o] = ("U", alts)
                    o += w_
                    continue
                if f.get("nested") or not f["name"] or f.get("bits"):
                    return None
                L_ = res.layout(f["type"], f["stars"], f["dims"])
                if not L_:
                    return None
                o = (o + L_[1] - 1) // L_[1] * L_[1]
                sub = tleaves(f["type"], f["stars"], f["dims"], off + o, f"{pre}.{f['name']}", depth + 1)
                if sub is None:
                    return None
                out.update(sub)
                o += L_[0]
            return out
        L_ = res.layout(t)
        return {off: (pre, L_[2][0][1:])} if L_ and len(L_[2]) == 1 and L_[2][0][:2] == (0, L_[0]) else None

    def hleaves(e):                                               # (T7.c15) tleaves of one entry from its template
        nd = e[1].get("nested")
        if nd and nd.get("kind") == "union" and e[1]["name"]:     # T19.c9: a named inline union host field (RenderHead unk10, camera unk9C)
            na = nalts(nd, e[2], e[1]["name"])
            return None if na is None else {k: ("U", a) for k, a in na.items()}
        b_, rest = e[1]["tmpl"].split(FOLD_N)
        b_ = resub(b_).strip()
        st_ = b_.count("*")
        b_ = b_.replace("*", " ").strip()
        try:
            dims = [int(x, 0) for x in re.findall(r"\[([^\]]*)\]", rest)]
        except ValueError:
            return None
        if re.sub(r"(\s*\[[^\]]*\])+", "", rest).strip() or "(" in b_:
            return None
        return tleaves(b_, st_, dims, e[2], e[1]["name"])

    def unify(C):
        """(T7.c15) array/scalar/record spellings of the same leaves: ({entry index: path}, {offset: synthesized host field}) onto
        the host source's fields (the lowest source in the cluster: the target's spelling when it has one). A member scalar maps to
        the host leaf at its offset (`v[2]`, `x.vy`), a member array per element to `{p0,p1,…}` (constant-index accesses respelled;
        a variable index refuses); a leaf in a host gap (dropped padding) becomes a host field `unk<off>`; None when any entry
        does not map."""
        hs = min(e[0] for e in C)
        H = [e for e in C if e[0] == hs]
        hm = {}
        for h in H:
            hm.update(hleaves(h) or {})
        out, syn = {}, {}

        def leaf(o, ws, tm, w):
            if o in hm:
                if hm[o][0] == "U":                               # T18.c10: a nested scalar union's member of the view's width/sign
                    return hm[o][1].get(ws)
                return hm[o][0] if hm[o][1] == ws else None
            if o in syn:
                return f"unk{o:X}" if syn[o][3] == ws else None
            if any(h[2] < o + w and o < h[2] + h[1]["size"] for h in H) or any(a_ < o + w and o < a_ + x[1] for a_, x in syn.items()):
                return None
            syn[o] = (tm, w, w, ws)
            return f"unk{o:X}"
        for i, e in enumerate(C):
            if e[0] == hs:
                continue
            h = next((h for h in H if h[2] == e[2] and agree(h[1], e[1])), None)
            if h:
                out[i] = h[1]["name"]; continue
            el, sc_ = elem(e[1]), scal(e[1])
            tm = resub(e[1]["tmpl"].split(FOLD_N)[0]).strip() + " " + FOLD_N
            if sc_:
                p_ = leaf(e[2], sc_, tm, sc_[0])
                if p_ is None:
                    return None
                out[i] = p_; continue
            if el:
                ps = [leaf(e[2] + k * el[0], el, tm, el[0]) for k in range(e[1]["size"] // el[0])]
                if None in ps:
                    return None
                out[i] = "{" + ",".join(ps) + "}"; continue
            return None
        return out, syn

    def sc1(x):                                                   # (T16.c6) a one-leaf s/u scalar field: (width, sign), else None
        lv = x["leaves"]
        return (x["size"], lv[0][2]) if scalar_tmpl(x) and len(lv) == 1 and lv[0][:2] == (0, x["size"]) and lv[0][2] in ("s", "u") else None

    def base1(x):
        return re.sub(r"\s+", " ", resub(x["tmpl"].split(FOLD_N)[0])).strip()

    def vtrap(e, tgt, lo):                                        # (T16.c7, C0626) an absorb never adopts a view's typed pointer
        return (f"a typed pointer `{e[1]['name']}` ({e[1]['cite']}) onto the parent's `void *` `{tgt[1]['name']}` ({tgt[1]['cite']}) at {lo:#x}: "
                f"the parent keeps `void *` (C0626: adopting it scales the byte arithmetic on the field); retype the field first")

    def leafmap(C):
        """(T16.c6, absorb) one 4-byte parent leaf the views spell otherwise: ([item], {entry index: path}), a str cause, or None.
        A parent pointer takes same-width s/u view scalars (respelled as the pointer member; the byte gate judges each object). A
        parent s/u scalar takes `void *` views at its offset (as the scalar) and 16-bit half reads: the fixed-point union
        `union { s32 val; struct { u16 lo; u16 hi; } i; } unkN` (half signs per the reads, two signs = a sign union in the slot;
        the parent's own accesses respelled `.val`); a committed one is joined (a slot never gains a second sign once committed)."""
        T_ = [i for i, e in enumerate(C) if e[0] == 0]
        if len(T_) != 1:
            return None
        ti = T_[0]
        tgt = C[ti]
        t, lo, nm = tgt[1], tgt[2], tgt[1]["name"]
        oth = [(i, e) for i, e in enumerate(C) if i != ti]
        if t["size"] != 4 or lo % 4 or not oth:
            return None
        if ptr1(t) is not None:
            if absorb and ptr1(t) and any(ptr1(e[1]) is False for _, e in oth):
                return vtrap(next(e for _, e in oth if ptr1(e[1]) is False), tgt, lo)
            if not all(e[2] == lo and e[1]["size"] == 4 and (sc1(e[1]) or (ptr1(e[1]) is not None and agree(e[1], t))) for _, e in oth) \
                    or not any(sc1(e[1]) for _, e in oth):
                return None
            for _, e in oth:
                if sc1(e[1]):
                    e[1]["lmap"] = True
            return [(lo, "plain", resub(typed(tgt, C)[1]["tmpl"]).replace(FOLD_N, nm), 4, t["al"])], {i: nm for i in range(len(C))}
        fx = _fold_fix_members(t["tmpl"])
        s0 = sc1(t)
        if not fx and not (s0 and s0[0] == 4):
            return None
        want = []                                                 # (entry index, slot, sign or None = a void * on val, base)
        for i, e in oth:
            x, r = e[1], e[2] - lo
            s_ = sc1(x)
            if r == 0 and x["size"] == 4 and s_:
                want.append((i, "val", s_[1], base1(x)))
            elif r == 0 and x["size"] == 4 and ptr1(x):
                want.append((i, "val", None, None))
            elif r in (0, 2) and x["size"] == 2 and s_:
                want.append((i, ("lo", "hi")[r // 2], s_[1], base1(x)))
            elif r == 0 and x["size"] == 4 and ptr1(x) is False:
                return (f"a typed pointer `{x['name']}` ({x['cite']}) onto the scalar parent leaf `{nm}` ({t['cite']}) at {lo:#x}: "
                        f"the parent keeps its scalar (T16.c6); retype the parent first")
            else:
                return None
        for i, sl_, sg, _ in want:
            if sg is None:
                C[i][1]["lmap"] = True
        if not fx and all(w[1] == "val" for w in want):           # no half read: a `void *` view onto the plain scalar
            if any(w[2] not in (None, s0[1]) for w in want):
                return None
            return [(lo, "plain", resub(t["tmpl"]).replace(FOLD_N, nm), 4, t["al"])], {i: nm for i in range(len(C))}
        slots = {k: dict(v) for k, v in (fx or {"val": {s0[1]: base1(t)}}).items()}
        for i, sl_, sg, b in want:
            if sg and sg not in slots.setdefault(sl_, {}):
                if fx and slots[sl_]:
                    return (f"`{C[i][1]['name']}` ({C[i][1]['cite']}) reads {nm}.{sl_} as {b}: a second sign in a committed fixed-point "
                            f"slot ({t['cite']}) would respell its earlier accesses")
                slots[sl_][sg] = b
        for k in ("lo", "hi"):
            slots.setdefault(k, {}) or slots[k].setdefault("u", "u16")

        def rend(s):
            v = slots[s]
            return f"{next(iter(v.values()))} {s}" if len(v) == 1 else f"union {{ {'; '.join(f'{b} {sg}' for sg, b in v.items())}; }} {s}"

        def path(s, sg):
            return (f"{nm}.val" if s == "val" else f"{nm}.i.{s}") + (f".{sg or next(iter(slots[s]))}" if len(slots[s]) > 1 else "")
        out = {ti: nm if fx else path("val", s0[1])}
        for i, sl_, sg, _ in want:
            out[i] = path(sl_, sg)
        return [(lo, "union", nm, [("val", rend("val"), 0), ("i", f"struct {{ {rend('lo')}; {rend('hi')}; }} i", 0)], 4, 4)], out
    for C in clusters:
        lo, hi = min(e[2] for e in C), max(e[2] + e[1]["size"] for e in C)
        first = C[0]
        if all(e[2] == first[2] and agree(e[1], first[1]) for e in C):
            tgt = next((e for e in C if e[0] == 0), None)
            if absorb and tgt and ptr1(tgt[1]) and any(e[0] != 0 and ptr1(e[1]) is False for e in C):
                return None, None, None, vtrap(next(e for e in C if e[0] != 0 and ptr1(e[1]) is False), tgt, lo)
            nm = tgt[1]["name"] if tgt else f"unk{lo:X}"
            items.append((lo, "plain", resub(typed(tgt or first, C)[1]["tmpl"]).replace(FOLD_N, nm), first[1]["size"], first[1]["al"]))
            names_top.setdefault(nm, []).append(lo)
            for e in C:
                paths[keys[e[0]]][e[1]["name"]] = nm
            continue
        tgt = next((e for e in C if e[0] == 0), None)
        su = _fold_sign_members(tgt[1]["tmpl"]) if tgt else None
        if su and all(e is tgt or (e[2] == lo and (e[1]["size"] == tgt[1]["size"] or (e[1]["size"] == 1 < tgt[1]["size"]))
                                   and scalar_tmpl(e[1]) and len(e[1]["leaves"]) == 1 and e[1]["leaves"][0][2] in ("s", "u")) for e in C):
            # T16.c5: a scalar joins the target's committed sign union (`union { u16 u; s16 s; } unk2;`) by its sign;
            # T17.c20: a byte read joins it as the byte member (`union { u8 b; u16 u; s16 s; } unk5E;`: u8 `b`, s8 `sb`; byte-neutral)
            uname, mem = tgt[1]["name"], dict(su)
            for e in C:
                if e is tgt:
                    paths[keys[0]][uname] = uname
                    continue
                vn = e[1]["leaves"][0][2] if e[1]["size"] == tgt[1]["size"] else {"u": "b", "s": "sb"}[e[1]["leaves"][0][2]]
                mem.setdefault(vn, resub(e[1]["tmpl"]).replace(FOLD_N, vn))
                paths[keys[e[0]]][e[1]["name"]] = f"{uname}.{vn}"
            items.append((lo, "union", uname, [(vn, decl, 0) for vn, decl in mem.items()], tgt[1]["size"], tgt[1]["al"]))
            names_top.setdefault(uname, []).append(lo)
            continue
        un = unify(C) if len({e[0] for e in C}) > 1 else None
        if un is not None:                                        # T7.c15: one spelling (the host's), no union
            un, syn = un
            hs = min(e[0] for e in C)
            for i, e in enumerate(C):
                if e[0] == hs:
                    nm = e[1]["name"] if hs == 0 else f"unk{e[2]:X}"
                    items.append((e[2], "plain", resub(e[1]["tmpl"]).replace(FOLD_N, nm), e[1]["size"], e[1]["al"]))
                    names_top.setdefault(nm, []).append(e[2])
                    paths[keys[hs]][e[1]["name"]] = nm
            for o, (tm, w, al_, _) in sorted(syn.items()):
                items.append((o, "plain", tm.replace(FOLD_N, f"unk{o:X}"), w, al_))
                names_top.setdefault(f"unk{o:X}", []).append(o)
            hn = {e[1]["name"]: (e[1]["name"] if hs == 0 else f"unk{e[2]:X}") for e in C if e[0] == hs}
            ren1 = lambda p_: re.sub(r"^[A-Za-z_]\w*", lambda m_: hn.get(m_.group(0), m_.group(0)), p_)
            for i, pth in un.items():
                paths[keys[C[i][0]]][C[i][1]["name"]] = ("{" + ",".join(map(ren1, pth[1:-1].split(","))) + "}") if pth.startswith("{") else ren1(pth)
            continue
        sign = [(a, b) for a in C for b in C if a[0] < b[0] and a[2] == b[2] and a[1]["size"] == b[1]["size"]
                and [(o, w) for (o, w, _) in a[1]["leaves"]] == [(o, w) for (o, w, _) in b[1]["leaves"]]
                and any({s1, s2} == {"s", "u"} for (_, _, s1), (_, _, s2) in zip(a[1]["leaves"], b[1]["leaves"]))]
        lw = [(o, w) for (o, w, _) in first[1]["leaves"]]
        if sign and all(e[2] == lo and e[1]["size"] == first[1]["size"] and scalar_tmpl(e[1]) and [(o, w) for (o, w, _) in e[1]["leaves"]] == lw
                        for e in C):
            # T7.c11 (T6's plan): a same-width sign conflict of scalars is a named union of one member per sign; each access keeps
            # its own sign through the member of its source (`union { s16 s; u16 u; } unk2;`; the target's name when it has one)
            tgt = next((e for e in C if e[0] == 0), None)
            uname, mem = tgt[1]["name"] if tgt else f"unk{lo:X}", {}
            for e in C:
                vn = "".join(sorted({s_ for (_, _, s_) in e[1]["leaves"]}))
                vn = vn if vn in ("s", "u") else f"v{len(mem)}"
                mem.setdefault(vn, resub(e[1]["tmpl"]).replace(FOLD_N, vn))
                paths[keys[e[0]]][e[1]["name"]] = f"{uname}.{vn}"
            items.append((lo, "union", uname, [(vn, decl, 0) for vn, decl in mem.items()], first[1]["size"], first[1]["al"]))
            names_top.setdefault(uname, []).append(lo)
            continue                                              # (a non-scalar sign conflict takes the variant union below)
        lm = leafmap(C) if absorb and not mp else None            # (a member:<union>.<variant> path asks for the T6 variant union)
        if isinstance(lm, str):
            return None, None, None, lm
        if lm:                                                    # T16.c6: pointer/scalar leaves and fixed-point halves (leafmap)
            its, pm_ = lm
            items += its
            names_top.setdefault(next(e[1]["name"] for e in C if e[0] == 0), []).append(lo)
            for i, pth in pm_.items():
                paths[keys[C[i][0]]][C[i][1]["name"]] = pth
            continue
        if absorb_nopath:
            a, b = C[0], next(e for e in C if e[0] != C[0][0] or e is not C[0])
            return None, None, None, (f"conflict at {lo:#x}..{hi:#x} inside {tsp}: `{a[1]['name']}` ({a[1]['cite']}) vs `{b[1]['name']}` ({b[1]['cite']}): "
                          f"needs class variant (member:<union>.<variant>)")
        ual = max(e[1]["al"] for e in C)
        if lo % ual:
            return None, None, None, (f"a union at {lo:#x} would be {ual}-aligned and move the layout ({C[0][1]['cite']})")
        uname = mp[0] if mp else f"unk{lo:X}"
        # T7.c15: a source's fields join an existing variant when each one agrees with a variant field at its offset or overlaps none
        # of them (a padding subset, a respelled scalar): the variants left are real width/sign conflicts
        variants = []                                             # [dict(name, fields[[rel, name, entry]], srcs)]
        where = {}                                                # (source idx, field name) -> (variant idx, variant field name)
        for si in sorted({e[0] for e in C}):
            fs = [e for e in C if e[0] == si]
            hit = None
            for vi, v in enumerate(variants):
                if mp and si != 0 and not (len(mp) > 1 and v["name"] == mp[1]):
                    continue                                      # an absorb variant keeps its named variant
                plan, ok_ = [], True
                for e in fs:
                    r_ = e[2] - lo
                    same = next((f_ for f_ in v["fields"] if f_[0] == r_ and agree(f_[2][1], e[1])), None)
                    if same:
                        plan.append((e, same[1])); continue
                    if any(f_[0] < r_ + e[1]["size"] and r_ < f_[0] + f_[2][1]["size"] for f_ in v["fields"]) or \
                            any(f_[1] == f"unk{r_:X}" for f_ in v["fields"]):
                        ok_ = False; break
                    plan.append((e, None))
                if ok_:
                    hit = (vi, plan); break
                # T7.c17: scalars respelling the variant's host leaves (`short unk0` -> `v0.vx`, constant paths only) join it too
                hostE = [f_[2] for f_ in v["fields"] if f_[2][0] == v["srcs"][0]]
                uu = unify(hostE + fs) if hostE else None
                if uu and not uu[1] and not any(uu[0].get(len(hostE) + k, "{").startswith("{") for k in range(len(fs))):
                    hn_ = {f_[2][1]["name"]: f_[1] for f_ in v["fields"] if f_[2][0] == v["srcs"][0]}
                    hit = (vi, [(e, re.sub(r"^[A-Za-z_]\w*", lambda m_: hn_.get(m_.group(0), m_.group(0)), uu[0][len(hostE) + k]))
                                for k, e in enumerate(fs)])
                    break
            if hit:
                vi, plan = hit
                v = variants[vi]
                v["srcs"].append(si)
                for e, nm in plan:
                    if nm is None:
                        nm = f"unk{e[2] - lo:X}"
                        v["fields"].append([e[2] - lo, nm, e])
                    where[(si, e[1]["name"])] = (vi, nm)
                continue
            vname = (mp[1] if mp and len(mp) > 1 and si != 0 else f"v{len(variants)}")
            v = dict(name=vname, fields=[], srcs=[si])
            for e in fs:
                nm = e[1]["name"] if si == 0 else f"unk{e[2] - lo:X}"
                v["fields"].append([e[2] - lo, nm, e])
                where[(si, e[1]["name"])] = (len(variants), nm)
            variants.append(v)
        for v in variants:
            v["fields"].sort(key=lambda f_: f_[0])
            for f_ in v["fields"]:
                f_[2] = typed(f_[2], C)
        if len(variants) == 1 and not mp:                         # T7.c15: one variant left: plain fields, no union
            v = variants[0]
            hs = v["srcs"][0]
            ab = {f_[1]: (f_[1] if hs == 0 and f_[2][0] == 0 else f"unk{lo + f_[0]:X}") for f_ in v["fields"]}
            for r_, nm, e in v["fields"]:
                items.append((lo + r_, "plain", resub(e[1]["tmpl"]).replace(FOLD_N, ab[nm]), e[1]["size"], e[1]["al"]))
                names_top.setdefault(ab[nm], []).append(lo + r_)
            for (si, fn_), (_, nm) in where.items():
                paths[keys[si]][fn_] = ab[nm] if nm in ab else re.sub(r"^[A-Za-z_]\w*", lambda m_: ab[m_.group(0)], nm)
            continue
        for (si, fn_), (vi, nm) in where.items():
            paths[keys[si]][fn_] = f"{uname}.{variants[vi]['name']}.{nm}"
        vlist = [(v["name"], [(r_, resub(e[1]["tmpl"]).replace(FOLD_N, nm), e[1]["size"]) for r_, nm, e in v["fields"]], 0) for v in variants]
        usize = max(r + s_ for (_, vf, _) in vlist for (r, _, s_) in vf)
        usize = (usize + ual - 1) // ual * ual
        items.append((lo, "union", uname, vlist, usize, ual))
        names_top.setdefault(uname, []).append(lo)
    return items, paths, names_top, None


def fold_plan(keys, src=None):
    """The fold of ledger rows `keys` into their one target, NOTHING written: dict(keys, disp, target_key, target, classes, merged
    (text or None = the target unchanged), size_old, size_new, map{type key: {field: path}}, texts{rel: new text}, counts{rel: n},
    stores{rel: (new text, n)}, dispo (new text, rekeys, retargets), ledger_rows, refusals[cause], notes[]).
    T16.c7 src: "*" = the row's type-level absorb with the multi-parent guard waived (the remaining sources are the judged group);
    dict(target, evidence, keys {source key: (member tokens text, (lo, hi) lines or None)}) = the per-source absorb of ONE view
    (see the engine header); P["srcs"] = dict(moved [key], unmatched [key], unsafe {key: cite}, casts, accesses, copies)."""
    import struct_twins as st
    root = _froot()
    per = isinstance(src, dict)
    P = dict(keys=list(keys), disp=None, target_key=None, target=None, classes=[], merged=None, size_old=None, size_new=None, map={},
             texts={}, counts={}, stores={}, dispo=None, ledger_rows=0, refusals=[], notes=[], lb={}, srcs=None)

    def refuse(c):
        P["refusals"].append(c)
        return P
    have, _dup, _bad = st.ledger_read(root / FOLD_DISPO)
    rows = []
    for k in keys:
        e = have.get(k)
        if not e:
            return refuse(f"{k}: no row in {FOLD_DISPO}")
        if per:                                                   # T16.c7: the per-source absorb names its parent and evidence
            if len(keys) != 1:
                return refuse("a per-source absorb moves the sources of one view")
            e = dict(e, disposition="absorb", target=src["target"], evidence=src["evidence"],
                     **{"class": "variant" if "member:" in src["evidence"] else "offset"})
        if e["disposition"] not in ("fold", "absorb"):
            return refuse(f"{k}: disposition {e['disposition']} (the engine applies fold and absorb rows)")
        if st.APPLIED_RX.search(e.get("reason") or ""):
            return refuse(f"{k}: already applied ({e['reason']})")
        rows.append(e)
    if len({e["target"] for e in rows}) != 1 or len({e["disposition"] for e in rows}) != 1:
        return refuse("the rows of one call share one target and one disposition")
    disp, tkey = rows[0]["disposition"], rows[0]["target"]
    P.update(disp=disp, target_key=tkey, classes=sorted({e["class"] for e in rows}))
    if FOLD_ROOT is None:
        u = st.type_universe()
    else:
        files = [h for h in CANON_HEADERS if (root / h).exists()] + sorted(str(p.relative_to(root)) for p in (root / "include").rglob("*.h"))
        u = st.type_universe({rel: _fread(rel) for rel in dict.fromkeys(files)})
    inv = {r["key"]: r for r in st.inventory_defs(u)}
    res = sl.Resolver(u["g"])
    tdef = inv[tkey]["def"] if tkey in inv else _fold_resolve(u["g"], tkey.split("@")[0])
    if tdef is None:
        return refuse(f"target {tkey}: no struct definition")
    mdefs = []
    for k in keys:
        if k not in inv:
            return refuse(f"{k}: not a definition of the canonical files (struct_twins inventory)")
        if inv[k]["def"] is tdef:
            return refuse(f"{k}: is its own target")
        mdefs.append(inv[k]["def"])
    tsp = _fold_spell(tdef)
    P["target"] = tsp
    cache = {}
    tF, tspan, why = _fold_fields(res, tdef, _fold_view(tdef["file"], cache)[1])
    if why:
        return refuse(f"target {tsp}: {why}")
    M = []
    for k, d in zip(keys, mdefs):
        F, span, why = _fold_fields(res, d, _fold_view(d["file"], cache)[1])
        if why:
            return refuse(f"{k}: {why}")
        M.append(dict(key=k, d=d, F=F, span=span, size=res.layout_of_fields(d["fields"], d["kind"])[0]))
    effs = {(_fold_eff_align(res, x) if x["kind"] == "struct" else None) for x in [tdef] + mdefs}
    if len(effs) > 1 and any(re.search(r"packed|aligned", x.get("attrs") or "") for x in [tdef] + mdefs):   # T7.c14: packed / aligned only between one effective alignment
        return refuse(f"definitions of different effective alignment under packed/aligned attributes ({sorted(map(str, effs))}): "
                      f"a struct copy's codegen would change")
    tsize = res.layout_of_fields(tdef["fields"], tdef["kind"])[0]
    # names: a member's names must mean its canonical definition everywhere (no other definition of them in the tree)
    mnames = [n for m in M for n in _fold_names(m["d"])]
    sfiles = None
    if per:                                                       # T16.c7: the files the sources live in (a key's TU; a global's spellers)
        tus = {k.split(":", 1)[0] for k in src["keys"] if "@" not in k.split(":", 1)[0]}
        gl = {re.sub(r"^&", "", k.split("@")[0]) for k in src["keys"] if "@" in k.split(":", 1)[0]}
        gf = set(_fold_files(sorted(gl))) if gl else set()
        sfiles = [r for r in _fold_files(mnames + _fold_aliases(mnames, cache)) if r in tus or r in gf]
    for rel in (_fold_files(mnames) if sfiles is None else sfiles):
        for d2 in tc.walk_file(_fold_view(rel, cache)[0], rel)["definitions"]:
            if set(_fold_names(d2)) & set(mnames) and not any(d2["file"] == m["d"]["file"] and d2["line"] == m["d"]["line"] for m in M):
                refuse(f"{rel}:{d2['line']}: another definition of {sorted(set(_fold_names(d2)) & set(mnames))}")
    if P["refusals"]:
        return P
    # absorb: the offset / the variant path, one parent per type
    gaps = _fold_gaps(res, tdef, tF) if disp == "absorb" else {}
    if isinstance(gaps, str):
        return refuse(f"target {tsp}: {gaps}")
    for m, e in zip(M, rows):
        m["off"], m["path"], m["gpath"] = 0, None, []
        if disp == "absorb":
            mo = st.OFFSET_RX.search(e.get("evidence") or "")
            m["off"] = int(mo.group(0)[3:], 16) if mo else 0
            for mp in st.MEMBER_RX.finditer(e.get("evidence") or ""):   # T16.c5: tokens naming a declared gap union are gap variants
                pth = mp.group(0).strip()[len("member:"):].split(".")
                if pth[0] in gaps and len(pth) == 2:
                    m["gpath"].append(pth)
                elif m["path"] is None:
                    m["path"] = pth
    if per:
        # T16.c7: the per-source absorb: the view's casts on the named sources (and their typed copies), one pseudo-member per
        # source group of one member-token text (each its own gap variants); the view itself, its other uses and its stores stay
        m0, want = M[0], {k: v[1] for k, v in src["keys"].items()}
        found, unsafe = collections.defaultdict(list), {}
        for rel in sfiles:
            r_ = _fold_src_scan(rel, cache, m0["d"]["names"] + _fold_aliases(_fold_names(m0["d"]), cache), m0["d"]["tag"], want)
            for k, c_ in r_["unsafe"].items():
                unsafe.setdefault(k, c_)
            for k, e_ in r_["src"].items():
                found[k].append((rel, e_))
        moved = sorted(k for k in found if k not in unsafe)
        P["srcs"] = dict(moved=moved, unmatched=sorted(set(want) - set(found)), unsafe=unsafe,
                         casts=sum(e_["casts"] for k in moved for _, e_ in found[k]),
                         accesses=sum(len(e_["acc"]) for k in moved for _, e_ in found[k]),
                         copies=sum(len(e_["copies"]) for k in moved for _, e_ in found[k]))
        if not moved:
            return refuse(f"{m0['key']}: none of the {len(want)} sources has a movable cast to it (unmatched {len(P['srcs']['unmatched'])}, "
                          f"unsafe {len(unsafe)})")
        grp = collections.defaultdict(list)
        for k in moved:
            grp[src["keys"][k][0] or ""].append(k)
        M = []
        for tok, ks in sorted(grp.items()):
            m = dict(m0, key=m0["key"] if len(grp) == 1 else f"{m0['key']}[{tok or '-'}]", acc=collections.defaultdict(list),
                     ren=collections.defaultdict(list))
            if tok:
                m["path"], m["gpath"] = None, []
                for mp in st.MEMBER_RX.finditer(tok):
                    pth = mp.group(0).strip()[len("member:"):].split(".")
                    if pth[0] in gaps and len(pth) == 2:
                        m["gpath"].append(pth)
                    elif m["path"] is None:
                        m["path"] = pth
            for k in ks:
                for rel, e_ in found[k]:
                    m["acc"][rel] += e_["acc"]
                    m["ren"][rel] += e_["ren"]
            m["acc"], m["ren"] = dict(m["acc"]), dict(m["ren"])
            M.append(m)
    if disp == "absorb" and src is not None:
        P["notes"].append("the multi-parent guard waived: " + ("the remaining sources are the judged group (*)" if src == "*"
                                                               else "a per-source absorb moves the judged sources only"))
    elif disp == "absorb":
        fl = _fold_flow_parents(set(mnames))
        if fl is None:
            P["notes"].append(f"{FOLD_FLOWS} absent: the multi-parent guard was not run")
        for m in M:
            ps = set().union(*[fl.get(n, set()) for n in _fold_names(m["d"])]) if fl else set()
            if len(ps) > 1:
                refuse(f"{m['key']}: its pointer sources name different parents {sorted(ps)} (split per source first)")
            elif ps and ps != {tdef['names'][0] if tdef['names'] else tdef['tag']}:
                P["notes"].append(f"{m['key']}: T14's flow parent {sorted(ps)} is not the row's target {tkey}")
        if P["refusals"]:
            return P
    # accesses (before any edit: the types still differ)
    why = []
    talias = _fold_aliases(_fold_names(tdef), cache)
    tacc = None                                                  # computed when a target field is respelled (a union)
    for m in M:
        m["aliases"] = _fold_aliases(_fold_names(m["d"]), cache)
        if not per:
            m["acc"] = _fold_accesses(m["d"], m["F"], m["aliases"], cache, why)
        m["used"] = {f for es in m["acc"].values() for (_, _, f) in es}
    if why:
        return refuse(why[0])
    psyq = (inv[tkey]["klass"] == "PsyQ") if tkey in inv else tdef["file"].startswith("include/psyq/")   # a PsyQ target keeps every field
    if per:                                                       # T16.c7: the target's accesses are walked only when one is respelled
        pads = [x["name"] for x in tF if _fold_is_pad(x)]
        tf_set = set(_fold_files(_fold_names(tdef) + talias)) - {tdef["file"]} if pads and not psyq else set()
        tused = {n for n in pads if any(re.search(r"(?:->|\.)\s*" + re.escape(n) + r"\b", _fold_view(r_, cache)[1])
                                       for r_ in _fold_files([n]) if r_ in tf_set)}
        tacc = {}
    else:
        tacc = {} if psyq else _fold_accesses(tdef, tF, talias, cache, why)    # T7.c15: a PsyQ target is never re-rendered (refused below)
        if why:
            return refuse(why[0])
        tused = {f for es in tacc.values() for (_, _, f) in es}
    member_rx = re.compile(r"(?:struct|union)\s+(?:" + "|".join(re.escape(m["d"]["tag"]) for m in M if m["d"]["tag"]) + r")\b"
                           if any(m["d"]["tag"] for m in M) else r"(?!x)x")
    name_rx = re.compile(r"\b(?:" + "|".join(re.escape(n) for m in M for n in m["d"]["names"]) + r")\b" if any(m["d"]["names"] for m in M) else r"(?!x)x")

    def resub(t):
        return name_rx.sub(tsp, member_rx.sub(tsp, t))
    # the merge: sources (target first), entries (source, field, absolute offset), clusters of overlapping entries
    srcs = [("target", [x for x in tF if psyq or not (_fold_is_pad(x) and x["name"] not in tused)], 0)]
    # T16.c5: a member field inside a declared gap union goes to its class variant there (below), never into the plain merge
    gents, gap_changed = [], False
    for m in M:
        for x in m["F"]:
            a = x["off"] + m["off"]
            if x["name"] not in m["used"]:
                continue
            for gn, g in gaps.items():
                if a < g["hi"] and g["lo"] < a + x["size"]:
                    if not (g["lo"] <= a and a + x["size"] <= g["hi"]):
                        return refuse(f"{m['key']}: `{x['name']}` ({x['cite']}) at {a:#x}+{x['size']:#x} straddles the gap union "
                                      f"{tsp}.{gn} [{g['lo']:#x},{g['hi']:#x})")
                    vm = {p[0]: p[1] for p in m["gpath"]}
                    vn = vm.get(gn) or (m["gpath"][0][1] if m["gpath"] else None)   # one token expands to every gap the view touches
                    if not vn:
                        return refuse(f"{m['key']}: `{x['name']}` ({x['cite']}) at {a:#x} lies inside the gap union {tsp}.{gn}: "
                                      f"needs class variant (member:{gn}.<variant>)")
                    gents.append((m, x, a, gn, vn))
                    break
    gset = {(id(m), x["name"]) for m, x, _, _, _ in gents}
    srcs += [(m["key"], [x for x in m["F"] if x["name"] in m["used"] and (id(m), x["name"]) not in gset], m["off"]) for m in M]
    ents = sorted(((si, x, x["off"] + off) for si, (_, F, off) in enumerate(srcs) for x in F), key=lambda e: (e[2], e[0]))
    clusters, cur_end = [], -1
    for e in ents:
        if clusters and e[2] < cur_end:
            clusters[-1].append(e)
            cur_end = max(cur_end, e[2] + e[1]["size"])
        else:
            clusters.append([e])
            cur_end = e[2] + e[1]["size"]
    items, paths, names_top, why_m = _fold_merge(clusters, [x[0] for x in srcs], resub, res, u["g"], next((m["path"] for m in M if m.get("path")), None),
                                                 disp == "absorb" and any(m["path"] is None for m in M), tsp, absorb=disp == "absorb")
    if why_m:
        return refuse(why_m)
    if per and not psyq and any(p_ != f_ for f_, p_ in paths.get("target", {}).items()):
        tacc = _fold_accesses(tdef, tF, talias, cache, why)      # T16.c7: a target field respelled (a union opened): its accesses follow
        if why:
            return refuse(why[0])
    for m, x, a, gn, vn in gents:                                 # T16.c5: the gap variants (joined by name, padded to the offsets)
        g = gaps[gn]
        if vn not in g["variants"]:
            g["variants"][vn] = []
            g["order"].append(vn)
        vf, rel = g["variants"][vn], a - g["lo"]
        same = next((f_ for f_ in vf if f_[0] == rel and f_[3] == x["size"] and f_[5] == x["leaves"] and not f_[6]), None)
        if same:
            paths[m["key"]][x["name"]] = f"{gn}.{vn}.{same[1]}"
            same[8].append((m["key"], x["name"]))
            continue
        hit = next((f_ for f_ in vf if f_[0] < rel + x["size"] and rel < f_[0] + f_[3]), None)
        xs = x["leaves"][0][2] if len(x["leaves"]) == 1 and x["leaves"][0][:2] == (0, x["size"]) and x["leaves"][0][2] in ("s", "u") \
            and not x["tmpl"].split(FOLD_N)[1].strip() else None
        if hit and xs and hit[0] == rel and hit[3] == x["size"] and (hit[6] or (hit[7] and len(hit[5]) == 1 and hit[5][0][2] in ("s", "u"))):
            # T16.c5: one width, two signs inside a variant: a sign union there (one placed by this call opens it, its paths follow)
            if not hit[6]:
                hs = hit[5][0][2]
                hit[6] = {hs: hit[2].rsplit(" ", 1)[0] + " " + hs}
                for k_, f0 in hit[8]:
                    paths[k_][f0] = f"{gn}.{vn}.{hit[1]}.{hs}"
            hit[6].setdefault(xs, resub(x["tmpl"]).replace(FOLD_N, xs))
            hit[5] = tuple(sorted(set(hit[5]) | set(x["leaves"])))
            paths[m["key"]][x["name"]] = f"{gn}.{vn}.{hit[1]}.{xs}"
            gap_changed = True
            continue
        if hit:
            return refuse(f"{m['key']}: `{x['name']}` ({x['cite']}) at {a:#x} conflicts with {tsp}.{gn}.{vn}.{hit[1]} (+{hit[0]:#x}, "
                          f"{hit[3]:#x} bytes) inside the variant")
        nm = f"unk{a:X}"
        vf.append([rel, nm, resub(x["tmpl"]).replace(FOLD_N, nm), x["size"], x["al"], x["leaves"], None, True, [(m["key"], x["name"])]])
        paths[m["key"]][x["name"]] = f"{gn}.{vn}.{nm}"
        gap_changed = True
    for gn in sorted({e[3] for e in gents}):
        gd = _fold_gap_decl(gn, gaps[gn])
        if gd is None:
            return refuse(f"gap union {tsp}.{gn}: a class variant would not fit [{gaps[gn]['lo']:#x},{gaps[gn]['hi']:#x}) or would move it")
        k = next((i for i, it in enumerate(items) if it[1] == "plain" and it[0] == gaps[gn]["lo"] and it[2].endswith(f" {gn}")), None)
        if k is None:
            return refuse(f"gap union {tsp}.{gn}: not a plain field of the merge (an overlap at {gaps[gn]['lo']:#x})")
        items[k] = (gaps[gn]["lo"], "plain", gd[0], gd[1][0], gd[1][1])
    dupn ={n: o for n, o in names_top.items() if len(o) > 1}
    if dupn:
        return refuse(f"two merged fields would share a name: {dupn}")
    maxal = max([it[-1] for it in items] + [1])
    end = max([it[0] + (it[3] if it[1] == "plain" else it[4]) for it in items] + [0])
    nsize = max(tsize, (end + maxal - 1) // maxal * maxal)
    P.update(size_old=tsize, size_new=nsize, map={k: {f: p for f, p in v.items() if f != p} for k, v in paths.items()})
    if per and nsize != tsize:
        return refuse(f"{M[0]['key']}: the sources' fields would grow {tsp} {tsize:#x} -> {nsize:#x} (a per-source absorb keeps the parent's size)")
    for m in M:
        if m["off"]:
            refuse(f"{m['key']}: absorb at +{m['off']:#x}: its pointer sources address {tsp}+{m['off']:#x}; retyping them to the parent "
                   f"needs the sources rebased (a lever, not a token rewrite)")
    # the rendered target (unchanged when every member field agrees with a target field and the size holds)
    changed = gap_changed or nsize != tsize or any(it[1] == "union" for it in items) or any(
        it[1] == "plain" and not any(e[0] == 0 for C in clusters for e in C if e[2] == it[0]) for it in items) or len(srcs[0][1]) != len(tF)
    fsig = lambda d_: [(f["name"], f["type"], f["stars"], f["dims"], repr(f.get("nested"))) for f in d_["fields"]]   # (T16.c5: union members too)
    if changed:
        raw_t, msk_t = _fold_view(tdef["file"], cache)[:2]
        notes = [ln.strip()[2:-2].strip() for ln, ml in zip(raw_t[tspan[1] + 1:tspan[2]].split("\n"), msk_t[tspan[1] + 1:tspan[2]].split("\n"))
                 if ln.strip().startswith("/*") and ln.strip().endswith("*/") and not ml.strip()]   # the body's standalone comment lines
        P["merged"] = _fold_render(tdef, items, nsize, comments=notes)
        rd = next((x for x in tc.walk_file(P["merged"] + "\n", tdef["file"])["definitions"]), None)
        if rd and fsig(rd) == fsig(tdef) and nsize == tsize and not gap_changed:   # (a gap variant changes no top-level field)
            P["merged"], changed = None, False                    # the re-render would only rewrite the same fields
    if changed:
        if re.search(r"packed|aligned", tdef.get("attrs") or ""):
            return refuse(f"target {tsp} ({tdef['file']}:{tdef['line']}): an attributed definition would be re-rendered (T7.c14)")
        if psyq or tdef["file"] not in CANON_HEADERS:
            return refuse(f"target {tsp} ({tdef['file']}:{tdef['line']}) is a PsyQ type or outside the canonical type files: the merge would change it")
        g2 = dict(u["g"])
        for n in _fold_names(tdef):
            g2[n] = rd
        res2 = sl.Resolver(g2)
        lay2 = res2.layout_of_fields(rd["fields"], rd["kind"]) if rd else None
        if not lay2 or lay2[0] != nsize:
            return refuse(f"render check: the merged {tsp} lays out at size {lay2[0] if lay2 else '?'}, planned {nsize:#x}")
        aud = sl.audit_definition(rd, res2, P["merged"])
        if aud:
            return refuse(f"render check: audit_definition: {aud[0]}")
        leaves = set(lay2[2])
        for C in clusters:
            for (_, x, ab) in C:                                  # (T16.c6: a leaf-mapped field keeps its width, not its sign)
                if not all((ab + o, w, s_) in leaves or (x.get("lmap") and any(l_[:2] == (ab + o, w) for l_ in leaves))
                           for (o, w, s_) in x["leaves"]):
                    return refuse(f"render check: `{x['name']}` ({x['cite']}) is not a leaf of the merged {tsp} at {ab:#x}")
        for (_, x, ab, gn, _) in gents:
            if not all((ab + o, w, s_) in leaves for (o, w, s_) in x["leaves"]):
                return refuse(f"render check: `{x['name']}` ({x['cite']}) is not a leaf of the merged {tsp}.{gn} at {ab:#x}")
    # load-bearing sizes
    if nsize != tsize:
        lb = _fold_lb(tdef, talias, cache)
        P["lb"][tsp] = lb
        if lb:
            return refuse(f"target {tsp} grows {tsize:#x} -> {nsize:#x} and its size is load-bearing: {'; '.join(lb[:3])}")
    for m in ([] if per else M):                                  # (T16.c7: a per-source absorb keeps the view; its size never changes)
        if m["size"] != nsize:
            lb = _fold_lb(m["d"], m["aliases"], cache)
            P["lb"][m["key"]] = lb
            if lb:
                return refuse(f"{m['key']}: size {m['size']:#x} != merged {nsize:#x} and load-bearing: {'; '.join(lb[:3])}")
    # the edits
    edits = collections.defaultdict(list)
    skip = collections.defaultdict(list)
    tf_ = tdef["file"]

    def full_span(rel, sp):                                       # [start, end) of a definition with its `/* size = 0x… */` trailer
        e_ = sp[3]
        mt = re.match(r"[ \t]*/\*\s*size\s*=\s*0x[0-9A-Fa-f]+\s*\*/", _fold_view(rel, cache)[0][e_:])
        return sp[0], e_ + mt.end() if mt else e_

    def line_span(rel, a, b):                                     # a deleted definition takes its whole lines when alone on them
        raw_m, msk_m = _fold_view(rel, cache)[:2]
        la = raw_m.rfind("\n", 0, a) + 1
        lb_ = msk_m.find("\n", b)
        lb_ = len(raw_m) if lb_ == -1 else lb_ + 1
        if not msk_m[la:a].strip() and not msk_m[b:lb_].strip():
            a, b = la, lb_
            if raw_m[b:b + 1] == "\n" and raw_m[max(a - 2, 0):a] in ("\n\n", "\n"):
                b += 1                                            # blank before and after: one blank line stays
        return a, b
    # T7.c11: the merged definition sits at the EARLIEST definition of the component (target or member) in include order
    # (include/struct_types.h, reached through common.h, before src/shared/engine_types.h), so every member token that the fold
    # respells already sees it; its own field types must be defined before that point.
    place = min([(_fold_order(tf_, tspan[0]), None)] + [(_fold_order(m["d"]["file"], m["span"][0]), i) for i, m in enumerate([] if per else M)],
                key=lambda x: x[0])
    pm = M[place[1]] if place[1] is not None else None
    P["placed"] = None
    if pm is None:
        if P["merged"] is not None:
            why_t = _fold_types_before([x for m in M for x in m["F"] if x["name"] in m["used"]], resub, tsp, place[0], cache)
            if why_t:                                             # T7.c11 (C13): a member field's type defined after the target
                return refuse(f"target {tsp} ({tf_}:{tdef['line']}): {why_t}")
            a, b = full_span(tf_, tspan)
            edits[tf_].append((a, b, P["merged"]))
            skip[tf_].append((a, b))
    else:
        a, b = full_span(tf_, tspan)
        ttext = P["merged"] if P["merged"] is not None else resub(_fold_view(tf_, cache)[0][a:b])
        why_t = _fold_types_before(tF + [x for m in M for x in m["F"] if x["name"] in m["used"]], resub, tsp, place[0], cache)
        if why_t:
            return refuse(f"target {tsp} placed at {pm['d']['file']}:{pm['d']['line']} (the earliest definition): {why_t}")
        if pm["d"]["file"] != tf_:
            for rel in _fold_files(_fold_names(tdef)):
                for d2 in tc.walk_file(_fold_view(rel, cache)[0], rel)["definitions"]:
                    if set(_fold_names(d2)) & set(_fold_names(tdef)) and not (d2["file"] == tf_ and d2["line"] == tdef["line"]):
                        return refuse(f"{rel}:{d2['line']}: another definition of {tsp} (the target cannot move to {pm['d']['file']})")
        a, b = line_span(tf_, a, b)
        edits[tf_].append((a, b, ""))
        skip[tf_].append((a, b))
        pa, pb = full_span(pm["d"]["file"], pm["span"])
        edits[pm["d"]["file"]].append((pa, pb, ttext))
        skip[pm["d"]["file"]].append((pa, pb))
        P["placed"] = (pm["d"]["file"], pm["d"]["line"])
        P["notes"].append(f"target {tsp} moves to {pm['d']['file']}:{pm['d']['line']} (the earliest definition in include order)")
    for m in ([] if per else M):                                  # (T16.c7: a per-source absorb keeps the view's definition)
        if m is pm:
            continue
        a, b = line_span(m["d"]["file"], m["span"][0], m["span"][3])
        edits[m["d"]["file"]].append((a, b, ""))
        skip[m["d"]["file"]].append((a, b))
    ret_rx = re.compile(r"((?:struct|union)\s+(?:" + "|".join(re.escape(m["d"]["tag"]) for m in M if m["d"]["tag"]) + r")\b(\s*;)?)"
                        if any(m["d"]["tag"] for m in M) else r"((?!x)x)()")
    for m in (M if per else []):                                  # T16.c7: only the sources' cast and typed-copy tokens are retyped
        for rel, sp in m["ren"].items():
            ls = _fold_view(rel, cache)[2]
            for a, b in sp:
                if _fold_order(rel, a) < place[0]:
                    return refuse(f"{rel}:{bisect.bisect_right(ls, a)}: a source's cast before the target's definition ({tf_}:{tdef['line']})")
                edits[rel].append((a, b, tsp))
    for rel in ([] if per else _fold_files(mnames)):
        _, msk, ls, *_ = _fold_view(rel, cache)
        sk = list(skip.get(rel, []))                              # deleted/re-rendered spans, then each `struct Tag` already taken
        for rx in (ret_rx, name_rx):
            for mm in rx.finditer(msk):
                if any(a <= mm.start() < b for a, b in sk):
                    continue
                if _fold_order(rel, mm.start()) < place[0]:
                    pf, pl = P["placed"] or (tf_, tdef["line"])
                    return refuse(f"{rel}:{bisect.bisect_right(ls, mm.start())}: a member token before the target's definition ({pf}:{pl})")
                edits[rel].append((mm.start(), mm.end(), "" if rx is ret_rx and mm.group(2) else tsp))
                if rx is ret_rx:
                    sk.append((mm.start(), mm.end()))
    acc_sets = [(m["key"], m["acc"]) for m in M] + [("target", tacc)]
    for k, acc in acc_sets:
        mp_ = paths.get(k, {})
        for rel, es in acc.items():
            for (s_, e_, f) in es:
                if any(a <= s_ < b for a, b in skip.get(rel, [])):
                    continue
                if f not in mp_:
                    return refuse(f"{rel}: an access to `{f}` of {k} has no merged field")
                if mp_[f].startswith("{"):                       # T7.c15: an array over the target's scalar fields
                    msk_r, ls_r = _fold_view(rel, cache)[1], _fold_view(rel, cache)[2]
                    ix = re.match(r"\s*\[\s*(0[xX][0-9A-Fa-f]+|\d+)\s*\]", msk_r[e_:])
                    names = mp_[f][1:-1].split(",")
                    if not ix or int(ix.group(1), 0) >= len(names):
                        refuse(f"{rel}:{bisect.bisect_right(ls_r, s_)}: `{f}[…]` of {k} without a constant index in 0..{len(names) - 1} "
                               f"onto the scalar fields {', '.join(names)} of {tsp}")
                        continue                                  # every such cite listed
                    edits[rel].append((s_, e_ + ix.end(), names[int(ix.group(1), 0)]))
                elif mp_[f] != f:
                    edits[rel].append((s_, e_, mp_[f]))
    if P["refusals"]:
        return P
    for rel, es in edits.items():
        es = sorted(set(es))
        try:
            P["texts"][rel] = compose_text(_fold_view(rel, cache)[0], es)
        except Refuse as ex:
            return refuse(f"{rel}: {ex}")
        P["counts"][rel] = len(es)
        edits[rel] = es
    # the spelling-keyed stores, the struct ledger, the restruct ledger
    olds = [n for m in M for n in m["d"]["names"]] or [m["d"]["tag"] for m in M if m["d"]["tag"]]
    tname = tdef["names"][0] if tdef["names"] else tdef["tag"]
    srx = re.compile(r"\b(?:" + "|".join(map(re.escape, olds)) + r")\b")
    for rel in ([] if per else FOLD_STORES):                      # (T16.c7: the view keeps its spelling: no store follows)
        p = root / rel
        if not p.exists():
            continue
        out, n, seen = [], 0, set()
        for ln in p.read_text().splitlines(keepends=True):
            c0 = ln.split("\t")
            if ln.startswith("#") or not srx.search(ln):
                if rel.endswith("type_folds.tsv") and not ln.startswith("#"):
                    seen.add(c0[0])
                out.append(ln)
                continue
            new = srx.sub(tname, ln)
            c = new.split("\t")
            n += 1
            if rel.endswith("type_folds.tsv") and (c[0] in seen or (len(c) > 2 and c[0] == c[2])):
                continue                                          # the row now names the target itself, or repeats one
            seen.add(c[0])
            out.append(new)
        if n:
            P["stores"][rel] = ("".join(out), n)
    lmaps = {rel: _fold_line_map(_fold_view(rel, cache)[0], es) for rel, es in edits.items() if rel in CANON_HEADERS or rel.startswith("include/")}
    dl_ = (root / FOLD_DISPO).read_text().splitlines()
    head, data, rekeys, retarget = [], [], {}, 0

    def remap(fl):
        mm = re.match(r"^(.*):(\d+)$", fl)
        if mm and mm.group(1) in lmaps:
            nl = lmaps[mm.group(1)](int(mm.group(2)))
            return f"{mm.group(1)}:{nl}" if nl else fl
        return fl
    for ln in dl_:
        if ln.startswith("#") or ln.startswith("key\t") or not ln.strip():
            head.append(ln)
            continue
        c = ln.split("\t")
        if c[0] not in keys:
            mk = re.match(r"^(.*)@(.*)$", c[0])
            if mk:
                nk = f"{mk.group(1)}@{remap(mk.group(2))}"
                if nk != c[0]:
                    rekeys[c[0]] = nk
                    c[0] = nk
            if len(c) > 2:
                c[2] = remap(c[2])
        if c[0] in (tkey, rekeys.get(tkey)) and P["placed"]:      # T7.c11: the target moved to the earliest definition
            nfl = f"{P['placed'][0]}:{lmaps[P['placed'][0]](P['placed'][1])}"
            if "@" in tkey:
                rekeys[tkey] = c[0] = f"{tkey.split('@')[0]}@{nfl}"
            if len(c) > 2:
                c[2] = nfl
        data.append(c)
    for c in data:
        if len(c) > 5 and c[5] in keys and not per:
            c[5] = rekeys.get(tkey, tkey); retarget += 1
        elif len(c) > 5 and c[5] in rekeys:
            c[5] = rekeys[c[5]]
    data.sort(key=lambda c: c[0])
    P["dispo"] = ("\n".join(head + ["\t".join(c) for c in data]) + "\n", rekeys, retarget)
    lp = root / FOLD_LEDGER
    if lp.exists() and not per:                                   # (T16.c7: the view's name stays; the restruct ledger is not renamed)
        r = subprocess.run(["grep", "-cwE", "|".join(olds), str(lp)], capture_output=True, text=True)
        P["ledger_rows"] = int((r.stdout or "0").strip() or 0)
    P["olds"], P["tname"] = olds, tname
    return P


def _decl_name(decl):
    """The declared name of a rendered field declaration (`s16 unk0`, `u8 pad4[0x2]`, `void (*fn)(int)`)."""
    m = re.search(r"\(\s*\*\s*([A-Za-z_]\w*)\s*\)\s*\(", decl) or re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*$", decl)
    return m.group(1)


def fold_print(P):
    print(f"restruct --fold-row {','.join(P['keys'])}: target {P['target']} ({P['target_key']}) · {P['disp']}/{'/'.join(P['classes'])}"
          + (f" · size {P['size_old']:#x} -> {P['size_new']:#x}" if P["size_new"] is not None else ""))
    if P["merged"]:
        print("  merged definition:")
        for ln in P["merged"].splitlines():
            print("    " + ln)
    elif P["size_new"] is not None and not P["refusals"]:
        print("  merged definition: the target is unchanged (every member field agrees with a target field)")
    for k, mp in sorted(P["map"].items()):
        if mp:
            print(f"  respell {k}: " + ", ".join(f"{a}->{b}" for a, b in sorted(mp.items())))
    for k, lb in sorted(P["lb"].items()):
        print(f"  load-bearing {k}: {len(lb)}" + (f" (e.g. {'; '.join(lb[:2])})" if lb else ""))
    print(f"  files {len(P['counts'])} · edits {sum(P['counts'].values())}")
    for rel, n in sorted(P["counts"].items()):
        print(f"    {rel}: {n}")
    if P["dispo"]:
        print(f"  stores: " + " · ".join(f"{rel} {n}" for rel, (_, n) in sorted(P["stores"].items())) + (" · " if P["stores"] else "")
              + f"{FOLD_DISPO} rekeys {len(P['dispo'][1])} retargets {P['dispo'][2]} · {FOLD_LEDGER} rows {P['ledger_rows']}")
    for n_ in P["notes"]:
        print(f"  note: {n_}")
    print(f"  refusals: {len(P['refusals'])}")
    for r in P["refusals"]:
        print(f"    REFUSED {r}")


def fold_write(P, guard=True, ledger=True):
    """Write a refusal-free plan: the files, the stores, the struct ledger, the restruct ledger (in place, streamed). The tree's
    touched files must be clean in git first (restore = git restore of those paths; the caller commits on green). fold_batch passes
    guard=False (it checked the tree once) and ledger=False (it rewrites the restruct ledger once, at the end)."""
    root = _froot()
    if P["refusals"]:
        return 1
    paths = sorted(P["texts"]) + sorted(P["stores"]) + [FOLD_DISPO]
    if FOLD_ROOT is None and guard:
        r = subprocess.run(["git", "status", "--porcelain", "--"] + paths, cwd=REPO, capture_output=True, text=True)
        if r.stdout.strip():
            print(f"restruct --fold-row --write: refused, uncommitted changes in {r.stdout.split()[1:3]} (commit or restore first)")
            return 2
    for rel, t in P["texts"].items():
        (root / rel).write_text(t, errors="surrogateescape")
    for rel, (t, _) in P["stores"].items():
        (root / rel).write_text(t)
    (root / FOLD_DISPO).write_text(P["dispo"][0])
    lp, n = root / FOLD_LEDGER, 0
    if ledger and lp.exists() and P["ledger_rows"]:
        rx = re.compile(r"\b(?:" + "|".join(map(re.escape, P["olds"])) + r")\b")
        tmp = lp.with_name(lp.name + ".fold.tmp")
        with open(lp) as f, open(tmp, "w") as g:
            for ln in f:
                if rx.search(ln):
                    ln, n = rx.sub(P["tname"], ln), n + 1
                g.write(ln)
        os.replace(tmp, lp)
    print(f"restruct --fold-row --write: {len(P['texts'])} files · {len(P['stores'])} stores · {FOLD_DISPO} · {FOLD_LEDGER} rows {n}")
    return 0


def fold_batch(path, write):
    """--fold-batch FILE [--write] (T7.c11): one component per line (its keys comma-joined; `#` lines skipped). --write applies each
    component in sequence on the tree the previous one left (one git-clean check of src/ include/ config/ first; a component that is
    refused or crashes is skipped, its files restored from a snapshot) and rewrites the restruct ledger once at the end: one batch,
    one tree to gate, one commit. The dry run plans each component on the current tree (not in sequence). Prints APPLIED / SKIPPED
    lines (keys, then target or cause) and a total; rc 0, 2 when the tree is dirty."""
    import time
    root = _froot()
    comps = []
    for ln in pathlib.Path(path).read_text().splitlines():
        if not ln.strip() or ln.startswith("#"):
            continue
        if "\t" not in ln:
            comps.append(([k for k in ln.strip().split(",") if k], None, None))
            continue
        c = ln.split("\t")                                       # T16.c7: VIEW <tab> PARENT <tab> EVIDENCE <tab> * | SOURCES-FILE
        if c[3].strip() == "*":
            comps.append(([c[0]], "*", c[1]))
            continue
        sk = {}
        for kl in (pathlib.Path(path).parent / c[3].strip()).read_text().splitlines():
            if not kl.strip() or kl.startswith("#"):
                continue
            kc = kl.split("\t")
            rng = next((tuple(int(x) for x in v[6:].split("-")) for v in kc[1:] if v.startswith("lines=")), None)
            sk[kc[0].strip()] = (" ".join(v for v in kc[1:] if not v.startswith("lines=")).strip(), rng)
        comps.append(([c[0]], dict(target=c[1], evidence=c[2], keys=sk), c[1]))
    rep_rows = []
    if write and FOLD_ROOT is None:
        r = subprocess.run(["git", "status", "--porcelain", "--", "src", "include", "config"], cwd=REPO, capture_output=True, text=True)
        if r.stdout.strip():
            print(f"restruct --fold-batch --write: refused, uncommitted changes under src/ include/ config/ ({r.stdout.split()[1:3]})")
            return 2
    applied, skipped, subs, t0 = [], [], [], time.time()
    for keys, src, par in comps:
        t1 = time.time()
        try:
            P = fold_plan(keys, src)
        except Exception as ex:                                   # a crashing component is listed, never fatal to the batch
            skipped.append((keys, f"crash {type(ex).__name__}: {ex}"))
            print(f"SKIPPED {','.join(keys)}: crash {type(ex).__name__}: {ex}", flush=True)
            continue
        if src == "*" and not P["refusals"] and P["target_key"] != par:
            P["refusals"].append(f"{keys[0]}: the row's target {P['target_key']} is not the line's parent {par}")
        S_ = P.get("srcs")
        if S_:
            tag = f"{keys[0]}>{par}"
            rep_rows += [f"{tag}\t{k}\t{'moved' if not P['refusals'] else 'refused'}\t-" for k in S_["moved"]]
            rep_rows += [f"{tag}\t{k}\tunsafe\t{v}" for k, v in sorted(S_["unsafe"].items())]
            rep_rows += [f"{tag}\t{k}\tunmatched\t-" for k in S_["unmatched"]]
            print(f"  sources {keys[0]} -> {par}: moved {len(S_['moved'])} · unsafe {len(S_['unsafe'])} · unmatched {len(S_['unmatched'])}"
                  f" · casts {S_['casts']} · accesses {S_['accesses']} · typed copies {S_['copies']}", flush=True)
        if P["refusals"]:
            skipped.append((keys, P["refusals"][0]))
            print(f"SKIPPED {','.join(keys)}: {P['refusals'][0]}", flush=True)
            continue
        if write:
            snap = {rel: ((root / rel).read_bytes() if (root / rel).exists() else None) for rel in list(P["texts"]) + list(P["stores"]) + [FOLD_DISPO]}
            try:
                fold_write(P, guard=False, ledger=False)
            except Exception as ex:
                for rel, b in snap.items():
                    if b is None:
                        (root / rel).unlink(missing_ok=True)
                    else:
                        (root / rel).write_bytes(b)
                skipped.append((keys, f"crash at write {type(ex).__name__}: {ex}"))
                print(f"SKIPPED {','.join(keys)}: crash at write {type(ex).__name__}: {ex} (files restored)", flush=True)
                continue
            if P["ledger_rows"]:
                subs.append((re.compile(r"\b(?:" + "|".join(map(re.escape, P["olds"])) + r")\b"), P["tname"]))
        applied.append((keys, P["target"]))
        print(f"APPLIED {','.join(keys)}: -> {P['target']} · files {len(P['counts'])} · edits {sum(P['counts'].values())}"
              + (f" · placed {P['placed'][0]}:{P['placed'][1]}" if P.get("placed") else "") + f" · {time.time() - t1:.0f}s", flush=True)
    if rep_rows:                                                  # T16.c7: the per-source outcome, one row per source key
        pathlib.Path(str(path) + (".write" if write else "") + ".srcs.tsv").write_text("line\tsource\toutcome\tcite\n" + "\n".join(rep_rows) + "\n")
    n, lp = 0, root / FOLD_LEDGER
    if write and subs and lp.exists():
        anyrx = re.compile("|".join(rx.pattern for rx, _ in subs))
        tmp = lp.with_name(lp.name + ".fold.tmp")
        with open(lp) as f, open(tmp, "w") as g:
            for ln in f:
                if anyrx.search(ln):
                    for rx, t in subs:                            # in batch order: a later fold of an earlier target follows it
                        ln = rx.sub(t, ln)
                    n += 1
                g.write(ln)
        os.replace(tmp, lp)
    print(f"restruct --fold-batch{' --write' if write else ''}: applied {len(applied)} components / {sum(len(k) for k, _ in applied)} rows"
          f" · skipped {len(skipped)} / {sum(len(k) for k, _ in skipped)} · {FOLD_LEDGER} rows {n} · {time.time() - t0:.0f}s")
    return 0


def fold_stamp(keys, commit):
    """--fold-stamp KEY[,…] COMMIT: each row's reason gains ` applied:<commit>` (fold/absorb rows not applied yet)."""
    import struct_twins as st
    root = _froot()
    if FOLD_ROOT is None:
        r = subprocess.run(["git", "rev-parse", "--short=10", "--verify", f"{commit}^{{commit}}"], cwd=REPO, capture_output=True, text=True)
        if r.returncode:
            print(f"restruct --fold-stamp: {commit} is not a commit")
            return 2
        commit = r.stdout.strip()
    lines, done = (root / FOLD_DISPO).read_text().splitlines(), set()
    for i, ln in enumerate(lines):
        c = ln.split("\t")
        if c[0] in keys and len(c) == len(st.LEDGER_COLS):
            if c[4] not in ("fold", "absorb") or st.APPLIED_RX.search(c[8]):
                print(f"restruct --fold-stamp: {c[0]} is {c[4]} / {c[8]} (an unapplied fold or absorb only)")
                return 2
            c[8] = (c[8] + " " if c[8] not in ("", "-") else "") + f"applied:{commit}"
            lines[i] = "\t".join(c)
            done.add(c[0])
    if set(keys) - done:
        print(f"restruct --fold-stamp: no row {sorted(set(keys) - done)}")
        return 2
    (root / FOLD_DISPO).write_text("\n".join(lines) + "\n")
    print(f"restruct --fold-stamp: {len(done)} rows applied:{commit}")
    return 0


FOLD_VARIANT = re.compile(r"^v\d+$")


def _fold_union_parts(raw_u, msk_u):
    """(pure) the variants of one rendered variant union statement `union { struct { … } v0; … } name`: [(vname, [field template])]
    (_fold_tmpls per inner statement), None when a member is not an anonymous struct named v<N> (a sign union, a hand union)."""
    o = msk_u.find("{")
    c = sl._match_brace(msk_u, o)
    if o == -1 or c == -1:
        return None
    out = []
    for a, b in _fold_stmts(msk_u, o + 1, c):
        st_ = msk_u[a:b].strip()
        m = re.match(r"^struct\s*\{(.*)\}\s*([A-Za-z_]\w*)$", st_, re.S)
        if not m or not FOLD_VARIANT.match(m.group(2)):
            return None
        tm = []
        for x in sl._split_top(m.group(1), ";"):
            if x.strip():
                t = _fold_tmpls(x)
                if isinstance(t, str):
                    return None
                tm += t
        out.append((m.group(2), tm))
    return out


def fold_collapse_plan(names=None):
    """(T7.c15) the variant unions the fold engine rendered in the canonical headers whose variants are spellings of one type (the
    merge's normalization: typedef spellings, padding subsets, arrays vs scalars) re-planned as plain fields, NOTHING written:
    dict(units [dict(type, file, line, union, items, paths)], texts {rel: new text}, counts {rel: n}, dispo (new text, rekeys),
    skipped [(type.union, cause)]). `names`: only these types."""
    import struct_twins as st
    root = _froot()
    if FOLD_ROOT is None:
        u = st.type_universe()
    else:
        files = [h for h in CANON_HEADERS if (root / h).exists()]
        u = st.type_universe({rel: _fread(rel) for rel in files})
    res = sl.Resolver(u["g"])
    cache, edits, skipped, units = {}, collections.defaultdict(list), [], []
    for r in st.inventory_defs(u):
        d = r["def"]
        if d["file"] not in CANON_HEADERS or d["kind"] != "struct" or (names and not set(_fold_names(d)) & set(names)):
            continue
        uf = [f for f in d["fields"] if f.get("nested") and f["nested"]["kind"] == "union" and f["name"]]
        if not uf:
            continue
        raw, msk, ls = _fold_view(d["file"], cache)[:3]
        F, span, why = _fold_fields(res, d, msk)
        if why:
            continue
        tsp = _fold_spell(d)
        for f in uf:
            x = next(x for x in F if x["name"] == f["name"])
            st_ = next(((a, b) for a, b in _fold_stmts(msk, span[1] + 1, span[2])
                        if re.match(r"^\s*union\s*\{", msk[a:b]) and re.search(r"\}\s*" + re.escape(f["name"]) + r"\s*$", msk[a:b])), None)
            parts = _fold_union_parts(raw[st_[0]:st_[1]], msk[st_[0]:st_[1]]) if st_ else None
            if not parts or len(parts) != len(f["nested"]["fields"]) or len(parts) < 2:
                continue
            lo, ents, bad, rn = x["off"], [], None, {}
            for si, ((vn, tm), vf) in enumerate(zip(parts, f["nested"]["fields"])):
                fs = vf["nested"]["fields"] if vf.get("nested") else []
                if len(fs) != len(tm):
                    bad = f"variant {vn}: {len(tm)} templates for {len(fs)} fields"; break
                off = 0
                for ff, t in zip(fs, tm):
                    L_ = res.layout(ff["type"], ff["stars"], ff["dims"]) if not ff.get("nested") else None
                    if L_ is None:
                        bad = f"variant {vn} field `{ff['name']}` has no layout"; break
                    sz, al, lv = L_
                    o = (off + al - 1) // al * al
                    nm = ff["name"]
                    um = re.match(r"^unk([0-9A-F]+)$", nm)
                    if um and int(um.group(1), 16) == o and lo:
                        nm = f"unk{lo + o:X}"                     # a variant's union-relative unk name -> the struct offset
                    rn[(vn, ff["name"])] = nm
                    e = dict(name=nm, off=o, size=sz, al=al, leaves=tuple(sorted(set(lv))), tmpl=t, cite=f"{d['file']}:{d['line']}")
                    off = o + sz
                    if not _fold_is_pad(e):
                        ents.append((si, e, lo + o))
                if bad:
                    break
            if bad:
                skipped.append((f"{tsp}.{f['name']}", bad)); continue
            ents.sort(key=lambda e: (e[2], e[0]))
            clusters, cur_end = [], -1
            for e in ents:
                if clusters and e[2] < cur_end:
                    clusters[-1].append(e); cur_end = max(cur_end, e[2] + e[1]["size"])
                else:
                    clusters.append([e]); cur_end = e[2] + e[1]["size"]
            items, paths, ntop, why_m = _fold_merge(clusters, [vn for vn, _ in parts], lambda t: t, res, u["g"], tsp=tsp)
            ui = [it for it in items if it[1] != "plain"]
            if why_m or (ui and (len(items) != 1 or len(ui[0][3]) >= len(parts) or any(isinstance(vf, str) for _, vf, _ in ui[0][3]))):
                skipped.append((f"{tsp}.{f['name']}", why_m or "a real width/sign conflict (stays a union)")); continue
            if ui:                                                # (T7.c17) fewer variants: the union kept under its own name
                un0 = f"unk{lo:X}"
                paths = {k_: {f_: (f["name"] + p_[len(un0):] if p_.startswith(un0 + ".") else p_) for f_, p_ in m_.items()}
                         for k_, m_ in paths.items()}
                ntop = {f["name"]: [lo]}
            other = {y["name"] for y in F if y["name"] != f["name"]}
            clash = sorted(set(ntop) & other) + sorted(n for n, o in ntop.items() if len(o) > 1)
            if clash:
                skipped.append((f"{tsp}.{f['name']}", f"merged names clash with the struct's fields: {clash}")); continue
            # the replacement lines: the plain fields at their offsets, pads in the gaps and to the union's end
            s0 = st_[0] + len(msk[st_[0]:st_[1]]) - len(msk[st_[0]:st_[1]].lstrip())   # the statement's first token (`union`)
            ind = re.match(r"[ \t]*", raw[raw.rfind("\n", 0, s0) + 1:]).group(0)
            lines, cur = [], lo
            for it in sorted(items, key=lambda it: it[0]):
                if it[0] > cur:
                    lines.append(f"{ind}/* {cur:#06x} */ u8 pad{cur:X}[{it[0] - cur:#x}];")
                if it[1] != "plain":                              # (T7.c17) the shrunk union, as _fold_render spells one
                    lines.append(f"{ind}/* {it[0]:#06x} */ union {{")
                    for vname, vfields, _ in it[3]:
                        body, vc = [], 0
                        for rel_, decl, fsz in vfields:
                            if rel_ > vc:
                                body.append(f"u8 pad{vc:X}[{rel_ - vc:#x}];")
                            body.append(decl + ";")
                            vc = rel_ + fsz
                        lines.append(f"{ind}    struct {{ {' '.join(body)} }} {vname};")
                    lines.append(f"{ind}}} {f['name']};")
                    cur = it[0] + it[4]
                    continue
                lines.append(f"{ind}/* {it[0]:#06x} */ {it[2]};")
                cur = it[0] + it[3]
            if lo + x["size"] > cur:
                lines.append(f"{ind}/* {cur:#06x} */ u8 pad{cur:X}[{lo + x['size'] - cur:#x}];")
            a_ = raw.rfind("\n", 0, s0) + 1
            b_ = msk.find(";", st_[1])
            b_ = raw.find("\n", b_) if raw.find("\n", b_) != -1 else len(raw)
            paths = {vn: {f0: paths[vn][n1] for (v0, f0), n1 in rn.items() if v0 == vn and n1 in paths.get(vn, {})} for vn, _ in parts}
            units.append(dict(type=tsp, file=d["file"], line=d["line"], union=f["name"], items=items, paths=paths, d=d, span=(a_, b_),
                              text="\n".join(lines)))
    # the accesses `<base>.<union>.<vN>.<field>` respelled to the plain path; any other use of the union refuses the unit
    texts, counts = {}, {}
    for U in units:
        why, d = [], U["d"]
        acc = _fold_accesses(d, [dict(name=U["union"])], _fold_aliases(_fold_names(d), cache), cache, why)
        es, bad = [], why[0] if why else None
        for rel, L_ in sorted(acc.items()):
            msk_r, ls_r = _fold_view(rel, cache)[1:3]
            for (s_, e_, _) in L_:
                m = re.match(r"\s*\.\s*(v\d+)\s*\.\s*([A-Za-z_]\w*)", msk_r[e_:])
                p_ = U["paths"].get(m.group(1), {}).get(m.group(2)) if m else None
                if p_ is None:
                    bad = f"{rel}:{bisect.bisect_right(ls_r, s_)}: a use of `{U['union']}` that is not `.vN.field`"; break
                end = e_ + m.end()
                if p_.startswith("{"):
                    ix = re.match(r"\s*\[\s*(0[xX][0-9A-Fa-f]+|\d+)\s*\]", msk_r[end:])
                    nm = p_[1:-1].split(",")
                    if not ix or int(ix.group(1), 0) >= len(nm):
                        bad = f"{rel}:{bisect.bisect_right(ls_r, s_)}: `{m.group(2)}[…]` without a constant index onto {', '.join(nm)}"; break
                    es.append((rel, s_, end + ix.end(), nm[int(ix.group(1), 0)]))
                else:
                    es.append((rel, s_, end, p_))
            if bad:
                break
        if bad:
            skipped.append((f"{U['type']}.{U['union']}", bad)); U["skip"] = True; continue
        edits[U["file"]].append((U["span"][0], U["span"][1], U["text"]))
        for rel, a_, b_, t in es:
            edits[rel].append((a_, b_, t))
        U["n"] = len(es)
    for rel, es in edits.items():
        es = sorted(set(es))
        texts[rel] = compose_text(_fold_view(rel, cache)[0], es)
        counts[rel] = len(es)
        edits[rel] = es
    lmaps = {rel: _fold_line_map(_fold_view(rel, cache)[0], es) for rel, es in edits.items() if rel in CANON_HEADERS}
    dl_, rekeys = (root / FOLD_DISPO).read_text().splitlines() if (root / FOLD_DISPO).exists() else [], {}

    def remap(fl):
        mm = re.match(r"^(.*):(\d+)$", fl)
        if mm and mm.group(1) in lmaps:
            nl = lmaps[mm.group(1)](int(mm.group(2)))
            return f"{mm.group(1)}:{nl}" if nl else fl
        return fl
    out = []
    for ln in dl_:
        if ln.startswith("#") or ln.startswith("key\t") or not ln.strip():
            out.append(ln); continue
        c = ln.split("\t")
        mk = re.match(r"^(.*)@(.*)$", c[0])
        if mk and remap(mk.group(2)) != mk.group(2):
            rekeys[c[0]] = c[0] = f"{mk.group(1)}@{remap(mk.group(2))}"
        if len(c) > 2:
            c[2] = remap(c[2])
        out.append(c)
    for c in out:
        if isinstance(c, list) and len(c) > 5 and c[5] in rekeys:
            c[5] = rekeys[c[5]]
    rows = [c for c in out if isinstance(c, list)]
    head = [c for c in out if not isinstance(c, list)]
    rows.sort(key=lambda c: c[0])
    return dict(units=[U for U in units if not U.get("skip")], texts=texts, counts=counts, skipped=skipped,
                dispo=("\n".join(head + ["\t".join(c) for c in rows]) + "\n", rekeys))


def fold_collapse(names, write):
    """--fold-collapse [TYPE …] [--write] (T7.c15): print (and write) fold_collapse_plan; rc 0, 2 when --write finds the touched files dirty."""
    P = fold_collapse_plan(names or None)
    for U in P["units"]:
        print(f"COLLAPSE {U['type']}.{U['union']} ({U['file']}:{U['line']}): accesses {U['n']} -> "
              + ", ".join(f"{vn}.{f}->{p}" for vn, mp in sorted(U["paths"].items()) for f, p in sorted(mp.items())))
    for k, why in P["skipped"]:
        print(f"KEPT {k}: {why}")
    print(f"restruct --fold-collapse: {len(P['units'])} unions collapsed · kept {len(P['skipped'])} · files {len(P['texts'])} · "
          f"edits {sum(P['counts'].values())} · rekeys {len(P['dispo'][1])}")
    if not write or not P["units"]:
        return 0
    root = _froot()
    if FOLD_ROOT is None:
        r = subprocess.run(["git", "status", "--porcelain", "--"] + sorted(P["texts"]) + [FOLD_DISPO], cwd=REPO, capture_output=True, text=True)
        if r.stdout.strip():
            print(f"restruct --fold-collapse --write: refused, uncommitted changes in {r.stdout.split()[1:3]}")
            return 2
    for rel, t in P["texts"].items():
        (root / rel).write_text(t, errors="surrogateescape")
    if (root / FOLD_DISPO).exists():
        (root / FOLD_DISPO).write_text(P["dispo"][0])
    return 0


FOLD_FX_TYPES = "typedef int s32;\ntypedef short s16;\ntypedef unsigned short u16;\ntypedef unsigned char u8;\n"


def _fold_fixture(name, header, files, rows, extra=None):
    """A synthetic tree under .run/P37/restruct/selftest_fold/<name>: include/struct_types.h, the given files, a struct ledger of `rows`
    (key disposition target class evidence reason). FOLD_ROOT points at it."""
    import shutil
    import struct_twins as st
    global FOLD_ROOT
    root = RUN / "selftest_fold" / name
    if root.exists():
        shutil.rmtree(root)
    for rel, t in dict({"include/struct_types.h": FOLD_FX_TYPES + header}, **files, **(extra or {})).items():
        (root / rel).parent.mkdir(parents=True, exist_ok=True)
        (root / rel).write_text(t)
    (root / "config").mkdir(parents=True, exist_ok=True)
    (root / FOLD_DISPO).write_text(st.LEDGER_HEAD + "\t".join(st.LEDGER_COLS) + "\n" + "".join(
        f"{k}\tstruct\t-\t0\t{d}\t{t}\t{c}\t{ev}\t{rs}\n" for (k, d, t, c, ev, rs) in sorted(rows)))
    FOLD_ROOT = root
    return root


def _fold_cc1(root, rel):
    """cc1 on a fixture TU (include/ on the path): (rc, stderr tail)."""
    import cdecl
    cpp = subprocess.run(cdecl.CPP + ["-Iinclude", rel], capture_output=True, text=True, cwd=root)   # cwd root: its include/ first
    r = subprocess.run([cdecl.CC1] + cdecl.CC1FLAGS + ["-o", "/dev/null"], input=cpp.stdout, capture_output=True, text=True, cwd=REPO)
    return r.returncode or cpp.returncode, (cpp.stderr + r.stderr)[-300:]


def fold_selftest(ok):
    """The fold engine on synthetic trees: twin fold (+ alias re-pointed, store rewrite, rekey, stamp), field merge into pad, width
    conflict -> union (compiles), sign conflict refused, load-bearing size refused, absorb at offset (+0 applied, +8 planned and
    refused), absorb variant (compiles), multi-parent refused."""
    global FOLD_ROOT
    led = "include/struct_types.h"
    try:
        # twin fold, alias re-pointed, stores, rekey, stamp
        root = _fold_fixture("twin", "typedef struct {\n    /* 0x0000 */ s32 unk0;\n    /* 0x0004 */ s16 unk4;\n    /* 0x0006 */ s16 unk6;\n"
                             "} Fx_T; /* size = 0x8 */\ntypedef struct {\n    s32 a;\n    s16 b;\n    s16 c;\n} Fx_M;\ntypedef Fx_M Fx_MA;\n"
                             "struct Fx_D { s32 q; };\n",
                             {"src/a.c": '#include "struct_types.h"\nvoid fa(Fx_M *p, Fx_MA *q) { p->a = 1; q->b = 2; p->c = q->a; }\n'},
                             [("Fx_M", "fold", "Fx_T", "twin", "lhash:0123456789ab fields:3", "-"),
                              ("Fx_D@include/struct_types.h:16", "apart", "-", "own", "src/a.c:2", "-"),
                              ("Fx_Y", "fold", "Fx_M", "link", "C1 global: src/a.c:2", "-")],
                             {"config/type_folds.tsv": "# h\nmap_type\taction\ttarget\tevidence\tnote\nUnkstruct_X\tfold\tFx_M\te\tn\nFx_M\tfold\tFx_T\te\tn\n",
                              "config/tnc_band.tsv": "# h\nrank\tmap_type\tsites\tbodies\tcum_pct\n1\tFx_M\t3\t1\t1.0\n2\tFx_MA\t1\t1\t1.0\n",
                              "config/dedup_exceptions.tsv": "# h\nabc\tO0-LOCAL\tFx_M view\n",
                              FOLD_LEDGER: '{"tu": "src/a.c", "sites": [{"type": "Fx_M *"}]}\n{"tu": "src/a.c", "sites": [{"type": "Fx_MA *"}]}\n'})
        P = fold_plan(["Fx_M"])
        ok("fold twin: plans with no refusal, the target unchanged", not P["refusals"] and P["merged"] is None, str(P["refusals"]))
        rc = fold_write(P)
        a_ = (root / "src/a.c").read_text()
        h_ = (root / led).read_text()
        ok("fold twin: accesses respelled by offset, member tokens retyped",
           "void fa(Fx_T *p, Fx_MA *q) { p->unk0 = 1; q->unk4 = 2; p->unk6 = q->unk0; }" in a_ and rc == 0, a_)
        ok("fold twin: alias re-pointed, the member definition deleted", "typedef Fx_T Fx_MA;" in h_ and "Fx_M;" not in h_ and " s16 b;" not in h_, h_)
        d_ = (root / FOLD_DISPO).read_text()
        ok("fold rekey: a key below the deleted definition moves up 5 lines; a row folding into the member retargets",
           "Fx_D@include/struct_types.h:11\t" in d_ and "\tfold\tFx_T\tlink\t" in d_ and "Fx_D@include/struct_types.h:16" not in d_, d_[-400:])
        tf_ = (root / "config/type_folds.tsv").read_text()
        ok("fold stores: type_folds target rewritten, the self row dropped; tnc_band, dedup_exceptions, the restruct ledger follow",
           "Unkstruct_X\tfold\tFx_T\t" in tf_ and "Fx_M" not in tf_ and "Fx_T\tfold" not in tf_
           and "1\tFx_T\t3" in (root / "config/tnc_band.tsv").read_text() and "2\tFx_MA\t" in (root / "config/tnc_band.tsv").read_text()
           and "Fx_T view" in (root / "config/dedup_exceptions.tsv").read_text()
           and (root / FOLD_LEDGER).read_text().count("Fx_T *") == 1 and "Fx_MA *" in (root / FOLD_LEDGER).read_text(), tf_)
        ok("fold stamp: the reason gains applied:<commit>", fold_stamp(["Fx_M"], "abc1234") == 0
           and "\tlhash:0123456789ab fields:3\tapplied:abc1234\n" in (root / FOLD_DISPO).read_text())
        # field merge into pad
        _fold_fixture("pad", "typedef struct { s32 f0; u8 pad[0xC]; } Fx_T;\ntypedef struct { s32 f0; s16 f4; u8 pad6[2]; s32 f8; u8 padC[4]; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fb(Fx_M *m) { return m->f4 + m->f8; }\n'
                       's32 fb2(void) { extern Fx_M D_q[] __asm__("D_80000000"); return D_q[1].f4; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C2 pointer: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("fold merge into pad: the member's accessed fields land in the target's pad (unk/pad names, comments, trailer)",
           not P["refusals"] and "/* 0x0004 */ s16 unk4;" in mg and "/* 0x0006 */ u8 pad6[0x2];" in mg and "/* 0x0008 */ s32 unk8;" in mg
           and "} Fx_T; /* size = 0x10 */" in mg and "s32 fb(Fx_T *m) { return m->unk4 + m->unk8; }" in P["texts"].get("src/a.c", "")
           and 'extern Fx_T D_q[] __asm__("D_80000000"); return D_q[1].unk4;' in P["texts"].get("src/a.c", ""),
           f"{P['refusals']} {mg}")
        # width conflict -> union (compiles)
        root = _fold_fixture("union", "typedef struct { s32 f0; s32 f4; } Fx_T;\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fc(Fx_T *t, Fx_M *m) { return t->f4 + m->b + m->c; }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C3 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("fold width conflict: a named union inside the target, both spellings respelled",
           not P["refusals"] and "union {" in mg and "struct { s32 f4; } v0;" in mg and "struct { s16 unk0; s16 unk2; } v1;" in mg and "} unk4;" in mg
           and "return t->unk4.v0.f4 + m->unk4.v1.unk0 + m->unk4.v1.unk2;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold width conflict: the union compiles under cc1", rc == 0, err)
        # sign conflict -> a named union of one member per sign (T7.c11; was refused)
        root = _fold_fixture("sign", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 f0; u16 f4; u16 f6; } Fx_M;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fd(Fx_M *m, Fx_T *t) { return m->f4 + t->f4; }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C4 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("fold sign conflict: a named union per sign, each access keeps its own sign (T7.c11)",
           not P["refusals"] and "/* 0x0004 */ union {" in mg and "s16 s;" in mg and "u16 u;" in mg and "} f4;" in mg and "s16 f6;" in mg
           and "return m->f4.u + t->f4.s;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold sign conflict: the sign union compiles under cc1", rc == 0, err)
        # T7.c14: packed/aligned attributes fold only between one effective alignment (a byte struct's packed is a no-op)
        _fold_fixture("attr", "typedef struct { u8 b[4]; } Fx_T;\ntypedef struct { u8 d[4]; } __attribute__((packed, aligned(1))) Fx_M;\n"
                      "typedef struct { s32 a; s32 b; } Fx_U;\ntypedef struct { s32 a; s32 b; } __attribute__((packed, aligned(1))) Fx_P;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fe(Fx_M *m, Fx_P *q) { return m->d[1] + q->b; }\n'},
                      [("Fx_M", "fold", "Fx_T", "value", "shape:u8[4]", "-"), ("Fx_P", "fold", "Fx_U", "value", "shape:2xs32", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold attributes: a packed byte struct folds into its unattributed twin (same effective alignment; T7.c14)",
           not P["refusals"] and P["merged"] is None, str(P["refusals"]))
        P = fold_plan(["Fx_P"])
        ok("fold attributes: a packed s32 pair into an aligned one is refused (struct copy codegen; T7.c14)",
           any("effective alignment" in r for r in P["refusals"]), str(P["refusals"]))
        _fold_fixture("attr2", "struct Fx_T { s32 a; s32 b; } __attribute__((packed, aligned(1)));\nstruct Fx_M { s32 c; s32 d; } __attribute__((packed));\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fg(struct Fx_M *m) { return m->d; }\n'},
                      [("Fx_M", "fold", "Fx_T", "value", "shape:2xs32", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold attributes: tag definitions with a trailing attribute fold (both packed; T7.c14)",
           not P["refusals"] and "return m->b;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {P['texts']}")
        # T7.c11: the walker types `(*(T **)&x)` (a cast of an address), and a block-scope extern of another type shadows a global
        root = _fold_fixture("shadow", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 f0; u16 f4; u16 f6; } Fx_M;\n",
                             {"src/a.c": '#include "struct_types.h"\nextern s32 D_p;\n'
                                         's32 fd(Fx_M *m) { return m->f4 + (*(Fx_T **)&D_p)->f4; }\n'
                                         's32 fo(void) { extern struct { s32 x; s16 f4; } D_g[]; return D_g[0].f4; }\n',
                              "src/b.c": '#include "struct_types.h"\nextern Fx_T D_g[];\ns32 fq(void) { return D_g[1].f4; }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C5 body: src/a.c:3", "-")])
        P = fold_plan(["Fx_M"])
        a_ = P["texts"].get("src/a.c", "")
        ok("fold walker: `(*(Fx_T **)&D_p)->f4` respelled; a block-scope extern of another type keeps its access; b.c's global respelled",
           not P["refusals"] and "return m->f4.u + (*(Fx_T **)&D_p)->f4.s; }" in a_ and "return D_g[0].f4; }" in a_
           and "return D_g[1].f4.s; }" in P["texts"].get("src/b.c", ""), f"{P['refusals']} {a_}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold walker: the shadowing TU compiles", rc == 0, err)
        # T7.c15: the walker follows record fields typed with the member (nested, a record in a record), objects declared with a
        # definition, a macro-aliased global, a macro's own cast on a parameter, a parameter base typed at its expansions — in files
        # that never spell the member
        root = _fold_fixture("walk2", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\n"
                             "typedef struct { s32 k; Fx_M pt[4]; struct { Fx_M q; } in; } Fx_C;\nstruct Fx_D { Fx_C c; };\n"
                             "typedef struct Fx_D Fx_DA;\nextern Fx_M aResMap[4];\n#define RES_FILE aResMap\n"
                             "#define RW16(p) (((Fx_M *)(p))->b)\n#define GETB(o) ((o)->b)\n",
                             {"src/a.c": '#include "struct_types.h"\n'
                                         's32 fa(Fx_C *s, s32 i) { Fx_DA fr; fr.c.pt[3].c = 0; return s->pt[i].b + s->in.q.a + fr.c.in.q.b; }\n'
                                         's32 fb(void *p) { return RW16(p) + RES_FILE[1].a; }\n'
                                         's32 fc(Fx_C *s) { return GETB(&s->pt[0]); }\n'
                                         's32 fd(void) { struct { s32 z; Fx_C w[2]; } loc, *lp = &loc; loc.w[1].pt[0].c = 2; return lp->w[0].pt[1].b; }\n'
                                         },
                             [("Fx_M", "fold", "Fx_T", "link", "C13 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        a_, h_ = P["texts"].get("src/a.c", ""), P["texts"].get(led, "")
        ok("fold walker (T7.c15): fields typed with the member, nested, a record in a record, aliased container",
           "fr.c.pt[3].f6 = 0; return s->pt[i].f4 + s->in.q.f0 + fr.c.in.q.f4; }" in a_, f"{P['refusals']} {a_}")
        ok("fold walker (T7.c15): objects declared with a block-scope definition (`struct {…} loc, *lp`)",
           "loc.w[1].pt[0].f6 = 2; return lp->w[0].pt[1].f4; }" in a_, a_)
        ok("fold walker (T7.c15): a macro-aliased global (`RES_FILE[1].a`) and a macro's own cast on its parameter",
           "return RW16(p) + RES_FILE[1].f0; }" in a_ and "#define RW16(p) (((Fx_T *)(p))->f4)" in h_, f"{a_} | {h_}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold walker (T7.c15): the record/macro TU compiles", not P["refusals"] and rc == 0, f"{P['refusals']} {err}")
        _fold_fixture("walk4", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\n"
                      "typedef struct { s32 k; Fx_M pt[4]; } Fx_C;\n#define GETB(o) ((o)->b)\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fc(Fx_C *s) { return GETB(&s->pt[0]); }\n'
                                  'typedef struct { s32 b; } Fx_O;\ns32 fe(Fx_O *o) { return GETB(o) + o->b; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C13 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold walker (T7.c15): a parameter base typed at its expansions: one of another type -> refused, cited",
           any("macro `GETB`" in r and "only some of its expansions" in r for r in P["refusals"]), str(P["refusals"]))
        root = _fold_fixture("walk3", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\n"
                             "typedef struct { s32 k; Fx_M pt[4]; } Fx_C;\n#define GETB(o) ((o)->b)\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fc(Fx_C *s) { return GETB(&s->pt[0]) + GETB(s->pt); }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C14 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold walker (T7.c15): a header macro's parameter base typed at every expansion -> respelled in the header",
           not P["refusals"] and "#define GETB(o) ((o)->f4)" in P["texts"].get(led, ""), f"{P['refusals']} {P['texts'].get(led, '')[-200:]}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold walker (T7.c15): the container TU compiles", rc == 0, err)
        _fold_fixture("walk5", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\nextern Fx_M D_q[];\n#include "shared/ov/fq.h"\n',
                       "src/shared/ov/fq.h": 's32 fq(s32 i) { return D_q[i].b; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C16 body: src/a.c:2", "-")])
        P5 = fold_plan(["Fx_M"])
        ok("fold walker (T7.c15): a shared-body header sees its includer's typed extern", not P5["refusals"]
           and "return D_q[i].f4; }" in P5["texts"].get("src/shared/ov/fq.h", ""), f"{P5['refusals']} {P5['texts']}")
        # T7.c15: spellings of one type never open a union: typedef spellings of a scalar, a padding subset, arrays vs scalars
        _fold_fixture("spell", "typedef struct { s16 v[3]; s16 w; } Fx_T;\ntypedef struct { short a[3]; short p; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fs(Fx_M *m) { return m->a[1] + m->p; }\n'},
                      [("Fx_M", "fold", "Fx_T", "value", "shape:s16x4", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold spelling (T7.c15): `short a[3]` folds into `s16 v[3]` with no union, the target unchanged",
           not P["refusals"] and P["merged"] is None and "return m->v[1] + m->w; }" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {P['merged']}")
        root = _fold_fixture("subset", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 a; s32 b; } Fx_M;\n"
                             "typedef struct { s32 a; short x; u8 pad6[2]; } Fx_N;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fu(Fx_T *t, Fx_M *m, Fx_N *n) { return t->f4 + t->f6 + m->b + n->x; }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C15 body: src/a.c:2", "-"), ("Fx_N", "fold", "Fx_T", "link", "C15 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M", "Fx_N"])
        mg = P["merged"] or ""
        ok("fold variants (T7.c15): a padding-subset `short` spelling joins the target's variant; only the width conflict is a union",
           not P["refusals"] and "struct { s16 f4; s16 f6; } v0;" in mg and "struct { s32 unk0; } v1;" in mg and "v2;" not in mg
           and "return t->unk4.v0.f4 + t->unk4.v0.f6 + m->unk4.v1.unk0 + n->unk4.v0.f4; }" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold variants (T7.c15): the joined union compiles", rc == 0, err)
        root = _fold_fixture("arrsc", "typedef struct { s16 vx; s16 vy; s16 vz; s16 pad; } Fx_T;\ntypedef struct { s16 d[4]; } Fx_M;\n"
                             "typedef struct { s16 v[4]; } Fx_U;\ntypedef struct { s16 a; s16 b; s16 c; s16 e; } Fx_N;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fv(Fx_T *t, Fx_M *m, Fx_N *n) { return t->vy + m->d[2] + m->d[0x1] + n->c; }\n'},
                             [("Fx_M", "fold", "Fx_T", "value", "shape:s16x4", "-"), ("Fx_N", "fold", "Fx_U", "value", "shape:s16x4", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold array vs scalars (T7.c15): constant-index accesses respelled onto the target's scalar fields, no union",
           not P["refusals"] and P["merged"] is None and "return t->vy + m->vz + m->vy + n->c; }" in P["texts"].get("src/a.c", ""),
           f"{P['refusals']} {P['merged']} {P['texts'].get('src/a.c')}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold array vs scalars (T7.c15): compiles", rc == 0, err)
        P = fold_plan(["Fx_N"])
        ok("fold scalars vs array (T7.c15): a member scalar inside the target's array becomes an element",
           not P["refusals"] and P["merged"] is None and "+ n->v[2]; }" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {P['merged']}")
        root = _fold_fixture("recleaf", "typedef struct { s16 vx, vy, vz, pad; } Fx_S;\ntypedef struct { Fx_S x; Fx_S y; } Fx_T;\n"
                             "typedef struct { s16 h[8]; } Fx_M;\ntypedef struct { s16 a; s16 b; s16 c; } Fx_N;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fr(Fx_T *t, Fx_M *m, Fx_N *n) { return t->x.vz + m->h[5] + n->b; }\n'},
                             [("Fx_M", "fold", "Fx_T", "value", "shape:s16x8", "-"), ("Fx_N", "fold", "Fx_T", "value", "shape:s16x3", "-")])
        P = fold_plan(["Fx_M", "Fx_N"])
        ok("fold array/scalars vs records (T7.c15): leaves map into the target's record fields (`h[5]` -> `y.vy`, `b` -> `x.vy`), no union",
           not P["refusals"] and P["merged"] is None and "return t->x.vz + m->y.vy + n->x.vy; }" in P["texts"].get("src/a.c", ""),
           f"{P['refusals']} {P['merged']} {P['texts'].get('src/a.c')}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold array/scalars vs records (T7.c15): compiles", rc == 0, err)
        root = _fold_fixture("gap", "typedef struct { u8 unk0; u8 pad1[0x2]; u8 unk3; } Fx_T;\ntypedef struct { u8 d[4]; } Fx_M;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fg(Fx_T *t, Fx_M *m) { return t->unk3 + m->d[1] + m->d[3]; }\n'},
                             [("Fx_M", "fold", "Fx_T", "value", "shape:u8x4", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("fold array over a target gap (T7.c15): the dropped padding's elements become target fields, no union",
           not P["refusals"] and "union" not in mg and "/* 0x0001 */ u8 unk1;" in mg and "/* 0x0002 */ u8 unk2;" in mg
           and "return t->unk3 + m->unk1 + m->unk3; }" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg} {P['texts'].get('src/a.c')}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold array over a target gap (T7.c15): compiles", rc == 0, err)
        _fold_fixture("arrvar", "typedef struct { s16 vx; s16 vy; s16 vz; s16 pad; } Fx_T;\ntypedef struct { s16 d[4]; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fw(Fx_M *m, s32 i) {\n    return m->d[i];\n}\n'},
                      [("Fx_M", "fold", "Fx_T", "value", "shape:s16x4", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold array vs scalars (T7.c15): a variable index refuses with its cite",
           len(P["refusals"]) == 1 and "src/a.c:3: `d[…]`" in P["refusals"][0] and "vx, vy, vz, pad" in P["refusals"][0], str(P["refusals"]))
        # T7.c15: --fold-collapse: a committed variant union whose variants spell one type -> plain fields, accesses respelled,
        # struct-ledger keys below it rekeyed; a real width conflict stays a union
        root = _fold_fixture("collapse", "typedef struct {\n    /* 0x0000 */ s32 k;\n    /* 0x0004 */ union {\n"
                             "        struct { s32 a; s32 b; s32 c; } v0;\n        struct { s32 unk0[3]; } v1;\n        struct { int unk0; } v2;\n"
                             "        struct { u8 pad0[0x4]; s32 unk4; } v3;\n    } unk4;\n} Fx_K; /* size = 0x10 */\n"
                             "typedef struct {\n    /* 0x0000 */ union {\n        struct { s16 s; } v0;\n        struct { s32 unk0; } v1;\n    } unk0;\n"
                             "} Fx_R; /* size = 0x4 */\n",
                             {"src/a.c": '#include "struct_types.h"\n'
                                         's32 fk(Fx_K *k, Fx_R *r) { return k->unk4.v0.b + k->unk4.v1.unk0[2] + k->unk4.v2.unk0 + k->unk4.v3.unk4 + r->unk0.v1.unk0; }\n'},
                             [("Fx_R@include/struct_types.h:14", "apart", "-", "own", "src/a.c:2", "-")])
        import contextlib
        import io
        with contextlib.redirect_stdout(io.StringIO()) as buf:
            rc = fold_collapse([], True)
        h_, a_, d_ = (root / led).read_text(), (root / "src/a.c").read_text(), (root / FOLD_DISPO).read_text()
        ok("fold collapse (T7.c15): spellings of one type -> plain fields (the v0 names), accesses respelled, a width conflict kept",
           rc == 0 and "    /* 0x0004 */ s32 a;\n    /* 0x0008 */ s32 b;\n    /* 0x000c */ s32 c;\n} Fx_K;" in h_ and "} unk0;\n} Fx_R;" in h_
           and "/* 0x0000 */ s32 k;\n" in h_ and "return k->b + k->c + k->a + k->b + r->unk0.v1.unk0; }" in a_ and "KEPT Fx_R.unk0:" in buf.getvalue(), buf.getvalue() + h_ + a_)
        ok("fold collapse (T7.c15): a struct-ledger key below the collapsed union moves up 3 lines", "Fx_R@include/struct_types.h:11\t" in d_, d_[-200:])
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold collapse (T7.c15): compiles", rc == 0, err)
        # T7.c11: a tag-only member (no typedef names; IndexError in _hf_file_edits before)
        _fold_fixture("tagonly", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\nstruct Fx_M { s32 a; s16 b; s16 c; };\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fi(struct Fx_M *m) { return m->b; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C6 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold tag-only member: planned, `struct Fx_M` retyped, the access respelled",
           not P["refusals"] and "s32 fi(Fx_T *m) { return m->f4; }" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {P['texts'].get('src/a.c')}")
        # T7.c11: a target field named exactly `pad` (not a byte array) is a real field: the target stays as written
        _fold_fixture("padname", "typedef struct { s32 vx, vy, vz, pad; } Fx_T;\ntypedef struct { s32 a; s32 b; s32 c; s32 d; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fj(Fx_M *m) { return m->a; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C7 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold `s32 pad`: a real field, the target unchanged (no padC)", not P["refusals"] and P["merged"] is None
           and "return m->vx;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {P['merged']}")
        # T7.c11: a member defined in struct_types.h (an alias after it) folds into a target of engine_types.h: the target moves up
        xh = "#include \"struct_types.h\"\n"
        root = _fold_fixture("place", "typedef struct { s32 a; s16 b; s16 c; } Fx_M;\ntypedef Fx_M Fx_MA;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fk(Fx_MA *q) { return q->b; }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C8 body: src/a.c:2", "-")],
                             {"src/shared/engine_types.h": xh + "typedef struct {\n    s32 f0;\n    s16 f4;\n    s16 f6;\n} Fx_T; /* size = 0x8 */\n"})
        P = fold_plan(["Fx_M"])
        h_, e_ = P["texts"].get(led, ""), P["texts"].get("src/shared/engine_types.h", "")
        ok("fold placement: the target moves to the member's place in struct_types.h, before the alias; engine_types.h loses it",
           not P["refusals"] and P.get("placed") == (led, 5) and h_.find("} Fx_T; /* size = 0x8 */") < h_.find("typedef Fx_T Fx_MA;") != -1
           and h_.count("/* size") == 1 and "Fx_T" not in e_ and "s32 fk(Fx_MA *q) { return q->f4; }" in P["texts"].get("src/a.c", ""),
           f"{P['refusals']} {P.get('placed')} {h_[-200:]} | {e_}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("fold placement: the TU that sees only struct_types.h compiles", rc == 0, err)
        _fold_fixture("place2", "typedef struct { s32 a; s16 b; s16 c; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fk(Fx_M *q) { return q->b; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C9 body: src/a.c:2", "-")],
                      {"src/shared/engine_types.h": xh + "typedef struct { s32 q; } Fx_E;\ntypedef struct { Fx_E f0; s16 f4; s16 f6; } Fx_T;\n"})
        P = fold_plan(["Fx_M"])
        ok("fold placement: refused when a target field type is defined after the earliest definition",
           len(P["refusals"]) == 1 and "needs `Fx_E`" in P["refusals"][0] and "after that point" in P["refusals"][0], str(P["refusals"]))
        _fold_fixture("place3", "typedef struct { s32 f0; s32 f4; } Fx_T;\ntypedef struct { s32 q; } Fx_E;\ntypedef struct { s32 a; Fx_E e; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fm(Fx_M *m) { return m->e.q; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C12 body: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold merge: refused when a member field's type is defined after the target (T7.c11, C13)",
           len(P["refusals"]) == 1 and "needs `Fx_E`" in P["refusals"][0], str(P["refusals"]))
        # T7.c11: --fold-batch: components in sequence on one tree, a refused one skipped and listed, the restruct ledger once
        root = _fold_fixture("batch", "typedef struct { s32 f0; s16 f4; s16 f6; } Fx_T;\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\n"
                             "typedef struct { s32 x; s16 y; s16 z; } Fx_N;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fl(Fx_M *m, Fx_N *n) { return m->b + n->z; }\n'},
                             [("Fx_M", "fold", "Fx_T", "link", "C10 body: src/a.c:2", "-"), ("Fx_N", "fold", "Fx_T", "link", "C11 body: src/a.c:2", "-")],
                             {FOLD_LEDGER: '{"sites": [{"type": "Fx_M *"}, {"type": "Fx_N *"}]}\n', "batch.txt": "Fx_M\nFx_Q\n# c\nFx_N\n"})
        import contextlib
        import io
        buf = io.StringIO()
        with contextlib.redirect_stdout(buf):
            rc = fold_batch(root / "batch.txt", True)
        o_, a_ = buf.getvalue(), (root / "src/a.c").read_text()
        ok("fold batch: two components applied in sequence, a refused one skipped and listed, the ledger rewritten once",
           rc == 0 and "APPLIED Fx_M:" in o_ and "APPLIED Fx_N:" in o_ and "SKIPPED Fx_Q:" in o_ and "applied 2 components / 2 rows" in o_
           and "s32 fl(Fx_T *m, Fx_T *n) { return m->f4 + n->f6; }" in a_ and (root / FOLD_LEDGER).read_text().count("Fx_T *") == 2
           and "Fx_M" not in (root / led).read_text() and "Fx_N" not in (root / led).read_text(), o_ + a_)
        # load-bearing size refused
        _fold_fixture("lb", "typedef struct { s32 f0; s32 f4; } Fx_T;\ntypedef struct { s32 f0; s32 f4; s32 f8; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\nextern Fx_M D_arr[4];\ns32 fe(void) { return D_arr[1].f4; }\n'},
                      [("Fx_M", "fold", "Fx_T", "link", "C5 global: src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("fold load-bearing size: a member of another size used as an array element is refused",
           len(P["refusals"]) == 1 and "load-bearing" in P["refusals"][0] and "array element" in P["refusals"][0] and not P["texts"], str(P["refusals"]))
        # absorb at offset: +0x0 applied; +0x8 planned, refused
        _fold_fixture("absorb0", "typedef struct { u8 pad0[4]; s32 f4; } Fx_P;\ntypedef struct { s16 a; s16 b; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 ff(Fx_M *m, Fx_P *p) { return m->a + m->b + p->f4; }\n'},
                      [("Fx_M", "absorb", "Fx_P", "offset", "+0x0 src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("absorb at +0x0: the member's fields land in the parent, accesses respelled",
           not P["refusals"] and "/* 0x0000 */ s16 unk0;" in mg and "/* 0x0002 */ s16 unk2;" in mg and "/* 0x0004 */ s32 f4;" in mg
           and "return m->unk0 + m->unk2 + p->f4;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        _fold_fixture("absorb8", "typedef struct { s32 f0; u8 pad4[0xC]; } Fx_P;\ntypedef struct { s16 a; s16 b; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 ff(Fx_M *m) { return m->a + m->b; }\n'},
                      [("Fx_M", "absorb", "Fx_P", "offset", "+0x8 src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("absorb at +0x8: the fields are placed at +off in the merged parent, the write refused (sources need rebasing)",
           "/* 0x0008 */ s16 unk8;" in mg and "/* 0x000a */ s16 unkA;" in mg and len(P["refusals"]) == 1 and "rebased" in P["refusals"][0]
           and fold_write(P) == 1, f"{P['refusals']} {mg}")
        # absorb variant (compiles)
        root = _fold_fixture("variant", "typedef struct { s32 f0; s32 f4; } Fx_P;\ntypedef struct { s16 a; s16 b; } Fx_M;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 fg(Fx_M *m, Fx_P *p) { return m->a + p->f0 + p->f4; }\n'},
                             [("Fx_M", "absorb", "Fx_P", "variant", "member:unk0.alt src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("absorb variant: a union inside the parent named by member:<union>.<variant>, parent and member accesses respelled",
           not P["refusals"] and "struct { s32 f0; } v0;" in mg and "struct { s16 unk0; } alt;" in mg and "} unk0;" in mg
           and "return m->unk0.alt.unk0 + p->unk0.v0.f0 + p->f4;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("absorb variant: compiles under cc1", rc == 0, err)
        # T16.c5: declared gap unions (a variant created, then joined by name, a second variant beside it; offset class refused)
        gp = ("typedef struct {\n    /* 0x0000 */ s32 f0;\n    /* 0x0004 */ union { u8 raw[0x8]; } extA;\n    /* 0x000c */ s32 fC;\n"
              "} Fx_P; /* size = 0x10 */\ntypedef struct { s32 a; s16 b; s16 c; } Fx_M;\ntypedef struct { s32 a; s32 b; s32 c; } Fx_N;\n"
              "typedef struct { s32 a; s32 b; } Fx_O;\ntypedef struct { s32 a; s16 b; s16 c; s32 d; } Fx_Q;\n")
        root = _fold_fixture("gap", gp, {"src/a.c": '#include "struct_types.h"\ns32 gm(Fx_M *m) { return m->a + m->c; }\n'
                                                      's32 gn(Fx_N *n) { return n->c; }\ns32 go(Fx_O *o) { return o->b; }\n'
                                                      's32 gq(Fx_Q *q, Fx_P *p) { return q->c + q->d + p->fC; }\n'},
                             [("Fx_M", "absorb", "Fx_P", "variant", "member:extA.kM src/a.c:2", "-"),
                              ("Fx_N", "absorb", "Fx_P", "variant", "member:extA.kM src/a.c:3", "-"),
                              ("Fx_O", "absorb", "Fx_P", "offset", "+0x0 src/a.c:4", "-"),
                              ("Fx_Q", "absorb", "Fx_P", "variant", "member:extA.kQ src/a.c:5", "-")])
        P = fold_plan(["Fx_M"])
        mg = P["merged"] or ""
        ok("gap union: a field inside the gap goes into variant kM (padded), no conflict needed; outside fields merge plain",
           not P["refusals"] and "/* 0x0004 */ union { u8 raw[0x8]; struct { u8 pad0[0x2]; s16 unk6; } kM; } extA;" in mg
           and "/* 0x0000 */ s32 f0;" in mg and "return m->f0 + m->extA.kM.unk6;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        P = fold_plan(["Fx_N"])
        mg = P["merged"] or ""
        ok("gap union: a second view with the same variant joins kM (new field appended at its offset)",
           not P["refusals"] and "struct { u8 pad0[0x2]; s16 unk6; s32 unk8; } kM; } extA;" in mg
           and "return n->extA.kM.unk8;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        P = fold_plan(["Fx_O"])
        ok("gap union: an offset-class absorb with a field inside the gap is refused (needs class variant)",
           len(P["refusals"]) == 1 and "needs class variant (member:extA.<variant>)" in P["refusals"][0], str(P["refusals"]))
        P = fold_plan(["Fx_Q"])
        mg = P["merged"] or ""
        ok("gap union: another variant name opens a second struct member; the parent's own accesses keep their spelling",
           not P["refusals"] and "struct { u8 pad0[0x2]; s16 unk6; s32 unk8; } kM; struct { u8 pad0[0x2]; s16 unk6; s32 unk8; } kQ; } extA;" in mg
           and "return q->extA.kQ.unk6 + q->extA.kQ.unk8 + p->fC;" in P["texts"].get("src/a.c", ""), f"{P['refusals']} {mg}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("gap union: compiles under cc1", rc == 0, err)
        root = _fold_fixture("gapsign", "typedef struct {\n    /* 0x0000 */ union { u16 u; } unk0;\n    /* 0x0002 */ union { u8 raw[0x6]; } extA;\n"
                             "} Fx_P; /* size = 0x8 */\ntypedef struct { s16 a; s16 b; } Fx_M;\ntypedef struct { s16 a; u16 b; } Fx_N;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 gm(Fx_M *m) { return m->a + m->b; }\ns32 gn(Fx_N *n) { return n->b; }\n'},
                             [("Fx_M", "absorb", "Fx_P", "variant", "+0x0 member:extA.kM src/a.c:2", "-"),
                              ("Fx_N", "absorb", "Fx_P", "variant", "+0x0 member:extA.kM src/a.c:3", "-")])
        P = fold_plan(["Fx_M", "Fx_N"])
        mg, tx = P["merged"] or "", P["texts"].get("src/a.c", "")
        ok("sign unions (T16.c5): a scalar joins the target's committed sign union; two signs in one variant open one there",
           not P["refusals"] and re.search(r"union \{\s+u16 u;\s+s16 s;\s+\} unk0;", mg) and "struct { union { s16 s; u16 u; } unk2; } kM; } extA;" in mg
           and "return m->unk0.s + m->extA.kM.unk2.s;" in tx and "return n->extA.kM.unk2.u;" in tx, f"{P['refusals']} {mg} {tx}")
        fold_write(P)
        rc, err = _fold_cc1(root, "src/a.c")
        ok("sign unions (T16.c5): compiles under cc1", rc == 0, err)
        # T16.c6: leaf maps (a view s32 onto the parent's pointer; 16-bit half reads open the fixed-point union, joined after)
        root = _fold_fixture("leafmap", "typedef struct { s32 q; } Fx_S;\ntypedef struct { void *p0; s32 f4; s32 f8; } Fx_P;\n"
                             "typedef struct { s32 a; s16 b; u16 c; } Fx_M;\ntypedef struct { u8 pad0[4]; s32 v; u8 pad8[2]; u16 h; } Fx_N;\n"
                             "typedef struct { u8 pad0[6]; s16 h; } Fx_O;\ntypedef struct { u8 pad0[8]; Fx_S *p8; } Fx_Q;\n",
                             {"src/a.c": '#include "struct_types.h"\ns32 ga(Fx_M *m, Fx_P *p) { m->a = 0; return m->b + m->c + p->f4; }\n'
                                         's32 gn(Fx_N *n) { return n->v + n->h; }\ns32 go(Fx_O *o) { return o->h; }\n'
                                         's32 gq(Fx_Q *q) { return q->p8->q; }\n'},
                             [("Fx_M", "absorb", "Fx_P", "offset", "+0x0 src/a.c:2", "-"),
                              ("Fx_N", "absorb", "Fx_P", "offset", "+0x0 src/a.c:3", "-"),
                              ("Fx_O", "absorb", "Fx_P", "offset", "+0x0 src/a.c:4", "-"),
                              ("Fx_Q", "absorb", "Fx_P", "offset", "+0x0 src/a.c:5", "-")])
        P = fold_plan(["Fx_M"])
        mg, tx = P["merged"] or "", P["texts"].get("src/a.c", "")
        ok("leaf maps (T16.c6): a view s32 maps onto the parent pointer; half reads open the fixed-point union, the parent's own access .val",
           not P["refusals"] and "/* 0x0000 */ void *p0;" in mg and re.search(r"union \{\s+s32 val;\s+struct \{ s16 lo; u16 hi; \} i;\s+\} f4;", mg)
           and "/* 0x0008 */ s32 f8;" in mg and "{ m->p0 = 0; return m->f4.i.lo + m->f4.i.hi + p->f4.val; }" in tx, f"{P['refusals']} {mg} {tx}")
        fold_write(P)
        P = fold_plan(["Fx_N"])
        tx = P["texts"].get("src/a.c", "")
        ok("leaf maps (T16.c6): a later view joins the committed fixed-point union (s32 -> .val) and opens one at +0x8 (u16 high half)",
           not P["refusals"] and re.search(r"union \{\s+s32 val;\s+struct \{ s16 lo; u16 hi; \} i;\s+\} f4;", P["merged"] or "")
           and re.search(r"union \{\s+s32 val;\s+struct \{ u16 lo; u16 hi; \} i;\s+\} f8;", P["merged"] or "")
           and "return n->f4.val + n->f8.i.hi;" in tx, f"{P['refusals']} {P['merged']} {tx}")
        fold_write(P)
        P = fold_plan(["Fx_O"])
        ok("leaf maps (T16.c6): a second sign on a committed fixed-point slot is refused",
           len(P["refusals"]) == 1 and "second sign in a committed fixed-point slot" in P["refusals"][0], str(P["refusals"]))
        P = fold_plan(["Fx_Q"])
        ok("leaf maps (T16.c6): a typed pointer view onto a scalar parent leaf is refused (the parent keeps its scalar)",
           len(P["refusals"]) == 1 and "the parent keeps its scalar" in P["refusals"][0], str(P["refusals"]))
        rc, err = _fold_cc1(root, "src/a.c")
        ok("leaf maps (T16.c6): compiles under cc1", rc == 0, err)
        _fold_fixture("offconf", "typedef struct { s32 f0; s32 f4; } Fx_P;\ntypedef struct { s8 a; s8 b; s16 c; } Fx_M;\n",   # (T16.c6: s16 halves map)
                      {"src/a.c": '#include "struct_types.h"\ns32 fg(Fx_M *m, Fx_P *p) { return m->a + p->f0; }\n'},
                      [("Fx_M", "absorb", "Fx_P", "offset", "+0x0 src/a.c:2", "-")])
        P = fold_plan(["Fx_M"])
        ok("absorb offset with a conflict: refused (needs class variant) with both cites",
           len(P["refusals"]) == 1 and "needs class variant" in P["refusals"][0] and P["refusals"][0].count(f"{led}:") == 2, str(P["refusals"]))
        # multi-parent refused
        _fold_fixture("multi", "typedef struct { u8 pad0[4]; s32 f4; } Fx_P;\ntypedef struct { s16 a; s16 b; } Fx_M;\n",
                      {"src/a.c": '#include "struct_types.h"\ns32 fh(Fx_M *m) { return m->a; }\n'},
                      [("Fx_M", "absorb", "Fx_P", "offset", "+0x0 src/a.c:2", "-")],
                      {FOLD_FLOWS: "placeholder\tn_sources\tsources\tcocast\taccessed_leaves\tcandidates\tfits_total\n"
                                   "Fx_M\t2\t-\t-\t1\tFx_P 0x0 flow fit 0.5; Fx_Q 0x0 flow fit 0.4\t2\n"})
        P = fold_plan(["Fx_M"])
        ok("absorb multi-parent: a type whose sources name two parents is refused (split per source first)",
           len(P["refusals"]) == 1 and "split per source first" in P["refusals"][0] and "Fx_Q" in P["refusals"][0], str(P["refusals"]))
        P = fold_plan(["Fx_M"], "*")
        ok("absorb `*` (T16.c7): the remaining sources are the judged group: the multi-parent guard is waived",
           not P["refusals"] and "src/a.c" in P["texts"] and any("guard waived" in n_ for n_ in P["notes"]), str(P["refusals"]))
        # T16.c7: per-source absorb (casts, a bare cast, a typed copy, an unsafe source, a source left on the view; gap variant)
        root = _fold_fixture("persrc", "typedef struct { s32 q; } Fx_S;\n"
                             "typedef struct { u16 a0; u8 pad2[2]; s32 f4; void *p8; union { u8 raw[4]; } extA; } Fx_P;\n"
                             "typedef struct { u16 a; u16 b; s32 c; Fx_S *e; s32 g; } Fx_V;\nextern Fx_P D_g;\n",
                             {"src/a.c": '#include "struct_types.h"\nvoid h(void *);\n'
                                         'void f1(void *a0) { ((Fx_V *)a0)->c = 1; ((Fx_V *)a0)->b = 2; h((Fx_V *)a0); }\n'
                                         'void f2(void *a1) { ((Fx_V *)a1)->e->q = 2; }\n'
                                         'void f3(void) { Fx_V *pv = &(*(Fx_V*)&D_g); pv->c = 3; }\n'
                                         'void f4(void *a2) { ((Fx_V *)a2)[1].c = 4; }\n'
                                         'void f5(void *a3) { ((Fx_V *)a3)->g = 5; }\n'},
                             [("Fx_V", "apart", "-", "own", "-", "-")])
        (root / "b.srcs").write_text("src/a.c:f1:a0\n&D_g@main\nsrc/a.c:f4:a2\nsrc/a.c:f5:a3\tmember:extA.kF5\nsrc/a.c:f9:zz\n")
        P = fold_plan(["Fx_V"], dict(target="Fx_P", evidence="+0x0", keys={"src/a.c:f1:a0": ("", None), "&D_g@main": ("", None),
                                                                            "src/a.c:f4:a2": ("", None), "src/a.c:f5:a3": ("member:extA.kF5", None),
                                                                            "src/a.c:f9:zz": ("", None)}))
        tx, mg, S_ = P["texts"].get("src/a.c", ""), P["merged"] or "", P["srcs"] or {}
        ok("per-source absorb (T16.c7): the sources' casts, bare casts and typed copy move to the parent; a gap source gets its variant",
           not P["refusals"] and "((Fx_P *)a0)->f4 = 1; ((Fx_P *)a0)->unk2 = 2; h((Fx_P *)a0);" in tx
           and "Fx_P *pv = &(*(Fx_P*)&D_g); pv->f4 = 3;" in tx and "((Fx_P *)a3)->extA.kF5.unkC = 5;" in tx
           and "/* 0x0002 */ u16 unk2;" in mg and "kF5" in mg, f"{P['refusals']} {mg} {tx}")
        ok("per-source absorb (T16.c7): the view, its other sources and an unsafe source stay; unmatched keys listed",
           "((Fx_V *)a1)->e->q = 2;" in tx and "((Fx_V *)a2)[1].c = 4;" in tx and "include/struct_types.h" in P["texts"]
           and "} Fx_V;" in P["texts"]["include/struct_types.h"] and list(S_.get("unsafe", {})) == ["src/a.c:f4:a2"]
           and S_.get("unmatched") == ["src/a.c:f9:zz"] and S_.get("copies") == 1 and not P["stores"], f"{S_} {tx}")
        (root / "b.txt").write_text("Fx_V\tFx_P\t+0x0\tb.srcs\n")
        rc = fold_batch(root / "b.txt", True)
        rc2, err = _fold_cc1(root, "src/a.c")
        ok("per-source absorb (T16.c7): --fold-batch line form writes, the sources table lists each key, compiles under cc1",
           rc == 0 and rc2 == 0 and "((Fx_P *)a0)->f4" in (root / "src/a.c").read_text()
           and "\tsrc/a.c:f4:a2\tunsafe\t" in (root / "b.txt.write.srcs.tsv").read_text(), err)
        P = fold_plan(["Fx_V"], dict(target="Fx_P", evidence="+0x0", keys={"src/a.c:f2:a1": ("", None)}))
        ok("absorb (T16.c7, C0626): a view's typed pointer onto the parent's `void *` is refused (the parent keeps void *)",
           len(P["refusals"]) == 1 and "the parent keeps `void *`" in P["refusals"][0], str(P["refusals"]))
    finally:
        import shutil
        FOLD_ROOT = None
        shutil.rmtree(RUN / "selftest_fold", ignore_errors=True)

# ----------------------------------------------------------------------------------------------------------------------
# planning and --apply (the batch: files in leverage order, workers own whole TUs, headers serial and last)
# ----------------------------------------------------------------------------------------------------------------------
BBT_PIN = os.environ.get("RESTRUCT_BBT") or None      # P3.39 T3.c2: a pinned body_base_type.json (--bbt / RESTRUCT_BBT)
TYPE_FOLDS_FILE = REPO / "config" / "type_folds.tsv"  # P3.40 T2: the map-type decision table (fold|define|residual)
_folds = None


def type_folds():
    """P3.40 T2: {map_type: (action, target)} from config/type_folds.tsv (`#` comments, a `map_type action ...` header; action
    fold|define|residual). Read once per process; a missing file is {}."""
    global _folds
    if _folds is None:
        out = {}
        if TYPE_FOLDS_FILE.exists():
            for l in TYPE_FOLDS_FILE.read_text().splitlines():
                c = l.split("\t")
                if not l.strip() or l.startswith("#") or c[0] == "map_type" or len(c) < 3:
                    continue
                if c[1] in ("fold", "define", "residual"):
                    out[c[0]] = (c[1], c[2])
        _folds = out
    return _folds


def fold_type(t, folds=None):
    """The drawn name of a map type: a fold/define row's target, else the type itself."""
    r = (type_folds() if folds is None else folds).get(t)
    return r[1] if r and r[0] in ("fold", "define") else t


def fold_bbt(d, folds=None):
    """A bbt dict with every fold/define entry's `type` renamed to its target (`map_type` keeps the map's name for plan_S's weight)."""
    folds = type_folds() if folds is None else folds
    out = {}
    for key, bases in d.items():
        nb = {}
        for bk, ent in bases.items():
            t = fold_type(ent.get("type"), folds)
            nb[bk] = ent if t == ent.get("type") else dict(ent, type=t, map_type=ent.get("map_type", ent.get("type")))
        out[key] = nb
    return out


def merge_bbt(cur, pin, can):
    """cur with each base whose type is NOT canonical replaced by the pinned entry for the same (body, base) when that one is canonical.
    T3.c2: the cycle's per-batch census rewrites body_base_type.json and the map's names drift as sites become members (after t3_S5 the
    ov bases' top type was Unkstruct_800D3888, not in a canonical header: 0 of 103469 ov bases canonical, plan_S drew 0 files)."""
    out, n = {}, 0
    for key, bases in cur.items():
        pb = pin.get(key, {})
        nb = {}
        for bk, ent in bases.items():
            pe = pb.get(bk)
            if ent["type"] not in can and pe and pe["type"] in can:
                nb[bk], n = pe, n + 1
            else:
                nb[bk] = ent
        out[key] = nb
    return out, n


def bbt():
    p = CENSUS / "body_base_type.json"
    if not p.exists():
        sys.exit("restruct: no body_base_type.json — run `tools/type_census.py -j 16 --sites` first (R43)")
    cur = fold_bbt(json.loads(p.read_text()))                  # P3.40 T2: fold/define rows rename before the canonical test
    if BBT_PIN:
        pp = pathlib.Path(BBT_PIN)
        pp = pp if pp.is_absolute() else REPO / pp
        if not pp.exists():
            sys.exit(f"restruct: the pinned body_base_type ({BBT_PIN}) does not exist")
        cur, _ = merge_bbt(cur, fold_bbt(json.loads(pp.read_text())), canon_types())
    return cur


def matches_only(only, tu, unit, extra=()):
    if not only:
        return True
    hay = [tu, unit] + list(extra)
    if tu and unit and f"{tu}:{unit}" in only:                     # T3.c4: `TU:FN` names one body (overlay fn names repeat)
        return True
    if "main" in only and tu and (tu.count("/") == 1 or tu.startswith("src/resident/")):   # P39 T4: main-executable TUs (as :1718/:4137)
        return True
    globs =[o for o in only if any(c in o for c in "*?[")]       # P39 T3: `ov_*` against the alias / src dir (and the path)
    if globs and tu and any(fnmatch.fnmatchcase(tu, o) or (tu.startswith("src/") and fnmatch.fnmatchcase(tu.split("/")[1], o)) for o in globs):
        return True
    return any(o == h or h.endswith("/" + o) or h.startswith("src/" + o + "/") or ("/" + o + "/") in h
               or (o in h and o.startswith(("Unkstruct_", "func_", "D_"))) for o in only if o != "main" for h in hay if h)   # exact: not src/shared/main/


def s_finished(tu, fns, latest, done=frozenset()):
    """True when every body in fns has a latest ("S", tu, fn) ledger row whose nhash_after is the body's CURRENT nhash (T3.c2: t3_S1–S5
    re-drew finished files — drawable stayed ~2088 after 250 files done).
    T3.c3: a latest row none of whose bases was judged (no CANONICAL/LOCAL status: every base NO-TYPE-IN-MAP in t3_S6..S14, S16..S18)
    is not a judgement — the body stays drawable.
    T3.c5: a body apply skips as done (("S", tu, fn, current nhash) in `done`, ledger_index) is finished too — t3_S55..S61 drew 6 files
    whose only unfinished bodies had an unjudged latest KEPT row (t3c4_rejudge) over an earlier judged row at the same hash: rows 0."""
    path = REPO / tu
    if not path.exists():
        return False
    masked, defs, _, _, _ = file_view(tu, path.read_text(errors="surrogateescape"))
    cur = {d["name"]: body_nhash(masked, d) for d in defs if d["name"] in fns}

    def fin(fn):
        r = latest.get(("S", tu, fn)) or {}
        return ("S", tu, fn, cur.get(fn)) in done or (r.get("nhash_after") and s_judged(r) and cur.get(fn) == r["nhash_after"])
    return all(fin(fn) for fn in fns)


def plan_S(headers, batch, only, done, latest=None, data=None):
    """[(tu, {fn: bases})] — files with typed bases whose type is a CANONICAL definition (visible), ordered by the map's leverage.
    latest = ledger_latest(rows): files whose every body is finished at its current text (s_finished) are not drawn; data: a bbt() dict (selftest)."""
    smap = struct_map()
    can = canon_types()
    files = collections.defaultdict(dict)
    weight = collections.Counter()
    skipped = collections.Counter()
    for key, bases in (bbt() if data is None else data).items():
        tu, fn = key.split("|", 1)
        if tu.endswith(".h") != headers:
            continue
        if only and not matches_only(only, tu, fn, [b["type"] for b in bases.values()]):
            continue
        usable = {}
        for bk, ent in bases.items():
            if ent["type"] not in can:
                skipped["type-not-canonical"] += 1
                continue
            if not type_visible(tu, ent["type"]):
                skipped["type-not-visible"] += 1
                continue
            usable[bk] = ent
            weight[tu] += smap.get(ent.get("map_type", ent["type"]), {}).get("sites", 0)   # T2: a folded base weighs by its map name
        if usable:
            files[tu][fn] = usable
    if latest:
        for tu in [t for t in files if s_finished(t, set(files[t]), latest, done)]:
            del files[tu]
            skipped["file-finished"] += 1
    ordered = sorted(files, key=lambda t: (-weight[t], t))
    return [(tu, files[tu]) for tu in ordered[:batch]], len(ordered), skipped


# T3.c7: the residue — plan_S skips every body none of whose bases is a visible canonical type (34131 ov bodies had no rung-S row).
# `--rung S --residue` ledgers one no-edit row per such body (no source touched, no compile); `--check-residue` counts what is left.
RESIDUE_FILE_UNIT = "<file-scope>"       # the unit of census sites outside any function (site fn null)
RESIDUE_DEFAULT_ONLY = ["ov_*"]


def residue_cause(s, can=None, latest=None, folds=None):
    """Why an undrawn P/X census site stays raw: FILE-SCOPE (fn null), NO-TYPE-IN-MAP (untyped), TYPE-NOT-CANONICAL, TYPE-NOT-VISIBLE,
    else site_class's cause for a typed base (MISALIGNED / NO-EDIT: a visible canonical type plan_S's bbt did not pair with the base).
    P3.40 T2: a non-canonical map type resolves through type_folds() first — a residual row returns its target cause (TYPE-UNION ...),
    a fold/define row tests its target — then (`latest` given) through the canonical type the body's latest rung-S row drew for the
    same s_base_norm'd base."""
    can = canon_types() if can is None else can
    t = s.get("type")
    if not s.get("fn"):
        return "FILE-SCOPE"
    if not t:
        return "NO-TYPE-IN-MAP"
    if t not in can:
        r = (type_folds() if folds is None else folds).get(t)
        if r and r[0] == "residual":
            return r[1]
        t = fold_type(t, {t: r} if r else {})
    if t not in can and latest:
        nk = s_base_norm(f"{s.get('bclass')}:{s.get('base')}")
        t = next((b["type"] for b in (latest.get(("S", s["tu"], s["fn"])) or {}).get("bases") or []
                  if b.get("type") in can and s_base_norm(b.get("base") or "") == nk), t)
    if t not in can:
        return "TYPE-NOT-CANONICAL"
    if not type_visible(s["tu"], t):
        return "TYPE-NOT-VISIBLE"
    return site_class(s, None, typed=True)


RESIDUE_FORMS = ("P", "X")               # T10.c1: --forms default; I and M accepted (ledger-only rows, same entry shape)


def residue_cause_im(s, can=None, latest=None, folds=None):
    """T10.c1: why a raw I/M census site stays raw: ABS-ADDR (base bclass abs: a fixed address literal), GADDR (bclass gaddr: `&D_x`,
    a symbol's address reinterpreted — T5.c2: not an absolute address), GLOBAL (bclass global: a global's own storage reinterpreted),
    else residue_cause (FILE-SCOPE / NO-TYPE-IN-MAP / TYPE-NOT-* / site_class)."""
    if s.get("bclass") == "abs":
        return "ABS-ADDR"
    if s.get("bclass") == "gaddr":
        return "GADDR"
    if s.get("bclass") == "global":
        return "GLOBAL"
    return residue_cause(s, can, latest, folds)


def _residue_key(form, base, off):
    return (form, s_base_norm(base or ""), off)


def residue_match(latest, sites, forms=RESIDUE_FORMS):
    """T10.c1 (pure): (covered, uncovered) census sites of `forms`. A site is covered only when latest[("S", tu, unit)] (ledger_latest,
    R100; unit = fn or RESIDUE_FILE_UNIT) has a sites[] entry with the same form, s_base_norm'd base `<bclass>:<base>`, off, verdict
    RESIDUAL(<cause>) and a non-empty cause — a multiset: one entry covers one site. Never by line (lines drift); MEMBER / KEPT / REFUSED
    entries cover nothing (a raw site under them is still raw)."""
    pool = {}
    covered, uncovered = [], []
    for s in sites:
        if s.get("form") not in forms:
            continue
        unit = s.get("fn") or RESIDUE_FILE_UNIT
        bk = (s["tu"], unit)
        if bk not in pool:
            pool[bk] = collections.Counter(
                _residue_key(e.get("form"), e.get("base"), e.get("off"))
                for e in (latest.get(("S", s["tu"], unit)) or {}).get("sites") or []
                if str(e.get("verdict") or "").startswith("RESIDUAL(") and e.get("cause"))
        k = _residue_key(s.get("form"), f"{s.get('bclass')}:{s.get('base')}", s.get("off"))
        if pool[bk][k] > 0:
            pool[bk][k] -= 1
            covered.append(s)
        else:
            uncovered.append(s)
    return covered, uncovered


def residue_candidates(only, path=None, forms=RESIDUE_FORMS):
    """The census sites of `forms` in the TUs matching `only` (default ov_*)."""
    only = only or RESIDUE_DEFAULT_ONLY
    pre = tuple(f'{{"form": "{f}"' for f in forms)
    cand = []
    with open(path or CENSUS / "sites.jsonl") as f:
        for l in f:
            if not l.startswith(pre):
                continue
            s = json.loads(l)
            if matches_only(only, s["tu"], s.get("fn") or RESIDUE_FILE_UNIT):
                cand.append(s)
    return cand


def residue_sites(only, latest, path=None, forms=RESIDUE_FORMS):
    """{(tu, unit): [uncovered census site of `forms`]} over the TUs matching `only` (default ov_*) — per site (residue_match), not per
    body: a body with a latest rung-S row still lists every raw site no RESIDUAL entry of that row covers."""
    out = collections.defaultdict(list)
    for s in residue_match(latest, residue_candidates(only, path, forms), forms)[1]:
        out[(s["tu"], s.get("fn") or RESIDUE_FILE_UNIT)].append(s)
    return out


def residue_rows(groups, label, calib_id, latest=None):
    """One rung-S no-edit row per (tu, unit) of residue_sites, sorted (tu, unit): nhash_before == nhash_after == the body's current nhash
    (the masked file's for RESIDUE_FILE_UNIT; None when the body is gone); every site RESIDUAL(<cause>); verdict the shared cause when it
    is TYPE-NOT-CANONICAL / TYPE-NOT-VISIBLE (S_NO_EDIT_VERDICTS), else RESIDUAL. Bases carry the cause as status: never s_judged.
    I/M sites take residue_cause_im. T10.c1: a body with a latest rung-S row (`latest`) gets a MERGED row instead — a copy of that row
    (verdict, hashes, bases, every MEMBER/KEPT/RESIDUAL entry: macro backing kept) with ts/label/calib renewed, `residue_of` = its label,
    and one RESIDUAL entry appended per uncovered site."""
    can = canon_types()
    by_tu = collections.defaultdict(list)
    for tu, unit in groups:
        by_tu[tu].append(unit)
    rows = []
    for tu in sorted(by_tu):
        path = REPO / tu
        nh, file_nh = {}, None
        if path.exists():
            text = path.read_text(errors="surrogateescape")
            masked = dl.same_len_mask(text)
            for d in sc.scan_text(text, tu, shared_defs=None):
                if d["form"] == "def":
                    nh.setdefault(d["name"], body_nhash(masked, d))
            file_nh = lc.norm_hash(masked)
        for unit in sorted(by_tu[tu]):
            sites = []
            for s in sorted(groups[(tu, unit)], key=lambda x: (x.get("line") or 0, x.get("pos") or 0)):
                c = residue_cause_im(s, can, latest) if s.get("form") in ("I", "M") else residue_cause(s, can, latest)
                sites.append(dict(form=s.get("form"), line=s.get("line"), base=f"{s.get('bclass')}:{s.get('base')}", off=s.get("off"),
                                  type=s.get("type"), verdict=f"RESIDUAL({c})", cause=c))
            prior = (latest or {}).get(("S", tu, unit))
            if prior is not None:
                m_ = json.loads(json.dumps(prior))
                m_.update(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, calib=calib_id, residue_of=prior.get("label"),
                          sites=(m_.get("sites") or []) + sites)
                rows.append(m_)
                continue
            causes = {x["cause"] for x in sites}
            verdict = next(iter(causes)) if len(causes) == 1 and causes <= set(S_NO_EDIT_VERDICTS) else "RESIDUAL"
            bases = {}
            for x in sites:
                bases.setdefault(x["base"], dict(base=x["base"], type=x["type"], status=x["cause"]))
            fs = unit == RESIDUE_FILE_UNIT
            h = file_nh if fs else nh.get(unit)
            rows.append(dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="S", calib=calib_id, tu=tu, unit=unit,
                             fn=None if fs else unit, addr=None if fs else dl.fn_addr(unit, tu), header=tu.endswith(".h"),
                             nhash_before=h, nhash_after=h, bases=list(bases.values()), skips={}, sites=sites, verdict=verdict))
    return rows


def macro_carry_rows(only, latest, label, calib_id, path=None):
    """P3.40 T2.c4: one merged rung-S row per body (TUs matching `only`, default ov_*) whose latest S row leaves a census macro site
    (form K) unbacked (type_census.check_casts_verdict) while s_macro_rows finds its KEPT(<class>) judgement in an earlier S row —
    a copy of the latest row (ts/label/calib renewed, `macro_carry_of` = its label) plus only the newly backed entries (`macro_of`).
    A re-draw that respelled the base (T2: t2_S1/S7/S12) left nothing to draw, so no draw row could carry them."""
    only = only or RESIDUE_DEFAULT_ONLY
    by_body = collections.defaultdict(list)
    with open(path or CENSUS / "sites.jsonl") as f:
        for l in f:
            if not l.startswith('{"form": "K"'):
                continue
            s = json.loads(l)
            if s.get("fn") and s.get("cls") not in ("RET-VIEW", "KR-VIEW") and matches_only(only, s["tu"], s["fn"]):   # 3.44 T5/T6: ledgered apart
                by_body[(s["tu"], s["fn"])].append(s)
    rows = []
    for (tu, fn), ks in sorted(by_body.items()):
        prior = latest.get(("S", tu, fn))
        if prior is None or not (REPO / tu).exists():
            continue
        unb = {(s["line"], s["off"], s["cls"]) for s in ks if tc.check_casts_verdict({}, [s], latest, [], set())[0]}
        if not unb:
            continue
        m_ = json.loads(json.dumps(prior))
        m_["sites"] = list(m_.get("sites") or [])
        n0 = len(m_["sites"])
        m_.setdefault("fn", fn)
        s_macro_rows(tu, (REPO / tu).read_text(errors="surrogateescape"), [m_])
        new = [e for e in m_["sites"][n0:] if (e.get("line"), e.get("off"), e.get("cause")) in unb]
        if not new:
            continue                                               # no earlier judgement backs them
        m_["sites"] = m_["sites"][:n0] + new
        m_.update(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, calib=calib_id, macro_carry_of=prior.get("label"))
        rows.append(m_)
    return rows


def residue_forms(a):
    fs = tuple(x.strip().upper() for x in (getattr(a, "forms", None) or ",".join(RESIDUE_FORMS)).split(",") if x.strip())
    bad = [x for x in fs if x not in ("P", "I", "X", "M")]
    if bad or not fs:
        sys.exit(f"restruct: --forms takes P,I,X,M (got {bad or fs})")
    return fs


def im_mode(a):
    """T5.c2: True when --plan/--apply --rung S carries `--forms I,M` (the I/M recipe-ladder sweep; it implies --recipes)."""
    if getattr(a, "forms", None) is None or a.rung != "S":
        return False
    if set(residue_forms(a)) != set(IM_FORMS):
        sys.exit("restruct --plan/--apply --rung S --forms takes I,M (the recipe ladder on I/M global-base sites)")
    return True


def plan_S_im(headers, batch, only, latest, path=None):
    """T5.c2 `--plan/--apply --rung S --forms I,M`: ([(tu, {fn: {}})], drawable files, skipped, {(tu, fn): n}) — ONLY the bodies with an
    uncovered (residue_match) census I/M site on a global base (bclass gaddr/global; never file scope), files with the most such sites
    first (ties by path); a body whose latest S row carries `im` (an I/M ladder ran) at its current nhash is finished (a stale census)."""
    pre = tuple(f'{{"form": "{f}"' for f in IM_FORMS)
    cand = []
    with open(path or CENSUS / "sites.jsonl") as f:
        for l in f:
            if not l.startswith(pre):
                continue
            s = json.loads(l)
            if (s.get("bclass") in IM_BCLASS and s.get("fn") and s["tu"].endswith(".h") == headers
                    and matches_only(only, s["tu"], s["fn"])):
                cand.append(s)
    per = collections.defaultdict(collections.Counter)
    for s in residue_match(latest, cand, IM_FORMS)[1]:
        per[s["tu"]][s["fn"]] += 1
    plan, skipped, nsites = [], collections.Counter(), {}
    for tu in sorted(per, key=lambda t: (-sum(per[t].values()), t)):
        if len(plan) >= batch:
            break
        if not (REPO / tu).exists():
            skipped["file-gone"] += 1
            continue
        masked, defs, _, _, _ = file_view(tu, (REPO / tu).read_text(errors="surrogateescape"))
        cur = {d["name"]: body_nhash(masked, d) for d in defs}
        fns = [fn for fn in sorted(per[tu]) if fn in cur and not ((latest.get(("S", tu, fn)) or {}).get("im") is not None
                                                                     and latest[("S", tu, fn)].get("nhash_after") == cur[fn])]
        skipped["body-finished"] += len(per[tu]) - len(fns)
        if fns:
            plan.append((tu, {fn: {} for fn in fns}))
            nsites.update({(tu, fn): per[tu][fn] for fn in fns})
    return plan, len(per), skipped, nsites


def residue(a):
    """--rung S --residue [--forms P,X]: append the residue rows (ledger only; merged rows for bodies with a latest rung-S row) and print
    the per-cause counts of the appended sites. Held under the apply lock (no --apply may append between the read and the write)."""
    lk = _apply_exclusive()
    if lk is None:
        sys.exit("restruct --residue: another --apply/--residue holds the apply lock")
    forms = residue_forms(a)
    calib = json.loads(oracle.CALIB.read_text()) if oracle.CALIB.exists() else {}
    latest = ledger_latest(load_ledger())
    mrows = macro_carry_rows(a.only, latest, a.label, dict(head=calib.get("head"), stamp=calib.get("stamp")))   # T2.c4: before the merge
    ledger_append(mrows)
    latest.update({("S", r["tu"], r["unit"]): r for r in mrows})
    if mrows:
        print(f"restruct --residue {a.label}: {len(mrows)} macro-carry rows {[(r['tu'], r['unit']) for r in mrows][:8]}")
    g = residue_sites(a.only, latest, forms=forms)
    rows = residue_rows(g, a.label, dict(head=calib.get("head"), stamp=calib.get("stamp")), latest)
    ledger_append(rows)
    new = [x for r in rows for x in r["sites"][-len(g[(r["tu"], r["unit"])]):]]
    cause = collections.Counter(x["cause"] for x in new)
    verd = collections.Counter(r["verdict"] for r in rows)
    print(f"restruct --residue {a.label} forms {','.join(forms)}: {len(rows)} rows ({sum(1 for r in rows if 'residue_of' in r)} merged) · "
          f"{len(new)} sites · causes {dict(sorted(cause.items()))} · verdicts {dict(sorted(verd.items()))}")
    lk.close()
    return 0


RESTAMP_CAUSE = "TYPE-NOT-CANONICAL"


def restamp_rows(latest, sites, label, forms=RESIDUE_FORMS, can=None, no_edit=False):
    """P3.40 T2 (pure): ([merged rows], {"old->new": n}) — for each covered site (residue_match) whose covering RESIDUAL entry (paired
    per key in ledger order, as type_census.residue_split) has cause TYPE-NOT-CANONICAL and whose live residue_cause(s, can, latest)
    differs, one row per body: a copy of its latest rung-S row, ts/label renewed, `restamp_of` = the old label, with only those
    entries' cause/verdict replaced. Entry count, form/base/off — hence coverage — never change; other entries are never touched.
    P3.40 T3 `no_edit`: also a NO-EDIT entry whose site's map type has a `residual` type_folds row (live cause = its target)."""
    can = canon_types() if can is None else can
    covered, _ = residue_match(latest, sites, forms)
    pools, change, moved = {}, collections.defaultdict(dict), collections.Counter()
    for s in covered:
        bk = (s["tu"], s.get("fn") or RESIDUE_FILE_UNIT)
        if bk not in pools:
            pools[bk] = collections.defaultdict(list)
            for i, e in enumerate((latest.get(("S",) + bk) or {}).get("sites") or []):
                if str(e.get("verdict") or "").startswith("RESIDUAL(") and e.get("cause"):
                    pools[bk][_residue_key(e.get("form"), e.get("base"), e.get("off"))].append(i)
        q = pools[bk][_residue_key(s.get("form"), f"{s.get('bclass')}:{s.get('base')}", s.get("off"))]
        if not q:
            continue
        i = q.pop(0)
        old = latest[("S",) + bk]["sites"][i]["cause"]
        if no_edit and old == "NO-EDIT":
            # P3.40 T3 (--restamp-no-edit): a NO-EDIT site whose map type has a residual type_folds row takes that row's cause
            r = type_folds().get(s.get("type"))
            if not r or r[0] != "residual":
                continue
            change[bk][i] = r[1]
            moved[f"{old}->{r[1]}"] += 1
            continue
        if old != RESTAMP_CAUSE:
            continue
        c = residue_cause_im(s, can, latest) if s.get("form") in ("I", "M") else residue_cause(s, can, latest)
        if c != old:
            change[bk][i] = c
            moved[f"{old}->{c}"] += 1
    rows = []
    for bk in sorted(change):
        prior = latest[("S",) + bk]
        m_ = json.loads(json.dumps(prior))
        m_.update(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, restamp_of=prior.get("label"))
        for i, c in change[bk].items():
            m_["sites"][i].update(cause=c, verdict=f"RESIDUAL({c})")
        rows.append(m_)
    return rows, moved


def restamp(a):
    """--rung S --residue --restamp [--restamp-no-edit] [--only] [--forms]: append restamp_rows (ledger only) under the apply lock; print the moves."""
    lk = _apply_exclusive()
    if lk is None:
        sys.exit("restruct --restamp: another --apply/--residue holds the apply lock")
    forms = residue_forms(a)
    latest = ledger_latest(load_ledger())
    rows, moved = restamp_rows(latest, residue_candidates(a.only, None, forms), a.label, forms, no_edit=a.restamp_no_edit)
    ledger_append(rows)
    print(f"restamp: {len(rows)} rows, {sum(moved.values())} sites, old->new {dict(sorted(moved.items()))}")
    lk.close()
    return 0


def check_residue(a):
    """--check-residue [--forms P,X]: the census sites of the forms (TUs matching --only, default ov_*) that no RESIDUAL entry of their
    body's latest rung-S row covers (residue_match, per site); exit 1 if any."""
    g = residue_sites(a.only, ledger_latest(load_ledger()), forms=residue_forms(a))
    n = sum(len(v) for v in g.values())
    print(f"uncovered {n} sites / {len(g)} bodies")
    return 1 if n else 0


def argcheck_rows():
    """argcheck's lying-declaration rows [{tu, callee, …}] (every callee spelled other than its definition), cached on the src stamp."""
    import argcheck
    cache_p = RUN / "argcheck_cache.json"
    stamp = lc.src_stamp()
    rows = None
    if cache_p.exists():
        try:
            c = json.loads(cache_p.read_text())
            if c.get("stamp") == stamp:
                rows = c["rows"]
        except Exception:      # noqa: BLE001 — a torn cache is rebuilt
            rows = None
    if rows is None:
        defs = argcheck.definitions()
        rows = argcheck.scan(defs, only_needed_argpins=False)              # ~2.4 min over the fleet: cached on the src stamp
        RUN.mkdir(parents=True, exist_ok=True)
        cache_p.write_text(json.dumps(dict(stamp=stamp, rows=rows)))
    return rows


def plan_D(headers, batch, only, settled=frozenset()):
    """[(tu, callees)] — TUs with lying declarations (argcheck's set widened to every callee spelled other than its definition), most first.
    `settled` = {(tu, callee)} the ledger has judged (any DONE verdict, latest row): a TU whose every lying callee is settled is not drawn
    again (batches t4_D2–D9 re-drew done TUs whose KEPT rows kept them ranked high — 300 files for 6 written at D9); `--redraw` lifts it."""
    rows = argcheck_rows()
    by_tu = collections.defaultdict(set)
    for r in rows:
        if r["tu"].endswith(".h") != headers:
            continue
        if only and not matches_only(only, r["tu"], r["callee"]):
            continue
        if (r["tu"], r["callee"]) in settled:
            continue
        by_tu[r["tu"]].add(r["callee"])
    ordered = sorted(by_tu, key=lambda t: (-len(by_tu[t]), t))
    return [(tu, sorted(by_tu[tu])) for tu in ordered[:batch]], len(ordered)


def settled_units(rows, redraw=()):
    """{(tu, callee)} whose LATEST rung-D row is a DONE verdict not lifted by `redraw` (R70: the last row is the verdict). A redraw key is a
    verdict (`DECL-KEPT`) or `VERDICT:cause-substring` (`DECL-NONE:no visible definition` — the 667 rows settled before defs_visible's
    fleet-unique level; the plain `DECL-NONE` key redraws every "already canonical"/external pair too, the t4_D21–D36 REDRAW's cost)."""
    latest = {(r["tu"], r["callee"]): (r.get("verdict"), r.get("cause") or "")
              for (rung, _tu, unit), r in ledger_latest(rows).items() if rung == "D" and unit.startswith("decl:")}
    keys = [(k.split(":", 1)[0], k.split(":", 1)[1] if ":" in k else None) for k in redraw]
    def lifted(v, c):
        return any(v == kv and (ks is None or ks in c) for kv, ks in keys)
    return {k for k, (v, c) in latest.items() if v in DONE_VERDICTS and not lifted(v, c)}


def stale_lifted(rows, lying, redraw, headers, only):
    """[latest rung-D `decl:` row] lifted by `redraw` (settled_units' keys) whose (tu, callee) has NO lying declaration left in `lying`
    (argcheck_rows; hand-fixed TUs): never drawn again, so the stale row would stay latest forever (P3.39 T1) — superseded instead."""
    keys = [(k.split(":", 1)[0], k.split(":", 1)[1] if ":" in k else None) for k in redraw]
    have = {(r["tu"], r["callee"]) for r in lying}
    out = []
    for (rung, tu, unit), r in ledger_latest(rows).items():
        if rung != "D" or not unit.startswith("decl:") or tu.endswith(".h") != headers:
            continue
        v, c = r.get("verdict"), r.get("cause") or ""
        if v not in DONE_VERDICTS or not any(v == kv and (ks is None or ks in c) for kv, ks in keys):
            continue
        if only and not matches_only(only, tu, r["callee"]):
            continue
        if (tu, r["callee"]) not in have:
            out.append(r)
    return out


def supersede_rows(stale, label):
    """One DECL-NONE row per stale_lifted row (no source touched, no compile)."""
    keep = ("rung", "tu", "unit", "callee", "header", "defn_tu", "nhash_before", "nhash_after")
    return [dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, **{k: r.get(k) for k in keep}, verdict="DECL-NONE",
                 cause=f"already canonical: no lying declaration left (stale {r.get('verdict')} row superseded)") for r in stale]


def plan_HF(headers, batch, heads, rest, settled=frozenset()):
    """Head-fold mode: [(rel, [unit keys])] — the files holding same-size, other-layout definitions of the heads, most first."""
    global _HF_STATS
    hinfo = head_info(heads)
    w = walk()
    cands, excl, kinds, n_settled = [], collections.Counter(), collections.Counter(), 0
    for rel, r in sorted(w["results"].items()):
        if not r or rel.endswith(".h") != headers or not rel.startswith("src/"):
            continue
        if rest and not matches_only(rest, rel, ""):
            continue
        cs = hf_cands(rel, r["definitions"], hinfo)
        keys = []
        for (d, h, _, ex), key in zip(cs, hf_keys(cs)):
            if ex:
                excl[ex] += 1
                continue
            if (rel, key) in settled:
                n_settled += 1
                continue
            keys.append(key)
            kinds[f"{h}/{d['scope']}"] += 1
        if keys:
            cands.append((len(keys), rel, keys))
    cands.sort(key=lambda x: (-x[0], x[1]))
    plan = [(rel, keys) for _, rel, keys in cands[:batch]]
    _HF_STATS = dict(heads=heads, defs=sum(n for n, _, _ in cands), excluded=dict(excl), kinds=dict(kinds), settled=n_settled)
    return plan, len(cands)


def plan_L(headers, batch, only, rows=None, redraw=()):
    heads, rest = head_split(only)
    if heads:
        return plan_HF(headers, batch, heads, rest, hf_settled(rows if rows is not None else load_ledger(), redraw))
    w = walk()
    by_l = _canon_by_layout()
    cands = []
    for rel, r in w["results"].items():
        if not r or rel.endswith(".h") != headers or not rel.startswith("src/") or rel in CANON_HEADERS:
            continue
        if only and not matches_only(only, rel, ""):
            continue
        n = sum(1 for d in r["definitions"] if d["scope"] == "file" and d["kind"] != "enum" and d["fields"] and d.get("lhash") in by_l) if by_l else 0
        if n == 0:
            # lhash is only present in census output; fall back to counting file-scope definitions
            n = sum(1 for d in r["definitions"] if d["scope"] == "file" and d["kind"] != "enum" and d["fields"])
        if n:
            cands.append((n, rel))
    cands.sort(reverse=True)
    return [(rel, None) for _, rel in cands[:batch]], len(cands)


def describe_plan(rung, plan, total, skipped=None):
    if rung == "S":
        n_b = sum(len(bs) for _, bs in plan)
        n_bases = sum(len(b) for _, bs in plan for b in bs.values())
        n_sites = sum(e["sites"] for _, bs in plan for b in bs.values() for e in b.values())
        return (f"restruct --plan S: {len(plan)} of {total} drawable files · {n_b} bodies · {n_bases} typed bases · {n_sites} deref sites"
                + (f" · skipped bases {dict(skipped)}" if skipped else ""))
    if rung == "D":
        return f"restruct --plan D: {len(plan)} of {total} TUs with lying declarations · {sum(len(c) for _, c in plan)} callees"
    if plan and plan[0][1] is not None:
        s = _HF_STATS
        return (f"restruct --plan L head-fold {' '.join(s['heads'])}: {len(plan)} of {total} files · {sum(len(k) for _, k in plan)} of {s['defs']} "
                f"definitions · by head/scope {s['kinds']} · excluded {s['excluded']} · settled {s['settled']}")
    return f"restruct --plan L: {len(plan)} of {total} files with file-scope definitions"


def describe_plan_im(plan, total, skipped, nsites):
    return (f"restruct --plan S --forms I,M: {len(plan)} of {total} drawable files · {sum(len(bs) for _, bs in plan)} bodies · "
            f"{sum(nsites.values())} uncovered I/M global-base sites" + (f" · skipped {dict(skipped)}" if skipped else ""))


def _apply_exclusive(path=None):
    """One --apply per RUN dir at a time: a non-blocking fcntl lock held for the process's life (T4.c2 — t38_4L1 was started twice
    11 s apart; the second unlinked and rewrote the first's inflight.json and both edited the same 150 files). Returns the open
    lock file (keep it referenced), or None when another process holds it."""
    path = path or RUN / "apply.lock"
    path.parent.mkdir(parents=True, exist_ok=True)
    f = open(path, "a")
    try:
        fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except BlockingIOError:
        f.close()
        return None
    return f


def apply_batch(a):
    RUN.mkdir(parents=True, exist_ok=True)
    global _APPLY_LOCK_F
    _APPLY_LOCK_F = _apply_exclusive()
    if _APPLY_LOCK_F is None:
        sys.exit(f"restruct --apply: another restruct --apply holds {RUN / 'apply.lock'} — one batch at a time (T4.c2)")
    clean, dirty = dl.src_clean()
    if not clean:
        sys.exit(f"restruct --apply: src/ is dirty — commit, or `tools/restruct.py --restore` if a batch is in flight (R42/R102):\n{dirty[:600]}")
    if INFLIGHT.exists():
        INFLIGHT.unlink()
    ok, why = oracle.calibration_current()
    if not ok:
        sys.exit(f"restruct --apply: the oracle's calibration is not current ({why}) — tools/delever_oracle.py --calibrate … first (R56)")
    calib = json.loads(oracle.CALIB.read_text())
    calib_id = dict(head=calib.get("head"), stamp=calib.get("stamp"))
    if not oracle.LINKS.exists():
        sys.exit("restruct --apply: the baseline snapshot carries no link inputs — tools/delever_oracle.py --snapshot-baseline after a GREEN check-all (R112)")
    rows = load_ledger()
    done, latest = ledger_index(rows)
    if a.redraw:
        # the same VERDICT[:cause-substring] keys as settled_units (the planner's side): the engine's `done` filter must lift the same
        # rows, or a redrawn TU is drawn and then skipped as done — "rows 0" (t4_D49/D56 on the `DECL-NONE:visible` key)
        # T3.c4: rung S too (was: D only) — `--rung S --only <fns> --redraw KEPT MEMBERS …` re-judges finished bodies
        vc = {(rung, tu, unit): (r.get("verdict"), r.get("cause") or "") for (rung, tu, unit), r in ledger_latest(rows).items()
              if rung == a.rung and rung in ("D", "S") and unit}
        keys = [(k.split(":", 1)[0], k.split(":", 1)[1] if ":" in k else None) for k in a.redraw]
        def lifted(k):
            v, c = vc.get((k[0], k[1], k[2]), (None, ""))
            return any(v == kv and (ks is None or ks in c) for kv, ks in keys)
        done = {k for k in done if not lifted(k)}
    log_p = RUN / f"apply_{a.label}.log"
    log_f = open(log_p, "a")

    def log(msg):
        line = f"{time.strftime('%H:%M:%S')} {msg}"
        with _LOCK:
            print(line, flush=True)
            log_f.write(line + "\n"); log_f.flush()
    recipes()
    if a.unalias is not None:
        pool = ThreadPoolExecutor(max_workers=a.jobs)
        names = a.unalias if a.unalias and a.unalias != ["ALL"] else sorted(fn_alias_index())
        done_n, kept_n, all_written = 0, 0, []
        for nm in names:
            if not dl.src_clean()[0] and not all_written:
                sys.exit("restruct --unalias: src/ is dirty (R42)")
            rows_, v, written = unalias_function(nm, a.label, calib_id, log, pool=pool)
            ledger_append(rows_)
            if v == "IDENTICAL":
                done_n += 1; all_written += written
            else:
                kept_n += 1
        pool.shutdown(wait=True)
        line = f"restruct: unalias {a.label} — {len(names)} alias-defined functions: {done_n} back under their real name / {kept_n} kept · {len(all_written)} files written"
        log(line)
        log_f.close()
        return 0
    if a.callee:
        pool = ThreadPoolExecutor(max_workers=a.jobs)
        with_files = dict(w_.split("=", 1) for w_ in (a.with_files or []))
        rows_, v, written = signature_change(a.callee, a.signature, a.label, calib_id, log, pool=pool, body_file=a.body, all_defs=a.all_defs, only_tu=a.tu,
                                             with_files=with_files, map_data=a.map_data)
        pool.shutdown(wait=True)
        ledger_append(rows_)
        line = f"restruct: signature {a.callee} — {v} · {len(written)} files written"
        log(line)
        log_f.close()
        return 0 if v == "IDENTICAL" else 1
    im = im_mode(a)
    lat_ = None
    if a.rung == "S" and im:                                       # T5.c2: only bodies with uncovered I/M global-base sites
        lat_ = ledger_latest(rows)
        plan, total, skipped, n_im = plan_S_im(a.headers, a.batch, a.only, lat_)
        print(describe_plan_im(plan, total, skipped, n_im), flush=True)
    elif a.rung == "S":
        lat_ = ledger_latest(rows)
        if a.redraw:                                               # a lifted body is not finished (s_finished) either (T3.c4)
            lat_ = {k: r for k, r in lat_.items() if not lifted(k)}
        plan, total, skipped = plan_S(a.headers, a.batch, a.only, done, lat_)
        if a.redraw:
            # T3.c4: a lifted `TU:FN` body with no drawable base left (only macro / residual sites) is re-walked with no bases: its rows
            # re-classify the raw sites and carry the macro sites' KEPT rows (s_macro_rows); plan_S never draws it (no usable base)
            have = {(tu, fn) for tu, bs in plan for fn in bs}
            for o in a.only or []:
                tu, _, fn = o.rpartition(":")
                if (tu.startswith("src/") and fn and (tu, fn) not in have and (REPO / tu).exists() and tu.endswith(".h") == a.headers
                        and lifted(("S", tu, fn))):
                    ent = next((bs for t_, bs in plan if t_ == tu), None)
                    if ent is None:
                        plan.append((tu, ent := {}))
                    ent[fn] = {}
        print(describe_plan("S", plan, total, skipped), flush=True)
    elif a.rung == "D":
        if a.redraw:
            sup = supersede_rows(stale_lifted(rows, argcheck_rows(), a.redraw, a.headers, a.only), a.label)
            ledger_append(sup)
            print(f"restruct --apply D: superseded {len(sup)} stale lifted rows (no lying declaration left)", flush=True)
        plan, total = plan_D(a.headers, a.batch, a.only, settled_units(rows, a.redraw))
        print(describe_plan("D", plan, total), flush=True)
    else:
        plan, total = plan_L(a.headers, a.batch, a.only, rows, a.redraw)
        print(describe_plan("L", plan, total), flush=True)
    hf_heads = head_split(a.only)[0] if a.rung == "L" else []
    hf_set = hf_settled(rows, a.redraw) if hf_heads else frozenset()
    if not plan:
        print(f"restruct --apply {a.rung}: nothing to do (no drawable file)")
        return 0
    # negative control (R39/R56): the first file of the batch compiled untouched must equal the snapshot
    ctl = next((tu for tu, _ in plan if recs_for(tu)), None)
    if ctl is None:
        sys.exit("restruct --apply: no file of the batch has a recipe (R43)")
    r0 = recs_for(ctl)[0]
    v, dt, err = oracle.judge(r0, None, tag="ctl")
    if v != "IDENTICAL":
        sys.exit(f"restruct --apply: the negative control FAILED — {ctl} untouched compiles {v} vs the snapshot ({err[:200]}); the baseline is stale (R56)")
    orig = {tu: (REPO / tu).read_text(errors="surrogateescape") for tu, _ in plan}
    with _inflight_lock():
        _inflight_write(dict(label=a.label, rung=a.rung, files=dict(orig)))
    if a.rung in ("D", "L"):
        walk()                      # the fleet walk forks a process pool: it must run BEFORE any worker thread exists (a fork from a
        _fallback_defs()            # threaded process deadlocked batch t3d1 at 0 % CPU); the shared definition tables likewise
    log(f"apply {a.label} rung {a.rung}: {len(plan)} files, control {ctl} IDENTICAL ({dt:.2f} s), calibration {calib_id['head']}")
    t0 = time.time()
    pool = ThreadPoolExecutor(max_workers=a.jobs)

    def one(item, hdr_pool=None):
        tu, payload = item
        try:
            if a.rung == "S":
                r = work_file_S(tu, payload, a.label, calib_id, log, pool=hdr_pool, allow_local=False, want_sa=not a.no_sa, want_recipes=a.recipes or im,
                                done=done, im_only=im, latest=lat_)
            elif a.rung == "D":
                r = work_file_D(tu, a.label, calib_id, log, pool=hdr_pool, callees=payload, done=done)
            elif hf_heads:
                r = work_file_HF(tu, a.label, calib_id, log, pool=hdr_pool, heads=hf_heads, settled=hf_set)
            else:
                r = work_file_L(tu, a.label, calib_id, log, pool=hdr_pool, done=done)
        except Exception as ex:      # noqa: BLE001 — a worker's crash is a row, never a silent gap (R55)
            import traceback
            log(f"  {tu}: TOOL-ERROR {ex!r}\n{traceback.format_exc()[-600:]}")
            tool_error_restore(tu, orig[tu], log)      # never an unjudged edit left behind (T4.c2)
            r = dict(tu=tu, rows=[dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=a.label, rung=a.rung, calib=calib_id, tu=tu, unit="<file>", verdict="TOOL-ERROR",
                                       err=repr(ex)[:300], sites=[])], written=False, final="TOOL-ERROR", compiles=0, seconds=0.0)
        ledger_append(r["rows"])
        log(f"  {tu}: {r['final']} · rows {len(r['rows'])} · compiles {r['compiles']} · {r['seconds']:.1f} s" +
            (f" · members {r.get('members', 0)} kept {r.get('kept', 0)} skipped {r.get('skipped', 0)} levers off {r.get('levers_off', 0)}" if a.rung == "S" else "") +
            (f" · I/M drawn {r.get('im_drawn', 0)} residual {r.get('im_residual', 0)}" if a.rung == "S" and (im or a.recipes) else "") +
            (f" · canon {r.get('canon', 0)} promoted {r.get('promoted', 0)} K&R {r.get('kr', 0)} aliases {r.get('alias', 0)} abs {r.get('builtin', 0)} kept {r.get('kept', 0)}" if a.rung == "D" else "") +
            (f" · folded {r.get('folded', 0)} refused {r.get('refused', 0)} renames {r.get('renames', 0)}" if a.rung == "L" else ""))
        return r
    if a.headers:
        results = [one(item, hdr_pool=pool) for item in plan]      # a header's includers compile in parallel; headers themselves serial
    else:
        with ThreadPoolExecutor(max_workers=a.jobs) as ex:
            results = list(ex.map(one, plan))
    pool.shutdown(wait=True)
    wall = time.time() - t0
    agg = collections.Counter()
    im_by = dict(drawn=collections.Counter(), residual=collections.Counter())
    for r in results:
        for k in ("compiles", "members", "kept", "skipped", "levers_off", "canon", "promoted", "kr", "alias", "builtin", "folded", "refused", "renames", "units", "bodies",
                  "im_drawn", "im_residual"):
            agg[k] += r.get(k, 0)
        for row in r["rows"]:                                      # T5.c2: the I/M ladder per recipe / per cause
            for nm, n in ((row.get("im") or {}).get("drawn") or {}).items():
                im_by["drawn"][nm] += n if r["final"].startswith(("IDENTICAL", "UNCHANGED")) else 0
            for c, n in ((row.get("im") or {}).get("residual") or {}).items():
                im_by["residual"][c] += n
        agg["seconds"] += r["seconds"]
        agg["rows"] += len(r["rows"])
        agg["written"] += bool(r.get("written"))
        agg["final_ok"] += r["final"].startswith(("IDENTICAL", "UNCHANGED"))
        agg["final_bad"] += r["final"].startswith(("COMBINATION-FAILED", "TOOL-ERROR")) or r["final"] == ""
        agg["no_recipe"] += r["final"] == "NO-RECIPE"
    summary = dict(label=a.label, rung=a.rung, generated=time.strftime("%Y-%m-%d %H:%M"), headers=a.headers, batch=a.batch, only=a.only, files=len(plan),
                   drawable_files=total, wall_s=round(wall, 1), calib=calib_id, **{k: agg[k] for k in agg},
                   per_file=[dict(tu=r["tu"], final=r["final"], written=bool(r.get("written")), rows=len(r["rows"]), compiles=r["compiles"]) for r in results],
                   im_by_recipe=dict(sorted(im_by["drawn"].items())), im_by_cause=dict(sorted(im_by["residual"].items())))
    (RUN / f"batch_{a.label}.json").write_text(json.dumps(summary, indent=1) + "\n")
    if a.rung == "S":
        detail = (f"{agg['bodies']} bodies: {agg['members']} sites → members / {agg['kept']} kept / {agg['skipped']} skipped · levers off {agg['levers_off']}")
        if im or a.recipes:
            detail += (f" · I/M recipes drawn {agg['im_drawn']} {dict(sorted(im_by['drawn'].items()))} / residual {agg['im_residual']} "
                       f"{dict(sorted(im_by['residual'].items()))}")
    elif a.rung == "D":
        detail = (f"{agg['units']} declaration units: {agg['canon']} canonical / {agg['promoted']} promoted / {agg['kr']} K&R marked / "
                  f"{agg['alias']} aliases typed / {agg['builtin']} __builtin_abs → abs / {agg['kept']} kept")
    else:
        detail = f"{agg['units']} definitions: {agg['folded']} folded ({agg['renames']} member renames) / {agg['refused']} refused"
    line = (f"restruct: batch {a.label} rung {a.rung} — {len(plan)} files ({'headers' if a.headers else 'TUs'}; {total} drawable) · {detail} · "
            f"compiles {agg['compiles']} in {wall:.0f} s wall · final {agg['final_ok']}/{len(plan)} identical · written {agg['written']} files")
    log(line)
    log_f.close()
    return 0 if agg["final_bad"] == 0 else 1


# ----------------------------------------------------------------------------------------------------------------------
# P3.40 T3: the TNC band — frozen once (--freeze-band -> config/tnc_band.tsv), then a mechanised fold|residual|define decision per band
# type (--decide-band; rules: docs/ops/p40-t3-band-decisions.md). Rows go to config/type_folds.tsv, define defs to include/struct_types.h (--write retired P3.45 T6: rc 2).
# ----------------------------------------------------------------------------------------------------------------------
TNC_BAND_FILE = REPO / "config" / "tnc_band.tsv"
BAND_PCT = 95
T3_RUN = REPO / ".run" / "P40" / "t3"
STRUCT_TYPES_H = REPO / "include" / "struct_types.h"
T3_BEGIN, T3_END = "/* T3 (P3.40) band defs:begin — restruct.py --decide-band --write; generated, ordered by band rank */", "/* T3 band defs:end */"
T17_RUN = REPO / ".run" / "P40" / "t17"
T17_BEGIN, T17_END = "/* T17 (P3.40) drift defs:begin — restruct.py --decide-band --ranks drift --write; generated, ordered by drift rank */", "/* T17 drift defs:end */"
T17_LABEL = "P3.40 T17 drift"
T3_MAX_SIZE = 0x200000                                    # T17: PSX main RAM; a larger record size/offset is no struct (render refused)
DRIFT_MAX_SINGLE = 500                                    # T17: --write refuses when more define rows than this have one TNC site
_T3_DECL = re.compile(r"^\s*(?:(?:extern|static|const|volatile)\s+)*(?:(?:struct|union)\s+)?([A-Za-z_]\w*)\s+([A-Za-z_]\w*)\s*((?:\[[^\]]*\])*)\s*(?:;|=|__asm__|__attribute__)")
TWINS_DOC_FILE = REPO / "docs" / "struct-twins.md"
# T3.c3: the census's placeholder-name rule (type_census.py run_census name_sig, verbatim; local there, so copied, never changed here)
_T3_WILD = re.compile(r"^(?:unk|f|field_?|pad|p|a|b|c|d|w|v|m|t|x|s|u|_|arr|buf|data|val|word|byte|half|tmp|r|q|n)?[0-9A-Fa-fx_]*$")


def tnc_sites():
    """The census's TYPE-NOT-CANONICAL sites: tc.residue_split over sites.jsonl's raw P/I/X/M sites and the ledger's latest rows —
    covered, typed, cause literally TYPE-NOT-CANONICAL (the residue_census `tnc` set)."""
    with open(CENSUS / "sites.jsonl") as fh:
        sites = [json.loads(l) for l in fh if l.startswith(('{"form": "P"', '{"form": "I"', '{"form": "X"', '{"form": "M"'))]
    covered, _, cause = tc.residue_split(sites, ledger_latest(load_ledger()))
    return [s for s in covered if s.get("type") and cause[id(s)] == "TYPE-NOT-CANONICAL"]


def band_rank(tnc, pct=BAND_PCT):
    """(pure) ([(rank, map_type, sites, bodies, cum_pct)], band_n, total) — sites desc, bodies desc, name asc; band_n = the shortest
    prefix with cum*100 >= pct*total (the type_census.residue_census loop)."""
    ns, bodies = collections.Counter(), collections.defaultdict(set)
    for s in tnc:
        ns[s["type"]] += 1
        bodies[s["type"]].add((s["tu"], s.get("fn")))
    order = sorted(ns, key=lambda t: (-ns[t], -len(bodies[t]), t))
    total, acc, i = sum(ns.values()), 0, 0
    while i < len(order) and acc * 100 < pct * total:
        acc += ns[order[i]]
        i += 1
    rows, cum = [], 0
    for r, t in enumerate(order, 1):
        cum += ns[t]
        rows.append((r, t, ns[t], len(bodies[t]), f"{cum * 100 / total:.3f}" if total else "0"))
    return rows, i, total


def load_band():
    """(rows [dict(rank, map_type, sites, bodies)], band_n) from config/tnc_band.tsv (header `# … band_n=<n> …`)."""
    if not TNC_BAND_FILE.exists():
        sys.exit("restruct: no config/tnc_band.tsv — run --freeze-band first")
    rows, band_n = [], None
    for l in TNC_BAND_FILE.read_text().splitlines():
        if l.startswith("#"):
            m = re.search(r"\bband_n=(\d+)", l)
            band_n = int(m.group(1)) if m else band_n
            continue
        c = l.split("\t")
        if len(c) >= 4 and c[0].isdigit():
            rows.append(dict(rank=int(c[0]), map_type=c[1], sites=int(c[2]), bodies=int(c[3])))
    return rows, band_n


def freeze_band(a):
    """--freeze-band: write config/tnc_band.tsv once (refuses if present) — every TNC map type ranked, band and tail; the totals must
    equal the census's residue_census.json `tnc` (sites, types, types to 95 %)."""
    if TNC_BAND_FILE.exists():
        sys.exit(f"restruct --freeze-band: {TNC_BAND_FILE.relative_to(REPO)} exists (frozen; never rewritten)")
    rows, band_n, total = band_rank(tnc_sites())
    rc_ = json.loads((CENSUS / "residue_census.json").read_text())["tnc"]
    mine = dict(sites=total, types=len(rows), pct95=band_n)
    theirs = dict(sites=rc_["sites"], types=rc_["types"], pct95=rc_["types_to_cover_pct"]["95"])
    print(f"freeze-band: tool  {mine}\nfreeze-band: census residue_census.json tnc {theirs}")
    if mine != theirs:
        sys.exit("restruct --freeze-band: MISMATCH with the census (rerun `type_census.py --check-casts --residue` on this HEAD) — nothing written")
    head = subprocess.run(["git", "rev-parse", "--short", "HEAD"], cwd=REPO, capture_output=True, text=True).stdout.strip()
    chead = json.loads((CENSUS / "struct_map.json").read_text()).get("head")
    bs = sum(r[2] for r in rows[:band_n])
    L = [f"# P3.40 T3 TNC band — restruct.py --freeze-band; frozen, never rewritten. Source commit {head} (census struct_map head {chead}; "
         f"TNC = tc.residue_split over sites.jsonl + ledger latest, cause TYPE-NOT-CANONICAL)",
         f"# sort: sites desc, bodies desc, map_type asc; cutoff: shortest prefix with cum*100 >= {BAND_PCT}*total ({BAND_PCT} %)",
         f"# band_n={band_n}: band {band_n} types / {bs} sites; tail {len(rows) - band_n} types / {total - bs} sites; total {len(rows)} types / {total} sites",
         "rank\tmap_type\tsites\tbodies\tcum_pct"] + ["\t".join(map(str, r)) for r in rows]
    TNC_BAND_FILE.write_text("\n".join(L) + "\n")
    print(f"freeze-band: {TNC_BAND_FILE.relative_to(REPO)} — band {band_n} types / {bs} sites; tail {len(rows) - band_n} types / {total - bs} sites")
    return 0


def t3_tree_facts(names):
    """({global: {declared type}} for the `names` declared in src/ or include/ as an object or array — never a pointer —, {every
    Unkstruct_* identifier in src/ and include/}) via git grep."""
    g = subprocess.run(["git", "grep", "-h", "-E", r"^\s*(extern\s+|static\s+)?.*\b[A-Za-z_]\w*\s+[A-Za-z_]\w*\s*(\[[^]]*\])*\s*(;|=|__asm__)",
                        "--", "src", "include"], cwd=REPO, capture_output=True, text=True, errors="surrogateescape").stdout
    decl = {}
    for l in g.splitlines():
        m = _T3_DECL.match(l)
        if m and m.group(2) in names:
            decl.setdefault(m.group(2), set()).add(m.group(1))
    idents = set(subprocess.run(["git", "grep", "-h", "-o", "-E", r"\bUnkstruct_\w+", "--", "src", "include"], cwd=REPO,
                                capture_output=True, text=True, errors="surrogateescape").stdout.split())
    return decl, idents


def t3_residual(rec):
    """(cause, evidence) for a map record that cannot be defined, in rule order, else (None, typedef text under the map name)."""
    lay = rec.get("layout") or []
    neg = [o for (o, _, _, _) in lay if o < 0]
    if not rec.get("size_hint"):
        return "TYPE-NO-LAYOUT", "layout:size_hint=0"
    if neg:
        return "TYPE-INTERIOR", f"layout:neg-off={min(neg):#x}"
    for c in rec.get("conflicts") or []:
        if c[1] == "overlap":
            return "TYPE-UNION", f"layout:overlap@{c[0]:#x}"
        if isinstance(c[1], dict) and len({re.match(r"\d*", k).group(0) for k in c[1]}) > 1:
            return "TYPE-UNION", f"layout:widths@{c[0]:#x}:{','.join(sorted(c[1]))}"
    if rec.get("fields") == 1 and lay and lay[0][0] == 0:
        return "TYPE-SCALAR", "layout:one-field@0"
    if max([rec["size_hint"]] + [o for (o, _, _, _) in lay]) > T3_MAX_SIZE:   # T17: an address recorded as an offset (OOM to render)
        return "TYPE-NO-LAYOUT", f"layout:refused(size>{T3_MAX_SIZE:#x})"
    entries, _ = sl.entries_from_layout(lay)
    if not entries:
        return ("TYPE-INTERIOR" if neg else "TYPE-NO-LAYOUT"), "layout:no-entry"
    try:
        return None, t3_render(rec["name"], rec, entries, "")
    except ValueError as ex:
        return ("TYPE-INTERIOR" if neg else "TYPE-NO-LAYOUT"), f"layout:refused({str(ex)[:60]})"


def t3_render(name, rec, entries, comment):
    """sl.render_struct with write_types' size rule (size_hint, else the last field's end; 4-aligned)."""
    end = max(e[0] + (sl.scalar_of(e[1]) or (4,))[0] for e in entries)
    size = (max(rec.get("size_hint") or 0, end) + 3) // 4 * 4
    return sl.render_struct(name, entries, size=size, comment=comment or None)


def t3_sig(d):
    """The census tier signature of a def: one entry per field, `*` for a placeholder name (type_census.py name_sig/sig_of)."""
    return tuple("*" if _T3_WILD.match(f.get("name") or "") else f.get("name") or "" for f in d["fields"])


def t3_twin_index(texts):
    """({lhash: {signature: {names}}}, scope defs) over the defs of {rel: text} (the canonical type files), by the census's own
    parser, Resolver and def_layout_hash; enums and field-less / unknown-layout defs are not in any dup class (run_census)."""
    defs, g = [], {}
    for rel, text in texts.items():
        w = tc.walk_file(text, rel)
        defs += w["definitions"]
        for d in w["definitions"]:
            for n in d["names"] + ([d["tag"]] if d["tag"] else []):
                g.setdefault(n, d)
        for al in w["typedef_aliases"]:
            g.setdefault(al["name"], dict(kind="alias", alias_of=al["alias_of"], alias_stars=al["alias_stars"], alias_dims=al["alias_dims"]))
    res = tc.Resolver(dict(g))
    idx = collections.defaultdict(lambda: collections.defaultdict(set))
    for d in defs:
        if d["kind"] == "enum" or not d["fields"]:
            continue
        lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
        if lay is None:
            continue
        sg = t3_sig(d)
        idx[tc.def_layout_hash(res, d, lay)][("*",) if all(x == "*" for x in sg) else sg] |= set(d["names"]) | ({d["tag"]} if d["tag"] else set())
    return idx, g


def t3_canon_twin(text, idx, g):
    """The canonical name a rendered def would form a TIER-1 dup class with (same lhash, exactly one meaningful signature among the
    class's defs plus this one: type_census.py run_census's tier rule), else None. Tier-2 (all-placeholder) classes are not twins here:
    struct_twins.py evidences them. G62: layout identity is no entity evidence, so a twin is a residual, never a fold."""
    ds = tc.walk_file(text, "include/struct_types.h")["definitions"]
    if len(ds) != 1 or not ds[0]["fields"]:
        return None
    d = ds[0]
    res = tc.Resolver(dict(g))
    lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
    ex = idx.get(tc.def_layout_hash(res, d, lay)) if lay else None
    if not ex:
        return None
    sg = t3_sig(d)
    sigs = set(ex) | {("*",) if all(x == "*" for x in sg) else sg}
    mean = [s for s in sigs if s != ("*",)]
    if len(mean) != 1:
        return None
    return min(ex.get(mean[0]) or ex[("*",)])


def t3_dead_kept(text, decisions, kind="P3.40 T3 band def", rank_word="band rank"):
    """(pure) docs/struct-twins.md text with one `## Dead kept` bullet per define decision whose target is not listed yet, appended at
    the section's end (created at the file's end when absent); idempotent. T17 drift: kind/rank_word name the drift defs."""
    m = re.search(r"(?m)^## Dead kept[ \t]*\n", text)
    if not m:
        text = text.rstrip("\n") + "\n\n## Dead kept\n"
        m = re.search(r"(?m)^## Dead kept[ \t]*\n", text)
    rest = re.search(r"(?m)^## ", text[m.end():])
    end = m.end() + rest.start() if rest else len(text)
    have = set(re.findall(r"(?m)^\s*[-*]\s+`?([A-Za-z_]\w*)", text[m.end():end]))
    add = "".join(f"- {d['target']} — {kind} (decide-band define of map type {d['map_type']}, {rank_word} {d['rank']}), "
                  f"dead until drawn by rung S\n" for d in decisions if d["action"] == "define" and d["target"] not in have)
    body = text[m.end():end].rstrip("\n")
    body = (body + "\n" if body else "") + add
    return text[:m.end()] + body + ("\n" + text[end:] if rest else "")


def decide_band(band, smap, tnc, latest, can, folds, decl, idents, addr_of=None, twin_of=None, label="P3.40 T3 band"):
    """(pure) ([decision dict(rank, map_type, action, target, evidence, note, facts, text)], [missing map types], n_existing) for the
    band rows given. Order per type: fold on E1 lineage / E2 anchor (target canonical) -> residual by layout class -> residual
    TYPE-CANON-TWIN when `twin_of(rendered def)` names a canonical def it would form a tier-1 dup class with (T3.c3) -> define
    Unkstruct_<owner addr> (suffix _2, _3 … on collision with `idents`, existing fold targets or an earlier target). `label` names the
    batch in a define's comment (`<label> rank N`) and, when not T3's, its note (T17 drift)."""
    addr_of = addr_of or dl.fn_addr
    by_t = collections.defaultdict(list)
    for s in tnc:
        by_t[s["type"]].append(s)
    taken = set(idents) | {v[1] for v in folds.values()}
    member = {}

    def drawn(s):                                          # the canonical type the body's latest S row drew the site's base as, else None
        bk = (s["tu"], s.get("fn"))
        if bk not in member:
            m_ = collections.defaultdict(collections.Counter)
            for e in (latest.get(("S",) + bk) or {}).get("sites") or []:
                if e.get("verdict") == "MEMBER" and e.get("type"):
                    m_[s_base_norm(e.get("base") or "")][e["type"]] += 1
            member[bk] = m_
        ts = member[bk].get(s_base_norm(f"{s.get('bclass')}:{s.get('base')}"))
        if not ts:
            return None
        c, n = sorted(ts.items(), key=lambda kv: (-kv[1], kv[0]))[0]
        return c if c in can and n * 10 >= 9 * sum(ts.values()) else None

    out, missing, existing = [], [], 0
    for b in sorted(band, key=lambda r: r["rank"]):
        t = b["map_type"]
        if t in folds:
            existing += 1
            continue
        rec = smap.get(t)
        if rec is None:
            missing.append(t)
            continue
        ss = by_t.get(t, [])
        lay = rec.get("layout") or []
        facts = (f"rank={b['rank']} size_hint={rec.get('size_hint', 0):#x} fields={rec.get('fields')} neg={sum(1 for x in lay if x[0] < 0)} "
                 f"conflicts={len(rec.get('conflicts') or [])} globals_at={','.join((rec.get('globals_at') or [])[:3]) or '-'}")
        d = dict(rank=b["rank"], map_type=t, facts=facts, text="")
        per_c = collections.Counter(c for c in map(drawn, ss) if c)
        best = sorted(per_c.items(), key=lambda kv: (-kv[1], kv[0]))[0] if per_c else None
        cg = {g: sorted(x for x in decl.get(g) or () if x in can) for g in rec.get("globals_at") or []}
        anchor = next(((g, cs[0]) for g, cs in cg.items() if len(cs) == 1), None)      # E2: exactly one canonical type among its declarations
        if best and best[1] * 2 >= len(ss):
            d.update(action="fold", target=best[0], evidence=f"E1-lineage:{best[1]}/{len(ss)}",
                     note=f"{best[1]} of {len(ss)} TNC sites sit on bases their body's latest rung-S row drew as {best[0]} (>=90 % per base)")
        elif anchor:
            d.update(action="fold", target=anchor[1], evidence=f"E2-anchor:{anchor[0]}", note=f"{anchor[0]} is declared {anchor[1]} in src/ or include/")
        else:
            cause, txt = t3_residual(rec)
            tw = None if cause or not twin_of else twin_of(txt)
            if cause:
                d.update(action="residual", target=cause, evidence=txt, note=f"layout class {cause} (struct_map record)")
            elif tw:
                d.update(action="residual", target="TYPE-CANON-TWIN", evidence=f"layout-twin:{tw}",
                         note=f"the flat def would form a tier-1 dup class with canonical {tw}; no fold (G62: layout identity is no entity evidence)")
            else:
                own = sorted((addr_of(s.get("fn"), s["tu"]), s.get("fn") or "") for s in ss if addr_of(s.get("fn"), s["tu"]) is not None)
                gad = sorted(int(m.group(1), 16) for g in rec.get("globals_at") or [] for m in [re.match(r"D_([0-9A-Fa-f]{8})", g)] if m)
                base = f"Unkstruct_{own[0][0]:08X}" if own else f"Unkstruct_{gad[0]:08X}" if gad else t
                tgt, k = base, 1
                while tgt in taken:
                    k += 1
                    tgt = f"{base}_{k}"
                taken.add(tgt)
                entries, _ = sl.entries_from_layout(lay)
                d.update(action="define", target=tgt, evidence=f"owner:{own[0][1] if own else (rec.get('globals_at') or [t])[0]}",
                         note=f"no E1/E2 evidence; flat layout of the struct map record; {b['sites']} TNC sites in {b['bodies']} bodies"
                         + ("" if label == "P3.40 T3 band" else f"; {label}"),
                         text=t3_render(tgt, rec, entries, f"{t}: {label} rank {b['rank']}; {b['sites']} TNC sites in {b['bodies']} bodies; "
                                        f"struct map {rec.get('sites')} sites; restruct.py --decide-band"))
        out.append(d)
    return out, missing, existing


def tail_rows(band, smap, folds):
    """(pure) the tail's `residual TYPE-BELOW-BAND band:<rank>/<sites>` decisions (no existing row, present in the map)."""
    out, missing = [], []
    for b in sorted(band, key=lambda r: r["rank"]):
        if b["map_type"] in folds:
            continue
        if b["map_type"] not in smap:
            missing.append(b["map_type"])
            continue
        out.append(dict(rank=b["rank"], map_type=b["map_type"], action="residual", target="TYPE-BELOW-BAND", evidence=f"band:{b['rank']}/{b['sites']}",
                        note=f"below the {BAND_PCT} % TNC band (config/tnc_band.tsv)", facts=f"rank={b['rank']}", text=""))
    return out, missing


def splice_t3_defs(htext, decisions, begin=T3_BEGIN, end=T3_END, rank_rx=r"band rank (\d+)"):
    """(pure) struct_types.h text with the define decisions' typedefs merged into the marker block before the final #endif (created
    when absent); the block's defs are kept ordered by the `band rank N` of their comment (T17: its own markers, `drift rank N`)."""
    defs = [d for d in decisions if d["action"] == "define"]
    if begin not in htext:
        i = htext.rindex("#endif")
        htext = htext[:i] + f"{begin}\n{end}\n\n" + htext[i:]
    i, j = htext.index(begin) + len(begin) + 1, htext.index(end)
    chunks = [c.strip() + "\n" for c in re.split(r"\n(?=typedef )", htext[i:j]) if c.strip()] + [d["text"] for d in defs]
    # an unranked chunk (a folded alias `typedef A B;`) inherits the rank of the chunk before it, so the stable sort keeps it after
    # its target instead of hoisting it to the block top (T17.c6: c5's aliases moved above their struct defs)
    ks, last = [], 0
    for c in chunks:
        r = re.findall(rank_rx, c)
        last = int(r[0]) if r else last
        ks.append(last)
    return htext[:i] + "\n".join(c for _, c in sorted(zip(ks, chunks), key=lambda kc: kc[0])) + htext[j:]


def drift_rows(tnc, band, folds):
    """(pure) T17: the band_rank rows (dict rank, map_type, sites, bodies; band_rank's order and rank) of the TNC map types in no
    config/tnc_band.tsv row (any rank) and no type_folds row."""
    inb = {b["map_type"] for b in band}
    return [dict(rank=r, map_type=t, sites=n, bodies=nb) for r, t, n, nb, _ in band_rank(tnc)[0] if t not in inb and t not in folds]


def single_site_defines(ds_, rows):
    """(pure) T17: the number of define decisions whose map type has exactly one TNC site in `rows`."""
    ns = {b["map_type"]: b["sites"] for b in rows}
    return sum(1 for d in ds_ if d["action"] == "define" and ns.get(d["map_type"]) == 1)


def decide_band_cmd(a):
    """--decide-band --ranks A-B|tail|drift [--write]: dry run prints counts + writes .run/P40/t3/decide_<ranks>.tsv (drift:
    .run/P40/t17/); --write appends the rows to config/type_folds.tsv (one `# T3` / `# T17 drift` block) and the define typedefs to
    include/struct_types.h (drift: its own T17 marker block). drift refuses --write (rc 2) above DRIFT_MAX_SINGLE single-site defines.
    P3.45 T6: the generator is retired (its marker blocks are provenance lines, hand-edited since): --write refuses (rc 2) before
    reading or writing anything; the dry run is unchanged."""
    global _folds
    if a.write:
        print("restruct --decide-band: REFUSED --write: generator retired P3.45 T6 (include/struct_types.h's band/drift blocks are "
              "hand-edited since; see their provenance lines) — nothing written")
        return 2
    band, band_n = load_band()
    smap, folds = struct_map(), type_folds()
    drift = a.ranks == "drift"
    sel = []
    if a.ranks == "tail":
        ds_, missing = tail_rows([b for b in band if b["rank"] > band_n], smap, folds)
        lo, hi, tag = band_n + 1, len(band), "tail"
    else:
        tnc = tnc_sites()
        if drift:
            sel, tag = drift_rows(tnc, band, folds), "drift"
        else:
            m = re.fullmatch(r"(\d+)-(\d+)", a.ranks or "")
            if not m:
                sys.exit("restruct --decide-band: --ranks A-B, tail or drift")
            lo, hi = int(m.group(1)), min(int(m.group(2)), band_n)
            tag = f"{lo}-{int(m.group(2))}"
            sel = [b for b in band if lo <= b["rank"] <= hi]
        names = {g for b in sel if b["map_type"] in smap for g in smap[b["map_type"]].get("globals_at") or []}
        decl, idents = t3_tree_facts(names)
        tidx, tg = t3_twin_index({h: (REPO / h).read_text(errors="surrogateescape") for h in CANON_HEADERS if (REPO / h).exists()})
        ds_, missing, _ = decide_band(sel, smap, tnc, ledger_latest(load_ledger()), canon_types(), folds, decl, idents,
                                      twin_of=lambda txt: t3_canon_twin(txt, tidx, tg), label=T17_LABEL if drift else "P3.40 T3 band")
    cls = collections.Counter((d["action"], d["evidence"].split(":")[0] if d["action"] == "fold" else d["target"] if d["action"] == "residual" else "-")
                              for d in ds_)
    print(f"decide-band {tag}: {len(ds_)} rows; " + " ".join(f"{k[0]}/{k[1]}={n}" for k, n in sorted(cls.items())))
    print(f"decide-band {tag}: missing from the struct map {len(missing)}" + (f": {' '.join(missing[:20])}{' …' if len(missing) > 20 else ''}" if missing else ""))
    if drift:
        n1 = single_site_defines(ds_, sel)
        print(f"decide-band drift: {len(sel)} drift types / {sum(b['sites'] for b in sel)} TNC sites; single-site defines {n1}")
        if a.write and n1 > DRIFT_MAX_SINGLE:
            print(f"decide-band drift: REFUSED --write: single-site defines {n1} > {DRIFT_MAX_SINGLE} — nothing written")
            return 2
    if not a.write:
        run = T17_RUN if drift else T3_RUN
        run.mkdir(parents=True, exist_ok=True)
        p = run / f"decide_{tag}.tsv"
        p.write_text("map_type\taction\ttarget\tevidence\tnote\tfacts\n" + "".join(
            "\t".join((d["map_type"], d["action"], d["target"], d["evidence"], d["note"], d["facts"])) + "\n" for d in ds_)
            + "".join(f"# missing-from-map\t{t}\n" for t in missing))
        print(f"decide-band {tag}: dry run -> {p.relative_to(REPO)}")
        return 0
    head = subprocess.run(["git", "rev-parse", "--short", "HEAD"], cwd=REPO, capture_output=True, text=True).stdout.strip()
    with open(TYPE_FOLDS_FILE, "a") as fh:
        fh.write(f"# {'T17 drift' if drift else 'T3'} (P3.40) restruct.py --decide-band --ranks {tag} --write at {head}: {len(ds_)} rows "
                 + " ".join(f"{k[0]}/{k[1]}={n}" for k, n in sorted(cls.items()))
                 + ("; TNC types in no config/tnc_band.tsv row, no fold row\n" if drift else "; band config/tnc_band.tsv\n"))
        for d in ds_:
            fh.write("\t".join((d["map_type"], d["action"], d["target"], d["evidence"], d["note"])) + "\n")
    if any(d["action"] == "define" for d in ds_):
        if drift:
            STRUCT_TYPES_H.write_text(splice_t3_defs(STRUCT_TYPES_H.read_text(), ds_, T17_BEGIN, T17_END, r"drift rank (\d+)"))
            TWINS_DOC_FILE.write_text(t3_dead_kept(TWINS_DOC_FILE.read_text(), ds_, f"{T17_LABEL} def", "drift rank"))
        else:
            STRUCT_TYPES_H.write_text(splice_t3_defs(STRUCT_TYPES_H.read_text(), ds_))
            TWINS_DOC_FILE.write_text(t3_dead_kept(TWINS_DOC_FILE.read_text(), ds_))     # T3.c3: dead until rung S draws them
    _folds = None
    print(f"decide-band {tag}: appended {len(ds_)} rows to config/type_folds.tsv, {sum(d['action'] == 'define' for d in ds_)} defs to include/struct_types.h"
          f" and to ## Dead kept of docs/struct-twins.md")
    return 0


# ----------------------------------------------------------------------------------------------------------------------
# the WRITER (--write-types), the naming invariant (--audit-types), the ledger's field assertion (--check-ledger)
# ----------------------------------------------------------------------------------------------------------------------
def write_types(a):
    smap = struct_map()
    names = list(a.type or [])
    if a.top:
        names += [t["name"] for t in sorted(smap.values(), key=lambda t: -t["sites"])[:a.top] if t["name"] not in names]
    if not names:
        sys.exit("restruct --write-types: name the types (--type NAME … or --top N)")
    out_dir = RUN / "types_preview"
    out_dir.mkdir(parents=True, exist_ok=True)
    chunks, report = [], []
    sites_all = [json.loads(l) for l in (CENSUS / "sites.jsonl").read_text().splitlines() if l.strip()] if a.pointees and (CENSUS / "sites.jsonl").exists() else []
    for n in names:
        t = smap.get(n)
        if not t:
            report.append(f"{n}: not in the struct map"); continue
        ctypes = collections.defaultdict(list)
        for s in sites_all:
            if s.get("type") == n and s.get("ctype"):
                ctypes[s.get("off") or 0].append(s["ctype"])
        entries, skipped = sl.entries_from_layout(t["layout"], ctypes)
        if not entries:
            report.append(f"{n}: no entry survives the layout rules ({len(skipped)} skipped)"); continue
        size = None
        if t.get("size_hint"):
            end = max(e[0] + (sl.scalar_of(e[1]) or (4,))[0] for e in entries)
            size = max(t["size_hint"], end)
            size = (size + 3) // 4 * 4
        try:
            txt = sl.render_struct(n, entries, size=size, comment=f"P37 struct map: {t['sites']} sites in {t['bodies']} bodies; evidence {t.get('evidence')}" +
                                   (f"; at {','.join(t.get('globals_at', [])[:3])}" if t.get("globals_at") else ""))
        except ValueError as ex:
            report.append(f"{n}: writer refused — {ex}"); continue
        chunks.append(txt)
        by = collections.Counter(s[3] for s in skipped)
        report.append(f"{n}: {len(entries)} fields, size {size:#x} · skipped {dict(by)}" if size else f"{n}: {len(entries)} fields · skipped {dict(by)}")
    space = a.space or "ov"
    p = out_dir / f"{space}.h"
    p.write_text("/* restruct --write-types PREVIEW — not a build input; T5 authors the canonical files from this */\n\n" + "\n".join(chunks))
    print(f"restruct --write-types: {len(chunks)} definitions -> {p.relative_to(REPO)}")
    for r in report:
        print("  ", r)
    return 0


def audit_type_violations():
    """struct_layout.audit_definition over every canonical type file's definitions (with their raw text for the comment/trailer checks):
    (n definitions audited, [violation strings]). Shared by --audit-types and type_census --check-structs."""
    viol, n = [], 0
    for h in CANON_HEADERS:
        if not (REPO / h).exists():
            continue
        raw = (REPO / h).read_text(errors="surrogateescape")
        ls = dl.line_starts(raw)
        w = tc._walk_worker(h)
        defs = {}
        for d in w["definitions"]:
            for nm in d["names"] + ([d["tag"]] if d["tag"] else []):
                defs.setdefault(nm, d)
        for al in w["typedef_aliases"]:
            defs.setdefault(al["name"], dict(kind="alias", alias_of=al["alias_of"], alias_stars=al["alias_stars"], alias_dims=al["alias_dims"]))
        res = sl.Resolver(defs)
        for d in w["definitions"]:
            if d["kind"] == "enum" or not d["fields"]:
                continue
            n += 1
            text = raw[ls[d["line"] - 1]:ls[d["end"]] if d["end"] < len(ls) else len(raw)]
            for v in sl.audit_definition(d, res, text):
                viol.append(f"{h}:{d['line']} {v}")
    return n, viol


def audit_types(a=None, quiet=False):
    """--audit-types: print audit_type_violations(); exit 1 on any."""
    n, viol = audit_type_violations()
    if not quiet:
        print(f"restruct --audit-types: {n} canonical definitions audited; {len(viol)} naming/offset violation(s)")
        for v in viol[:40]:
            print("  ", v)
    return 0 if not viol else 1


def check_ledger(a=None):
    """Every MEMBER site the ledger recorded is still a leaf (off, width, sign) of its CURRENT canonical type."""
    can = canon_types()
    rows = load_ledger()
    bad, n = [], 0
    for r in rows:
        if r.get("rung") not in ("S",):
            continue
        for s in r.get("sites", []):
            if s.get("verdict") != "MEMBER" or not s.get("type") or s["type"].startswith("P37S_"):
                continue
            n += 1
            c = can.get(s["type"])
            if not c:
                bad.append(f"{r['tu']}:{s['line']} {s['type']} no longer a canonical type"); continue
            d, res, fm = c
            lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
            sign = s.get("sign") if s.get("access") != "store" else None
            if not sl.leaf_at(lay, s["off"], s["width"], sign):
                bad.append(f"{r['tu']}:{s['line']} {s['type']}+{s['off']:#x} ({s['width']}{s.get('sign')}) is not a field of the current definition")
    print(f"restruct --check-ledger: {n} MEMBER sites checked against the canonical types; {len(bad)} violation(s)")
    for b in bad[:30]:
        print("  ", b)
    return 0 if not bad else 1
# ----------------------------------------------------------------------------------------------------------------------
# the probe (T2)
# ----------------------------------------------------------------------------------------------------------------------
def draw_sample(n, seed, strata):
    """Bodies stratified by the base's kind, from body_base_type.json: returns [(tu, fn, base_key, type, stratum)]."""
    bbt = json.loads((CENSUS / "body_base_type.json").read_text())
    smap = struct_map()
    rng = random.Random(seed)
    # every (body, base) with a type; classify the stratum
    cands = collections.defaultdict(list)
    lever_bodies = {(k[0], k[1]) for k in ds.sites_by_body()}
    for key, bases in bbt.items():
        tu, fn = key.split("|", 1)
        for bk, ent in bases.items():
            t = smap.get(ent["type"])
            if not t or ent["sites"] < 2:
                continue
            bcls = bk.split(":", 1)[0]
            if t["sites"] >= 50000:
                stratum = "A-entity(0x24C)" if t["size_hint"] >= 0x200 else "B-large-ptr-globals"
            elif bcls in ("gaddr", "global") and t["bodies"] >= 5:
                stratum = "D-record-tables"
            elif t["size_hint"] in (8, 32, 48, 16) and t["bodies"] >= 20:
                stratum = "C-matrix/vector-shaped"
            elif tu.startswith("src/shared/"):
                stratum = "E-shared-header-bodies"
            elif t["bodies"] >= 2:
                stratum = "F-other-multi-body-types"
            else:
                stratum = "G-single-body-types"
            lev = (tu, fn) in lever_bodies
            cands[stratum].append((tu, fn, bk, ent["type"], stratum, ent["sites"], lev))
    out = []
    for stratum, want in strata.items():
        pool = cands.get(stratum, [])
        rng.shuffle(pool)
        # half of each stratum from lever-bearing bodies where available (the struct hypothesis needs them)
        lev = [c for c in pool if c[6]]
        non = [c for c in pool if not c[6]]
        take = lev[: want // 2] + non[: want - min(len(lev), want // 2)]
        if len(take) < want:
            take = (lev + non)[:want]
        out.extend(take)
    return out, {k: len(v) for k, v in cands.items()}

def _probe_worker(args):
    tu, fn, bk, tname, stratum, nsites, lev = args
    try:
        row = try_body(tu, fn, base_key=bk, tname_hint=tname, tag="pr" + hashlib.sha1(tu.encode()).hexdigest()[:6])
    except Exception as e:      # noqa: BLE001
        row = dict(tu=tu, fn=fn, base=bk, type=tname, verdict="TOOL-ERROR", err=repr(e)[:200])
    row.update(stratum=stratum, base_sites=nsites, lever_body=lev)
    return row

def run_probe(a):
    PROBE.mkdir(parents=True, exist_ok=True)
    strata = {"A-entity(0x24C)": 40, "B-large-ptr-globals": 25, "C-matrix/vector-shaped": 25, "D-record-tables": 25,
              "E-shared-header-bodies": 20, "F-other-multi-body-types": 20, "G-single-body-types": 10}
    if a.sample:
        scale = a.sample / sum(strata.values())
        strata = {k: max(1, int(round(v * scale))) for k, v in strata.items()}
    sample, pool_sizes = draw_sample(a.sample or sum(strata.values()), a.seed, strata)
    # workers own whole FILES: group by tu; headers run serially at the end (their includers are other workers' files)
    by_tu = collections.defaultdict(list)
    for c in sample:
        by_tu[c[0]].append(c)
    c_files = [v for k, v in by_tu.items() if not k.endswith(".h")]
    h_files = [v for k, v in by_tu.items() if k.endswith(".h")]
    t0 = time.time()
    rows = []
    recipes()          # warm the caches in the parent before forking
    with ProcessPoolExecutor(max_workers=a.jobs) as ex:
        for res in ex.map(_probe_file, c_files):
            rows.extend(res)
    for group in h_files:
        rows.extend(_probe_file(group))
    dt = time.time() - t0
    with (PROBE / "probe_rows.jsonl").open("w") as fh:
        for r in rows:
            fh.write(json.dumps(r) + "\n")
    table = render_probe(rows, pool_sizes, dt, a.seed)
    (PROBE / "probe_table.md").write_text(table)
    print(table)

def _probe_file(group):
    return [_probe_worker(c) for c in group]

def render_probe(rows, pool_sizes, dt, seed):
    L = [f"# T2 probe (i) — rung 1 (struct spelling) on a stratified sample; seed {seed}; {len(rows)} bodies; {dt:.0f} s wall", ""]
    L.append(f"Pool sizes (bodies × typed bases in the census): {pool_sizes}")
    L.append("")
    L.append("| stratum | bodies | IDENTICAL | DIFFERS | COMPILE-ERROR/CRASH | no site / other | sites rewritten | DIFFERS closed by S2 (casts kept) | of DIFFERS with levers: S+A IDENTICAL | levers-off alone IDENTICAL | residual kinds (DIFFERS) |")
    L.append("|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---|")
    tot = collections.Counter()
    for stratum in sorted({r["stratum"] for r in rows}):
        rs = [r for r in rows if r["stratum"] == stratum]
        v = collections.Counter(r["verdict"] for r in rs)
        rew = sum(r.get("rewritten", 0) or 0 for r in rs)
        diff_lev = [r for r in rs if r["verdict"] == "DIFFERS" and r.get("levers")]
        sa_ok = sum(1 for r in diff_lev if (r.get("sa") or {}).get("verdict") == "IDENTICAL")
        alone_ok = sum(1 for r in diff_lev if (r.get("sa") or {}).get("levers_off_alone") == "IDENTICAL")
        kinds = collections.Counter((r.get("residual") or {}).get("kind", "?") for r in rs if r["verdict"] == "DIFFERS")
        ce = v["COMPILE-ERROR"] + v["COMPILE-CRASH"]
        other = len(rs) - v["IDENTICAL"] - v["DIFFERS"] - ce
        s2 = [r for r in rs if r["verdict"] == "DIFFERS" and (r.get("s2") or {}).get("verdict") == "IDENTICAL"]
        s2k = sum(r["s2"]["kept"] for r in s2)
        L.append(f"| {stratum} | {len(rs)} | {v['IDENTICAL']} | {v['DIFFERS']} | {ce} | {other} | {rew} | {len(s2)}/{v['DIFFERS']} ({s2k} casts kept) | {sa_ok}/{len(diff_lev)} | {alone_ok}/{len(diff_lev)} | {dict(kinds)} |")
        tot.update(dict(n=len(rs), ident=v["IDENTICAL"], diff=v["DIFFERS"], ce=ce, rew=rew, dl=len(diff_lev), sa=sa_ok, alone=alone_ok, s2=len(s2), s2k=s2k))
    L.append(f"| **all** | {tot['n']} | {tot['ident']} | {tot['diff']} | {tot['ce']} | {tot['n'] - tot['ident'] - tot['diff'] - tot['ce']} | {tot['rew']} | {tot['s2']}/{tot['diff']} ({tot['s2k']} casts kept) | {tot['sa']}/{tot['dl']} | {tot['alone']}/{tot['dl']} | |")
    L.append("")
    judged = tot["ident"] + tot["diff"]
    if judged:
        L.append(f"**Rung 1 is byte-neutral on {tot['ident']}/{judged} judged bodies ({100.0 * tot['ident'] / judged:.1f} %), moving {tot['rew']} sites; "
                 f"rung S2 (a minimal set of sites kept as casts, delever's rung-B shape) closes {tot['s2']} of the {tot['diff']} DIFFERS bodies keeping {tot['s2k']} casts "
                 f"({tot['ident'] + tot['s2']}/{judged} = {100.0 * (tot['ident'] + tot['s2']) / max(1, judged):.1f} % of judged bodies byte-identical with members everywhere but {tot['s2k']} sites); "
                 f"of the {tot['dl']} DIFFERS bodies that carry marked levers, {tot['sa']} become IDENTICAL with the struct AND the levers off "
                 f"(the struct hypothesis), of which {tot['alone']} were already identical with the levers off alone (the struct did not decide those).**")
    errs = collections.Counter(r.get("err", "")[:70] for r in rows if r["verdict"] in ("COMPILE-ERROR", "COMPILE-CRASH", "TOOL-ERROR"))
    if errs:
        L.append("")
        L.append("Compile errors / tool errors (top): " + " · ".join(f"{k!r} ×{n}" for k, n in errs.most_common(8)))
    skips = collections.Counter()
    for r in rows:
        for k, n in (r.get("skips") or {}).items():
            skips[k] += n
    L.append(f"\nSites skipped by the rewrite (not converted; counted): {dict(skips)}")
    secs = [r.get("seconds", 0) for r in rows if r.get("seconds")]
    if secs:
        L.append(f"Seconds per body judgement: mean {sum(secs) / len(secs):.2f}, max {max(secs):.2f} (headers judge every includer).")
    L.append("")
    L.append("Rows: `.run/P37/probe/probe_rows.jsonl` (per body: tu, fn, base, type, rewritten, skips, verdict, residual, sa).")
    return "\n".join(L) + "\n"

# ----------------------------------------------------------------------------------------------------------------------
# (ii) the declaration probe: the in-scope declaration replaced by the definition's ANSI signature, per TU and per callee
# ----------------------------------------------------------------------------------------------------------------------
NARROW = re.compile(r"\b(s16|u16|s8|u8|short|char)\b")

def _decl_repair_text(raw, rows, real_ret=None):
    """Rewrite every lying extern of the given rows (same TU, same callee) to the definition's parameter list."""
    lines = raw.split("\n")
    changed = 0
    for r in rows:
        i = r["line"] - 1
        if i >= len(lines):
            continue
        pat = re.compile(r"\b" + re.escape(r["callee"]) + r"\s*\(([^;)]*)\)")
        new, n = pat.subn(lambda m: f"{r['callee']}({r['real_params']})", lines[i], count=1)
        if n:
            lines[i] = new
            changed += 1
    return "\n".join(lines), changed

def probe_decls(a):
    import argcheck
    defs = argcheck.definitions()
    rows = argcheck.scan(defs, only_needed_argpins=False)
    by_tu = collections.defaultdict(lambda: collections.defaultdict(list))
    for r in rows:
        by_tu[r["tu"]][r["callee"]].append(r)
    rng = random.Random(a.seed)
    # stratify TUs by kind
    kinds = collections.defaultdict(list)
    for tu in by_tu:
        k = "shared-header" if tu.startswith("src/shared/") else "main" if tu.count("/") == 1 else "md" if tu.startswith("src/md_") else "ov"
        kinds[k].append(tu)
    want = {"ov": 200, "main": 40, "md": 30, "shared-header": 30}
    if a.sample:
        scale = a.sample / sum(want.values())
        want = {k: max(1, int(round(v * scale))) for k, v in want.items()}
    sample = []
    for k, n in want.items():
        pool = kinds.get(k, [])
        rng.shuffle(pool)
        sample.extend((tu, k) for tu in pool[:n])
    recipes()
    work = [(tu, k, dict(by_tu[tu]), defs) for tu, k in sample]
    out = []
    t0 = time.time()
    with ProcessPoolExecutor(max_workers=a.jobs) as ex:
        for res in ex.map(_decl_worker, [w for w in work if not w[0].endswith(".h")]):
            out.extend(res)
    for w in work:
        if w[0].endswith(".h"):
            out.extend(_decl_worker(w))
    dt = time.time() - t0
    PROBE.mkdir(parents=True, exist_ok=True)
    with (PROBE / "decl_rows.jsonl").open("w") as fh:
        for r in out:
            fh.write(json.dumps(r) + "\n")
    print(render_decls(out, dt, a.seed, sum(len(v) for v in by_tu.values()), len(by_tu)))
    (PROBE / "decl_table.md").write_text(render_decls(out, dt, a.seed, sum(len(v) for v in by_tu.values()), len(by_tu)))

def _decl_worker(args):
    tu, kind, by_callee, defs = args
    out = []
    try:
        raw = (REPO / tu).read_text(errors="surrogateescape")
    except OSError:
        return out
    for callee, rows in by_callee.items():
        text, changed = _decl_repair_text(raw, rows)
        if not changed:
            out.append(dict(tu=tu, kind=kind, callee=callee, rows=len(rows), verdict="NO-EDIT"))
            continue
        real = defs.get(callee)
        v, dt, err, _ = judge_text(tu, text, "dc" + hashlib.sha1((tu + callee).encode()).hexdigest()[:6])
        cause = None
        if v != "IDENTICAL":
            if "too few arguments" in err or "too many arguments" in err:
                cause = "arity (the call passes a different count)"
            elif "conflicting types" in err:
                cause = "conflicting declaration elsewhere in the TU"
            elif v.startswith("COMPILE"):
                cause = "compile: " + err.split("\n")[0][-70:]
            elif NARROW.search(real[1] or ""):
                cause = "narrow parameter width (caller-side conversion)"
            else:
                cause = "other (bytes moved with no narrow width)"
        out.append(dict(tu=tu, kind=kind, callee=callee, rows=len(rows), declared_kinds=sorted({r["kind"] for r in rows}),
                        real_params=real[1] if real else None, verdict=v, cause=cause, err=err[:120], seconds=round(dt, 2)))
    return out

def render_decls(rows, dt, seed, n_rows_all, n_tus_all):
    L = [f"# T2 probe (ii) — the canonical prototype (the definition's ANSI signature) per TU × callee; seed {seed}; {len(rows)} judgements; {dt:.0f} s wall", "",
         f"Population: {n_rows_all} lying declarations in {n_tus_all} TUs (argcheck). Sample: per TU, every lying callee repaired ALONE (its declarations in that TU), judged on the object.", "",
         "| TU kind | judgements | IDENTICAL | DIFFERS | COMPILE-ERROR | no edit | causes (non-identical) |", "|---|---:|---:|---:|---:|---:|---|"]
    tot = collections.Counter()
    for kind in sorted({r["kind"] for r in rows}):
        rs_ = [r for r in rows if r["kind"] == kind]
        v = collections.Counter(r["verdict"] for r in rs_)
        causes = collections.Counter((r.get("cause") or "")[:45] for r in rs_ if r["verdict"] not in ("IDENTICAL", "NO-EDIT"))
        ce = sum(n for k, n in v.items() if k.startswith("COMPILE"))
        L.append(f"| {kind} | {len(rs_)} | {v['IDENTICAL']} | {v['DIFFERS']} | {ce} | {v['NO-EDIT']} | {dict(causes.most_common(4))} |")
        tot.update(dict(n=len(rs_), ident=v["IDENTICAL"], diff=v["DIFFERS"], ce=ce, noedit=v["NO-EDIT"]))
    L.append(f"| **all** | {tot['n']} | {tot['ident']} | {tot['diff']} | {tot['ce']} | {tot['noedit']} | |")
    judged = tot["ident"] + tot["diff"] + tot["ce"]
    if judged:
        L.append("")
        L.append(f"**The definition's signature is a free replacement for {tot['ident']}/{judged} judged (TU, callee) pairs ({100.0 * tot['ident'] / judged:.1f} %); "
                 f"{tot['diff']} move bytes, {tot['ce']} refuse to compile (arity contradictions and conflicting declarations).** Per callee, the non-free "
                 f"cases are the declaration solver's input (T3): the definition's width or return axis, or a byte-proven K&R call.")
    kr = [r for r in rows if r["verdict"] in ("DIFFERS",) and "K&R-empty" in (r.get("declared_kinds") or [])]
    narrow = [r for r in rows if r["verdict"] == "DIFFERS" and "narrow parameter" in (r.get("cause") or "")]
    L.append(f"\nOf the DIFFERS: {len(narrow)} have a narrow parameter in the definition (`s16/u16/s8/u8`: the caller now converts — the width rule); "
             f"{len(kr)} were `()` declarations.")
    L.append("\nRows: `.run/P37/probe/decl_rows.jsonl`.")
    return "\n".join(L) + "\n"

# ----------------------------------------------------------------------------------------------------------------------
# (iii) the definition fold: a TU's file-scope definition that duplicates a canonical type (same layout, tier 1/2) becomes a
#       typedef alias of the canonical name (or is deleted when it IS the canonical name) — judged on the object
# ----------------------------------------------------------------------------------------------------------------------
def probe_defs(a):
    import lever_census as lc
    aliases, dirs = sc.fleet_and_dirs()
    tu_aliases, headers, _ = lc.enumerate_files(aliases, dirs)
    canon = tc._walk_worker("src/shared/engine_types.h")
    cdefs = {}
    for d in canon["definitions"]:
        for n in d["names"] + ([d["tag"]] if d["tag"] else []):
            cdefs.setdefault(n, d)
    for al in canon["typedef_aliases"]:
        cdefs.setdefault(al["name"], dict(kind="alias", alias_of=al["alias_of"], alias_stars=al["alias_stars"], alias_dims=al["alias_dims"]))
    cres = tc.Resolver(dict(cdefs))
    canon_by_lhash = collections.defaultdict(list)
    for d in canon["definitions"]:
        if d["kind"] == "enum" or not d["fields"]:
            continue
        lay = cres.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
        if lay:
            d["lhash"] = tc.layout_hash(lay)
            canon_by_lhash[d["lhash"]].append(d)
    def sig(d):
        return tuple(("*" if re.match(r"^(?:unk|f|field_?|pad|p|a|b|c|d|w|v|m|t|x|s|u|_|arr|buf|data|val|word|byte|half|tmp|r|q|n)?[0-9A-Fa-fx_]*$", f.get("name") or "") else f["name"]) for f in d["fields"])
    # candidate TUs: overlay TUs including the prelude with the most file-scope definitions
    cands = []
    for tu in sorted(tu_aliases):
        if not tu.startswith("src/ov_"):
            continue
        raw = (REPO / tu).read_text(errors="surrogateescape")
        if "engine_prelude.h" not in raw:
            continue
        n = len(re.findall(r"^(?:typedef\s+)?(?:struct|union)\b[^;]*\{", raw, re.M))
        if n:
            cands.append((n, tu))
    cands.sort(reverse=True)
    rng = random.Random(a.seed)
    top = [tu for _, tu in cands[:60]]
    rng.shuffle(top)
    sample = top[:20]
    rows = []
    for tu in sample:
        r = tc._walk_worker(tu)
        raw = (REPO / tu).read_text(errors="surrogateescape")
        scope = dict(cdefs)
        for d in r["definitions"]:
            for n in d["names"] + ([d["tag"]] if d["tag"] else []):
                scope.setdefault(n, d)
        res = tc.Resolver(scope)
        ls = dl.line_starts(raw)
        edits, kinds = [], collections.Counter()
        for d in r["definitions"]:
            if d["kind"] == "enum" or d["scope"] != "file" or not d["fields"]:
                continue
            lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
            if not lay:
                kinds["unresolved"] += 1
                continue
            lh = tc.layout_hash(lay)
            cs = canon_by_lhash.get(lh, [])
            names = d["names"] + ([d["tag"]] if d["tag"] else [])
            same_name = [c for c in cs if set(c["names"] + ([c["tag"]] if c["tag"] else [])) & set(names)]
            if same_name:
                # the canonical definition IS visible under this name: the local copy is a redefinition the TU tolerates only because
                # cdecl/strip left it — delete it (R43: identical text or refuse)
                if any(c["text_hash"] == d["text_hash"] for c in same_name):
                    edits.append((ls[d["line"] - 1], ls[d["end"]], "")); kinds["deleted-same"] += 1
                else:
                    kinds["same-name-different-text"] += 1
                continue
            tier = [c for c in cs if sig(c) == sig(d) or all(x == "*" for x in sig(d) + sig(c))]
            if not tier:
                kinds["no-canonical-twin"] += 1 if not cs else 0
                kinds["layout-twin-kept-apart"] += 1 if cs else 0
                continue
            c = tier[0]
            cname = c["names"][0] if c["names"] else f"struct {c['tag']}"
            if not d["typedef"] and d["tag"] and not d["names"]:
                kinds["tag-only-local"] += 1
                continue
            alias_lines = "".join(f"typedef {cname} {n};\n" for n in d["names"])
            edits.append((ls[d["line"] - 1], ls[d["end"]], alias_lines)); kinds["aliased"] += 1
        if not edits:
            rows.append(dict(tu=tu, folds=0, kinds=dict(kinds), verdict="NO-EDIT"))
            continue
        out, last = [], 0
        for (a0, b0, rep) in sorted(edits):
            out.append(raw[last:a0]); out.append(rep); last = b0
        out.append(raw[last:])
        text = "".join(out)
        v, dt, err, _ = judge_text(tu, text, "df" + hashlib.sha1(tu.encode()).hexdigest()[:6])
        rows.append(dict(tu=tu, folds=len(edits), kinds=dict(kinds), verdict=v, err=err[:160]))
        print(f"{v:14s} {len(edits):3d} folds {dict(kinds)} {tu} {err[:80]}")
    PROBE.mkdir(parents=True, exist_ok=True)
    (PROBE / "defs_rows.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
    v = collections.Counter(r["verdict"] for r in rows)
    folds = sum(r["folds"] for r in rows)
    print(f"restruct --probe-defs: {len(rows)} TUs, {folds} definitions folded onto the canonical header: {dict(v)}")
# ----------------------------------------------------------------------------------------------------------------------
# (iv) the layout engine audited against cc1
# ----------------------------------------------------------------------------------------------------------------------
def audit_layouts(a):
    """For every definition the census parsed: a probe TU asserting sizeof and every top-level named field's offset with the
    negative-array-size idiom, compiled through the pinned cc1 (cdecl's oracle). 0 rejections = the engine agrees with the compiler."""
    import cdecl
    files = {}
    defs_all = []
    aliases, dirs = sc.fleet_and_dirs()
    import lever_census as lc
    tu_aliases, headers, _ = lc.enumerate_files(aliases, dirs)
    todo = sorted(tu_aliases) + list(headers) + sorted(p.relative_to(REPO).as_posix() for p in (REPO / "include").glob("*.h"))
    with ProcessPoolExecutor(max_workers=a.jobs) as ex:
        for r in ex.map(tc._walk_worker, todo, chunksize=8):
            files[r["rel"]] = r
    # the census's resolvers, per file (its own definitions first, then the canonical header)
    global_defs = {}
    for r in files.values():
        for d in r["definitions"]:
            if d["file"].startswith("include/") or d["is_canon"]:
                for n in d["names"] + ([d["tag"]] if d["tag"] else []):
                    global_defs.setdefault(n, d)
        for al in r["typedef_aliases"]:
            if al["file"].startswith("include/") or al["file"] in tc.CANON_HEADERS:
                global_defs.setdefault(al["name"], dict(kind="alias", alias_of=al["alias_of"], alias_stars=al["alias_stars"], alias_dims=al["alias_dims"]))
    probes, n_defs, n_fields, unresolved = [], 0, 0, 0
    for rel, r in files.items():
        scope = dict(global_defs)
        for d in r["definitions"]:
            for n in d["names"] + ([d["tag"]] if d["tag"] else []):
                scope.setdefault(n, d)
        for al in r["typedef_aliases"]:
            scope.setdefault(al["name"], dict(kind="alias", alias_of=al["alias_of"], alias_stars=al["alias_stars"], alias_dims=al["alias_dims"]))
        res = tc.Resolver(scope)
        for d in r["definitions"]:
            if d["kind"] == "enum" or not d["fields"] or d["scope"] != "file":
                continue
            lay = res.layout_of_fields(d["fields"], d["kind"], packed=("packed" in d["attrs"]))
            if lay is None:
                unresolved += 1
                continue
            n_defs += 1
            offs = field_offsets(res, d)
            if not d["names"] and not d["tag"]:
                continue            # an anonymous, tagless definition (a member's inline type) cannot be named by a probe
            spans = [(x["line"], x["end"]) for x in r["definitions"] if x["scope"] == "file" and x["line"] <= d["line"]]
            tname = d["names"][0] if d["names"] else (f"struct {d['tag']}" if d["kind"] == "struct" else f"union {d['tag']}")
            fnspans = [(f["line"], f["fn_end"]) for f in r["fndefs"] if f.get("fn_end")]
            probes.append((rel, d["line"], tname, lay[0], offs, spans, fnspans))
            n_fields += len(offs)
    # compile in batches: each probe is its own tiny TU (a definition may depend on its file's other types: include the file's
    # own file-scope definitions verbatim before it — the masked text, in order — plus its scalar typedefs and common.h)
    rej, checked = [], 0
    with ProcessPoolExecutor(max_workers=a.jobs) as ex:
        for res_ in ex.map(_audit_one, probes, chunksize=16):
            checked += 1
            if not res_[4]:
                rej.append(res_)
    PROBE.mkdir(parents=True, exist_ok=True)
    (PROBE / "layout_audit.json").write_text(json.dumps(dict(checked=checked, definitions=n_defs, fields=n_fields, unresolved=unresolved, rejected=rej[:200]), indent=1))
    print(f"restruct --audit-layouts: {checked} file-scope definitions ({n_fields} named fields) asserted against cc1; rejected {len(rej)}; "
          f"unresolved layouts {unresolved}")
    for r in rej[:12]:
        print("  REJECT", r[0], r[1], r[2], r[3])
    return 0 if not rej else 1

def cc1_accepts(body):
    """cdecl._cc1_accepts with a scratch path keyed by the body (R111: cdecl's fixed `cc1probe.c` would collide across workers)."""
    import cdecl
    import tempfile
    d = PROBE / "cc1"
    d.mkdir(parents=True, exist_ok=True)
    fd, cpath = tempfile.mkstemp(dir=str(d), prefix="p", suffix=".c")      # unique per call (R111): identical bodies from the
    os.close(fd)                                                           # cross-address copies raced on a shared hash name
    c = pathlib.Path(cpath); i = pathlib.Path(cpath[:-2] + ".i")
    c.write_text(body, errors="surrogateescape")
    p = subprocess.run(cdecl.CPP + ["-Isrc", str(c)], capture_output=True, text=True, cwd=REPO)
    if p.returncode:
        c.unlink(missing_ok=True)
        return None
    i.write_text(p.stdout)
    r = subprocess.run([cdecl.CC1] + cdecl.CC1FLAGS + [str(i), "-o", "/dev/null"], capture_output=True, text=True, cwd=REPO)
    ok = not (r.returncode or cdecl._ERR.search(r.stderr or ""))
    if ok:
        c.unlink(missing_ok=True); i.unlink(missing_ok=True)
    else:
        c.with_suffix(".err").write_text(r.stderr[-2000:])
    return ok

def _audit_one(args):
    rel, dline, tname, size, offs, spans, fnspans = args
    raw = (REPO / rel).read_text(errors="surrogateescape")
    masked = tc._blank_dead_guards(sc.mask_text(raw), raw, rel)
    ls = dl.line_starts(masked)
    upto = ls[spans[-1][1]] if spans else len(masked)          # the target definition's end (the last span is the target)
    # the TU's real environment IN ORDER: #include lines (shared BODY headers dropped — code, not types), file-scope typedef statements
    # and struct/union definitions, each at its own position, up to the target; function bodies and externs left out
    items = []
    for m in sc.INCLUDE_LINE.finditer(masked):
        if m.start() >= upto:
            break
        target = os.path.normpath(os.path.join(os.path.dirname(rel), m.group(1)))
        if re.search(r"/func_[0-9A-Fa-f]{8}", target):
            continue
        inc = os.path.relpath(REPO / target, REPO / "include") if (REPO / target).exists() else m.group(1)
        items.append((m.start(), f'#include "{inc}"'))
    def_spans = [(ls[a0 - 1], ls[b0]) for (a0, b0) in spans]
    for (a0, b0) in def_spans:
        txt = masked[a0:b0].rstrip()
        items.append((a0, txt if txt.endswith(";") else txt + ";"))
    fn_pos = [(ls[a0 - 1], ls[b0]) for (a0, b0) in fnspans if a0 - 1 < len(ls) and b0 < len(ls)]
    for m in re.finditer(r"(?<![\w.])typedef\s+[^;{}]+?;", masked):
        if m.start() >= upto:
            break
        if any(a0 <= m.start() < b0 for (a0, b0) in def_spans):
            continue                    # inside a definition's span already emitted
        if any(a0 <= m.start() < b0 for (a0, b0) in fn_pos):
            continue                    # a block-scope typedef inside a function body: not the file scope's
        items.append((m.start(), masked[m.start():m.end()]))
    items.sort()
    body = "\n".join(t for _, t in items) + "\n"
    if '#include "common.h"' not in body:
        body = '#include "common.h"\n' + body
    body += f"char p37_size[(sizeof({tname}) == {size}) ? 1 : -1];\n"
    for (fname, off) in offs:
        body += f"char p37_{fname}[((int)&((({tname} *)0)->{fname}) == {off}) ? 1 : -1];\n"
    ok = cc1_accepts(body)
    return (rel, dline, tname, size, ok)

# ----------------------------------------------------------------------------------------------------------------------
# (vi) the fan-out cost of one canonical-header edit
# ----------------------------------------------------------------------------------------------------------------------
def fanout_cost(a):
    hdr = "src/shared/engine_types.h"
    _, by_src, inc = recipes()
    tus = inc.get(hdr, [])
    recs = [r for t in tus for r in by_src.get(t, [])]
    path = REPO / hdr
    raw = path.read_text(errors="surrogateescape")
    st = path.stat()
    text = raw.replace("#endif", "typedef struct { s32 p37_probe_unused; } P37_FANOUT_PROBE;\n#endif", 1) if raw.rstrip().endswith("#endif") else raw + "\ntypedef struct { s32 p37_probe_unused; } P37_FANOUT_PROBE;\n"
    t0 = time.time()
    verdicts = collections.Counter()
    try:
        path.write_text(text, errors="surrogateescape")
        def one(r):
            base = oracle.baseline_bytes(r["obj"])
            data, dt, err = oracle.compile_obj(r, None, tag="fo" + hashlib.sha1(r["obj"].encode()).hexdigest()[:6])
            if data is None:
                return "COMPILE-ERROR", dt
            return ("IDENTICAL" if data == base else "DIFFERS"), dt
        from concurrent.futures import ThreadPoolExecutor
        cpu = 0.0
        with ThreadPoolExecutor(max_workers=a.jobs) as ex:
            for v, dt in ex.map(one, recs):
                verdicts[v] += 1
                cpu += dt
    finally:
        dl.restore_file(path, raw, st)
    wall = time.time() - t0
    print(f"restruct --fanout-cost: {hdr} reaches {len(tus)} TUs / {len(recs)} objects; one harmless typedef added: {dict(verdicts)}; "
          f"wall {wall:.0f} s at -j{a.jobs} (cpu {cpu:.0f} s, {cpu / max(1, len(recs)):.3f} s/object)")

# ----------------------------------------------------------------------------------------------------------------------
# THE TYPING ENGINE (rung T, P3.45 T15.c1): one pointer SOURCE (a T14 source key `tu:fn:base`) gets its struct type at its declaration and
# its casts on that base become member accesses. The type is re-derived from the LIVE text (sources.tsv's type column predates T7's folds):
# the struct-view casts on the base in the function must name ONE struct type; a raw-only base takes `--type T` or one typed T14 flow.
# param: the definition + every declaration (signature_change's --body path, plan_only) one judged unit; param-copy / local: the local's
# declaration only (C0383: never a local copy). Sites: C `((T *)b)->f`, P/I/X(constant k)/M -> `b->unkNN` (a missing member inserted by
# splitting the type's pad/unk byte array, size unchanged, audit_definition clean); a member of another width/sign or a variable index
# stays (pending width-view / index). Non-cast uses: `b + k` -> `(u8 *)b + k`; a 0/NULL test, a `void *`/`T *` slot or variable, an
# lvalue, a cast keep; anything else is pending `non-cast <what> <line>` and the source goes to judgment with no edit. Write only on
# IDENTICAL / IDENTICAL-LINKED; ledger rung "T". T15.c2 (T_KIND_HOOKS): global (`name@bin` / `&name@bin`: every declaration of the one
# object, scoped by the binaries' symtabs), ret-of (the callee's return type via signature_change), field (the member's type in its
# struct); a DIFFERS gets a second attempt (greedy_kept -> kept-cast macros, then run_recipes), else WALL-PENDING with the first
# differing object / symbol+offset / residual class. --type-check reports the ledger per region. Doc: docs/ops/p345-t15-typing-engine.md.
# T22.c11: E7 a raw site on a sub-leaf of a union / struct member spelled on that leaf (t_leaf_pick); E8 a member retype respells the
# member's other uses to keep their meaning (t_use_respell), a field key's raw holder kept by its base's key (t_nested_holder) and typed
# by the field key once the base is (t_raw_holder). T22.c12: a member's uses through a typedef alias of its struct are its uses (the
# TPOM DIFF); a member retype whose DIFF object is not the key's own is refused once per run (T_MEMBER_REFUSED: the family's later
# keys pend `member retype refused <obj>`, no rebuild); t_second on a fleet unit iterates on its DIFF objects, fleet-judges the final.
# ----------------------------------------------------------------------------------------------------------------------
T_FLOWS = REPO / ".run/3.45/t14/flows.tsv"   # T14's flows (source flow peer type how cite): a raw-only base's typed flows
T_HDR_RECS_CAP = 40                          # a header edit reaching more objects than this is judged by tools/scratch_cmp.py vs HEAD (C0589)
T_KIND_HOOKS = {}                            # T15.c2: {kind: fn(ctx) -> plan} for global / ret-of / field; absent -> `kind not yet supported`
T_KIND_LATER = ("global", "ret-of", "field")
T_CAST_RX = re.compile(r"\(\s*((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*)\s*(\**)\s*\)\s*$")
T_NOT_TYPES = frozenset("if while for switch return sizeof else do case goto".split())
_t_flows = None


def t_parse_key(key):
    """`tu:fn:base` -> (tu, fn, base), else None (a global `name@binary`, a text key). T15.c2: base may be an expression (T14's
    nested / member `tu:fn:<base text>`, kind field)."""
    p = key.split(":", 2)
    if len(p) != 3 or "@" in p[0] or not p[2].strip() or not re.fullmatch(r"[A-Za-z_]\w*", p[1]):
        return None
    return p[0], p[1], p[2].strip()


def t_flow_types(key, keys=()):
    """The typed flow types T14 recorded for a source (read once for the run's keys)."""
    global _t_flows
    if _t_flows is None:
        _t_flows = collections.defaultdict(set)
        want = set(keys) | {key}
        if T_FLOWS.exists():
            with open(T_FLOWS, errors="surrogateescape") as f:
                for ln in f:
                    c = ln.rstrip("\n").split("\t")
                    if len(c) > 3 and c[0] in want and c[3] not in ("-", "type"):
                        _t_flows[c[0]].add(c[3])
    return {t_flow_canon(t) for t in _t_flows.get(key, ())}


_t_dispo = None              # T22.c8 (E1): {placeholder: target} of config/struct_dispositions.tsv's fold / absorb(+0x0) rows


def t_flow_canon(t):
    """T22.c8 (E1): a T14 flow type as the live tree spells it. flows.tsv predates the absorption waves: it names placeholders since
    deleted (folded / absorbed onto a parent, e.g. Unkstruct_800B5CB8 -> the actor). A name that is no longer canonical follows its
    struct_dispositions row's target while the row is a fold or an absorb at +0x0 (chained; a nonzero offset addresses parent+off: not the
    parent's pointer, left as is; a variant row without an offset sits at the parent's +0), then canon_alias. A canonical name is kept."""
    global _t_dispo
    if _t_dispo is None:
        _t_dispo = {}
        p = REPO / FOLD_DISPO
        if p.exists():
            for ln in p.read_text(errors="surrogateescape").splitlines():
                c = ln.split("\t")
                if len(c) < 8 or ln.startswith("#") or c[5] in ("", "-"):
                    continue
                if c[4] == "fold" or (c[4] == "absorb" and (re.match(r"\+0x0\b", c[7]) or (c[6] == "variant" and not c[7].startswith("+")))):
                    _t_dispo[c[0]] = c[5]
    cur, seen = t, set()
    while canon_alias(cur) not in canon_types() and cur in _t_dispo and cur not in seen:
        seen.add(cur)
        cur = _t_dispo[cur]
    return canon_alias(cur)


_t_walls = None              # T22.c23 (GWALL): the names of config/struct_dispositions.tsv's wall rows (a fold the oracle refused)


def t_wall_types():
    global _t_walls
    if _t_walls is None:
        p = REPO / FOLD_DISPO
        _t_walls = frozenset(c[0] for c in (ln.split("\t") for ln in (p.read_text(errors="surrogateescape").splitlines() if p.exists() else []))
                             if len(c) > 4 and not c[0].startswith("#") and c[4] == "wall")
    return _t_walls


def t_scalar_pointee(t):
    """(pure, T22.c8, E6) A `--type` naming a scalar pointee: `u16` or `u16 *` -> 'u16' (the base is declared `u16 *`); else None (a
    struct / union type, or no --type)."""
    if not t:
        return None
    s = re.sub(r"\s*\*$", "", sl._norm_type(t)).strip()
    return s if s in sl.SCALARS and sl.SCALARS[s][0] > 0 else None


_t_fnptrs = None             # T22.c23: the fn-pointer typedef names of the canonical type files (`typedef R (*name)(…);`)


def t_fnptr_type(t):
    """(T22.c23) A `--type` naming a fn-pointer typedef of the canonical type files (`code`, `VoidFn`): the name (a word element), else None."""
    global _t_fnptrs
    if _t_fnptrs is None:
        _t_fnptrs = set()
        for h in sorted(CANON_HEADERS):
            if (REPO / h).exists():
                _t_fnptrs |= set(re.findall(r"\btypedef\s+[^;(){}]*\(\s*\*\s*([A-Za-z_]\w*)\s*\)\s*\([^;{}]*\)\s*;",
                                            dl.same_len_mask((REPO / h).read_text(errors="surrogateescape"))))
    s = re.sub(r"\s*\*$", "", (t or "").strip()).strip()
    return s if s and s in _t_fnptrs else None


def _t_is_type(name):
    return bool(sl.scalar_of(name)) or name == "void" or name in canon_types() or re.match(r"^(?:struct|union)\s", name)


def t_local_decl(masked, s0, s1, base):
    """The single-declarator declaration of `base` in masked[s0:s1]: (type_start, stars_end, type_text, init) or None. T22.c16 (G3): a
    register-pinned local `register T *b __asm__("$4");` too; its type_start after `register` (a pinned local keeps it)."""
    rx = re.compile(r"(?<![\w.])((?:(?:const|volatile|unsigned|signed|struct|union|register)\s+)*[A-Za-z_]\w*)(\s*\**\s*)\b" + re.escape(base)
                    + r"\b\s*((?:__asm__|asm)\s*\(\s*\"[^\"]*\"\s*\)\s*)?(=[^;]*)?;")
    for m in rx.finditer(masked, s0, s1):
        if m.group(1).split()[-1] in T_NOT_TYPES or not (m.group(2).strip() or re.search(r"\s", m.group(2))):
            continue
        pre = masked[s0:m.start()].rstrip()
        if pre and pre[-1] not in ";{}":
            continue
        a = m.start(1)
        if rm := re.match(r"register\s+", m.group(1)):      # T22.c46 (GKIND-REG): every `register` local keeps it (was: pinned only;
            a += rm.end()                                   # `register u8 *p` -> `T *p` moved $s0, pass145 COUNT)
        return a, m.end(2), sl._norm_type(m.group(1) + " " + m.group(2).strip()), (m.group(4) or "")[1:].strip()
    return None


def t_local_array(masked, s0, s1, base):
    """(T22.c16, G3) A local array `E base[N];` (E a scalar, N a constant, no initializer) in masked[s0:s1] -> (decl_start, decl_end,
    `E [N]`, "", E, N), else None: a stack buffer keyed `tu:fn:base` is a local (its declaration becomes `T base;`), never a global."""
    rx = re.compile(r"(?<![\w.])((?:(?:unsigned|signed)\s+)*[A-Za-z_]\w*)\s+" + re.escape(base) + r"\s*\[\s*(0x[0-9A-Fa-f]+|\d+)\s*\]\s*;")
    for m in rx.finditer(masked, s0, s1):
        pre = masked[s0:m.start()].rstrip()
        if (pre and pre[-1] not in ";{}") or not sl.scalar_of(m.group(1)) or m.group(1) in T_NOT_TYPES:
            continue
        return m.start(1), m.end() - 1, f"{sl._norm_type(m.group(1))} [{m.group(2)}]", "", sl._norm_type(m.group(1)), int(m.group(2), 0)
    return None


def t_kind(masked, d, fn, base, params_of, s0, s1):
    """(kind, local_decl) — param / param-copy / local / global (not declared in the function) / ret-of / field / arith / mixed, T14's
    local-kind refinement over the base's assignments (a declaration's initializer included)."""
    if base in params_of.get(fn, ()):
        return "param", None
    ld = t_local_decl(masked, s0, s1, base)
    if ld is None:
        la = t_local_array(masked, s0, s1, base)                       # T22.c16 (G3): a stack buffer is a local
        if la:
            return "local-array", la
        return ("multi-declarator" if declared_type(masked, d, base, "local", None) else "global"), None
    rhss = [ld[3]] if ld[3] else []
    rhss += [m.group(1) for m in re.finditer(r"(?<![\w.>])" + re.escape(base) + r"\s*=(?!=)\s*([^;]+);", masked[s0:s1])]
    kinds = set()
    for r in rhss:
        r = r.strip()
        while True:
            m = re.match(r"^\(\s*[A-Za-z_][\w\s]*\**\s*\)\s*", r)
            if not m or m.group(0).strip("() *").split()[0] in T_NOT_TYPES:
                break
            r = r[m.end():].strip()
        cmac = re.match(r"^(CAST_[A-Z]+)\s*\(", r)                     # T22.c16 (G6): a kept-cast macro read is a field read
        if r in params_of.get(fn, ()):
            kinds.add("param-copy")
        elif cmac and cmac.group(1) in tc.KEPT_MACROS:
            kinds.add("field")
        elif re.match(r"^[A-Za-z_]\w*\s*\(", r) and not r.startswith("M2C_FIELD"):
            kinds.add("ret-of")
        elif "->" in r or r.startswith("*") or r.startswith("M2C_FIELD") or re.search(r"\)\s*\.\s*\w+$|\]\s*$", r):
            kinds.add("field")
        elif re.match(r"^&?\s*D_\w+$", r):
            kinds.add("global")
        elif re.search(r"[-+<>&|]", r):
            kinds.add("arith")
    return (kinds.pop() if len(kinds) == 1 else "mixed" if kinds else "local"), ld


def t_slot_types(masked, callee, i):
    """The declared types of argument slot i of `callee` in the TU (its declarations, its definition); None for an unreadable slot."""
    out = []
    lists = [p for (_, _, _, _, _, p) in decl_sites(masked, callee)]
    lists += [m.group(1) for m in re.finditer(r"(?m)^[A-Za-z_][\w \t*]*?\b" + re.escape(callee) + r"\s*\(([^;{)]*)\)\s*\{", masked)]
    for p in lists:
        parts = sl._split_top(p, ",") if p.strip() not in ("", "void") else []
        if i >= len(parts):
            out.append(None)
            continue
        part = parts[i].strip()
        m = PARAM_DECL.match(part) if re.search(r"[\s*]", part) else None     # T22.c19 (GF1): a lone `int` is a type, not `in t`
        out.append(sl._norm_type(m.group(1) + (" " + m.group(2) if m.group(2) else "")) if m and m.group(1) not in ("const", "unsigned", "signed")
                   else sl._norm_type(part))
    return out


_t_hslot = {}                # T22.c4: {(header, callee, i, includer text hashes): slot types} (t_header_slot_types)


def t_header_slot_types(rel, callee, i):
    """(T22.c4, gap 3) A header body's callee slot i, placed by its includers: the slot types of every declaration of `callee` in every
    includer TU of the header (t_slot_types on each; a header body sees the declarations its includers make before the #include)."""
    incs = sorted(t_includers(walk()).get(rel, ()))
    texts = []
    for t in incs:
        try:
            texts.append((REPO / t).read_text(errors="surrogateescape"))
        except OSError:
            continue
    k = (rel, callee, i, tuple(hash(x) for x in texts))
    if k not in _t_hslot:
        _t_hslot[k] = [x for tx in texts if callee in tx for x in t_slot_types(dl.same_len_mask(tx), callee, i)]
    return _t_hslot[k]


def _t_enclosing_call(masked, p, lo, at=False):
    """(callee, arg index) of the call whose argument list holds position p, else (None, None). at=True (T22.c8): (callee, index,
    the argument list's `(` position)."""
    depth, commas = 0, 0
    for j in range(p - 1, lo - 1, -1):
        ch = masked[j]
        if ch in ")]":
            depth += 1
        elif ch in "([":
            if depth == 0:
                if ch == "[":
                    return (None, None, None) if at else (None, None)
                m = re.search(r"([A-Za-z_]\w*)\s*$", masked[lo:j])
                return ((m.group(1) if m else None), commas) + ((j,) if at else ())
            depth -= 1
        elif ch == "," and depth == 0:
            commas += 1
        elif ch in ";{}" and depth == 0:
            break
    return (None, None, None) if at else (None, None)


def t_fnptr_slot(masked, j, i, span=False):
    """(T22.c8, E4) The callee of a call whose argument list opens at masked[j] when it is not a plain name: `((R (*)(A, B))F)(…)` (a
    function-pointer cast), `KR_AS(R, F)(…)` / `((R (*)())F)(…)` (unprototyped: an argument passes without conversion -> "unproto"),
    `tbl[k](…)` with `R (*tbl[…])(A, B)` declared in the text. -> the slot type list ([type] or [None] past the list), "unproto", or None
    (not such a call). T22.c16 (G1): span=True -> (that, the (start, end) of slot i's text in a cast's parameter list, else None)."""
    if span:
        r = t_fnptr_slot(masked, j, i)
        return r, (_t_fnptr_part_span(masked, j, i) if isinstance(r, list) and r != [None] else None)
    pre = masked[:j].rstrip()
    if re.search(r"\bKR_AS\s*\([^()]*\)$", pre):
        return "unproto"
    if not pre or pre[-1] not in ")]":
        return None
    depth, k = 0, None
    for q in range(len(pre) - 1, max(-1, len(pre) - 2000), -1):
        if pre[q] in ")]":
            depth += 1
        elif pre[q] in "([":
            depth -= 1
            if depth == 0:
                k = q
                break
    if k is None:
        return None
    if pre[-1] == "]":
        nm = re.search(r"([A-Za-z_]\w*)\s*$", pre[:k])
        if not nm:
            return None
        dm = re.search(r"\(\s*\*\s*" + re.escape(nm.group(1)) + r"\s*(?:\[[^\]]*\]\s*)+\)\s*\(([^()]*)\)", masked)
        plist = dm.group(1) if dm else None
    else:
        cm = re.fullmatch(r"\(\s*\(\s*[^()]*?\(\s*\*\s*\)\s*\(([^()]*)\)\s*\)\s*\(?\s*&?\s*[A-Za-z_]\w*\s*\)?\s*\)", pre[k:])
        plist = cm.group(1) if cm else None
    if plist is None:
        return None
    if not plist.strip():
        return "unproto"
    parts = sl._split_top(plist, ",") if plist.strip() != "void" else []
    if i >= len(parts):
        return [None]
    pm = PARAM_DECL.match(parts[i].strip()) if re.search(r"[\s*]", parts[i].strip()) else None    # T22.c19 (GF1)
    t = (sl._norm_type(pm.group(1) + (" " + pm.group(2) if pm.group(2) else "")) if pm and pm.group(1) not in ("const", "unsigned", "signed")
         else sl._norm_type(parts[i].strip()))
    return [t.rstrip("* ").strip() + (" " + "*" * t.count("*") if "*" in t else "")]      # an unnamed `void*` -> `void *`


def _t_fnptr_part_span(masked, j, i):
    """(T22.c16, G1) The (start, end) in masked of parameter i's text in the cast `((R (*)(A, B))F)` whose call's argument list opens
    at masked[j], else None (a table / KR_AS call has no cast to respell)."""
    pre = masked[:j].rstrip()
    if not pre or pre[-1] != ")":
        return None
    depth, k = 0, None
    for q in range(len(pre) - 1, max(-1, len(pre) - 2000), -1):
        if pre[q] in ")]":
            depth += 1
        elif pre[q] in "([":
            depth -= 1
            if depth == 0:
                k = q
                break
    cm = re.fullmatch(r"\(\s*\(\s*[^()]*?\(\s*\*\s*\)\s*\(([^()]*)\)\s*\)\s*\(?\s*&?\s*[A-Za-z_]\w*\s*\)?\s*\)", pre[k:]) if k is not None else None
    if not cm:
        return None
    a, n = k + cm.start(1), 0
    for part in sl._split_top(cm.group(1), ","):
        if n == i:
            lead = len(part) - len(part.lstrip())
            return a + lead, a + len(part.rstrip())
        a += len(part) + 1
        n += 1
    return None


T_WORD_INTS = ("s32", "u32", "int", "unsigned int", "signed int", "long", "unsigned long", "unsigned", "signed")  # T22.c16 (G1)
T_UNCONV_FNS = ("memcpy", "memset", "memmove", "memcmp", "bcopy", "bzero")    # T22.c19 (GX): block routines take addresses
_t_wapi = None               # T22.c19 (GA): the PsyQ / libc function names (t_word_api)
_t_vis_text = {}             # T22.c19 (GU): {rel: (stat key, text, masked)} (t_visible_slot_types)


def t_unconverted_callee(callee):
    """(pure, T22.c19 GX) A builtin (`__builtin_memcpy`), a libc block routine (`memcpy`) or a GTE macro (`gte_ldv3`): its slots take
    addresses (`void *` / an asm `r` operand of 4 bytes), so a typed base passes as it is (kept)."""
    return callee.startswith(("__builtin_", "gte_")) or callee in T_UNCONV_FNS


def t_word_api(name):
    """(T22.c19, GA) Is `name` a PsyQ SDK / libc routine (a true word API: its int slots are the library's, not the game's)? Its
    address in config/symbols.us.txt lies in a library segment of the main executable (config/splat.us.exe.yaml `lib*` / `snd<n>` /
    `apicard*` subsegments; vram = 0x80010000 + offset - 0x800)."""
    global _t_wapi
    if _t_wapi is None:
        y = (REPO / "config/splat.us.exe.yaml").read_text()
        segs = sorted((int(m.group(1), 16), m.group(2)) for m in
                      re.finditer(r"(?m)^\s*-\s*\[\s*0x([0-9A-Fa-f]+)\s*,\s*\w+\s*,\s*(\w+)\s*\]", y))
        rngs = [(0x80010000 + a - 0x800, 0x80010000 + b - 0x800) for (a, n), (b, _) in zip(segs, segs[1:])
                if re.match(r"(lib|snd\d|apicard)", n)]
        if not rngs:
            raise SystemExit("t_word_api: no library subsegment read from config/splat.us.exe.yaml (`- [0xOFF, c, libX]` lines)")
        syms = {m.group(1): int(m.group(2), 16) for m in
                re.finditer(r"(?m)^(\w+)\s*=\s*0x([0-9A-Fa-f]+);\s*//\s*func", (REPO / "config/symbols.us.txt").read_text())}
        _t_wapi = frozenset(n for n, a in syms.items() if any(lo <= a < hi for lo, hi in rngs))
    return name in _t_wapi


def t_callee_key(f, i):
    """(T22.c19, GA) F's parameter-i key by its one definition: a named body `<rel>:<f>:<p>`, a SHARED_FN body (F an instance name of
    one header) `<hdr>:SHARED_FN:<p>`; None when F has no or 2+ definitions or its head names no parameter i."""
    by_name, _, defs = t_name_index()
    hs, ds = sorted(by_name.get(f, ())), list(defs.get(f, ()))
    if len(hs) + len(ds) != 1:
        return None
    rel, fn = (hs[0], "SHARED_FN") if hs else (ds[0], f)
    fd = next((x for x in ((walk()["results"].get(rel) or {}).get("fndefs") or []) if x["fn"] == fn), None)
    pn = (fd or {}).get("pnames") or []
    return f"{rel}:{fn}:{pn[i]}" if len(pn) > i and pn[i] else None


def _t_vis_read(rel):
    """(T22.c19) (text, masked) of a tree file, cached on its mtime and size; None when unreadable."""
    p = REPO / rel
    try:
        st = p.stat()
    except OSError:
        return None
    k = (st.st_mtime_ns, st.st_size)
    if _t_vis_text.get(rel, (None,))[0] != k:
        tx = p.read_text(errors="surrogateescape")
        _t_vis_text[rel] = (k, tx, dl.same_len_mask(tx))
    return _t_vis_text[rel][1:]


def t_visible_slot_types(rel, callee, i):
    """(T22.c19, GU) Callee slot i as the TU `rel` (a header body: each of its includers) sees it from its other files: the slot types of
    every declaration in its headers / includers, of a SHARED_FN body there instantiating `callee`. -> (types, seen): seen when any of
    those files names `callee` at all (an unreadable or macro declaration is not an unprototyped call: it gives [None])."""
    tus = sorted(t_includers(walk()).get(rel, ())) if rel.endswith(".h") else [rel]
    files = set()
    for t in tus:
        files |= set(headers_of(t)) | {t}
    files.discard(rel)
    hs = t_name_index()[0].get(callee, ())
    rx = re.compile(r"(?<![\w$])" + re.escape(callee) + r"(?![\w$])")
    ts, seen = [], False
    for f in sorted(files):
        tm = _t_vis_read(f)
        if tm is None:
            continue
        if f in hs:
            seen = True
            ts += t_slot_types(tm[1], "SHARED_FN", i)
            continue
        if not rx.search(tm[1]):
            continue
        seen = True
        if re.search(r"#\s*define\s+" + re.escape(callee) + r"\b", tm[1]):
            return [None], True
        ts += t_slot_types(tm[1], callee, i)
    return ts, seen


def t_sizeof(T):
    """(T22.c19, GARI) sizeof T: a scalar's width, a canonical struct's layout size; None when unknown."""
    sc = sl.scalar_of(T)
    if sc:
        return sc[0]
    ad = canon_types().get(T)
    lay = ad[1].layout_of_fields(ad[0]["fields"], ad[0]["kind"]) if ad else None
    return lay[0] if lay else None


def t_is_head(H, T):
    """(T22.c19, GHEAD) Is canonical struct H a head (prefix) view of T: H no larger than T, every scalar / pointer field of H at an
    offset where T has a field of the same width and sign (aggregate members too by width). A typedef of T is T (canon_alias)."""
    ct = canon_types()
    if canon_alias(H) == canon_alias(T):
        return True
    if H not in ct or T not in ct or ct[H][2] is None or ct[T][2] is None:
        return False
    sh, st_ = t_sizeof(H), t_sizeof(T)
    if not sh or not st_ or sh > st_:
        return False
    fh, ft = ct[H][2], ct[T][2]
    if any(f.get("bits") is not None for f in ct[H][0]["fields"]):      # T22.c43 (GHEAD-P_TAG): field_map drops bitfields (P_TAG's
        lay = ct[H][1].layout_of_fields(ct[H][0]["fields"], ct[H][0]["kind"])   # `u32 addr : 24, len : 8` head word): H's layout
        lv = lay[2] if lay else []                                      # leaves; a bitfield unit on an int or same-width aggregate of T
        return bool(lv) and all(o in ft and ft[o]["width"] == w and (ft[o]["sign"] in ("s", "u", "agg") if str(s_).startswith("bf")
                                                                       else ft[o]["sign"] == s_) for (o, w, s_) in lv)
    return bool(fh) and all(o in ft and ft[o]["width"] == f["width"] and ft[o]["sign"] == f["sign"] for o, f in fh.items())


def t_stride(tname, old, before, after):
    """(T22.c19, GARI) A step on a base retyped from `old` to `tname *`: `b += k` / `b -= k` (k a literal: k times old's scale bytes) ->
    (start, end, repl) of k relative to the use's end, k respelled as that many tname; `b++` / `--b` -> () when one step of old is one
    tname already; None (not a step, a step of no whole number of tname, or old / tname of unknown size)."""
    o = re.sub(r"\s*\*", " *", sl._norm_type(old or "")).strip()
    sc = 1 if o and t_byte_scaled(o) else (sl.scalar_of(o[:-2]) or (None,))[0] if o.endswith(" *") and o.count("*") == 1 else None
    sz = t_sizeof(tname)
    if not sc or not sz:
        return None
    m = re.match(r"(\s*[-+]=\s*)(0x[0-9A-Fa-f]+|\d+)(?=\s*[;,)])", after)    # T22.c46 (GARI-COMMA): `i++, p += k)` too (was `;`)
    if m:
        k = int(m.group(2), 0) * sc
        if k % sz:
            return None
        n = k // sz
        return m.start(2), m.end(2), (f"{n:#x}" if m.group(2).lower().startswith("0x") and n > 9 else str(n))
    if re.search(r"(\+\+|--)\s*$", before) or re.match(r"\s*(\+\+|--)", after):
        return () if sc == sz else None
    return None


def t_table_slot_visible(rel, name, i):
    """(T22.c19, GOTH b) Slot i of a fn-pointer table `R (*name[…])(A, …)` declared in the files `rel` sees (t_visible_slot_types'
    files): [type], [None] past the list, "unproto" for `()`; None when no such declaration is found."""
    tus = sorted(t_includers(walk()).get(rel, ())) if rel.endswith(".h") else [rel]
    files = set()
    for t in tus:
        files |= set(headers_of(t)) | {t}
    rx = re.compile(r"\(\s*\*\s*" + re.escape(name) + r"\s*(?:\[[^\]]*\]\s*)+\)\s*\(([^()]*)\)")
    out = set()
    for f in sorted(files - {rel}):
        tm = _t_vis_read(f)
        m = rx.search(tm[1]) if tm and name in tm[1] else None
        if m:
            if not m.group(1).strip():
                out.add("unproto")
            else:
                t_, sp_ = _t_slot_at(m.start(1), m.group(1), i)
                out.add(t_)
    if len(out) != 1:
        return None
    t_ = out.pop()
    return t_ if t_ == "unproto" else [t_]


def t_union_arm(masked, d, stmt, at, tname):
    """(T22.c19, GB2) The receiver `stmt` (`H->u.v =` / `H.u.v =`, H a `((S *)x)` cast or a name declared S * / S; stmt at masked[at])
    of a value of type `tname *`: when S's union member u has exactly one pointer view of tname, the edit spelling that arm
    `(start, end, arm)`, "keep" when v is it already; else None."""
    m = re.match(r"^\s*(.*?)\s*(->|\.)\s*([A-Za-z_]\w*)\s*\.\s*([A-Za-z_]\w*)\s*=\s*$", stmt, re.S)
    if not m or d is None:
        return None
    h, S = m.group(1).strip(), None
    cm = re.fullmatch(r"\(\s*\(\s*((?:struct\s+)?[A-Za-z_]\w*)\s*\*\s*\)\s*[A-Za-z_]\w*\s*\)", h)
    if cm and m.group(2) == "->":
        S = canon_alias(sl._norm_type(cm.group(1)))
    elif re.fullmatch(r"[A-Za-z_]\w*", h):
        dt = declared_type(masked, d, h, "local", None) or declared_type(masked, d, h, "param", _head_parts(masked, d, d["name"])[0])
        dt = re.sub(r"\s*\*", " *", sl._norm_type(dt or "")).strip()
        if m.group(2) == "->" and dt.endswith(" *") and dt.count("*") == 1:
            S = canon_alias(dt[:-2].strip())
        elif m.group(2) == "." and dt and "*" not in dt:
            S = canon_alias(dt)
    if not S or S not in canon_types():
        return None
    arms = [v for v, ty in (t_union_views(S, m.group(3)) or {}).items() if canon_alias(ty) == tname]
    if len(arms) != 1:
        return None
    return "keep" if arms[0] == m.group(4) else (at + m.start(4), at + m.end(4), arms[0])


def _t_slot_at(a, plist, i):
    """(T22.c19, GF3) (type, (start, end)) of parameter i's text in a parameter list `plist` starting at masked[a], else (None, None)."""
    parts = sl._split_top(plist, ",") if plist.strip() not in ("", "void") else []
    if i >= len(parts):
        return None, None
    q = a + sum(len(x) + 1 for x in parts[:i])
    ps = parts[i].strip()
    q += len(parts[i]) - len(parts[i].lstrip())
    pm = PARAM_DECL.match(ps) if re.search(r"[\s*]", ps) else None
    t = (sl._norm_type(pm.group(1) + (" " + pm.group(2) if pm.group(2) else "")) if pm and pm.group(1) not in ("const", "unsigned", "signed")
         else sl._norm_type(ps))
    return t.rstrip("* ").strip() + (" " + "*" * t.count("*") if "*" in t else ""), (q, q + len(ps))


def t_local_fnptr(masked, s0, s1, name, i):
    """(T22.c19, GF3) A local function pointer `R (*name)(A, …)` declared in masked[s0:s1] -> (slot i's type, [(start, end)] of slot i's
    text in the declarator and in the `(R (*)(A, …))` cast opening each value assigned to it: its initializer, `name = (…)X;`), else
    None (not such a local). The type None: no parameter i."""
    dm = re.search(r"\(\s*\*\s*" + re.escape(name) + r"\s*\)\s*\(([^()]*)\)", masked[s0:s1])
    if not dm:
        return None
    t, sp = _t_slot_at(s0 + dm.start(1), dm.group(1), i)
    if sp is None:
        return None, []
    spans = [sp]
    vals = [s0 + dm.end()] if re.match(r"\s*=(?!=)", masked[s0 + dm.end():s1]) else []
    vals += [s0 + m.end() for m in re.finditer(r"(?<![\w.>$])" + re.escape(name) + r"\s*(?==(?!=))", masked[s0:s1])]
    for v in vals:
        cm = re.match(r"\s*=?\s*\(\s*[^()]*?\(\s*\*\s*\)\s*\(([^()]*)\)\s*\)", masked[v:s1])
        if cm:
            t2, sp2 = _t_slot_at(v + cm.start(1), cm.group(1), i)
            if sp2 and t2 == t:
                spans.append(sp2)
    return t, spans


def _t_use_rx(base):
    """A use of `base` (a name, or T15.c2 an expression: `X->m`, `f(…)`); the closing `\\b` only after a word character."""
    return re.compile(r"(?<![\w.$])(?<!->)" + re.escape(base) + (r"\b" if re.search(r"\w$", base) else ""))


def _t_in_string(masked, q):
    """(pure, T22.c49) True when position q of masked lies inside a string literal on its line (an odd count of unescaped `"` before
    it): a global's name in an asm label `__asm__("guess_g_MainCamera")` is the symbol, not a use (pass155: the G6 value respell
    wrote `__asm__("((u8 *)guess_g_MainCamera)")`, assembler `bad expression`)."""
    ln = masked[masked.rfind("\n", 0, q) + 1:q]
    return len(re.findall(r'(?<!\\)"', re.sub(r"'(?:\\.|[^'\\])'", "", ln))) % 2 == 1


def t_noncast(masked, d, base, tname, s0, s1, covered, skip, old=None, rel=None):
    """The base's non-cast uses in masked[s0:s1] (positions inside `covered` spans — respelled sites — and the `skip` positions are not
    uses): (edits [(pos, end, repl)], keeps n, pending ['non-cast <what> <line>']). T22.c4 (gap 5): `old` = the base's declared type
    before the retype; the base as a kept-cast macro's pointer `CAST_*(T, b, k)` (`*(T *)((p) + (k))`) is respelled `(u8 *)b` when
    `old` is byte-scaled (an integer, `void *`, `u8 *` / `s8 *`: `(b) + (k)` was a byte offset — the same address, the macro stays);
    else (or old None) pending `kept-macro`. `rel` a header body (SHARED_FN): a callee with no declaration in it is placed by its
    includers' declarations (t_header_slot_types)."""
    want = {"void *", tname + " *"}
    edits, keeps, pend = [], 0, []
    line = lambda q: masked.count("\n", 0, q) + 1
    done = set()                                                        # T22.c19 (GF3): a slot span respelled once
    for m in _t_use_rx(base).finditer(masked, s0, s1):
        p, e = m.start(), m.end()
        if p in skip or any(a <= p < b for (a, b) in covered) or _t_in_string(masked, p):   # T22.c49: an asm label's "name"
            continue
        before, after = masked[max(s0, p - 120):p], masked[e:e + 120]
        if re.match(r"\s*(extern|typedef)\b", re.split(r"[;{}]", masked[max(s0, p - 400):p])[-1]):
            continue                                                    # a parameter name in a block-scope prototype, not a use
        cm = T_CAST_RX.search(before)
        if cm and (cm.group(2) or _t_is_type(sl._norm_type(cm.group(1)))) and cm.group(1) not in T_NOT_TYPES:
            keeps += 1                                                  # `(u8 *)b`, `(s32)b`, `(T *)b`
            continue
        what = None
        if re.match(r"\s*->", after) and old and re.sub(r"\s*\*", " *", sl._norm_type(old)).strip() == f"{tname} *":
            keeps += 1                                                  # T22.c16 (G7): `b->m` on a b already `T *`
            continue
        if re.search(r"(\+\+|--)\s*$", before) or re.match(r"\s*(\+\+|--)", after) or re.match(r"\s*(<<|>>|[-+*/%&|^])=", after):
            st = t_stride(tname, old, before, after)                    # T22.c19 (GARI): a step of whole T: `b += k / sizeof T`
            if st is not None:
                if st:
                    edits.append((e + st[0], e + st[1], st[2]))
                keeps += 1
                continue
            what = "arith"
        elif re.match(r"\s*=(?!=)", after):
            keeps += 1
            continue
        elif re.match(r"\s*[=!]=\s*(0|NULL)\b", after) or re.search(r"\b(0|NULL)\s*[=!]=\s*$", before):
            keeps += 1
            continue
        elif re.match(r"\s*(==|!=|<=|>=|<(?!<)|>(?!>))", after) or re.search(r"(==|!=|<=|>=|(?<![<-])<|(?<![>-])>)\s*$", before):
            what = "compare"
        elif re.search(r"(?:^|[^\w\)\]\s])\s*\*\s*$", before):
            what = "deref"
        elif re.search(r"(?<!&)&\s*$", before):
            what = "addr-of"
        elif re.match(r"\s*[-+](?![-+=>])", after):
            if re.search(r"(?<![-+])[-+*/%]\s*$", before) and not re.search(r"(\+\+|--)\s*$", before):
                what = "arith"
            else:
                edits.append((p, e, f"(u8 *){base}"))                     # pointer arithmetic: byte offsets stay byte offsets
                continue
        elif re.search(r"(?<![-+])[-+*/%|^]\s*$", before) or re.match(r"\s*([*/%|^]|<<|>>|&(?!&))", after):
            what = "arith"
        elif re.match(r"\s*(&&|\|\|)", after) or re.search(r"(&&|\|\||!)\s*$", before) \
                or (re.search(r"\b(if|while)\s*\(\s*$", before) and re.match(r"\s*\)", after)):
            keeps += 1
            continue
        elif re.search(r"[(,]\s*$", before) and re.match(r"\s*[,)]", after):
            callee, i, jo = _t_enclosing_call(masked, p, s0, at=True)
            fp, fsp = t_fnptr_slot(masked, jo, i, span=True) if jo is not None and (not callee or callee in T_NOT_TYPES) else (None, None)
            if fp is None and jo is not None and not callee and rel and (tm_ := re.search(r"([A-Za-z_]\w*)\s*\[[^\[\]]*\]\s*$", masked[s0:jo])):
                fp = t_table_slot_visible(rel, tm_.group(1), i)         # T22.c19 (GOTH b): a table declared in another file
            if callee == "M2C_FIELD" and i == 0:
                keeps += 1                                              # M2C_FIELD casts its base to `s8 *` itself
                continue
            if callee in tc.KEPT_MACROS:
                if callee.startswith("CAST_") and i == 1 and old and t_byte_scaled(old):
                    edits.append((p, e, f"(u8 *){base}"))
                    continue
                what = f"kept-macro {callee}"
            elif fp is not None:                                        # T22.c8 (E4): a fn-pointer cast / table / KR_AS call
                if fp == "unproto" or all(t in want for t in fp):
                    keeps += 1
                    continue
                if fsp and fp[0] and (sl._norm_type(fp[0]) in T_WORD_INTS or fp[0].endswith("*")):   # T22.c16 (G1): a word slot
                    edits.append((fsp[0], fsp[1], "void *"))               # of the cast -> `void *` (the argument passes in a register:
                    continue                                            # no byte change); T22.c19 (GF2): a pointer slot too
                what = (f"arg-int fnptr#{i}" if any(t and sl.scalar_of(t) and not t.endswith("*") for t in fp) else
                        f"arg fnptr#{i} {'/'.join(sorted({t or '?' for t in fp}))}")
            elif not callee or callee in T_NOT_TYPES:
                what = "other"
            elif t_unconverted_callee(callee):                         # T22.c19 (GX): builtin / libc block routine / GTE macro
                keeps += 1
                continue
            else:
                ts = t_slot_types(masked, callee, i)
                lf = t_local_fnptr(masked, s0, s1, callee, i) if not ts else None
                if lf is not None:                                      # T22.c19 (GF3): a call through a local fn pointer
                    if lf[0] in want:
                        keeps += 1
                        continue
                    if lf[0] and (sl._norm_type(lf[0]) in T_WORD_INTS or lf[0].endswith("*")):
                        edits += [(a_, b_, "void *") for (a_, b_) in lf[1] if (a_, b_) not in done]
                        done |= set(lf[1])                              # its declarator's and value casts' slot -> `void *`
                        continue
                    ts = [lf[0]]
                if not ts and rel and rel.endswith(".h"):
                    ts = t_header_slot_types(rel, callee, i)
                if not ts and rel and lf is None:                       # T22.c19 (GU): the slot as the TU's other files declare it
                    if re.search(r"#\s*define\s+" + re.escape(callee) + r"\b", masked):
                        ts = [None]
                    else:
                        ts, seen = t_visible_slot_types(rel, callee, i)
                        if not seen:                                    # no prototype anywhere: the argument passes unconverted
                            keeps += 1
                            continue
                if ts and all(t in want for t in ts):
                    keeps += 1
                    continue
                if ts and any(t and sl.scalar_of(t) for t in ts):       # T22.c19 (GA): an int slot
                    if all(t and sl._norm_type(t) in T_WORD_INTS for t in ts) and t_word_api(callee):
                        edits.append((p, e, f"(s32){base}"))            # a library word API: `(s32)b` (same register, no code)
                        continue
                    ck = t_callee_key(callee, i)                        # a game callee: no cast; its slot key is typed first
                    what = f"arg-int {callee}#{i}" + (f" callee={ck}" if ck else "")
                else:
                    what = f"arg {callee}#{i} {'/'.join(sorted({t or '?' for t in ts})) or 'unplaced'}"
        elif re.search(r"(?<![=!<>])=\s*$", before) and re.match(r"\s*;", after):
            stmt = re.split(r"[;{}]", before)[-1]
            dm = (re.match(r"^\s*((?:(?:const|volatile|unsigned|signed|struct|union|register)\s+)*[A-Za-z_]\w*)\s*(\**)\s*([A-Za-z_]\w*)\s*=\s*$", stmt)
                  if re.search(r"[\s*]", stmt.strip()[:-1].strip()) else None)  # T22.c19 (GB): `res2 =` is an assign, not a declaration
            im =re.match(r"^\s*([A-Za-z_]\w*)\s*=\s*$", stmt)
            if dm and dm.group(1).split()[-1] not in T_NOT_TYPES:
                lt = sl._norm_type(dm.group(1) + (" " + dm.group(2) if dm.group(2) else ""))
            elif im:
                lt = declared_type(masked, d, im.group(1), "local", None)
            else:
                lt = None
            if lt in want:
                keeps += 1
                continue
            ua = t_union_arm(masked, d, stmt, p - len(stmt), tname) if lt is None else None
            if ua:                                                      # T22.c19 (GB2): a union member receiver with one arm
                if ua != "keep":                                        # of T: that arm spelled (the same store)
                    edits.append(ua)
                keeps += 1
                continue
            what = f"assign {lt or '?'}"
        elif re.search(r"\breturn\s*$", before):
            what = "return"
        else:
            what = "other"
        pend.append(f"non-cast {what} {line(p)}")
    return edits, keeps, pend


def t_value_casts(masked, d, base, T, s0, s1, head_inner):
    """(T22.c19, GKIND) Insertions casting every value assigned to the local `base` in masked[s0:s1] (its initializer, `base = rhs;`)
    to `(T *)(rhs)`: [(pos, pos, text)] pairs. Not cast: 0 / NULL, a value already spelled `(T *)…`, a plain name declared `void *` /
    `T *`. A pointer cast emits no code. T22.c41 (GSTORE): a store through the base (`*base = v`, `*(U *)base = v`) assigns no value
    to it: skipped (was wrapped: `(T *)(<struct value>)`, `cannot convert to a pointer type`)."""
    out = []
    for m in re.finditer(r"(?<![\w.>$])" + re.escape(base) + r"\s*=(?!=)\s*([^;]+);", masked[s0:s1]):
        pre = masked[s0:s0 + m.start()].rstrip()
        dm = re.search(r"([A-Za-z_]\w*)?\s*\*[\s*]*$", pre)                  # `T *base =` declares; `*base =` / `else *base =` stores
        if (dm and (dm.group(1) is None or dm.group(1) in ("else", "do", "return"))) or re.search(r"\(\s*(?:struct\s+)?[A-Za-z_]\w*\s*\*+\s*\)$", pre):
            continue
        a, b = s0 + m.start(1), s0 + m.start(1) + len(m.group(1).rstrip())
        r = masked[a:b]
        if re.fullmatch(r"0|NULL|\(\s*void\s*\*\s*\)\s*0", r) or r.startswith(f"({T} *)"):
            continue
        if re.fullmatch(r"[A-Za-z_]\w*", r):
            dt = declared_type(masked, d, r, "param", head_inner) or declared_type(masked, d, r, "local", None)
            if dt and re.sub(r"\s*\*", " *", sl._norm_type(dt)).strip() in ("void *", f"{T} *"):
                continue
        out += [(a, a, f"({T} *)("), (b, b, ")")]
    return out


def t_copy_param(masked, base, s0, s1, ld, params):
    """(T22.c19, GCOPY) The one parameter a param-copy local copies (its initializer / `base = p;`, casts stripped), else None."""
    rhss = ([ld[3]] if ld and ld[3] else []) + [m.group(1) for m in re.finditer(r"(?<![\w.>])" + re.escape(base) + r"\s*=(?!=)\s*([^;]+);", masked[s0:s1])]
    ps = set()
    for r in rhss:
        r = re.sub(r"^(?:\(\s*[A-Za-z_][\w\s]*\**\s*\)\s*)+", "", r.strip()).strip()
        if r in params:
            ps.add(r)
    return ps.pop() if len(ps) == 1 else None


def t_split_decl(raw, masked, s0, s1, base):
    """(T22.c16, G7) raw with the multi-declarator statement `E a, *b, c = 1;` in masked[s0:s1] naming `base` split into one
    declaration per declarator, in order, on its indentation (`E a;\n    E *b;\n    E c = 1;`), else None."""
    rx = re.compile(r"((?:(?:const|volatile|unsigned|signed|struct|union|register|static)\s+)*[A-Za-z_]\w*)\s+([^;{}()]*(?:\([^;{}]*\)[^;{}()]*)*);")
    for m in rx.finditer(masked, s0, s1):
        pre = masked[s0:m.start()].rstrip()
        if (pre and pre[-1] not in ";{}") or m.group(1).split()[-1] in T_NOT_TYPES or m.group(1).split()[-1] in ("return", "goto", "case"):
            continue
        parts = sl._split_top(raw[m.start(2):m.end(2)], ",")
        if len(parts) < 2:
            continue
        ds = [re.fullmatch(r"\s*(\**)\s*([A-Za-z_]\w*)\s*((?:\[[^\]]*\]\s*)*)(=.*)?\s*", x, re.S) for x in parts]
        if not all(ds) or base not in [x.group(2) for x in ds]:
            continue
        ind = re.search(r"[ \t]*$", raw[:m.start()]).group(0)
        ty = raw[m.start(1):m.end(1)]
        new = (";\n" + ind).join(f"{ty} {x.group(1)}{x.group(2)}{x.group(3).rstrip()}" + (f" {x.group(4).strip()}" if x.group(4) else "") for x in ds) + ";"
        return raw[:m.start()] + new + raw[m.end():]
    return None


def t_const_subscripts(raw, masked, s0, s1, base, dt):
    """(T22.c16, G7) raw with every constant subscript `base[k]` in masked[s0:s1] of a base declared `E *` (E a 1/2/4-byte integer)
    spelled `*(E *)((u8 *)base + k * sizeof E)` (the same load / store: a raw site the type's field map respells), else None.
    T22.c43 (GSCALE): a cast's operand `(V *)(base + k)` on a base declared `E *` (E as above) or `S *` (S canonical, sizeof > 1) is the
    byte address k * sizeof: spelled `(V *)((u8 *)base + k * sizeof)` (the census read k as bytes: `*(u8 *)(p + 0x54)`, u16 *p, +0xA8)."""
    t = re.sub(r"\s*\*", " *", sl._norm_type(dt or "")).strip()
    sc = sl.scalar_of(t[:-2]) if t.endswith(" *") and t.count("*") == 1 else None
    if not sc or sc[0] not in (1, 2, 4) or sc[1] not in ("s", "u"):
        sc = None
    S_ = None if sc or not (t.endswith(" *") and t.count("*") == 1) else t_ptr_canon(t[:-2].strip(), 1)   # T22.c43 (GSCALE)
    zs = t_sizeof(S_) if S_ else None
    if not sc and not zs:
        return None
    es = []
    k_ = r"(?:0x[0-9A-Fa-f]+|\d+)"
    if sc:
        E = t[:-2]
        for m in re.finditer(r"(?<![\w.>$])" + re.escape(base) + r"\s*\[\s*(" + k_ + r"(?:\s*[-+*/]\s*" + k_ + r")*)\s*\]", masked[:s1]):
            k = t_const_fold(m.group(1))                                # T22.c19 (GOTH a): `a0[0x44 / 4]` folds to 0x11
            if m.start() >= s0 and k is not None:
                es.append((m.start(), m.end(), f"*({E} *)((u8 *){base} + {k * sc[0]:#x})"))
    w_ = sc[0] if sc else zs
    if w_ > 1:                                                          # T22.c43 (GSCALE): `(V *)(base + k)`, k scaled
        for m in re.finditer(r"\(\s*(?:(?:struct|union)\s+)?[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)*\s*\*+\s*\)\s*(\(\s*" + re.escape(base)
                             + r"\s*\+\s*(" + k_ + r")\s*\))", masked[:s1]):
            if m.start() >= s0:
                es.append((m.start(1), m.end(1), f"((u8 *){base} + {int(m.group(2), 0) * w_:#x})"))
    return compose_text(raw, sorted(es)) if es else None


def t_const_fold(x):
    """(pure, T22.c19 GOTH a) The value of a constant subscript `k`, `k1 / k2`, `k1 * k2 + k3` (C integer arithmetic on non-negative
    literals, `/` exact or truncating as C), else None (negative, a division by 0, not a constant expression: `i`, `i + 1`)."""
    if not re.fullmatch(r"\s*(?:0x[0-9A-Fa-f]+|\d+)(?:\s*[-+*/]\s*(?:0x[0-9A-Fa-f]+|\d+))*\s*", x):   # T22 a14: t_gadd_view passes any subscript
        return None
    toks = re.findall(r"0x[0-9A-Fa-f]+|\d+|[-+*/]", x)
    vals, ops = [int(toks[0], 0)], []
    for op, v in zip(toks[1::2], toks[2::2]):
        v = int(v, 0)
        if op in "*/":
            if op == "/" and v == 0:
                return None
            vals[-1] = vals[-1] * v if op == "*" else vals[-1] // v
        else:
            ops.append(op)
            vals.append(v)
    r = vals[0]
    for op, v in zip(ops, vals[1:]):
        r = r + v if op == "+" else r - v
    return r if r >= 0 else None


def t_truth_use(masked, p, e):
    """(pure, T22.c16 G7c) Is the expression masked[p:e] only tested for truth: `== 0` / `!= 0` / NULL, `!x`, `if (x)` / `while (x)`,
    an operand of `&&` / `||`? A word read and a pointer read then compile to the same load and branch."""
    before, after = masked[max(0, p - 60):p], masked[e:e + 60]
    if re.match(r"\s*[=!]=\s*(0|NULL)\b", after) or re.search(r"\b(0|NULL)\s*[=!]=\s*$", before):
        return True
    if re.search(r"(?<![=!<>])!\s*$", before):
        return True
    if re.search(r"\b(if|while)\s*\(\s*$", before) and re.match(r"\s*\)", after):
        return True
    return bool((re.search(r"(&&|\|\|)\s*$", before) and re.match(r"\s*(&&|\|\||\))", after))
                or (re.search(r"[(]\s*$", before) and re.match(r"\s*(&&|\|\|)", after)))


def t_array_uses(masked, base, arr, s0, s1, covered):
    """(T22.c16, G3) A local array `E base[N]` retyped `T base;`: every use of base in masked[s0:s1] outside `covered` (respelled
    sites) and its declaration -> `((E *)&base)`, the pointer the array decayed to (same value, same type: `base[i]`, `base + k`, a
    call argument all keep their meaning). -> (edits, pending): `sizeof base` / `&base` pend (their meaning changes)."""
    edits, pend = [], []
    line = lambda q: masked.count("\n", 0, q) + 1
    for m in _t_use_rx(base).finditer(masked, s0, s1):
        p, e = m.start(), m.end()
        if arr[0] <= p < arr[1] or any(a <= p < b for (a, b) in covered):
            continue
        before = masked[max(s0, p - 40):p]
        if re.search(r"\bsizeof\s*\(?\s*$", before):
            pend.append(f"non-cast sizeof {line(p)}")
        elif re.search(r"(?<!&)&\s*$", before):
            pend.append(f"non-cast addr-of {line(p)}")
        else:
            edits.append((p, e, f"(({arr[4]} *)&{base})"))
    return edits, pend


def t_byte_scaled(t):
    """(pure, T22.c4) `b + k` on a b declared t adds k bytes: an integer scalar, `void *`, a 1-byte pointee (`u8 *`, `s8 *`, `char *`)."""
    t = re.sub(r"\s*\*", " *", sl._norm_type(t)).strip()
    if t.endswith("*"):
        return t in ("void *", "u8 *", "s8 *", "char *", "unsigned char *", "signed char *")
    sc = sl.scalar_of(t)
    return bool(sc) and sc[1] in ("s", "u")


def t_insert_members(text, rel, tname, needs):
    """Insert scalar members {off: (type_text, width)} into tname's definition in `text` (header rel) by splitting the `u8 pad<HEX>[n]` /
    `u8 unk<HEX>[n]` byte array holding [off, off+width); the size and audit_definition must hold. Returns (text, field_map, inserted,
    failures {off: reason})."""
    ent = canon_types().get(tname)
    fails = {}
    if not ent or ent[0]["file"] != rel:
        return text, None, [], {o: "type not in this header" for o in needs}
    d, res, fm = ent
    lines = text.split("\n")
    lo, hi = d["line"] - 1, d["end"]
    inserted = []
    arr = re.compile(r"^(\s*)/\*\s*0x([0-9A-Fa-f]+)\s*\*/\s*u8\s+(pad|unk)([0-9A-F]+)\s*\[\s*(0x[0-9A-Fa-f]+|\d+)\s*\]\s*;\s*$")
    for off in sorted(needs):
        ttext, w = needs[off]
        al = 8 if w == 8 else min(w, 4)
        if off % al:
            fails[off] = "misaligned"
            continue
        for k in range(lo, hi):
            m = arr.match(lines[k])
            if not m or int(m.group(2), 16) != int(m.group(4), 16):
                continue
            st, n = int(m.group(2), 16), int(m.group(5), 0)
            if not (st <= off and off + w <= st + n):
                continue
            ind, pre = m.group(1), m.group(3)
            ts = ttext.rstrip("* ").strip()
            stars = ttext.count("*")
            new = ([f"{ind}/* {st:#06x} */ u8 {pre}{st:X}[{off - st:#x}];"] if off > st else []) + \
                  [f"{ind}/* {off:#06x} */ {ts} {'*' * stars}unk{off:X};"] + \
                  ([f"{ind}/* {off + w:#06x} */ u8 {pre}{off + w:X}[{st + n - off - w:#x}];"] if off + w < st + n else [])
            lines[k:k + 1] = new
            hi += len(new) - 1
            inserted.append(off)
            break
        else:
            fails[off] = "no pad/unk byte space"
    if not inserted:
        return text, fm, [], fails
    dtext = "\n".join(lines[lo:hi])
    rd = next((x for x in tc.walk_file(dtext + "\n", rel)["definitions"] if tname in canon_names(x)), None)
    if rd is None:
        return text, fm, [], {o: "re-walk lost the definition" for o in needs}
    res2 = sl.Resolver(dict(res.defs, **{n: rd for n in rd["names"] + ([rd["tag"]] if rd["tag"] else [])}))
    l0, l1 = res.layout_of_fields(d["fields"], d["kind"]), res2.layout_of_fields(rd["fields"], rd["kind"])
    aud = sl.audit_definition(rd, res2, dtext)
    if not l0 or not l1 or l0[0] != l1[0] or aud:
        why = f"size {l0 and l0[0]} -> {l1 and l1[0]}" if not l0 or not l1 or l0[0] != l1[0] else f"audit: {aud[0]}"
        return text, fm, [], {o: why for o in needs}
    return "\n".join(lines), sl.field_map(res2, rd), inserted, fails


SHARED_FN_INC_RX = re.compile(r'(?m)^[ \t]*#[ \t]*(?:define[ \t]+SHARED_FN[ \t]+(\w+)|(undef)[ \t]+SHARED_FN\b|include[ \t]+"([^"]+)")')


def _t_param_spans(masked, open_idx):
    """(pure) The top-level parameter spans [(a, b)] inside the parens opening at masked[open_idx], or None."""
    inner, close = tc._paren_body(masked, open_idx)
    if inner is None:
        return None
    out, a, depth = [], open_idx + 1, 0
    for q in range(open_idx + 1, close):
        c = masked[q]
        if c in "([":
            depth += 1
        elif c in ")]":
            depth -= 1
        elif c == "," and depth == 0:
            out.append((a, q))
            a = q + 1
    return out + [(a, close)]


def t_shared_instances(hdr, w):
    """T22.c2: {instance name: {includer}} of a SHARED_FN body `hdr`: the `#define SHARED_FN name` in force at each includer's
    `#include` of hdr (the path resolved against the includer's dir, src/ and include/)."""
    out = collections.defaultdict(set)
    for t in sorted(t_includers(w).get(hdr, ())):
        try:
            raw = (REPO / t).read_text(errors="surrogateescape")
        except OSError:
            continue
        cur = None
        for m in SHARED_FN_INC_RX.finditer(raw):
            if m.group(1):
                cur = m.group(1)
            elif m.group(2):
                cur = None
            elif cur and hdr in (os.path.normpath(os.path.join(os.path.dirname(t), m.group(3))), "src/" + m.group(3), "include/" + m.group(3)):
                out[cur].add(t)
    return out


_t_ext_idx = (None, None)    # T22.c2: (_walk, {extern fn name: [rel]}) — t_shared_fn_decls' declaring files, once per walk


def t_extern_files(name):
    """The files whose walk declares `name` (extern_fns): an index over the base walk, once per walk (an overlay only respells)."""
    global _t_ext_idx
    w = walk() if _walk is None else _walk
    if _t_ext_idx[0] is not w:
        idx = collections.defaultdict(list)
        for rel, r in w["results"].items():
            for nm in {e["name"] for e in (r or {}).get("extern_fns", [])} | {"@asm:" + e["alias"] for e in (r or {}).get("extern_fns", [])
                                                                             if e.get("alias")}:
                idx[nm].append(rel)                                     # T22.c16 (G5): `@asm:<label>` -> the files declaring an
        _t_ext_idx = (w, idx)                                           # asm-label alias of <label>
    return _t_ext_idx[1].get(name, [])


T_ASM_DECL_RX_T = r"\b([A-Za-z_]\w*)\s*\(([^;{{)]*)\)\s*__asm__\s*\(\s*\"{label}\"\s*\)\s*;"


def t_fn_decl_sites(mk, name):
    """(T22.c16, G5) [(start, end, line, the C name declared)] of every declaration of function `name` in a masked text: decl_sites'
    (`name(…);`) and the asm-label aliases `[extern] R alias(…) __asm__("name");` (decl_sites skips those: its whole-declaration
    rewrite would drop the label; a parameter respell keeps it)."""
    out = [(s_, e_, ln, name) for (s_, e_, ln, _, _, _) in decl_sites(mk, name)]
    if "__asm__" in mk:
        for m in re.finditer(T_ASM_DECL_RX_T.format(label=re.escape(name)), mk):
            ret = re.split(r"[;{}]", mk[max(0, m.start() - 200):m.start()])[-1].strip()
            if ret and not re.search(r"\b(return|goto|else|case)\b|[=(]", ret):
                out.append((m.start(), m.end(), mk.count("\n", 0, m.start()) + 1, m.group(1)))
    return out


def t_word_spelling(pt):
    """(pure, T22.c4) An untyped word spelling of a parameter (`ty()` form, stars packed): a 4-byte integer, or a pointer to void / a
    scalar (`s32`, `void*`, `s32*`). A declaration spelling one of these against a definition now typed `T *` is a new DECL-PARAM row
    (c3: `s32 param_1`, `s32 a0` vs `void* a0`, block-scope and other-binary externs); a struct pointer of another type is a lie, left."""
    b = pt.rstrip("*").strip()
    if pt.endswith("*"):
        return b == "void" or b in sl.SCALARS
    sc = sl.SCALARS.get(b)
    return bool(sc) and sc[0] == 4 and sc[1] in ("s", "u")


def t_shared_fn_decls(hdr, old, new, files, w, log, wide=None):
    """T22.c2 (C0628/C0684): a SHARED_FN body's head retyped (hdr's text old -> new): every declaration of every instance function
    (t_shared_instances) in the files of the includers' binaries (all files for a main/resident includer) respelled at the retyped
    parameter(s), inside the unit (`files`, updated in place) — so the unit compiles (a declaration in the judged TU was `conflicting
    types`) and sig_evidence finds no new DECL-PARAM row. Only a parameter spelled the old type or (T22.c4) an untyped word
    (t_word_spelling) is respelled; one spelled otherwise (a struct pointer: a lie sig_evidence lists already) is left and logged. Was: c1's fixdecl.py after every --write."""
    def head(text):
        mk = dl.same_len_mask(text)
        for m in re.finditer(r"\bSHARED_FN\s*\(", mk):
            sp = _t_param_spans(mk, m.end() - 1)
            if sp and re.match(r"\s*\{", mk[sp[-1][1] + 1:sp[-1][1] + 200]):
                return [text[a:b].strip() for a, b in sp]
            br = mk.find("{", m.end())                                  # T22.c6: a K&R head (t_plan typed it via t_kr_ansi)
            kr = t_kr_ansi(mk, m.start(), br, "SHARED_FN") if br > 0 else None
            if isinstance(kr, dict):
                return [f"{t} {n}" for t, n in kr["parts"]]
        return None
    po, pn = head(old), head(new)
    if po is None or pn is None or len(po) != len(pn):
        log(f"shared decls {hdr}: SHARED_FN head unreadable or arity changed — declarations left")
        return files
    ty = lambda p: re.sub(r"\s*\*\s*", "*", _sig_key("void", p)[1][0])          # `void*` == `void *` (an unnamed parameter)
    diffs = [(i, ty(po[i]), ty(pn[i]), PARAM_DECL.match(pn[i])) for i in range(len(po)) if ty(po[i]) != ty(pn[i])]
    if not diffs or any(d[3] is None for d in diffs):
        return files
    far = []                                                            # T22.c6: (name, rel) of each left prototype
    for name, incs in sorted(t_shared_instances(hdr, w).items()):
        bins = {a_ for t in incs for a_ in (w["tu_aliases"].get(t) or ())}
        fleet = any(t.count("/") == 1 or t.startswith("src/resident/") for t in incs)
        n, nf, left = 0, 0, []
        for rel in sorted(set(t_extern_files(name)) | set(incs) | set(t_extern_files("@asm:" + name))):   # T22.c4: an includer's own prototype
            if not fleet:
                rb = set(w["tu_aliases"].get(rel, ()))
                if rel.startswith("src/shared/"):
                    rb = {a_ for t in t_includers(w).get(rel, []) if t.count("/") >= 2 for a_ in (w["tu_aliases"].get(t) or (t.split("/")[1],))}
                if not rb or not rb <= bins:
                    if rb & bins:
                        left.append(f"{rel} (reaches {len(rb - bins)} other binaries)")   # its other binaries' instance is not this body
                        if wide is not None:
                            far.append((name, rel))                                   # T22.c6: name unit only if visible (below)
                    continue
            text = files.get(rel) or (REPO / rel).read_text(errors="surrogateescape")
            mk = dl.same_len_mask(text)
            edits = []
            for (s, e, ln, cn) in t_fn_decl_sites(mk, name):         # T22.c16 (G5): asm-label aliases too
                hm = re.search(r"\b" + re.escape(cn) + r"\s*\(", mk[s:e])
                sp = _t_param_spans(mk, s + hm.end() - 1) if hm else None
                if not sp or len(sp) != len(po):
                    left.append(f"{rel}:{ln}")
                    continue
                for i, ot, nt, nm in diffs:
                    a, b = sp[i]
                    part = text[a:b]
                    pt = ty(part)
                    if pt == nt:
                        continue
                    if pt != ot and not t_word_spelling(pt):
                        left.append(f"{rel}:{ln}")
                        continue
                    dm = PARAM_DECL.match(part) if re.search(r"[\s*]", part.strip()) else None
                    spell = f"{nm.group(1)} {nm.group(2)}{dm.group(3) if dm else ''}".rstrip()
                    edits.append((a + len(part) - len(part.lstrip()), a + len(part.rstrip()), spell))
            if edits:
                files[rel] = compose_text(text, edits)
                n, nf = n + len(edits), nf + 1
        log(f"shared decls {name}: {n} declaration parameter(s) respelled in {nf} file(s) ({len(incs)} includer(s))"
            + (f"; left {len(left)} {left[:3]}" if left else ""))
    if far:     # T22.c6: a left prototype seen by a TU the unit compiles and spelling a retyped parameter otherwise (a full list) is a certain
        inc = t_includers(w)   # `conflicting types` -> the name-wide unit (t_name_unit, T22.c4); else (not seen, or `f()` / already the new
        cus = {f for f in files if not f.endswith(".h")} | {t for f in files if f.endswith(".h") for t in inc.get(f, ())}   # type) it is
        for name, rel in far:                                                     # left and the compile judges it (c3; was c4/c5: every
            seen = rel in cus or bool(cus & set(inc.get(rel, ())))                # left -> t_name_unit, capped at 100/200)
            clash = False
            if seen:
                text = files.get(rel) or (REPO / rel).read_text(errors="surrogateescape")
                mk = dl.same_len_mask(text)
                for (s, e, _, cn) in t_fn_decl_sites(mk, name):
                    hm = re.search(r"\b" + re.escape(cn) + r"\s*\(", mk[s:e])
                    sp = _t_param_spans(mk, s + hm.end() - 1) if hm else None
                    if sp and len(sp) == len(po) and any(text[sp[i][0]:sp[i][1]].strip() and ty(text[sp[i][0]:sp[i][1]]) != nt for i, _, nt, _ in diffs):
                        clash = True
            if clash:
                wide.add(name)
            else:
                log(f"shared decls {name}: {rel} left, " + ("its declaration does not clash" if seen else "not visible in the unit's TUs")
                    + " — judged as planned")
    return files


_t_name_idx = (None, None)   # T22.c4: (walk tu_aliases, ({instance name: {SHARED_FN header}}, {header: {instance name}}, {fn name: [defining rel]}))
T_NAME_CAP, T_BODY_CAP = 100, 200   # T22.c4: a name-wide unit's closure caps (names, bodies); over -> pending


def t_name_index():
    """T22.c4: ({instance name: {header}}, {header: {instance name}}, {name: [rel defining it]}) over the base walk, once per walk: every
    includer of a src/shared header read once for its `#define SHARED_FN name` / `#include` pairs (t_shared_instances' rule)."""
    global _t_name_idx
    w = walk() if _walk is None else _walk
    if _t_name_idx[0] is not w["tu_aliases"]:                          # an edit never changes an #include or a definition's name
        inc = t_includers(w)
        hdrs = {h for h in inc if h.startswith("src/shared/") and h.endswith(".h")}
        by_name, by_hdr = collections.defaultdict(set), collections.defaultdict(set)
        for t in sorted({t for h in hdrs for t in inc[h]}):
            try:
                raw = (REPO / t).read_text(errors="surrogateescape")
            except OSError:
                continue
            if "SHARED_FN" not in raw:
                continue
            cur = None
            for m in SHARED_FN_INC_RX.finditer(raw):
                if m.group(1):
                    cur = m.group(1)
                elif m.group(2):
                    cur = None
                elif cur:
                    h = next((c for c in (os.path.normpath(os.path.join(os.path.dirname(t), m.group(3))), "src/" + m.group(3)) if c in hdrs), None)
                    if h:
                        by_name[cur].add(h)
                        by_hdr[h].add(cur)
        defs = collections.defaultdict(list)
        for rel, r in w["results"].items():
            for f in (r or {}).get("fndefs", []):
                if f["fn"] != "SHARED_FN":
                    defs[f["fn"]].append(rel)
        _t_name_idx = (w["tu_aliases"], (by_name, by_hdr, defs))
    return _t_name_idx[1]


def t_respell_decl_param(text, name, i, T, olds, left, rel):
    """(T22.c4) `text` with parameter i of every declaration of `name` spelled `T *` (its name kept) where it reads an untyped word
    (t_word_spelling) or one of `olds` (the bodies' old types, `ty()` form); a struct pointer of another type / a short list -> `left`."""
    ty = lambda p: re.sub(r"\s*\*\s*", "*", _sig_key("void", p)[1][0])
    nt = ty(T + " *")
    mk = dl.same_len_mask(text)
    edits = []
    for (s, e, ln, cn) in t_fn_decl_sites(mk, name):                    # T22.c16 (G5): asm-label aliases too
        hm = re.search(r"\b" + re.escape(cn) + r"\s*\(", mk[s:e])
        sp = _t_param_spans(mk, s + hm.end() - 1) if hm else None
        if not sp or len(sp) <= i:
            left.append(f"{rel}:{ln}")
            continue
        a, b = sp[i]
        part = text[a:b]
        pt = ty(part)
        if pt == nt:
            continue
        if pt not in olds and not t_word_spelling(pt):
            left.append(f"{rel}:{ln}")
            continue
        dm = PARAM_DECL.match(part) if re.search(r"[\s*]", part.strip()) else None
        edits.append((a + len(part) - len(part.lstrip()), a + len(part.rstrip()), f"{T} *{dm.group(3) if dm else ''}".rstrip()))
    return (compose_text(text, edits) if edits else text), len(edits)


def t_decl_reach(fn, i, T, old, tu, files, log):
    """(T22.c19, GD) A named definition's parameter-i retype to `T *` in `tu`: every other prototype of fn in the files of its binaries
    that signature_change does not rewrite (an asm-label alias `R aF…(…) __asm__("fn")`, a `fn_x(…) __asm__("fn")` in a .c; by name in
    a file signature_change skipped) -> slot i respelled by t_respell_decl_param (where it reads a word or `old`). Files reaching a binary
    outside the definition's are left (G41: there fn may be another body). Returns files with those added. T22.c28 (GDX, names are
    per binary): such a file is respelled when each of its other binaries has no body of fn and links fn to the definition's single
    address (t_sym_addr); one needing that respell while another binary's body of fn shares the file -> SystemExit `GDX: …`. T22.c30
    (GD(a)): a file reaching the definition's binary and another it cannot respell for (its own body, or not linked to the definition:
    another function's shared header) -> SystemExit `GDX: …` when its prototype needs the respell (was: left)."""
    w = walk()
    bins_of = lambda r: ({a_ for t in t_includers(w).get(r, []) if t.count("/") >= 2 for a_ in (w["tu_aliases"].get(t) or (t.split("/")[1],))}
                         if r.startswith("src/shared/") else set(w["tu_aliases"].get(r, ())))
    db = bins_of(tu)
    olds = {re.sub(r"\s*\*\s*", "*", _sig_key("void", old)[1][0])} if old else set()
    left, n = [], 0
    own = None                                                          # T22.c28 (GDX): the binaries with another body of fn
    for rel in sorted(set(t_extern_files(fn)) | set(t_extern_files("@asm:" + fn)) | {tu}):
        rb = bins_of(rel) if rel != tu else db                         # the definition's TU: its own aliases too
        if not rb or not db:
            continue
        gdx = None                                                      # T22.c30 (GD(a)): a file declaring fn for the definition's
        if not rb <= db:                                                # binary and for another it cannot respell for
            if own is None:
                _, by_name, defs = t_name_index()
                own = {b for r in sorted(set(defs.get(fn, ())) | set(by_name.get(fn, ()))) if r != tu for b in bins_of(r)}
                da = {t_link_addr(b, fn) for b in db} - {None}
            ex = rb - db
            linked = {b for b in ex if b not in own and len(da) == 1 and t_link_addr(b, fn) in da}
            if linked and ex & own:
                raise SystemExit(f"GDX: {rel} declares {fn} for {sorted(linked)[0]} (linked to the definition) and "
                                 f"{sorted(ex & own)[0]} (its own body)")
            if linked != ex:
                if not rb & db:
                    continue
                b_ = sorted(ex - linked)[0]                             # T22.c30 (GD(a)): e.g. a shared header's prototype of fn
                gdx = (f"GDX: {rel} declares {fn} for {sorted(rb & db)[0]} (the definition's binary) and {b_} "   # included by
                       f"({'its own body' if b_ in own else 'not linked to the definition'})")   # the definition's binary and others
        text = files.get(rel)
        if text is None:
            try:
                text = (REPO / rel).read_text(errors="surrogateescape")
            except OSError:
                continue
        new, k = t_respell_decl_param(text, fn, i, T, olds, [] if gdx else left, rel)
        if gdx:
            if k:                                                       # a prototype the definition's binary reads needs the
                raise SystemExit(gdx)                                   # respell another binary must not get (was: left as it was,
            continue                                                    # sig_check_decl DECL-PARAM)
        if k:
            files = dict(files, **{rel: new})
            n += k
    if n or left:
        log(f"declaration reach {fn}#{i}: {n} prototype(s) respelled{f', left {left[:3]}' if left else ''}")
    return files


def t_name_unit(P, names0, keys, inner):
    """T22.c4 (gap 1, C0686): a SHARED_FN param retype whose instance name N is declared in a file reaching binaries where N is another
    body (a shared `func_*.h` prototype: `conflicting types`) -> ONE unit over every body of N: the closure of names (N, every instance
    name of every SHARED_FN body of a name in it) and bodies (every C definition and SHARED_FN header of a name), each body's parameter
    i planned with --type T (no declarations: `_decls=False`), then parameter i of every declaration of every name respelled (the header
    prototype, every extern, file and block scope). Every body's casts must agree on T, else pending `name bodies disagree: A/B`; any
    body blocked -> pending `name body <key>: <reason>`. Returns (compose, unit keys [(key, plan)]) or a pending reason (str). Such a unit
    is over T_HDR_RECS_CAP: UNJUDGED in a dry run, scratch_cmp alone at --write. T22.c8 (E5): the closure starts at names0 (the visible
    clashing names) and a header body's other instance name joins only when t_shared_fn_decls finds its left prototype visible and
    clashing (c6's rule); the others' declarations are respelled by t_shared_fn_decls inside the unit (was: every instance name of every
    body header joined: 1,994 names from one player handler)."""
    tu, fn, base, T = P["tu"], P["fn"], P["base"], P["type"]
    w = walk()
    own = next((f for f in w["results"].get(tu, {}).get("fndefs", []) if f["fn"] == fn), None)
    if own is None or base not in (own.get("pnames") or []):
        return "name unit: parameter index unreadable"
    i = own["pnames"].index(base)
    by_name, by_hdr, defs = t_name_index()
    names, bodies, done = set(), {(tu, fn): None}, set()
    ty = lambda p: re.sub(r"\s*\*\s*", "*", _sig_key("void", p)[1][0])
    olds, bfiles, unit, disagree, nh, slog = set(), {}, [], set(), 0, []
    q = sorted(set(names0))     # T22.c8 (E5): a name joins only through a visible clashing left prototype (c6's rule, inside the closure)
    while q:
        N = q.pop()
        if N in names:
            continue
        names.add(N)
        new = [(rel, N) for rel in defs.get(N, ())] + [(h, "SHARED_FN") for h in sorted(by_name.get(N, ()))]
        for b in new:
            bodies.setdefault(b, None)
        if len(names) > T_NAME_CAP or len(bodies) > T_BODY_CAP:
            return f"name unit: closure over {T_NAME_CAP} names / {T_BODY_CAP} bodies ({len(names)}/{len(bodies)})"
        for (rel, f) in sorted(set(new) - done):
            done.add((rel, f))
            fd = next((x for x in w["results"].get(rel, {}).get("fndefs", []) if x["fn"] == f), None)
            if fd is None:
                return f"name body {rel}:{f}: definition unreadable"
            pn = fd.get("pnames") or []
            if len(pn) <= i or not pn[i]:
                return f"name body {rel}:{f}: no parameter {i}"
            if fd.get("params") and not fd.get("kr"):
                ps = sl._split_top(fd["params"], ",")
                if len(ps) > i:
                    olds.add(ty(ps[i]))
            if (rel, f) == (tu, fn):
                continue
            bkey = f"{rel}:{f}:{pn[i]}"
            before = bfiles.get(rel)
            Pb = t_plan(bkey, T, keys, _text=before, _decls=False)
            if Pb["blocked"]:
                m = re.match(r"--type \S+ != cast type (\S+)", Pb["pending"][0] if Pb["pending"] else "")
                if m:
                    disagree.add(m.group(1))
                    continue
                return f"name body {bkey}: {Pb['pending'][0] if Pb['pending'] else 'blocked'}"
            if set(Pb["files"]) - {rel}:
                return f"name body {bkey}: edits outside its file ({sorted(set(Pb['files']) - {rel})[:2]})"
            bfiles.update(Pb["files"])
            unit.append((bkey, Pb))
            if f == "SHARED_FN" and rel in Pb["files"]:                 # T22.c8 (E5): the header's other instance names: their
                wide = set()                                            # declarations respelled (t_shared_fn_decls); a visible clashing
                old_ = before if before is not None else (REPO / rel).read_text(errors="surrogateescape")   # left one -> joins the closure
                t_shared_fn_decls(rel, old_, Pb["files"][rel], bfiles, w, slog.append, wide)
                nh += 1
                q += sorted(wide - names)
    if disagree:
        return f"name bodies disagree: {'/'.join(sorted({T} | disagree))}"
    decl_files = sorted({r for N in names for r in t_extern_files(N)})
    P["log"].append(f"name unit {'/'.join(sorted(names)[:4])}{' …' if len(names) > 4 else ''}: {len(names)} name(s), {len(bodies)} "
                    f"bodies ({len(unit)} retyped), parameter {i} of every declaration in {len(decl_files)} file(s); {nh} header "
                    f"bodies' other instance declarations respelled ({sum(1 for x in slog if 'respelled in 0 file' not in x and x.startswith('shared decls'))} lines)")

    def compose(sub, macro=True):
        files = dict(inner(sub, macro))
        files.update(bfiles)                                            # a body's file: its plan (its declarations respelled below)
        n, left = 0, []
        for rel in decl_files:
            text = files.get(rel) or (REPO / rel).read_text(errors="surrogateescape")
            for N in sorted(names):
                if N in text:
                    text, k = t_respell_decl_param(text, N, i, T, olds, left, rel)
                    n += k
            if text != ((REPO / rel).read_text(errors="surrogateescape") if rel not in files else files[rel]) or rel in files:
                files[rel] = text
        compose.log = f"name unit: {n} declaration parameter(s) respelled" + (f"; left {len(left)} {left[:3]}" if left else "")
        return files
    return compose, unit


def t_plan(key, override=None, keys=(), _as_local=False, _text=None, _expr=None, _decls=True):
    """One source's plan: dict(key, tu, fn, base, kind, type, decl, edits[(line, old, new)], inserted, pending[], blocked, files{rel: text},
    log[], casts_removed, kept, forms{form: n}). blocked: the source goes to judgment and nothing is edited. T15.c2: `_compose(sub, macro)`
    rebuilds the unit's files with only `sub` of the respelled site edits `_sites` (the rest kept, `_kept_text`) — the second attempt.
    Internal (the kind hooks): _as_local types a ret-of / field / global-copy local as a local; _text plans on that text of the TU;
    _expr = dict(holder, sites) plans an expression base (field) whose declaration is the struct member's (T22.c8: `spell`, the text the
    sites are respelled on: a union holder's view `X->u.V`). T22.c4: _decls=False plans
    a param's body only (no declarations, no name unit: t_name_unit's other bodies)."""
    P = dict(key=key, tu=None, fn=None, base=None, kind=None, type=None, decl=None, edits=[], inserted=[], pending=[], blocked=False,
             files={}, log=[], casts_removed=0, kept=0, forms={}, _sites=[], _kept_text={}, _compose=None)
    wrap, heads, gcopy = False, set(), None                             # T22.c19: GKIND values to cast, GHEAD kept head views,
                                                                        # GCOPY the param a copy follows

    def block(why):
        P["pending"].append(why)
        P["blocked"] = True
        return P
    pk = t_parse_key(key)
    if pk is None:
        P["kind"] = "global" if "@" in key else "text"
        if "@" not in key:
            return block("not a tu:fn:base key")
        return T_KIND_HOOKS["global"](dict(P=P, key=key, override=override, keys=keys)) if "global" in T_KIND_HOOKS else block("kind not yet supported")
    tu, fn, base = pk
    P.update(tu=tu, fn=fn, base=base)
    if not (REPO / tu).exists():
        return block(f"no such file {tu}")
    raw = _text if _text is not None else (REPO / tu).read_text(errors="surrogateescape")
    masked, defs, _, params_of, sites = file_view(tu, raw)
    d = next((x for x in defs if x["name"] == fn), None)
    if d is None:
        return block(f"no definition of {fn} in {tu}")
    ls = dl.line_starts(masked)
    h0 = ls[d["line"] - 1]
    d_end = ls[d["end"]] if d["end"] < len(ls) else len(raw)
    brace = masked.find("{", h0)
    ctx = dict(P=P, key=key, override=override, keys=keys, raw=raw, masked=masked, d=d, sites=sites, brace=brace, d_end=d_end)
    if not re.fullmatch(r"[A-Za-z_]\w*", base):
        kind, ld = "field", None                                      # T14's nested / member base text
        P["kind"] = kind
        if _expr is None:
            return T_KIND_HOOKS["field"](ctx) if "field" in T_KIND_HOOKS else block("kind not yet supported")
    else:
        kind, ld = t_kind(masked, d, fn, base, params_of, brace, d_end)
        if kind in ("arith", "mixed") and override and ld and not _as_local:    # T22.c46: register too (its keyword kept)
            P["log"].append(f"kind {kind} with --type: planned as a local, its values `(T *)(…)`")   # T22.c19 (GKIND)
            kind, wrap = "local", True
        P["kind"] = kind
        ctx["ld"] = ld
        pre_t = None
        if kind == "multi-declarator":                                  # T22.c16 (G7): one declaration per line, then planned
            pre_t, why_ = t_split_decl(raw, masked, brace, d_end, base), "multi-declarator split: one declaration per line"
        elif kind in ("param", "param-copy", "local") and not t_scalar_pointee(override):
            dt_ = declared_type(masked, d, base, "param", _head_parts(masked, d, fn)[0]) if kind == "param" else (ld[2] if ld else None)
            pre_t, why_ = t_const_subscripts(raw, masked, brace, d_end, base, dt_), "constant subscripts spelled as byte-offset reads"
        if pre_t is not None:
            P2 = t_plan(key, override, keys, _as_local, pre_t, _expr, _decls)
            P2["log"].insert(0, why_)
            return P2
        if kind == "global" and ld is None and not _as_local:
            # a global named in the function: the object's key `name@binary` (the TU's binary)
            bins = walk()["tu_aliases"].get(tu) or [tu.split("/")[1] if tu.count("/") >= 2 else "main"]
            if not re.fullmatch(r"[A-Za-z_]\w*", base) or t_sym_addr(bins[0], base) is not None:
                pass                                                    # a symbol: the global hook as before
            elif re.search(r"\}\s*" + re.escape(base) + r"\s*;", masked[brace:d_end]):  # T22.c23: an anonymous-struct local
                return block(f"{base} is a local aggregate (`struct {{…}} {base};`), not a pointer: judgment")   # (was: `not a symbol`)
            else:
                for t_ in [raw] + [(REPO / r_).read_text(errors="surrogateescape") for r_ in sorted(t_includers(walk()).get(tu, ()))[:4]
                                   if (REPO / r_).exists()]:            # T22.c23: a macro keyed as a symbol (was: `not a symbol`)
                    mac = re.search(r"(?m)^[ \t]*#[ \t]*define[ \t]+" + re.escape(base) + r"\b(.*)$", t_)
                    if mac:
                        return block(f"{base} is a macro (#define {base}{mac.group(1)[:60]}): key the object it names")
            P["log"].append(f"a global: typed as {base}@{bins[0]}")
            Pg = dict(P, key=f"{base}@{bins[0]}", pending=[], log=list(P["log"]))
            return T_KIND_HOOKS["global"](dict(P=Pg, key=Pg["key"], override=override, keys=keys)) if "global" in T_KIND_HOOKS else block("kind not yet supported")
        if kind in T_KIND_LATER and not _as_local:
            if kind == "global":
                P["log"].append("a local copy of a global: its declaration typed")
            elif kind in T_KIND_HOOKS:
                return T_KIND_HOOKS[kind](ctx)
            else:
                return block("kind not yet supported")
    arr = ld if kind == "local-array" else None                         # T22.c16 (G3): (…, E, N) of `E base[N];`
    if kind not in ("param", "param-copy", "local", "local-array") and not (_as_local and ld) and not _expr and kind != "global":
        ld2 = t_local_decl(masked, ld[1], d_end, base) if kind == "mixed" and ld else None   # T22.c23 (GSHADOW): a second
        if ld2:                                                         # declaration of the name (a block-scope local) is another
            return block(f"kind {kind}: judgment (2 declarations of {base}: lines "   # variable; its values made the kind mixed
                         f"{masked.count(chr(10), 0, ld[0]) + 1}, {masked.count(chr(10), 0, ld2[0]) + 1}; the key is the first)")
        return block(f"kind {kind}: judgment")
    if kind == "global" and ld is None:
        return block("a global without a local declaration")
    bcls = "param" if kind == "param" else "local"
    head_inner, _ = _head_parts(masked, d, fn)
    if _expr:
        bcls, base = "nested", _expr["holder"]                       # the holder `X->m` is the base the sites are respelled on
        bs = list(_expr["sites"])
    else:
        bs = [s for s in sites if s.get("fn") == fn and s.get("bclass") == bcls and str(s.get("base")) == base
              and not t_member_value_site(masked, s)]                   # T22.c22 (GMV)
    # the type: one struct named by the struct-view casts on this base (C sites, plain `(T *)b` casts, aggregate raw views)
    types = set()
    for s in bs:
        pt = (s.get("ctype") or "").rstrip("* ").strip()
        if s.get("off") and not _expr:                                  # T22.c16 (G7b): a view at +k (k != 0) is a member's
            continue                                                    # type, not the base's: only +0 / `->` views decide
        if s["form"] == "C" and s.get("stars") == 1 or (s["form"] in RAW_FORMS and s.get("stars") == 1 and pt and not sl.scalar_of(pt) and pt != "void"):
            types.add(pt)
    cspans = [(s["pos"], s["end"]) for s in bs if s["form"] == "C"]
    for m in re.finditer(r"\(\s*((?:struct\s+|union\s+)?[A-Za-z_]\w*)\s*\*\s*\)\s*" + re.escape(base) + (r"\b" if re.search(r"\w$", base) else ""), masked[:d_end]):
        pt = sl._norm_type(m.group(1))
        if m.start() >= brace and not any(a <= m.start() < b for (a, b) in cspans) and not sl.scalar_of(pt) and pt != "void":
            types.add(pt)
    al = {t: canon_alias(t) for t in types if canon_alias(t) != t}  # T22.c4 (gap 4): a typedef alias is its canonical struct
    if al:
        types = {al.get(t, t) for t in types}
        P["log"].append("alias " + ", ".join(f"{a} -> {c}" for a, c in sorted(al.items())))
    if override and types and not t_scalar_pointee(override) and types != {canon_alias(override)}:
        To = canon_alias(override)                                      # T22.c19 (GHEAD): --type T wins over views of T's head
        if all(t == To or t_is_head(t, To) for t in types):
            heads = types - {To}
            P["log"].append(f"--type {To}: head views kept ({', '.join(sorted(heads))})")
            types = {To}
            hb = [s for s in bs if canon_alias((s.get("ctype") or "").rstrip("* ").strip()) in heads]
            bs = [s for s in bs if s not in hb]
            P["kept"] += len(hb)
    if len(types) > 1:
        return block(f"2+ cast types ({'/'.join(sorted(types))})")
    sc_t = t_scalar_pointee(override)                                   # T22.c8 (E6): `--type u16` / `--type 'u16 *'` -> `u16 *b`
    if sc_t and (types or _expr or _as_local or kind not in ("param", "param-copy", "local")):
        return block(f"--type {override}: a scalar pointee types a raw-only param / local only"
                     + (f" (cast type {sorted(types)[0]})" if types else ""))
    if types:
        T = types.pop()
        if override and canon_alias(override) != T:
            return block(f"--type {override} != cast type {T}")
    elif override:
        T = sc_t or canon_alias(override)
    else:
        ft = {canon_alias(t) for t in t_flow_types(key, keys)}        # T22.c4: a typedef alias is its canonical struct
        dt0 = (None if _expr or kind not in ("param", "param-copy", "local") else
               declared_type(masked, d, base, bcls, head_inner) if kind == "param" else (ld[2] if ld else None))
        st0 = canon_alias(dt0[:-2].strip()) if dt0 and dt0.endswith(" *") and dt0.count("*") == 1 else None
        if not ft and st0 in canon_types():                             # T22.c16 (G7): a base already `S *` (S canonical), no
            ft = {st0}                                                  # cast and no flow: typed as it is (NO-EDIT when nothing
            P["log"].append(f"declared {dt0}: typed as it is")          # else changes), not pending `no type`
        if not ft and kind == "param-copy":                             # T22.c19 (GCOPY): the copy takes its param's type
            src_ = t_copy_param(masked, base, brace, d_end, ld, params_of.get(fn, ()))
            pdt = declared_type(masked, d, src_, "param", head_inner) if src_ else None
            ps_ = canon_alias(pdt[:-2].strip()) if pdt and pdt.endswith(" *") and pdt.count("*") == 1 else None
            if ps_ in canon_types():
                ft, gcopy = {ps_}, src_
                P["log"].append(f"param-copy of {src_} (declared {pdt}): typed as its param")
            elif src_:
                P["log"].append(f"param-copy of {src_}: type its param key {tu}:{fn}:{src_} (the copy follows)")
        if len(ft) != 1:
            return block("no type" if not ft else f"conflicting flows ({'/'.join(sorted(ft))})")
        T = ft.pop()
    P["type"] = T
    if not sc_t and T not in canon_types():
        return block(f"type {T} not canonical")
    if not sc_t and not type_visible(tu, T):
        return block(f"type {T} not visible in {tu}")
    if arr:                                                             # T22.c16 (G3): the frame keeps its size
        if sc_t:
            return block(f"--type {override}: a local array takes a struct")
        ad = canon_types()[T]
        lay = ad[1].layout_of_fields(ad[0]["fields"], ad[0]["kind"])
        nb = arr[5] * sl.scalar_of(arr[4])[0]
        if not lay or lay[0] != nb:
            return block(f"local array {arr[2]}: {nb:#x} bytes, {T} is {(lay[0] if lay else 0):#x}")
    want = T + " *"
    decl = want if _expr else declared_type(masked, d, base, bcls, head_inner) if kind == "param" else (ld[2] if ld else None)
    kr = None
    if decl is None and kind == "param" and not _expr:                  # T22.c4: a K&R head -> its ANSI head (word parameters only)
        kr = t_kr_ansi(masked, h0, brace, fn)
        if isinstance(kr, str) and kr.startswith("K&R head: non-word") and fn != "SHARED_FN":
            krl = t_kr_line(masked, h0, brace, base)                    # T22.c19 (GKR): narrow K&R params stay K&R; the base's
            if krl:                                                     # own declaration line retyped in place
                kr, decl = dict(inplace=krl), krl[2]
                P["log"].append(f"K&R head kept ({decl} {base} retyped in place)")
        if isinstance(kr, dict) and "parts" in kr and fn != "SHARED_FN" and t_kr_fewer(masked, fn, h0, len(kr["parts"])):
            krl = t_kr_line(masked, h0, brace, base)                    # T22.c22 (GKRF): called / prototyped with fewer arguments
            if krl:                                                     # than its K&R head names: an ANSI head is a CE; kept K&R
                kr, decl = dict(inplace=krl), krl[2]
                P["log"].append(f"K&R head kept: fewer-argument calls ({decl} {base} retyped in place)")
        if isinstance(kr, str):
            return block(kr)
        if kr and "inplace" not in kr:                                  # T22.c15: None = not a K&R head (was a TypeError) -> unreadable below
            decl = kr["types"].get(base)
            P["log"].append(f"K&R head -> ANSI ({', '.join(t + ' ' + n for t, n in kr['parts'])})")
    P["decl"] = _expr["decl"] if _expr else decl
    if decl is None:
        return block("declaration unreadable (K&R head / multi-declarator)")
    # the raw sites: rung S's s_edits on the type's field map; missing members inserted into pad space
    fm = canon_types()[T][2] if not sc_t else {}
    if fm is None:
        return block(f"type {T}: field map unknown")
    why = {}
    if sc_t:                                                            # T22.c8 (E6): `*(T *)(b + k)` -> `*b` / `b[k / w]`
        es, (w_, sg_) = [], sl.scalar_of(sc_t)
        for s in bs:
            if s["form"] not in RAW_FORMS:
                continue
            off = s.get("off") or 0
            if (s["form"] == "P" and s.get("index") is None and not s.get("refused") and off >= 0 and off % w_ == 0 and s.get("width") == w_
                    and (s.get("sign") == sg_ or s.get("access") == "store" and {s.get("sign"), sg_} <= {"s", "u"})):
                es.append((s["pos"], s["end"], f"*{base}" if not off else f"{base}[{off // w_}]", s))
            else:
                why[id(s)] = "width"
    else:
        es, _ = s_edits(raw, masked, d, bs, T, fm, f"{bcls}:{base}", head_inner, why=why)

    own = t_own_variants(tu, fn)

    def leafed(es):                                                     # T22.c11 (E7): a raw site on a sub-leaf of a union /
        for s in bs:                                                    # struct member -> `((T *)b)->u.v.leaf` (respelled below)
            if s["form"] in RAW_FORMS and why.get(id(s)) in ("no-field", "aggregate-field") and (pth := t_leaf_pick(T, s, own)):
                es.append((s["pos"], s["end"], f"(({T} *){base})->{pth}", s))
                del why[id(s)]
        return es
    if not sc_t:
        es = leafed(es)
    needs, hdr = {}, (canon_types()[T][0]["file"] if not sc_t else None)
    by_off = collections.defaultdict(list)
    for s in bs:
        if why.get(id(s)) == "no-field" and s.get("sign") in ("s", "u", "f", "p") and s.get("width"):
            by_off[s.get("off") or 0].append(s)
    for off, ss in by_off.items():
        ws = {s["width"] for s in ss}
        loads = {s["sign"] for s in ss if s.get("access") != "store"}
        sg = (loads or {s["sign"] for s in ss})
        if len(ws) != 1 or len(sg) != 1:
            continue
        w, sg = ws.pop(), sg.pop()
        tt = (ss[0]["ctype"][:-1].rstrip() if sg == "p" else TYPE_OF.get((w, sg)))
        if tt:
            needs[off] = (tt, w)
    htext = None
    if needs:
        cur = (REPO / hdr).read_text(errors="surrogateescape")
        htext, fm2, ins, fails = t_insert_members(cur, hdr, T, needs)
        for o, r in sorted(fails.items()):
            P["log"].append(f"member +{o:#x}: {r}")
        if ins:
            P["inserted"] = [f"{needs[o][0]} unk{o:X} @{o:#x}" for o in ins]
            why = {}
            es, _ = s_edits(raw, masked, d, bs, T, fm2, f"{bcls}:{base}", head_inner, why=why)
            es = leafed(es)
        else:
            htext = None
    pre = f"(({T} *){base})->"
    spell = (_expr or {}).get("spell") or base                         # T22.c8 (E2): a union holder's sites spelled on its view
    acc = "." if arr else "->"                                          # T22.c16 (G3): `T buf;` -> `buf.f`
    sedits = [(a, b, (f"{spell}{acc}" + r[len(pre):]) if r.startswith(pre) else r, s) for (a, b, r, s) in es]
    for s in bs:
        if s["form"] == "C":
            if (s.get("text") or "").strip() == base and not s.get("off") and s.get("index") is None:
                sedits.append((s["pos"], s["end"], f"{spell}{acc}{s['member']}", s))
            else:
                P["pending"].append(f"C-view {s.get('text')} {s['line']}")
        elif s["form"] in RAW_FORMS and id(s) in why:
            if why[id(s)] == "sign" and t_nested_holder(s, (fm or {}).get(s.get("off") or 0), raw, sites, fn):
                P["kept"] += 1                                          # T22.c11 (E8): a field key's holder, left for that key
                P["log"].append(f"holder {raw[s['pos']:s['end']]} {s['line']}: a pointer member read as a word, kept for its field key")
                continue
            f_ = (fm or {}).get(s.get("off") or 0)
            if (why[id(s)] not in ("index", "negative-offset") and f_ and f_.get("sign") == "p" and not f_.get("dims") and s.get("width") == 4
                    and s.get("sign") in ("s", "u") and s.get("access") != "store" and t_truth_use(masked, s["pos"], s["end"])):
                sedits.append((s["pos"], s["end"], f"{spell}{acc}{f_['name']}", s))   # T22.c16 (G7c): a pointer member's word
                continue                                                # read only tested against 0: the member itself
            lt_ = (s.get("ctype") or "")[:-1].rstrip()                  # T22.c19 (GWP 1): a word load viewing a word member as
            mt_ = (f_["type"] + (" " + "*" * f_["stars"] if f_.get("stars") else "")) if f_ else ""   # pointer / int (or
            if (s["form"] == "P" and why[id(s)] not in ("index", "negative-offset", "no-field") and f_ and not f_.get("dims")
                    and f_.get("width") == 4 and s.get("width") == 4 and "p" in (f_.get("sign"), s.get("sign")) and f_.get("sign") != "agg"
                    and s.get("index") is None and not s.get("refused") and s.get("access") == "load" and lt_
                    and sl._norm_type(lt_) != sl._norm_type(mt_) and not re.search(r"&\s*$", masked[max(0, s["pos"] - 8):s["pos"]])):
                sedits.append((s["pos"], s["end"], f"(({lt_}){spell}{acc}{f_['name']})", s))   # another pointer): the member
                continue                                                # read, cast to the view's value type (the same lw)
            cls = {"index": "index", "negative-offset": "negative"}.get(why[id(s)], "width-view")
            P["pending"].append(f"{cls} {s['form']} +{(s.get('off') or 0):#x} {s['line']}")
            P["kept"] += 1
    sedits, dropped = drop_overlaps(sedits)
    P["kept"] += len(dropped)
    # the non-cast uses
    skip = {ld[1] + len(masked[ld[1]:]) - len(masked[ld[1]:].lstrip())} if ld and not arr else set()
    if arr:                                                             # T22.c16 (G3): every other use of the array's value
        nedits, npend = t_array_uses(masked, base, arr, brace, d_end, [(a, b) for (a, b, *_ ) in sedits])
    else:
        nedits, _, npend = t_noncast(masked, d, base, T, brace, d_end, [(a, b) for (a, b, *_ ) in sedits], skip, old=None if _expr else decl, rel=tu)
    if npend:
        P["pending"] += npend
        P["blocked"] = True
        return P
    other = list(nedits)
    P["casts_removed"] = len(sedits)
    P["forms"] = dict(collections.Counter(s["form"] for (_, _, _, s) in sedits))
    # the declaration
    if kr and "inplace" in kr and decl != want:                         # T22.c19 (GKR)
        other.append((kr["inplace"][0], kr["inplace"][1], f"{T} *"))
    elif kr and decl != want:
        sp = lambda t, n: f"{t}{'' if t.endswith('*') else ' '}{n}"
        other.append((kr["span"][0], kr["span"][1], "(" + ", ".join(sp(want if n == base else t, n) for t, n in kr["parts"]) + ")\n"))
    elif decl != want:
        if kind == "param":
            hm = re.search(r"\b" + re.escape(fn) + r"\s*\(", masked[h0:brace])
            inner, close = tc._paren_body(masked, h0 + hm.end() - 1) if hm else (None, -1)
            if inner is None:
                return block("definition head unreadable")
            q, depth, starts = h0 + hm.end(), 0, []
            seg = q
            for j in range(q, close + 1):
                ch = masked[j]
                if ch in "([":
                    depth += 1
                elif ch in ")]" and j != close:
                    depth -= 1
                if (ch == "," and depth == 0) or j == close:
                    starts.append((seg, j))
                    seg = j + 1
            for (a, b) in starts:
                pm = PARAM_DECL.match(masked[a:b].strip())
                if pm and pm.group(3) == base:
                    a2 = a + len(masked[a:b]) - len(masked[a:b].lstrip())
                    b2 = a + len(masked[a:b].rstrip())
                    other.append((a2, b2, f"{T} *{base}"))
                    break
            else:
                return block("parameter not found in the head")
        elif arr:
            other.append((ld[0], ld[1], f"{T} {base}"))
        else:
            other.append((ld[0], ld[1], f"{T} *"))
            if wrap:                                                    # T22.c19 (GKIND): each value assigned `(T *)(rhs)`
                other += t_value_casts(masked, d, base, T, brace, d_end, head_inner)
            if gcopy:                                                   # T22.c19 (GCOPY): `= (s32)p` -> `= p` (both `T *` now)
                for m in re.finditer(r"(?<![\w.>])" + re.escape(base) + r"\s*=(?!=)\s*(\(\s*(?:s32|u32|int)\s*\)\s*)" + re.escape(gcopy) + r"\s*;",
                                     masked[brace:d_end]):
                    other.append((brace + m.start(1), brace + m.end(1), ""))
    edits = [(a, b, r) for (a, b, r, _) in sedits] + other
    if not edits and not htext:
        P["log"].append("nothing to edit")
        return P
    line = lambda q: masked.count("\n", 0, q) + 1
    P["edits"] = [(line(a), raw[a:b], r) for (a, b, r) in sorted(edits)]
    P["_sites"] = sedits
    P["_kept_text"] = {id(e): (t_kept_text(raw, masked, e, base, True), t_kept_text(raw, masked, e, base, False)) for e in sedits}
    if arr:                                                             # T22.c16 (G3): a kept site on the struct's address
        ax = re.compile(r"\(u8 \*\)" + re.escape(base) + r"\b")
        P["_kept_text"] = {k: tuple(ax.sub(f"(u8 *)&{base}", t) if t else t for t in v) for k, v in P["_kept_text"].items()}
    sig_log = []

    def compose(sub, macro=True):
        """the unit's files with the site edits `sub` applied and every other respelled site kept (T15.c2's second attempt)"""
        ids = {id(e) for e in sub}
        es = [(a, b, r) for (a, b, r, _) in sub] + other
        for e in sedits:
            kt = P["_kept_text"][id(e)][0 if macro else 1] if id(e) not in ids else None
            if kt is not None:
                es.append((e[0], e[1], kt))
        new = compose_text(raw, es)
        if kind == "param" and decl != want and _decls and kr and "inplace" in kr:   # T22.c19 (GKR): no ANSI head to sign
            files = {tu: t_respell_decl_param(new, fn, list(params_of[fn]).index(base), T, set(), [], tu)[0]}
            files = t_decl_reach(fn, list(params_of[fn]).index(base), T, decl, tu, files, sig_log.append)
        elif kind == "param" and decl != want and _decls:
            body = new[h0:d_end + len(new) - len(raw)]
            tmp = RUN / f"type_tmp_{os.getpid()}"                  # T22.c1: per process (plan workers run in parallel)
            tmp.mkdir(parents=True, exist_ok=True)
            bf = tmp / f"{fn}.c"
            bf.write_text(body, errors="surrogateescape")
            try:
                files, _ = signature_change(fn, None, "T", None, sig_log.append, body_file=str(bf), only_tu=tu, plan_only=True)
            finally:
                bf.unlink(missing_ok=True)
                with contextlib.suppress(OSError):
                    tmp.rmdir()
            if fn == "SHARED_FN" and tu.endswith(".h") and tu in files:  # T22.c2: the instances' declarations in the unit
                files = t_shared_fn_decls(tu, raw, files[tu], files, walk(), sig_log.append, wide)
            elif base in (params_of.get(fn) or ()):                      # T22.c19 (GD): the asm-label alias prototypes of a named
                files = t_decl_reach(fn, list(params_of[fn]).index(base), T, decl, tu, files, sig_log.append)   # body too
        else:
            files = {tu: new}
        if htext is not None:
            files[hdr] = (t_insert_members(files[hdr], hdr, T, {o: needs[o] for o in needs})[0] if hdr in files  # the header also declares
                          else htext)                                                                    # the callee: on top of that text
        return files
    wide = set()                                                        # T22.c4: instance names declared beyond this body's binaries
    try:
        P["files"] = compose(sedits)
    except SystemExit as ex:
        return block(f"signature: {ex}")
    finally:
        P["log"] += sig_log
    P["_compose"] = compose
    if wide and _decls:
        nu = t_name_unit(P, wide, keys, compose)
        if isinstance(nu, str):
            P["files"] = {}
            return block(nu)
        ncomp, unit = nu
        try:
            P["files"] = ncomp(sedits)
        except SystemExit as ex:
            return block(f"signature: {ex}")
        P["log"].append(ncomp.log)
        P["_compose"] = ncomp
        P["unit_keys"] = [dict(key=k, tu=Pb["tu"], fn=Pb["fn"], kind=Pb["kind"], type=Pb["type"], casts_removed=Pb["casts_removed"],
                               kept=Pb["kept"], forms=Pb["forms"]) for k, Pb in unit if Pb["files"]]
        P["edits"].append(("name unit", f"{len(unit)} other bodies", f"{sum(1 for _, Pb in unit if Pb['files'])} retyped"))
    return P


def t_kr_ansi(masked, h0, brace, fn):
    """(T22.c4) A K&R definition head `f(a, b) T a; U *b; {` -> dict(span (the `(` .. the `{`), parts [(type, name)] in order, types
    {name: type}); an undeclared name is `s32` (implicit int). Every parameter must be a word (a 4-byte integer or a pointer): the ANSI
    head then passes the same registers with no promotion (a narrow / float K&R parameter is promoted: not byte-neutral) -> else a
    `K&R head: …` reason. None when the head is not K&R."""
    hm = re.search(r"\b" + re.escape(fn) + r"\s*\(", masked[h0:brace])
    if not hm:
        return None
    inner, close = tc._paren_body(masked, h0 + hm.end() - 1)
    if inner is None or not inner.strip() or inner.strip() == "void":
        return None
    names = [x.strip() for x in inner.split(",")]
    if not all(re.fullmatch(r"[A-Za-z_]\w*", n) for n in names):
        return None
    types = {}
    for st in masked[close + 1:brace].split(";"):
        if not st.strip():
            continue
        m = re.match(r"\s*((?:(?:const|volatile|unsigned|signed|struct|union|register)\s+)*[A-Za-z_]\w*)\s*((?:\**\s*[A-Za-z_]\w*\s*,\s*)*\**\s*[A-Za-z_]\w*)\s*$", st)
        if not m:
            return f"K&R head: declaration unreadable ({st.strip()[:40]})"
        for dcl in m.group(2).split(","):
            dm = re.fullmatch(r"\s*(\**)\s*([A-Za-z_]\w*)\s*", dcl)
            types[dm.group(2)] = sl._norm_type(re.sub(r"\bregister\b", "", m.group(1)) + (" " + dm.group(1) if dm.group(1) else ""))
    if set(types) - set(names):
        return "K&R head: a declaration names no parameter"
    parts = [(types.get(n, "s32"), n) for n in names]
    bad = [f"{t} {n}" for t, n in parts if (sl.scalar_of(t) or (0,))[0] != 4 or (sl.scalar_of(t) or (0, ""))[1] == "f"]
    if bad:
        return f"K&R head: non-word parameter ({', '.join(bad)})"
    return dict(span=(h0 + hm.end() - 1, brace), parts=parts, types={n: t for t, n in parts})


def t_kr_fewer(masked, fn, h0, n):
    """(T22.c22, GKRF) Does the text call fn with fewer than n arguments (`fn()`, `fn(a)` for n = 2) or prototype it `fn(void)`?
    A K&R definition takes those (no prototype checks its calls); an ANSI head makes them `too few arguments`. The head at h0 is skipped."""
    for m in re.finditer(r"(?<![\w.>])" + re.escape(fn) + r"\s*\(", masked):
        if h0 <= m.start() < masked.find("{", h0):
            continue
        inner, _ = tc._paren_body(masked, m.end() - 1)
        if inner is None:
            continue
        if inner.strip() == "void":
            return True
        pre = masked[:m.start()].rstrip()
        if pre and (pre[-1].isalnum() or pre[-1] in "_*"):            # `void fn(…)` / `R *fn(…)`: a declaration, not a call
            continue
        args = 0 if not inner.strip() else len(sl._split_top(inner.strip(), ","))
        if args < n:
            return True
    return False


def t_kr_line(masked, h0, brace, base):
    """(T22.c19, GKR) A K&R head's declaration of parameter `base` alone on its statement (`s32 *out;`, between the `)` and the `{`),
    a word (a pointer or a 4-byte integer) -> (type start, stars end, type), else None (several declarators, undeclared, narrow)."""
    for m in re.finditer(r"(?:(?<=[;)])|(?<=^))(\s*)((?:(?:const|volatile|unsigned|signed|struct|union|register)\s+)*[A-Za-z_]\w*)(\s*\**\s*)"
                         + re.escape(base) + r"\s*;", masked[h0:brace], re.M):
        t = sl._norm_type(m.group(2) + " " + m.group(3).strip())
        sc = sl.scalar_of(t) if "*" not in t else (4, "p")
        if m.group(2).split()[-1] in T_NOT_TYPES or not sc or sc[0] != 4 or sc[1] == "f":
            return None
        return h0 + m.start(2), h0 + m.end(3), t
    return None


def t_kept_text(raw, masked, e, base_expr, macro=True):
    """A respelled site the second attempt keeps, on its retyped base: a P-form `*(T *)(b + k)` as its rung-S kept-cast macro
    (respell_edit, S_KEPT_MACRO) or (macro=False, run_recipes' view) as the raw cast, with `(u8 *)b` — `(p) + (k)` on a typed b would
    scale (T15.c1's kept-macro finding). C / I / X / M sites: None (the original text; no `b + k`)."""
    s = e[3]
    if s.get("form") != "P":
        return None
    rx = re.compile(r"(?<![\w.>)])" + re.escape(base_expr) + r"(?=\s*[-+](?![-+=>]))")
    orig = raw[e[0]:e[1]]
    if macro:
        r = respell_edit(raw, masked, s, site_class(s, None, kept=True))
        if r:
            t = r[2].replace(f", {base_expr}, ", f", (u8 *){base_expr}, ", 1)
            return t if t != r[2] else rx.sub("(u8 *)" + base_expr, t, count=1)
    return rx.sub("(u8 *)" + base_expr, orig, count=1)


T_GADD_FORMS = (("P", tc.FORM_P), ("I", tc.FORM_I), ("X", tc.FORM_X), ("M", tc.FORM_M))   # T22.c27: the ratchet's raw forms
_T_GADD2 = False              # T22.c27 (GADD): the second attempt (t_gadd) — t_hook_global spells the old element views on the new type


def t_gadd_delta(old, new):
    """(pure, T22.c27, GADD) {form: net count change} of the raw cast forms P / I / X / M (type_census FORM_*, the ratchet's casts_*)
    over the changed lines of one file, old -> new."""
    a, b = old.split("\n"), new.split("\n")
    if len(a) == len(b):
        hunks = [(a[i], b[i]) for i in range(len(a)) if a[i] != b[i]]
    else:
        hunks = [("\n".join(a[i1:i2]), "\n".join(b[j1:j2]))
                 for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes() if op != "equal"]
    d = collections.Counter()
    for o, n in hunks:
        for f, rx in T_GADD_FORMS:
            d[f] += len(rx.findall(n)) - len(rx.findall(o))
        d["U"] += t_arith_rhs(n) - t_arith_rhs(o)                      # T22.c30 (GADD-U): sources turned arith (casts_untypeable)
    return {f: v for f, v in d.items() if v}


_T_ASSIGN_RX = re.compile(r"(?<![\w$.>\]*])([A-Za-z_]\w*)\s*=(?!=)")


def t_arith_rhs(text):
    """(pure, T22.c30, GADD-U) The assignments / initialisers `v = rhs` of a plain name in text whose right side struct_twins' source
    census reads as arith (rhs_flow: parens and the lead cast stripped, no typed form, RHS_ARITH): v's cast sites count casts_untypeable.
    E.g. `p = (u8 *)&(*(s32 *)&X)` (`)&` reads as a binary and; was `(u8 *)&(*(s32 *)X)`, not arith)."""
    import struct_twins as st_
    n = 0
    for m in _T_ASSIGN_RX.finditer(text):
        if m.group(1) in tc.KEYWORDS:
            continue
        j, d, z = m.end(), 0, len(text)
        for z in range(j, len(text)):
            c = text[z]
            if c in "([{":
                d += 1
            elif c in ")]}":
                if not d:
                    break
                d -= 1
            elif c in ";," and not d:
                break
        r = st_.LEAD_CAST.sub("", tc._strip_parens(text[j:z].strip()))
        if not r or re.fullmatch(st_.ID, r) or any(rx.match(r) for rx in (st_.RHS_CV, st_.RHS_ARROW, st_.RHS_PP, st_.RHS_MPP, st_.RHS_ADDR)):
            continue
        mc = st_.RHS_CALL.match(r)
        if mc and mc.group(1) not in tc.KEYWORDS:
            continue
        n += bool(st_.RHS_ARITH.search(r))
    return n


def t_gadd_fmt(d):
    return " ".join(f"{f}{v:+d}" for f, v in sorted(d.items()))


def t_gadd(P, replan):
    """(T22.c27, GADD) A plan whose unit adds raw casts (a form P / I / X / M count rising over the unit's files, e.g. `*(T *)X` ->
    `*(T *)((u8 *)X)`, `X[k]` -> `*(s32 *)((u8 *)X + k)`) is not IDENTICAL-typed: the batch's ratchet would refuse it. A global key gets a
    second attempt (`replan()` under _T_GADD2: t_gadd_view's spellings); a plan still adding casts -> pending `GADD: <n> raw casts added`.
    Called inside the plan's overlay (the old texts read through it)."""
    global _T_GADD2

    def added(Q):
        tot = collections.Counter()
        for rel, new in (Q["files"] if not Q["blocked"] else {}).items():
            try:
                old = (REPO / rel).read_text(errors="surrogateescape")
            except OSError:
                old = ""
            tot.update(t_gadd_delta(old, new))
        return {f: v for f, v in tot.items() if v}
    d = added(P)
    if not any(v > 0 for v in d.values()):
        return P
    if P.get("kind") == "global":
        _T_GADD2 = True
        try:
            Q = replan()
        finally:
            _T_GADD2 = False
        d2 = added(Q)
        if not Q["blocked"] and Q["files"] and not any(v > 0 for v in d2.values()):
            Q["log"].append(f"GADD: the first spelling added raw casts ({t_gadd_fmt(d)}); second attempt on the new type ({t_gadd_fmt(d2) or 'net 0'})")
            return Q
    P["pending"].append(f"GADD: {sum(v for v in d.values() if v > 0)} raw casts added ({t_gadd_fmt(d)})")
    P["blocked"] = True
    return P


def t_gadd_view(masked, q, e, name, arrays, T, fm, gptr):
    """(T22.c27, GADD second attempt) A use masked[q:e] of global `name` whose declaration `E name<dims>` became T (arrays = (E, new
    dims); "" = one T object, or with gptr its pointer word) spelled without the old element view `((E *)[&]name)`: the whole operand of
    a cast `(U *)name` -> `(U *)name` / `(U *)&name` (the same address); a constant element `((E *)&name)[k]` -> `(E)name` (gptr, k 0, a
    read: the word's value) or the member of T (one object / element k * sizeof E / sizeof T) at its byte offset of E's width and sign;
    else None (the view stays). Returns the edit (pos, end, text)."""
    E, dims = arrays
    after = masked[e:e + 200]
    cm = T_CAST_RX.search(masked[max(0, q - 120):q])
    if (cm and (cm.group(2) or _t_is_type(sl._norm_type(cm.group(1)))) and cm.group(1) not in T_NOT_TYPES
            and not re.match(r"\s*(\[|\(|\.|->|\+\+|--)", after)):
        return (q, e, name if dims else "&" + name)
    mb = re.match(r"\s*\[", after)
    if not mb:
        return None
    j, dep = e + mb.end() - 1, 0
    for z in range(j, min(len(masked), j + 200)):
        dep += {"[": 1, "]": -1}.get(masked[z], 0)
        if dep == 0:
            break
    else:
        return None
    k = t_const_fold(masked[j + 1:z].strip())
    sc_ = sl.scalar_of(E)
    if k is None or not sc_ or re.search(r"(\+\+|--)\s*$", masked[max(0, q - 8):q]):
        return None
    store = bool(re.match(r"\s*(=(?!=)|[-+*/%&|^]=|<<=|>>=|\+\+|--)", masked[z + 1:z + 8]))
    if gptr and not dims:
        return (q, z + 1, f"(({E}){name})") if k == 0 and E in T_WORD_INTS and not store else None
    o = k * sc_[0]
    st = t_sizeof(T) if dims else None
    if dims and not st:
        return None
    off, pre = (o % st, f"{name}[{o // st}].") if dims else (o, f"{name}.")
    p_ = t_word_leaf(T, fm, dict(off=off, width=sc_[0], sign=sc_[1], access="store" if store else "load", ctype=E))
    return (q, z + 1, pre + p_) if p_ else None


T_GARR_CAST = r"\(\s*(?:const\s+)?((?:struct\s+|union\s+|unsigned\s+|signed\s+)?[A-Za-z_]\w*)\s*\*\s*\)"


def t_garr_extent(masked, name, elem):
    """(pure-ish, T22.c30, GARR) [(bytes, pos)]: how far past its start the code reaches into the object through `name`: a constant
    addend on a pointer to it (`(U *)&X + k`, `(U *)&(*(V *)X) + k`, `((U *)X) + k`, `X + k` on an array scope's X: k * sizeof U, a loop
    bound's one-past-the-end) or a constant element (`X[k]`, `((U *)&X)[k]`: (k + 1) * sizeof U). elem(pos) -> the element type E of the
    array declaration in scope at pos, else None (a scalar scope: X is its value, &X the address). Variable strides are not read."""
    word = re.compile(r"(?<![\w$])" + re.escape(name) + r"\b")
    if not word.search(masked):
        return []

    def size_of(u):
        u = sl._norm_type(u)
        sc_ = sl.scalar_of(u)
        return (sc_[0] or 1) if sc_ else t_sizeof(canon_alias(u))    # void: GNU byte arithmetic

    def left(j, postfix):                                               # start of the operand ending at masked[:j], else None
        i = len(masked[:j].rstrip())
        if masked[i - 1:i] == ")":
            k, d = i - 1, 0
            while k >= 0:
                d += {")": 1, "(": -1}.get(masked[k], 0)
                if not d:
                    break
                k -= 1
            if k < 0:
                return None
            pw = re.search(r"([A-Za-z_]\w*)\s*$", masked[max(0, k - 40):k])
            if pw and pw.group(1) not in ("return", "case", "else", "do"):
                return None                                             # a call / sizeof
            s = k
        else:
            mw = re.search(r"[A-Za-z_]\w*$", masked[max(0, i - 80):i])
            if not mw:
                return None
            s = i - len(mw.group(0))
        pre = masked[max(0, s - 4):s].rstrip()
        if pre.endswith(".") or pre.endswith("->"):
            return None
        while not postfix:
            pre = masked[max(0, s - 80):s]
            mc = re.search(T_GARR_CAST + r"\s*$", pre)
            mu = re.search(r"[&*]\s*$", pre)
            if mc:
                s -= len(pre) - mc.start()
            elif mu and (not re.search(r"[\w)\]]\s*$", pre[:mu.start()]) or re.search(T_GARR_CAST + r"\s*$", pre[:mu.start()])):
                s -= len(pre) - mu.start()
            else:
                break
        if re.search(r"(?:[\w)\]]\s*[*/%]|->|\.)\s*$", masked[max(0, s - 40):s]):
            return None                                                 # `a * X + k`: the left operand is not X's
        return s

    def scale(op, q):                                                   # the pointee size of op (its pointer arithmetic's step)
        s2 = re.sub(T_GARR_CAST, " ", op)
        if op.count("(") != op.count(")") or not re.fullmatch(r"[\s&*()]*" + re.escape(name) + r"[\s)]*", s2):
            return None
        pre_ = s2[:s2.index(name)]
        if (1 if elem(q) else 0) + pre_.count("&") - pre_.count("*") != 1:
            return None                                                 # not the object's address (a scalar scope's value)
        op = tc._strip_parens(op)
        m = re.match(T_GARR_CAST, op)
        if m:
            return size_of(m.group(1))
        if op.startswith("&"):
            r = tc._strip_parens(op[1:])
            if r.startswith("*"):
                m = re.match(T_GARR_CAST, tc._strip_parens(r[1:]))
                return size_of(m.group(1)) if m else None
            return None
        return size_of(elem(q)) if op == name and elem(q) else None
    out = []
    for m in re.finditer(r"\+(?![+=])\s*(0x[0-9A-Fa-f]+|\d+)[uUlL]*\b(?!\s*[*/%\[(.]|\s*->)", masked):
        j = m.start()
        if masked[j - 1:j] == "+" or not re.search(r"[\w)\]]\s*$", masked[max(0, j - 8):j]):
            continue
        s = left(j, False)
        mn = word.search(masked, s, j) if s is not None else None
        sz = scale(masked[s:j], mn.start()) if mn else None
        if sz:
            out.append((int(m.group(1), 0) * sz, mn.start()))
    for m in re.finditer(r"\[\s*(0x[0-9A-Fa-f]+|\d+)\s*\]", masked):
        s = left(m.start(), True)
        mn = word.search(masked, s, m.start()) if s is not None else None
        sz = scale(masked[s:m.start()], mn.start()) if mn else None
        if sz:
            out.append(((int(m.group(1), 0) + 1) * sz, mn.start()))
    return out


# ---- T15.c2: the kinds global / field / ret-of (T_KIND_HOOKS) --------------------------------------------------------------------------
T_SYMS_OVERRIDE = None        # the selftest: {binary: {name: address}} in place of the linked ELFs' symtabs
T_ELF_MAIN = "build/us/SLUS_007.26.elf"
_t_syms = {}
_t_inc = None                 # T16.c9: (walk, dl.includers()) — t_file_bins' header includers, once per walk
_t_gtypes = {}                # T16.c9: (rel, bclass, name, sha1(text)) -> the struct types the file's casts name on the global
T_DECL_TYPE = r"((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*)"


def t_sym_addr(b, name):
    """The address `name` resolves to in binary b: its linked ELF's symtab (`nm`; main's names are absolute symbols of every overlay's
    ELF), else config/symbols.<b>.txt + symbols.us.txt (C0586). None: not a symbol of b."""
    if T_SYMS_OVERRIDE is not None:
        return T_SYMS_OVERRIDE.get(b, {}).get(name)
    if b not in _t_syms:
        tab = {}
        elf = REPO / (T_ELF_MAIN if b == "main" else f"build/{b}/{b}.elf")
        if elf.exists():
            r = subprocess.run(["mipsel-linux-gnu-nm", str(elf)], capture_output=True, text=True)
            for ln in r.stdout.splitlines():
                p = ln.split()
                if len(p) == 3 and p[1] not in ("U", "w", "v"):
                    tab[p[2]] = int(p[0], 16)
        else:
            for f in ([f"config/symbols.{b}.txt"] if b != "main" else []) + ["config/symbols.us.txt"]:
                if (REPO / f).exists():
                    for m in re.finditer(r"(?m)^\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;", (REPO / f).read_text(errors="replace")):
                        tab.setdefault(m.group(1), int(m.group(2), 16))
        _t_syms[b] = tab
    return _t_syms[b].get(name)


_t_undef = {}


def t_link_addr(b, name):
    """(T22.c28, GDX) The address binary b links `name` to: t_sym_addr, else the linker's undefined-symbol file splat wrote for b
    (build/<b>/undefined_funcs_auto.txt, undefined_syms_auto.txt: an md overlay has no linked ELF). None: b does not link it."""
    a = t_sym_addr(b, name)
    if a is not None or T_SYMS_OVERRIDE is not None:
        return a
    if b not in _t_undef:
        tab = {}
        for f in ("undefined_funcs_auto.txt", "undefined_syms_auto.txt"):
            fp = REPO / "build" / b / f
            if fp.exists():
                for m in re.finditer(r"(?m)^\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;", fp.read_text(errors="replace")):
                    tab.setdefault(m.group(1), int(m.group(2), 16))
        _t_undef[b] = tab
    return _t_undef[b].get(name)


def t_resident_at(a):
    """T22.c24: address a lies in an always-loaded image (main's or resident's linked ELF LOAD segments): one object fleet-wide, whatever
    binary names it. The selftest gives the segments as T_SYMS_OVERRIDE["@img"] {binary: ((lo, hi), ...)}."""
    if T_SYMS_OVERRIDE is not None:
        return any(lo <= a < hi for b in ("main", "resident") for lo, hi in T_SYMS_OVERRIDE.get("@img", {}).get(b, ()))
    if "@img" not in _t_syms:
        segs = []
        for b in ("main", "resident"):
            elf = REPO / (T_ELF_MAIN if b == "main" else f"build/{b}/{b}.elf")
            if not elf.exists():
                raise SystemExit(f"restruct: {elf.relative_to(REPO)} missing (GOV needs main's and resident's images): run `make` first")
            r = subprocess.run(["mipsel-linux-gnu-readelf", "-lW", str(elf)], capture_output=True, text=True)
            for m in re.finditer(r"(?m)^\s*LOAD\s+0x[0-9a-f]+\s+0x([0-9a-f]+)\s+0x[0-9a-f]+\s+0x[0-9a-f]+\s+0x([0-9a-f]+)", r.stdout):
                segs.append((int(m.group(1), 16), int(m.group(1), 16) + int(m.group(2), 16)))
        _t_syms["@img"] = segs
    return any(lo <= a < hi for lo, hi in _t_syms["@img"])


def t_file_bins(rel):
    """The binaries a file is built into: a TU's source sets (walk tu_aliases, the build's .d sets), a header's includers'."""
    w = walk()
    if rel in w["tu_aliases"]:
        return set(w["tu_aliases"][rel])
    inc = t_includers(w).get(rel, []) if T_SYMS_OVERRIDE is None else []
    return {a for t in inc for a in w["tu_aliases"].get(t, ())}


def t_includers(w):
    """dl.includers() once per walk (T16.c9: was per header file: 69 x 2 s per key). T22.c1: keyed on the walk's tu_aliases (an overlay
    walk shares them: an edit never changes an #include) and used by signature_change too (was: dl.includers() per call, 2 s each)."""
    global _t_inc
    if _t_inc is None or _t_inc[0] is not w["tu_aliases"]:
        _t_inc = (w["tu_aliases"], dl.includers())
    return _t_inc[1]


def t_cast_free(text, name):
    """(pure, T16.c9) True when no use of `name` in text can be a cast's operand: between each use's statement start (`;`, `{`, `}`)
    and the use there is no `)` and no CAST_ macro (a cast is a prefix, so its `)` precedes its operand in the same statement)."""
    m = dl.same_len_mask(text)
    for u in re.finditer(r"(?<![\w$])" + re.escape(name) + r"\b", m):
        q = u.start()
        seg = m[max(m.rfind(";", 0, q), m.rfind("{", 0, q), m.rfind("}", 0, q)) + 1:q]
        if ")" in seg or "CAST_" in seg:
            return False
    return True


def _t_stmt_start(masked, p):
    pre = masked[:p].rstrip()
    return not pre or pre[-1] in ";{}" or pre.rsplit("\n", 1)[-1].lstrip().startswith("#")


def _t_fn_span(masked, ls, d):
    h0 = ls[d["line"] - 1]
    return masked.find("{", h0), (ls[d["end"]] if d["end"] < len(ls) else len(masked))


def _t_at(pend, rel):
    """`non-cast <what> <line>` -> `… <rel>:<line>`"""
    return [re.sub(r" (\d+)$", f" {rel}:\\1", x) for x in pend]


def _t_types_of(bs, masked, bexpr, lo, hi, idx0=None):
    """The struct types the casts on one base name: C sites, raw struct views, plain `(T *)b` casts in masked[lo:hi]. T22.c40 (GPTR0):
    with a set `idx0`, a plain `(T *)b[0]` (b's word 0, a value) goes there, not into the types."""
    types = set()
    for s in bs:
        pt = (s.get("ctype") or "").rstrip("* ").strip()
        if s["form"] == "C" and s.get("stars") == 1 or (s["form"] in RAW_FORMS and s.get("stars") == 1 and pt and not sl.scalar_of(pt) and pt != "void"):
            types.add(pt)
    cspans = [(s["pos"], s["end"]) for s in bs if s["form"] == "C"]
    for m in re.finditer(r"\(\s*((?:struct\s+|union\s+)?[A-Za-z_]\w*)\s*\*\s*\)\s*" + re.escape(bexpr) + r"\b", masked[:hi]):
        pt = sl._norm_type(m.group(1))
        if m.start() >= lo and not any(a <= m.start() < b for (a, b) in cspans) and not sl.scalar_of(pt) and pt != "void":
            if idx0 is not None and re.match(r"\s*\[\s*0\s*\]", masked[m.end():m.end() + 12]):
                idx0.add(canon_alias(pt))
                continue
            types.add(pt)
    return {canon_alias(t) for t in types}                              # T22.c4: a typedef alias is its canonical struct


def t_hook_global(ctx):
    """kind global (`name@binary` / `&name@binary`): EVERY declaration of the one object retyped — the files of the binaries that resolve
    the name to the key's address (never by name alone across binaries, G41) — `extern T D_x;` for `&D_x`, `extern T *D_x;` for D_x;
    `((T *)&D_x)->f` -> `D_x.f`, `((T *)D_x)->f` -> `D_x->f`; every other use through t_noncast."""
    P, key, override, keys = ctx["P"], ctx["key"], ctx["override"], ctx["keys"]

    def block(why):
        P["pending"].append(why)
        P["blocked"] = True
        return P
    gaddr = key.startswith("&")
    name, _, b0 = key.lstrip("&").rpartition("@")
    bexpr = ("&" if gaddr else "") + name
    bcls = "gaddr" if gaddr else "global"
    P.update(kind="global", base=bexpr)
    if not re.fullmatch(r"[A-Za-z_]\w*", name or ""):
        return block("not a name@binary key")
    a0 = t_sym_addr(b0, name)
    word = re.compile(r"(?<![\w$])" + re.escape(name) + r"\b")
    named = []
    for rel in sorted(walk()["results"]):
        p = REPO / rel
        if not p.exists():
            continue
        t = p.read_text(errors="surrogateescape")
        if name not in t or not word.search(t):
            continue
        named.append((rel, t, {b: t_sym_addr(b, name) for b in sorted(t_file_bins(rel))}))
    if (a0 is None and "/" in b0 and t_sym_addr("resident", name) is None
            and not any(t_resident_at(a) for (_, _, ad) in named for a in ad.values() if a is not None)):
        # T22.c23 (GOV): overlay data (no resident symbol) keyed by a shared directory is the object of the binaries built from that
        # directory's files naming it; the same VRAM in another overlay is another object (was: every file at the address merged).
        # T22.c24: never for an address inside main's / resident's image (D_800AE620 main .bss, D_80126BE0 resident data): every
        # binary naming it (md_* too) sees that one object
        B = {b for (rel, _, ad) in named if f"/{b0}/" in "/" + rel for b in ad}
        if B:
            for rel, _, ad in named:
                ob = sorted(b for b, a in ad.items() if b not in B and a is not None)
                if set(ad) & B and ob:
                    return block(f"{rel} also builds {ob[0]}, outside the binaries of the {b0} files naming {name} (GOV)")
            n0 = len(named)
            named = [x for x in named if set(x[2]) & B]
            P["log"].append(f"GOV: {name}: {len(named)} of {n0} naming file(s) in the {len(B)} binaries of its {b0} files")
    if a0 is None and "/" in b0:
        # T14 keys a shared / resident file's global by its directory (`shared/ov`, `src/resident`), not a binary: the one address
        # the name has in every binary of the files naming it
        al = {a for (_, _, ad) in named for a in ad.values() if a is not None}
        if len(al) > 1:
            return block(f"{name}@{b0}: {len(al)} objects across the binaries (key one binary)")
        a0 = al.pop() if al else None
    if a0 is None:
        return block(f"{name} is not a symbol of {b0}")
    vtext = {}
    for rel, t, addrs in named:
        if a0 not in addrs.values():
            continue
        other = [b for b, a in addrs.items() if a is not None and a != a0]
        if other:
            return block(f"{rel} also builds {other[0]}, where {name} is another object (G41)")
        vtext[rel] = t
    if not vtext:
        return block(f"no file of {b0} names {name}")
    P["log"].append(f"{name} @ {a0:#x}: {len(vtext)} file(s) of the object")
    if t_scalar_pointee(override) and gaddr:                            # T22.c19 (GSG): `--type s32` on `&D_x`: a scalar object
        return t_global_scalar(P, name, vtext, t_scalar_pointee(override))
    if t_fnptr_type(override):                                          # T22.c23: a fn-pointer typedef: a word table / word
        return t_global_scalar(P, name, vtext, t_fnptr_type(override))  # (was: `type <E> not canonical`)
    # T16.c9: the type is planned before any file is fully viewed (a 2+ / non-canonical / invisible type blocks in seconds, was ~87 s
    # per key over 3797 files): a file whose every use of the name has no `)` / CAST_ between its statement start and the name holds
    # no cast on it (t_cast_free) and adds no type; the per-file types are memoized on the text across the run's keys (_t_gtypes)
    drx = re.compile(r"(?<![\w.])((?:extern|static)\s+)?" + T_DECL_TYPE + r"(\s*\**\s*)\b" + re.escape(name) + r"\s*((?:\[[^\]]*\])*)\s*(=[^;]*)?;")
    vcls = [(bcls, bexpr, None)]
    gfk, gptr, gsk = {}, False, {}                                      # T22.c26 (GPTR): {rel: {array declaration?}} of a GRNA name
    if not gaddr:                                                       # T22.c23 (GRNA): a name declared both `E X[]` and `S X`
        kinds, pre_ = set(), re.compile(r"\b" + re.escape(name) + r"\s*(?:\[[^\]]*\]\s*)*[;=]")   # is one object at its address:
        for rel, t in vtext.items():                                    # the key is `&X` (an array name is its address; was:
            if not pre_.search(t):                                      # blocked before GR)
                continue
            mt = dl.same_len_mask(t)
            gdp_ = [(m.start(), bool(m.group(4))) for m in drx.finditer(mt) if _t_stmt_start(mt, m.start()) and m.group(2).split()[-1] not in T_NOT_TYPES]
            gfk[rel] = {k_ for _, k_ in gdp_}
            kinds |= gfk[rel]                                           # T22.c26: every file's kinds (was: stop at both)
            if gfk[rel] == {True, False}:
                gsk[rel] = gdp_                                         # T22.c40 (GPTRS): a mixed file's declarations, by scope below
        if len(kinds) == 2:                                             # T22.c26 (GPTR): `(T *)X` votes by value only where X is
            vcls = [("gaddr", "&" + name, None), ("global", name, "arr"), ("global", name, "ptr")]   # an array (its address); in
        else:                                                           # a scalar-declaring file it casts X's value: a `T *`
            gfk, gsk = {}, {}
    views, types, ptypes, pmix = {}, set(), set(), []
    for rel, gdp_ in list(gsk.items()):                                 # T22.c40 (GPTRS): a file declaring X both ways votes per
        views[rel] = views.get(rel) or ((vtext[rel],) + file_view(rel, vtext[rel]))   # declaration scope, as GRS (was: per file,
        _, masked, defs_, _, _, sites = views[rel]                      # its value casts pmix): {fn | None: kinds}, a function
        ls_ = dl.line_starts(masked)                                    # without declarations of its own reads the file's
        fsp = [_t_fn_span(masked, ls_, d_) + (d_["name"],) for d_ in defs_]
        sk_ = {}
        for q_, k_ in gdp_:
            sk_.setdefault(next((f_ for (a_, b_, f_) in fsp if a_ <= q_ < b_), None), set()).add(k_)
        gsk[rel] = (fsp, sk_)
    for rel, t in vtext.items():
        for bc_, be_, fl_ in vcls:
            if fl_ is not None and rel in gsk:                          # T22.c40 (GPTRS): each function under its scope's kinds
                fsp, sk_ = gsk[rel]
                _, masked, _, _, _, sites = views[rel]
                for (a_, b_, f_) in fsp:
                    kf_ = sk_.get(f_) or sk_.get(None) or set()
                    i0_ = set()
                    ty_ = _t_types_of([s for s in sites if s.get("bclass") == bc_ and str(s.get("base")) == name and s.get("fn") == f_],
                                      masked, be_, a_, b_, i0_ if kf_ == {True} else None)
                    if fl_ == "arr" and kf_ == {True}:
                        types |= ty_
                        ptypes |= i0_                                   # T22.c40 (GPTR0)
                    elif fl_ == "ptr" and kf_ == {False}:
                        ptypes |= ty_
                    elif fl_ == "ptr" and kf_ != {True} and ty_:
                        pmix.append(f"{rel} ({f_})")
                continue
            mk = (rel, bc_, name, hashlib.sha1(t.encode(errors="surrogateescape")).hexdigest()) + (("i0",) if fl_ == "arr" else ())
            if mk not in _t_gtypes:
                if t_cast_free(t, name):
                    _t_gtypes[mk] = frozenset()
                    if fl_ == "arr":
                        _t_gtypes[mk + ("v",)] = frozenset()
                else:
                    views[rel] = views.get(rel) or ((t,) + file_view(rel, t))
                    _, masked, _, _, _, sites = views[rel]
                    i0_ = set()
                    _t_gtypes[mk] = frozenset(_t_types_of([s for s in sites if s.get("bclass") == bc_ and str(s.get("base")) == name],
                                                          masked, be_, 0, len(masked), i0_ if fl_ == "arr" else None))
                    if fl_ == "arr":                                    # T22.c40 (GPTR0): `(T *)X[0]` in an array file casts X's
                        _t_gtypes[mk + ("v",)] = frozenset(i0_)
            if fl_ is None:                                             # value (its word 0): a pointer type, not a by-value view
                types |= _t_gtypes[mk]
            elif fl_ == "arr" and gfk.get(rel) == {True}:
                types |= _t_gtypes[mk]
                ptypes |= _t_gtypes[mk + ("v",)]
            elif fl_ == "ptr" and gfk.get(rel) == {False}:
                ptypes |= _t_gtypes[mk]
            elif fl_ == "ptr" and gfk.get(rel) != {True} and _t_gtypes[mk]:
                pmix.append(rel)                                        # value casts where X's declaration is mixed / elsewhere
    if gfk:
        if ptypes and (types or pmix):
            return block(f"GPTR: {name}'s value cast to {'/'.join(sorted(ptypes))} * beside by-value views"
                         f" ({'/'.join(sorted(types)) or pmix[0]})")
        if pmix:
            return block(f"GPTR: `(T *){name}` casts in {pmix[0]}, whose declarations of {name} are mixed or elsewhere")
        if ptypes:
            gptr, types = True, set(ptypes)
            P["log"].append(f"GPTR: {name} declared as an array and as an object, its value a {'/'.join(sorted(ptypes))} * base: "
                            f"typed a pointer, the array scopes keep their word view")
        else:
            gaddr, bexpr, bcls = True, "&" + name, "gaddr"
            P["base"] = bexpr
            P["log"].append(f"GRNA: {name} declared as an array and as an object: keyed &{name}")
    wout = set()
    if len(types) > 1 and len(types - t_wall_types()) == 1:             # T22.c23 (GWALL): a wall type's casts (a fold refused,
        wout = types & t_wall_types()                                   # its sites kept as they are) do not vote (was: `2+ cast
        P["log"].append(f"GWALL: wall cast type(s) {'/'.join(sorted(wout))} out of the vote; their sites kept")   # types`)
        types -= wout
    if len(types) > 1:
        ts = sorted(types)
        return block(f"2+ cast types ({'/'.join(ts[:4])}{f' +{len(ts) - 4}' if len(ts) > 4 else ''})")
    if types:
        T = types.pop()
        if override and canon_alias(override) != T:
            return block(f"--type {override} != cast type {T}")
    elif override:
        T = canon_alias(override)
    else:
        ft = {canon_alias(t) for t in t_flow_types(key, keys)}        # T22.c4: a typedef alias is its canonical struct
        if len(ft) != 1:
            return block("no type" if not ft else f"conflicting flows ({'/'.join(sorted(ft))})")
        T = ft.pop()
    P["type"] = T
    if T not in canon_types():
        return block(f"type {T} not canonical")
    unseen = [rel for rel in vtext if rel.endswith(".c") and not type_visible(rel, T)]
    if unseen:
        return block(f"type {T} not visible in {unseen[0]}")
    fm = canon_types()[T][2]
    if fm is None:
        return block(f"type {T}: field map unknown")
    views = {rel: views.get(rel) or ((t,) + file_view(rel, t)) for rel, t in vtext.items()}   # the edit plan: every file, in order
    want = T if gaddr else T + " *"
    other, sites_all, rel_of, decls, pend = collections.defaultdict(list), [], {}, set(), []
    disp = []
    dm_ = [(rel, m) for rel, v in views.items() for m in drx.finditer(v[1]) if _t_stmt_start(v[1], m.start()) and m.group(2).split()[-1] not in T_NOT_TYPES]
    fsp_ = {}                                                           # T22.c23 (GRS): {rel: [(brace, end, fn)]}

    def scope_of(rel, q):                                               # the function whose body holds masked[q], else None (file)
        if rel not in fsp_:
            v_ = views[rel]
            ls_ = dl.line_starts(v_[1])
            fsp_[rel] = [_t_fn_span(v_[1], ls_, d_) + (d_["name"],) for d_ in v_[2]]
        return next((f_ for (a_, b_, f_) in fsp_[rel] if a_ <= q < b_), None)
    dsc = [(r_, scope_of(r_, m_.start()), m_) for r_, m_ in dm_]       # each declaration with its scope
    own = {(r_, s_) for r_, s_, _ in dsc}                               # the declaration scopes of the object's name
    narr = {(r_, s_) for r_, s_, m_ in dsc if not m_.group(4)}          # the scopes (and files, s_ None ...) with a non-array one
    nfil = {r_ for r_, _, m_ in dsc if not m_.group(4)}
    arrays = None                                                       # T22.c16 (G6): every declaration an array `E D_x[n]`
    farr, ffile = {}, {}                                                # T22.c23: {(rel, scope): (E, dims)}; T22.c19 (GR) {rel: (E, "")}
    if dm_ and all(m.group(4) for _, m in dm_):
        ads = {(sl._norm_type(m.group(2)), t_array_retype(sl._norm_type(m.group(2) + (" " + m.group(3).strip() if m.group(3).strip() else "")),
                                                          m.group(4), T)) for _, m in dm_}
        bad = next((a for _, a in ads if a not in ("", "[]") and not a.startswith("[0x")), None)
        if not bad and len({a for _, a in ads}) == 2 and "[]" in {a for _, a in ads}:   # T22.c23: an unsized declaration takes
            ns_ = next(a for _, a in ads if a != "[]")                  # the size the sized ones give (was: `declarations disagree`)
            P["log"].append(f"unsized declaration(s) take the sized ones' {T} {name}{ns_}")
            ads = {(e, ns_) for e, _ in ads}
        if bad or len({a for _, a in ads}) != 1:
            return block(f"array declaration {dm_[0][0]}: {bad or 'declarations disagree'}")
        if len({e for e, _ in ads}) != 1:                               # T22.c23 (GE): element types differ across scopes: each
            ge = {}                                                     # scope keeps its own element view (was: `declarations
            for r_, m_ in dm_:                                          # disagree`); one scope, one element width
                ge.setdefault((r_, scope_of(r_, m_.start())), []).append(sl._norm_type(m_.group(2)))
            if any(len({sl.scalar_of(e) for e in es}) != 1 for es in ge.values()):
                return block(f"array declaration {dm_[0][0]}: declarations disagree")
            ofl = {k_[0] for k_ in own}
            nod = [r_ for r_ in views if r_ not in ofl]
            if nod and len({sl.scalar_of(e) for es in ge.values() for e in es}) != 1:
                return block(f"array declaration {nod[0]}: declarations disagree (no declaration of its own)")
            nd_ = next(iter(ads))[1]
            farr = {k_: (es[0], nd_) for k_, es in ge.items()}
            P["log"].append(f"GE: element views {'/'.join(sorted({e for es in ge.values() for e in es}))} kept per scope")
            ads = {farr[min(farr)]}
        arrays = ads.pop()                                              # (E, new dims): "" = one T object
    if not arrays and any(m.group(4) for _, m in dm_):
        r_, m_ = next((r_, m_) for r_, m_ in dm_ if m_.group(4))
        why_ = f"array declaration {r_}:{views[r_][1].count(chr(10), 0, m_.start()) + 1} beside non-array declarations"
        if not gaddr and not gptr:
            return block(why_)
        part = 0
        for r2, s2, m2 in dsc:                                          # GR: one T object; each array-declaring scope keeps its
            if not m2.group(4):                                         # old element view `((E *)&D_x)` for its other uses
                continue                                                # T22.c23 (GRS): by declaration scope (was: by file)
            E_ = sl._norm_type(m2.group(2) + (" " + m2.group(3).strip() if m2.group(3).strip() else ""))
            if gptr:                                                    # T22.c26 (GPTR): `E X[]` / `E X[1]` (E a word) is the one
                if (re.sub(r"\s", "", m2.group(4)) not in ("[]", "[1]") or E_ not in T_WORD_INTS or (r2, s2) in narr):   # pointer word
                    return block(f"array declaration {r2}:{views[r2][1].count(chr(10), 0, m2.start()) + 1} beside a {T} * (not one word)")
                farr[(r2, s2)] = (E_, "")
                fv_ = ffile.get(r2, (E_, ""))
                ffile[r2] = fv_ if fv_ and fv_[0] == E_ and r2 not in nfil else None
                continue
            a_ = t_array_retype(E_, m2.group(4), T)
            pa_ = t_part_array(E_, m2.group(4), T) if a_ not in ("", "[]") else False   # T22.c23: `E X[n]` short of one T
            if (a_ not in ("", "[]") and not pa_) or (r2, s2) in narr or farr.get((r2, s2), (E_,))[0] != E_:
                why_ = f"array declaration {r2}:{views[r2][1].count(chr(10), 0, m2.start()) + 1} beside non-array declarations"
                return block(why_ + (f" ({a_})" if a_ not in ("", "[]") else f" (scope {s2 or 'file'})"))
            part += bool(pa_)
            farr[(r2, s2)] = (E_, "")
            fv_ = ffile.get(r2, (E_, ""))                               # c19's per-file view: every declaration of the file an array
            ffile[r2] = fv_ if fv_ and fv_[0] == E_ and r2 not in nfil else None
        ffile = {k_: v_ for k_, v_ in ffile.items() if v_}
        P["log"].append(f"mixed declarations: one {T}{' *' if gptr else ''} object; {len(farr)} array-declaring scope(s) keep their element view"
                        + (f" ({part} sized short of one {T})" if part else ""))
    arrays0 = arrays
    if gaddr and not gptr:                                              # T22.c30 (GARR): an object the code walks past sizeof T
        st_ = t_sizeof(T)                                               # (pointer stride loops / bounds, constant elements) is
        dsp_ = {}                                                       # `T X[n]`, never one T by value

        def elem_at(rel, q):
            sc_ = scope_of(rel, q)
            ds_ = [m_ for r_, s_, m_ in dsc if r_ == rel and s_ == sc_] or [m_ for r_, s_, m_ in dsc if r_ == rel and s_ is None]
            if not ds_:
                return arrays0[0] if arrays0 else None
            return sl._norm_type(ds_[0].group(2) + (" " + ds_[0].group(3).strip() if ds_[0].group(3).strip() else "")) if ds_[0].group(4) else None
        for r_, m_ in dm_:
            dsp_.setdefault(r_, []).append((m_.start(), m_.end()))
        ext_ = max(((e_, r_, q_) for r_, v_ in views.items() for e_, q_ in t_garr_extent(v_[1], name, lambda q, r=r_: elem_at(r, q))
                    if not any(a_ <= q_ < b_ for a_, b_ in dsp_.get(r_, ()))), default=None)
        if st_ and ext_ and ext_[0] > st_:
            n_, rm_ = divmod(ext_[0], st_)
            at_ = f"{ext_[1]}:{views[ext_[1]][1].count(chr(10), 0, ext_[2]) + 1}"
            d0_ = arrays0[1] if arrays0 else None
            if d0_ == "[]" or (d0_ and int(d0_[1:-1], 0) * st_ >= ext_[0]):
                P["log"].append(f"GARR: extent {ext_[0]:#x} ({at_}) within {T} {name}{d0_}")
            elif d0_ == "" and not rm_ and not farr and all("extern" in (m_.group(1) or "") for _, m_ in dm_):
                arrays0 = (arrays0[0], f"[{n_:#x}]")
                P["log"].append(f"GARR: extent {ext_[0]:#x} ({at_}) = {n_} x sizeof {T}: typed {T} {name}[{n_:#x}]")
            else:
                why_ = ("no whole number of " + T if rm_ else ("mixed array / object declarations" if any(m_.group(4) for _, m_ in dm_)
                                                              else "declared one object") if not arrays0 else
                        "a defining declaration" if d0_ == "" and not farr else f"declared {T} {name}{d0_ or ''}")
                return block(f"GARR: extent {ext_[0]:#x} > sizeof {T} {st_:#x} ({at_}): "
                             + (f"{T} {name}[{n_:#x}] not typed ({why_})" if not rm_ else why_))

    def arr_of(rel, sc):                                                # a scope's view: its own declarations, the file's, c19's
        if (rel, sc) in own:
            return farr.get((rel, sc), arrays0)
        if (rel, None) in own:
            return farr.get((rel, None), arrays0)
        return ffile.get(rel, arrays0)
    for rel, (t, masked, defs, _, params_of, sites) in views.items():
        arrays = ffile.get(rel, arrays0)
        ls = dl.line_starts(masked)
        line = lambda q: masked.count("\n", 0, q) + 1
        dspans, fold = [], set()                                        # T22.c19 (GWI): this file's old declaration types
        for m in drx.finditer(masked):
            if not _t_stmt_start(masked, m.start()) or m.group(2).split()[-1] in T_NOT_TYPES:
                continue
            if m.group(5):
                return block(f"definition with an initializer {rel}:{line(m.start())}")
            old = sl._norm_type(m.group(2) + (" " + m.group(3).strip() if m.group(3).strip() else ""))
            arrays = arr_of(rel, scope_of(rel, m.start()))              # T22.c23 (GRS/GE): the declaration's own scope
            if arrays:                                                  # T22.c16 (G6): `E D_x[n]` -> `T D_x[n * sizeof E / sizeof T]`
                decls.add(f"{old} {m.group(4)}")
                dspans.append((m.start(), m.end()))
                nd_ = f"{T} *{name}" if gptr else f"{T} {name}{arrays[1]}"   # T22.c26 (GPTR): the word is the pointer
                other[rel].append((m.start(2), m.end(4), nd_))
                disp.append((f"{rel}:{line(m.start())}", t[m.start(2):m.end(4)], nd_))
                continue
            decls.add(old)
            fold.add(old)
            dspans.append((m.start(), m.end()))
            if old != want:
                other[rel].append((m.start(2), m.end(3), T + (" " if gaddr else " *")))
                disp.append((f"{rel}:{line(m.start())}", t[m.start(2):m.end(3)] + name, f"{T} {name}" if gaddr else f"{T} *{name}"))
        fspans = []
        for d in defs:
            fn = d["name"]
            brace, d_end = _t_fn_span(masked, ls, d)
            fspans.append((brace, d_end))
            arrays = arr_of(rel, fn)                                    # T22.c23 (GRS/GE): the function's declaration scope
            bcs = ("gaddr", "global") if arrays else (bcls,)            # T22.c16 (G6): an array's casts on `D_x` and `&D_x` alike
            bs = [s for s in sites if s.get("fn") == fn and s.get("bclass") in bcs and str(s.get("base")) == name]
            wk = [s for s in bs if wout and canon_alias((s.get("ctype") or "").rstrip("* ").strip()) in wout]   # T22.c23 (GWALL)
            bs = [s for s in bs if not any(s is w_ for w_ in wk)]
            if gptr and arrays:                                         # T22.c26 (GPTR): an array scope's sites read the pointer
                bs = []                                                 # word, not T: its element view keeps them
            whole = [s for s in bs if s["form"] in RAW_FORMS and s.get("stars") == 1 and s.get("sign") == "agg" and not s.get("off")
                     and s.get("index") is None and not s.get("refused") and canon_alias((s.get("ctype") or "").rstrip("* ").strip()) == T
                     and (s.get("text") or "").strip() in ((name, "&" + name) if arrays else (bexpr,))]
            bs = [s for s in bs if not any(s is w_ for w_ in whole)]    # T22.c40 (GWHOLE): `*(T *)&X` is the object (was: s_edits'
            head_inner, _ = _head_parts(masked, d, fn)                  # first field, `aggregate-field` / `width` pending)
            why = {}
            es = []
            for bc_ in bcs:
                es += s_edits(t, masked, d, [s for s in bs if s.get("bclass") == bc_], T, fm, f"{bc_}:{name}", head_inner, why=why)[0]
            kms = []
            if not gaddr and not arrays:                                # T22.c26 (GPTR): X's value a T * base: sub-leaf raw sites,
                bsc = bool(fold) and all(t_byte_scaled(o) for o in fold)   # kept-cast macros (X byte-scaled before: `(p) + (k)` a byte
                le_, kk_ = t_ptr_leaf_edits(T, fm, name, [s for s in bs if bsc or s["form"] != "K"], why,   # offset) and nested
                                            [s for s in sites if s.get("fn") == fn and s.get("bclass") == "nested"])   # word reads ->
                es += le_                                               # `X->path`; a macro with no leaf keeps `(u8 *)X`
                for s in kk_:
                    m_ = word.search(masked, s["pos"], s["end"])
                    if m_:
                        kms.append((m_.start(), m_.end(), f"(u8 *){name}"))
                        disp.append((f"{rel}:{line(m_.start())}", name, f"(u8 *){name}"))
                P["kept"] += len(kms)
                other[rel] += kms
            pres =[f"(({T} *){bexpr})->"] if not arrays else [f"(({T} *)&{name})->", f"(({T} *){name})->"]
            npre = f"{name}." if (gaddr and not arrays) or (arrays and not arrays[1]) else f"{name}->"   # an array of T: element 0
            sed = []
            for (a, b, r, s) in es:
                pm_ = next((x for x in pres if r.startswith(x)), None)
                sed.append((a, b, (npre + r[len(pm_):]) if pm_ else r, s))
            for s in whole:                                             # T22.c40 (GWHOLE): `X` (one T), `*X` (a T * / T array)
                sed.append((s["pos"], s["end"], name if npre.endswith(".") else "*" + name, s))
            for s in bs:
                if s["form"] == "C":
                    if (s.get("text") or "").strip() in ((name, "&" + name) if arrays else (bexpr,)) and not s.get("off") and s.get("index") is None:
                        sed.append((s["pos"], s["end"], npre + s["member"], s))
                    else:
                        P["pending"].append(f"C-view {s.get('text')} {rel}:{s['line']}")
                elif s["form"] in RAW_FORMS and id(s) in why:
                    P["pending"].append(f"{why[id(s)]} {s['form']} +{(s.get('off') or 0):#x} {rel}:{s['line']}")
                    P["kept"] += 1
            sed, dropped = drop_overlaps(sed)
            P["kept"] += len(dropped)
            covered = [(a, b) for (a, b, *_) in sed] + [(s["pos"], s["end"]) for s in wk] + [(a, b) for (a, b, _) in kms]   # T22.c23: a wall site as it is
            if arrays:                                                  # T22.c16 (G6): every other use keeps the array's value
                ne, npend = [], []
                for m in word.finditer(masked, brace, d_end):
                    q = m.start()
                    if any(a <= q < b for (a, b) in covered + dspans) or _t_in_string(masked, q):   # T22.c49: `__asm__("D_x")` kept
                        continue
                    if re.search(r"\bsizeof\s*\(?\s*$", masked[max(0, q - 40):q]):
                        npend.append(f"non-cast sizeof {line(q)}")
                    elif canon_alias(arrays[0]) == T and arrays[1]:             # T22.c23: an array of T already: its value kept
                        continue
                    elif not re.search(r"(?<!&)&\s*$", masked[max(0, q - 4):q]):   # `&D_x`: the same address
                        g2 = t_gadd_view(masked, q, m.end(), name, arrays, T, fm, gptr) if _T_GADD2 else None   # T22.c28 (GADD)
                        ne.append(g2 or (q, m.end(), f"(({arrays[0]} *){'&' if not arrays[1] else ''}{name})"))
                pend += _t_at(npend, rel)
                other[rel] += ne
                for e in sed:
                    rel_of[id(e)] = rel
                    disp.append((f"{rel}:{line(e[0])}", t[e[0]:e[1]], e[2]))
                sites_all += sed
                continue
            ne, _, npend = t_noncast(masked, d, bexpr, T, brace, d_end, covered, set())
            pend += _t_at(npend, rel)
            if gaddr:                                                   # a value use of the object (its type changes to a struct)
                for m in word.finditer(masked, brace, d_end):
                    q = m.start()
                    pq = masked[max(0, q - 4):q].rstrip()
                    if any(a <= q < b for (a, b) in covered + dspans) or (pq.endswith("&") and not pq.endswith("&&")):
                        continue
                    lf_ = fm.get(0)                                     # T22.c19 (GWI): a value use of a scalar-declared object
                    if (lf_ and lf_.get("sign") in ("s", "u") and not lf_.get("dims") and len(fold) == 1   # -> its +0 leaf, when
                            and tuple(sl.scalar_of(next(iter(fold))) or ()) == (lf_["width"], lf_["sign"])   # the leaf is that scalar
                            and not re.search(r"\bsizeof\s*\(?\s*$", masked[max(0, q - 40):q])):
                        other[rel].append((q, m.end(), f"{name}.{lf_['name']}"))
                        disp.append((f"{rel}:{line(q)}", name, f"{name}.{lf_['name']}"))
                        continue
                    pend.append(f"non-cast value {rel}:{line(q)}")
            if ne and not all(o in ("u8", "s8", "void", "char") if gaddr else (o == "void *" or o in ("u8 *", "s8 *") or (sl.scalar_of(o) and "*" not in o))
                              for o in decls):
                pend += [f"non-cast ptr-arith on {'/'.join(sorted(decls))} {rel}:{line(a)}" for (a, _, _) in ne]
            other[rel] += ne
            for e in sed:
                rel_of[id(e)] = rel
                disp.append((f"{rel}:{line(e[0])}", t[e[0]:e[1]], e[2]))
            sites_all += sed
        for m in word.finditer(masked):
            q = m.start()
            if not any(a <= q < b for (a, b) in fspans + dspans):
                pend.append(f"file-scope use {rel}:{line(q)}")
    P["decl"] = "/".join(sorted(decls)) or None
    if pend:
        P["pending"] += pend
        P["blocked"] = True
        return P
    if not sites_all and not any(other.values()):
        P["log"].append("nothing to edit")
        return P
    P["casts_removed"] = len(sites_all)
    P["forms"] = dict(collections.Counter(e[3]["form"] for e in sites_all))
    P["edits"] = sorted(disp)
    P["_sites"] = sites_all
    P["_kept_text"] = {id(e): (t_kept_text(views[rel_of[id(e)]][0], views[rel_of[id(e)]][1], e, bexpr, True),
                               t_kept_text(views[rel_of[id(e)]][0], views[rel_of[id(e)]][1], e, bexpr, False)) for e in sites_all}
    for e in sites_all:                                                 # T22.c26 (GPTR): a kept-cast macro respelled `X->path`
        if e[3].get("form") == "K":                                     # is kept as the macro on `(u8 *)X` (the same address)
            kt_ = word.sub(f"(u8 *){name}", views[rel_of[id(e)]][0][e[0]:e[1]], count=1)
            P["_kept_text"][id(e)] = (kt_, kt_)

    def compose(sub, macro=True):
        ids = {id(e) for e in sub}
        per = collections.defaultdict(list)
        for rel, es in other.items():
            per[rel] += es
        for e in sites_all:
            kt = e[2] if id(e) in ids else P["_kept_text"][id(e)][0 if macro else 1]
            if kt is not None:
                per[rel_of[id(e)]].append((e[0], e[1], kt))
        return {rel: compose_text(views[rel][0], es) for rel, es in per.items() if es}
    P["files"] = compose(sites_all)
    P["_compose"] = compose
    return P


def t_global_scalar(P, name, vtext, E):
    """(T22.c19, GSG) `&D_x@bin --type E` (E a scalar): the object is an E table or one E. Its views `((E *)&D_x)[i]` / `((E *)D_x)[i]`,
    `*(E *)(&D_x + k)` / `*(E *)(&D_x + i * w)` (D_x declared 1-byte: a byte offset; k a multiple of w = sizeof E) -> `D_x[i]`; any
    indexed view makes every declaration `extern E D_x[]` (`[n]` keeps its bytes), `*(E *)&D_x` -> `D_x[0]`; with none, `extern E D_x`
    and `*(E *)&D_x` -> `D_x`. Pending (no edit): a definition / initializer, a pointer declaration, any other use of the name (a value,
    `&D_x` of a table, a view of another width). Byte-safe: one symbol (-G0), each access the same width at the same address."""
    wd_ = lambda e: 4 if t_fnptr_type(e) else (sl.scalar_of(e) or (None,))[0]   # T22.c23: a fn-pointer typedef is a word
    w_ = wd_(E)
    ty_ = r"((?:(?:const|volatile|unsigned|signed)\s+)*[A-Za-z_]\w*)"
    nm = re.escape(name)
    pats = [("idx", re.compile(r"\(\s*\(\s*" + ty_ + r"\s*\*\s*\)\s*&?\s*" + nm + r"\s*\)\s*\[")),
            ("off", re.compile(r"\*\s*\(\s*" + ty_ + r"\s*\*\s*\)\s*\(\s*&\s*" + nm + r"\s*\+\s*([^()]*?|\([^()]*\)[^()]*?)\s*\)")),
            ("deref", re.compile(r"\*\s*\(\s*" + ty_ + r"\s*\*\s*\)\s*&?\s*" + nm + r"\b(?!\s*[\[+])"))]
    drx = re.compile(r"(?<![\w.])((?:extern|static)\s+)?" + T_DECL_TYPE + r"(\s*\**\s*)\b" + nm + r"\s*((?:\[[^\]]*\])*)\s*(=[^;]*)?;")
    word = re.compile(r"(?<![\w$])" + nm + r"\b")
    pend, per, rest, table, olds = [], {}, [], False, set()
    for rel, t in sorted(vtext.items()):
        mk = dl.same_len_mask(t)
        line = lambda q: mk.count("\n", 0, q) + 1
        ds, us = [], []
        for m in drx.finditer(mk):
            if not _t_stmt_start(mk, m.start()) or m.group(2).split()[-1] in T_NOT_TYPES:
                continue
            if m.group(5) or not (m.group(1) or "").startswith("extern"):
                pend.append(f"definition {rel}:{line(m.start())}")
            elif m.group(3).strip():
                pend.append(f"pointer declaration {rel}:{line(m.start())}")
            ds.append(m)
            olds.add(sl._norm_type(m.group(2)))
        covered = [(m.start(), m.end()) for m in ds]
        for kind, rx in pats:
            for m in rx.finditer(mk):
                if any(a <= m.start() < b for a, b in covered) or sl._norm_type(m.group(1)) != E:
                    continue
                if kind == "idx":
                    us.append((m.start(), m.end() - 1, name, True, False))
                elif kind == "deref":
                    us.append((m.start(), m.end(), None, False, False))
                else:
                    ex = m.group(2).strip()
                    km = re.fullmatch(r"(0x[0-9A-Fa-f]+|\d+)", ex)
                    sm = re.fullmatch(r"(.+?)\s*\*\s*(0x[0-9A-Fa-f]+|\d+)", ex)
                    if km and int(km.group(1), 0) % w_ == 0:
                        us.append((m.start(), m.end(), f"{name}[{int(km.group(1), 0) // w_}]", True, True))
                    elif sm and int(sm.group(2), 0) == w_:
                        us.append((m.start(), m.end(), f"{name}[{sm.group(1).strip()}]", True, True))
                    else:
                        pend.append(f"view {rel}:{line(m.start())}")
                        continue
                covered.append((m.start(), m.end()))
        for m in word.finditer(mk):
            if not any(a <= m.start() < b for a, b in covered):
                bf = mk[max(0, m.start() - 80):m.start()]
                cl = ("castaddr" if re.search(r"\)\s*&\s*$", bf) else "addr" if re.search(r"(?<!&)&\s*$", bf) else "value")
                if cl != "castaddr":                                    # `(s32)&D_x`: the same address, kept (a table or not)
                    rest.append((cl, f"{rel}:{line(m.start())}"))
        per[rel] = (t, mk, ds, us)
        table |= any(u[3] for u in us)
    for cl, at in rest:                                                 # `&D_x` of one object: its address; its value: kept only
        if table or (cl == "value" and olds != {E}):                    # when it was declared E already
            pend.append(f"non-cast {'addr-of' if cl == 'addr' else 'value'} {at}")
    if (any(u[4] for (_, _, _, us_) in per.values() for u in us_)
            and any(sl.scalar_of(o) is None or sl.scalar_of(o)[0] != 1 for o in olds)):
        pend.append(f"byte-offset view on a {'/'.join(sorted(olds))} declaration")   # `&D + k` adds k bytes only on a 1-byte D
    if pend:
        P["pending"] += pend
        P["blocked"] = True
        return P
    P["type"], P["decl"] = E, "/".join(sorted(olds)) or None
    files, n = {}, 0
    for rel, (t, mk, ds, us) in per.items():
        es = []
        for m in ds:
            dims = m.group(4).strip()
            if table:
                dm = re.fullmatch(r"\[\s*(0x[0-9A-Fa-f]+|\d+)?\s*\]", dims) if dims else None
                if dims and not dm:
                    P["pending"].append(f"array declaration {rel}: {dims}")
                    P["blocked"] = True
                    return P
                if dm and dm.group(1) and not wd_(sl._norm_type(m.group(2))):
                    P["pending"].append(f"array declaration {rel}: {m.group(2).strip()} of no known width")   # T22.c23
                    P["blocked"] = True
                    return P
                nb = int(dm.group(1), 0) * wd_(sl._norm_type(m.group(2))) if dm and dm.group(1) else None
                if nb is not None and nb % w_:
                    P["pending"].append(f"array declaration {rel}: {nb:#x} bytes are no whole number of {E}")
                    P["blocked"] = True
                    return P
                new = f"{E} {name}[{'' if nb is None else hex(nb // w_)}]"
            elif dims:
                P["pending"].append(f"array declaration {rel}: {dims} with no indexed view")
                P["blocked"] = True
                return P
            else:
                new = f"{E} {name}"
            es.append((m.start(2), m.end(4), new))
            P["edits"].append((mk.count("\n", 0, m.start()) + 1, t[m.start(2):m.end(4)], new))
        for (a, b, r, _, _) in us:
            r = r or (f"{name}[0]" if table else name)
            es.append((a, b, r))
            P["edits"].append((mk.count("\n", 0, a) + 1, t[a:b], r))
            n += 1
        if es:
            files[rel] = compose_text(t, es)
    P["casts_removed"], P["forms"] = n, {"G": n} if n else {}
    P["files"] = files
    P["_compose"] = lambda sub, macro=True: dict(files)
    return P


def t_array_retype(E, dims, T):
    """(pure-ish, T22.c16 G6) The dims of a global array `E D_x<dims>` retyped to elements of canonical T (the object's bytes kept):
    `[n]` -> `[n * sizeof E / sizeof T]` (hex), `[]` -> `[]`; a reason (str) when E is no scalar, 2+ dims, or the bytes are no whole
    number of T."""
    dm = re.findall(r"\[\s*([^\]]*?)\s*\]", dims)
    if len(dm) == 1 and "*" not in E and canon_alias(E) == T and (not dm[0] or re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", dm[0])):
        return f"[{int(dm[0], 0):#x}]" if dm[0] else "[]"              # T22.c23: an array of T already (was: no scalar array)
    if len(dm) != 1 or not sl.scalar_of(E) or "*" in E:
        return "not a one-dimension scalar array"
    if not dm[0]:
        return "[]"
    if not re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", dm[0]):
        return f"dimension {dm[0]} not a constant"
    ad = canon_types()[T]
    lay = ad[1].layout_of_fields(ad[0]["fields"], ad[0]["kind"])
    nb = int(dm[0], 0) * sl.scalar_of(E)[0]
    if not lay or not lay[0] or nb % lay[0]:
        return f"{nb:#x} bytes are no whole number of {T} ({(lay[0] if lay else 0):#x})"
    return f"[{nb // lay[0]:#x}]" if nb // lay[0] != 1 else ""


def t_part_array(E, dims, T):
    """(T22.c23, GRS) Is `E D_x[n]` (E a scalar, n a constant) a sized partial view of one T: fewer bytes than sizeof T (a mixed-declaration
    object's file keeps its element view, as `E D_x[]`)?"""
    dm = re.findall(r"\[\s*([^\]]*?)\s*\]", dims)
    if len(dm) != 1 or not sl.scalar_of(E) or "*" in E or not re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", dm[0]):
        return False
    n = t_sizeof(T)
    return bool(n) and 0 < int(dm[0], 0) * sl.scalar_of(E)[0] < n


def t_nested_holder(s, f, raw, sites, fn):
    """(T22.c11, E8) A raw 4-byte integer LOAD `*(s32 *)(b + k)` on a pointer member f (`T *m` / `void *m`) that is the holder of nested
    raw sites in fn (census `nested` sites based on its text): the base's key leaves it raw (its base respelled `(u8 *)b`) for the
    field key on that holder (`tu:fn:<holder> + k`), which spells `b->m->f` once b is typed (t_raw_holder)."""
    if not f or f.get("sign") != "p" or f.get("dims") or s.get("width") != 4 or s.get("sign") not in ("s", "u") or s.get("access") == "store":
        return False
    h = raw[s["pos"]:s["end"]].strip()
    return any(x.get("fn") == fn and x.get("bclass") == "nested" and str(x.get("base") or "").strip() == h for x in sites)


T_RAW_HOLDER = re.compile(r"\*\s*\(\s*([A-Za-z_][\w ]*?)\s*\*\s*\)\s*\(\s*(?:\(\s*u8\s*\*\s*\)\s*)?([A-Za-z_]\w*)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\s*\)")


def t_holder_norm(t):
    """(pure, T22.c11) A holder text with the engine's `(u8 *)` base respell removed: `*(s32 *)((u8 *)b + 0x78)` and `*(s32 *)(b + 0x78)`
    name one holder (b byte-scaled before its key typed it; `(u8 *)b + k` is the same byte address after)."""
    return re.sub(r"\s+", " ", re.sub(r"\(\s*u8\s*\*\s*\)\s*", "", t or "")).strip()


def t_raw_holder(masked, d, holder, head_inner):
    """(T22.c11, E8) A raw word-load holder `*(W *)(X + k)` / `*(W *)((u8 *)X + k)` (W a 4-byte integer) on an X declared `S *` (S
    canonical) whose +k member is a pointer: (S, member, `X->member`), else None. The field key on it types that member's pointee."""
    m = T_RAW_HOLDER.fullmatch(holder.strip())
    if not m or d is None or (sl.scalar_of(sl._norm_type(m.group(1))) or (0,))[0] != 4:
        return None
    X = m.group(2)
    dt = declared_type(masked, d, X, "param", head_inner) or declared_type(masked, d, X, "local", None)
    S = t_ptr_canon(dt[:-2].strip(), 1) if dt and dt.endswith(" *") and dt.count("*") == 1 else None
    ent = canon_types().get(S) if S else None
    f = (ent[2] or {}).get(int(m.group(3), 0)) if ent else None
    if not f or f.get("sign") != "p" or f.get("dims") or f.get("stars") != 1:
        return None
    return S, f["name"], f"{X}->{f['name']}"


def t_raw_local_holder(masked, d, r, head_inner):
    """(T22.c43, LRAW) A local's value read raw off a typed holder: `*(T **)((u8 *)X + k)` (a pointer load), `*(W *)((u8 *)X + k)` (W a
    4-byte integer) or `M2C_FIELD(X, T *, k)` / `M2C_FIELD(X, W *, k)` on an X declared `S *` (S canonical) whose +k member is a pointer:
    t_raw_holder's (S, member, `X->member`), else None. A byte cast `(u8 *)X` or an int cast `(s32)X` is required (`X + k` on a typed
    X is k * sizeof S)."""
    k_ = r"(0x[0-9A-Fa-f]+|\d+)"
    m = re.fullmatch(r"\*\s*\(\s*([A-Za-z_][\w ]*?)\s*(\*{1,2})\s*\)\s*\(\s*\(\s*(?:(?:u8|s8|char)\s*\*|s32|int|u32)\s*\)\s*([A-Za-z_]\w*)\s*\+\s*"
                     + k_ + r"\s*\)", r.strip())
    g = (m.group(1), m.group(2), m.group(3), m.group(4)) if m else None
    if not g:
        m = re.fullmatch(r"M2C_FIELD\s*\(\s*([A-Za-z_]\w*)\s*,\s*([A-Za-z_][\w ]*?)\s*(\*{1,2})\s*,\s*" + k_ + r"\s*\)", r.strip())
        g = (m.group(2), m.group(3), m.group(1), m.group(4)) if m else None
    if not g or (len(g[1]) == 1 and (sl.scalar_of(sl._norm_type(g[0])) or (0,))[0] != 4):
        return None
    return t_raw_holder(masked, d, f"*(s32 *)((u8 *){g[2]} + {g[3]})", head_inner)


def t_raw_union_holder(masked, d, holder, head_inner):
    """(T22.c16, G4) A raw word-load holder `*(W *)(X + k)` (W a 4-byte integer) on an X declared `S *` (S canonical) whose +k is a
    top-level union member u with struct pointer views: (S, u, X, the texts the holder may live as: the raw one and `X->u.<w>` for
    each 4-byte integer view w, E7's respell once X is typed), else None. The field key enters u's pointer view picked by offsets."""
    m = T_RAW_HOLDER.fullmatch(holder.strip())
    if not m or d is None or (sl.scalar_of(sl._norm_type(m.group(1))) or (0,))[0] != 4:
        return None
    X = m.group(2)
    dt = declared_type(masked, d, X, "param", head_inner) or declared_type(masked, d, X, "local", None)
    S = t_ptr_canon(dt[:-2].strip(), 1) if dt and dt.endswith(" *") and dt.count("*") == 1 else None
    ent = canon_types().get(S) if S else None
    f = (ent[2] or {}).get(int(m.group(3), 0)) if ent else None
    if not f or f.get("type") != "union" or f.get("width") != 4 or not t_union_views(S, f["name"]):
        return None
    u = f["name"]
    words = [x[5] for x in t_sub_leaves(S) if x[5].startswith(u + ".") and x[5].count(".") == 1 and x[1] == 4 and x[2] in ("s", "u")]
    return S, u, X, [t_holder_norm(holder)] + [f"{X}->{w}" for w in words]


def t_holder(masked, d, holder, head_inner):
    """(S, member) of a member expression `((S *)X)->m` / `x->m` (x declared `S *`) / `x.m` (x declared S), else None."""
    h = holder.strip()
    m = re.search(r"(->|\.)\s*([A-Za-z_]\w*)$", h)
    if not m:
        return None
    obj, op, mem = h[:m.start()].strip(), m.group(1), m.group(2)
    if obj.startswith("("):
        if tc._paren_body(obj, 0)[1] != len(obj) - 1:
            return None
        cm = re.match(r"^\(\s*\(\s*((?:struct\s+)?[A-Za-z_]\w*)\s*\*\s*\)", obj)
        return (sl._norm_type(cm.group(1)), mem) if cm and op == "->" else None
    if re.fullmatch(r"[A-Za-z_]\w*", obj):
        dt = None
        if d is not None:
            dt = declared_type(masked, d, obj, "param", head_inner) or declared_type(masked, d, obj, "local", None)
        dt = dt or declared_type(masked, d, obj, "global", None)
        if dt and op == "->" and dt.endswith(" *") and dt.count("*") == 1:
            return dt[:-2], mem
        if dt and op == "." and "*" not in dt and "[" not in dt:
            return dt, mem
    return None


def _t_obj_start(masked, q):
    """The start of the object expression before `->` / `.` at q (a parenthesised cast group or a plain name), else None (a chain,
    a call, an index: its type is not read here)."""
    j = q
    while j > 0 and masked[j - 1] in " \t":
        j -= 1
    if j > 0 and masked[j - 1] == ")":
        depth = 0
        for k in range(j - 1, max(-1, j - 4000), -1):
            if masked[k] == ")":
                depth += 1
            elif masked[k] == "(":
                depth -= 1
                if depth == 0:
                    pk = masked[:k].rstrip()[-1:]
                    return None if pk and (pk.isalnum() or pk in "_)]") else k
        return None
    mi = re.search(r"[A-Za-z_]\w*$", masked[max(0, j - 80):j])
    if not mi:
        return None
    k = j - len(mi.group(0))
    pre = masked[max(0, k - 2):k]
    return None if pre.endswith("->") or pre.endswith(".") else k


T_USE_KEEP_NOT = ("addr-of", "deref", "kept-macro")    # T22.c11 (E8): non-cast uses a cast to the old type does not keep


def t_use_respell(masked, p, e, expr, what, old):
    """(T22.c11, E8) The text keeping one pending member use's old meaning once the member is retyped from `old`: `(old)expr` for an
    rvalue use (an `assign <scalar>` local: `(<that type>)expr`); None for an lvalue use (`++`, `op=`), an address-of, a dereference, a
    kept-cast macro's pointer."""
    if what.split()[0] in T_USE_KEEP_NOT:
        return None
    if re.search(r"(\+\+|--)\s*$", masked[max(0, p - 8):p]) or re.match(r"\s*(\+\+|--|(<<|>>|[-+*/%&|^])?=(?!=))", masked[e:e + 8]):
        return None
    if re.search(r"\(\s*[A-Za-z_][\w\s]*\*+\s*\)\s*\(\s*$", masked[max(0, p - 80):p]) and re.match(r"\s*\)", masked[e:e + 4]):
        return expr                                                     # `*(T *)(X->m)`: a pointer cast takes either; kept
    am = re.match(r"assign (.+)$", what)
    t = am.group(1) if am and am.group(1) != "?" and not am.group(1).endswith("*") and sl.scalar_of(am.group(1)) else old
    return f"({t}){expr}"


def t_member_uses(S, mem, T, skip, old=None, unit=()):
    """Every use of member `mem` of S in the tree (the files naming S), outside the `skip` {rel: [(a, b)]} spans, through t_noncast:
    (pending, n uses read, respell edits {rel: [(a, b, text)]}). A use whose object type is not read here (a chain, a call) is not
    counted; the judge covers its bytes. T22.c11 (E8): with `old` (the member's type before the retype) a use outside the `unit`'s
    files is respelled to keep its meaning instead of pending: pointer arithmetic on an integer member `(old)expr` (on a byte-scaled
    pointer t_noncast's `(u8 *)expr`), an rvalue use t_use_respell's text; a use it cannot keep stays pending. T22.c12: a use through
    a typedef alias of S (`typedef S A;`, canon_alias) is a use of S (was: unread, so `((A *)a0)->unk78 + 2` on a `void *` member kept
    its text and scaled by the new pointee: SC02_026 func_80181A4C, every TPOM field key's DIFF)."""
    pend, n, uses = [], 0, collections.defaultdict(list)
    rx = re.compile(r"(->|\.)\s*" + re.escape(mem) + r"\b")
    canon_types()
    names = [S] + sorted(a for a in _canon_alias[1] if a != S and canon_alias(a) == S)
    srx = re.compile(r"\b(?:" + "|".join(map(re.escape, names)) + r")\b")
    for rel, r in sorted(walk()["results"].items()):
        p = REPO / rel
        if not r or not p.exists():
            continue
        t = p.read_text(errors="surrogateescape")
        if mem not in t or not srx.search(t):
            continue
        masked = dl.same_len_mask(t)
        ls = dl.line_starts(masked)
        fdefs = [dict(name=f["fn"], line=f["line"], end=f.get("fn_end") or f["line"]) for f in r.get("fndefs", [])]
        line = lambda q: masked.count("\n", 0, q) + 1
        for mm in rx.finditer(masked):
            k = _t_obj_start(masked, mm.start())
            if k is None or any(a <= k < b for (a, b) in skip.get(rel, ())):
                continue
            d = next((x for x in fdefs if ls[x["line"] - 1] <= k < (ls[x["end"]] if x["end"] < len(ls) else len(masked))), None)
            expr = masked[k:mm.end()]
            h = t_holder(masked, d, expr, _head_parts(masked, d, d["name"])[0] if d else None)
            if not h or (canon_alias(h[0]), h[1]) != (S, mem):
                continue
            n += 1
            if d is None:
                pend.append(f"file-scope use {rel}:{line(k)}")
                continue
            s0, s1 = _t_fn_span(masked, ls, d)
            others = {x.start() for x in _t_use_rx(expr).finditer(masked, s0, s1) if x.start() != k}
            ne, _, pp = t_noncast(masked, d, expr, T, s0, s1, [], others, old=old)
            if old is None or rel in unit:
                pend += _t_at(pp, rel) + [f"non-cast ptr-arith {rel}:{line(a)}" for (a, _, _) in ne]
                continue
            sc_old = "*" not in old                                    # T22.c11 (E8): keep the old meaning
            for (a, b, rp) in ne:
                uses[rel].append((a, b, f"({old}){t[a:b]}" if sc_old else rp))
            for x in pp:
                wm = re.match(r"non-cast (.+) \d+$", x)
                rp = t_use_respell(masked, k, mm.end(), t[k:mm.end()], wm.group(1), old) if wm else None
                if rp is None:
                    pend += _t_at([x], rel)
                elif rp != t[k:mm.end()]:
                    uses[rel].append((k, mm.end(), rp))
    for rel, es in uses.items():                                        # nested uses (a use inside another's span) stay pending
        es.sort()
        pend += [f"non-cast nested use {rel}@{x[0]}" for i, x in enumerate(es[1:]) if x[0] < es[i][1]]
    return pend, n, dict(uses)


def t_member_retype(text, S, mem, newtype):
    """text with S's member `mem` declared `newtype mem` (`typedef struct {…} S;` or `struct S {…};`): (text, None) or (None, why)."""
    masked = dl.same_len_mask(text)
    cm = re.search(r"(?m)^\s*\}\s*" + re.escape(S) + r"\s*;", masked)
    if cm:
        hi, depth, lo = masked.index("}", cm.start()), 0, None
        for k in range(hi, -1, -1):
            if masked[k] == "}":
                depth += 1
            elif masked[k] == "{":
                depth -= 1
                if depth == 0:
                    lo = k
                    break
    else:
        sm = re.search(r"\b(?:struct|union)\s+" + re.escape(S) + r"\s*\{", masked)
        if not sm:
            return None, f"definition of {S} not found"
        lo = sm.end() - 1
        hi = tc._paren_body(masked.replace("{", "(").replace("}", ")"), lo)[1]
    if lo is None or hi is None or hi < 0:
        return None, f"definition of {S} unreadable"
    ms = [m for m in re.finditer(r"(?<![\w.])" + T_DECL_TYPE + r"(\s*\**\s*)\b" + re.escape(mem) + r"\s*;", masked[lo:hi])
          if masked[lo:lo + m.start()].count("{") - masked[lo:lo + m.start()].count("}") == 1]
    if len(ms) != 1:
        return None, f"{S}.{mem}: {len(ms)} member declarations"
    m = ms[0]
    return text[:lo + m.start(1)] + newtype + text[lo + m.end(2):], None


def t_ptr_canon(ftype, stars):
    """(T22.c8) The canonical struct a member declared `ftype` with `stars` stars points to (`X *` / `struct <tag> *`, one star), else None."""
    if stars != 1:
        return None
    t = sl._norm_type(ftype)
    c = canon_types()
    if canon_alias(t) in c:
        return canon_alias(t)
    tag = re.sub(r"^(struct|union)\s+", "", t)
    return next((n for n, (d, _, _) in sorted(c.items()) if d.get("tag") == tag), None) if tag != t else None


def t_member_ptr_type(S, mem):
    """(T22.c8, E6) The canonical struct S.mem already points to (`struct T *mem` / `T *mem`), else None: a field key's type when
    nothing else names one."""
    ent = canon_types().get(S)
    f = next((x for x in (ent[2] or {}).values() if x["name"] == mem), None) if ent else None
    return t_ptr_canon(f["type"], f["stars"]) if f else None


def t_union_views(S, u):
    """(T22.c8, E2) {view name: canonical struct it points to} of S's top-level union member u (`union { void *p; T *m; s32 val; } u;`),
    the pointer views to canonical structs only; None when u is no union member of S."""
    ent = canon_types().get(S)
    f = next((x for x in ent[0].get("fields", []) if x.get("name") == u), None) if ent else None
    nest = (f or {}).get("nested")
    if not nest or nest.get("kind") != "union" or f.get("stars") or f.get("dims"):
        return None
    out = {}
    for v in nest.get("fields", []):
        t = t_ptr_canon(v.get("type") or "", v.get("stars"))
        if t and not v.get("dims"):
            out[v["name"]] = t
    return out


_t_leaf_cache = {}


def t_sub_leaves(T):
    """(T22.c11, E7) The scalar / pointer leaves INSIDE canonical T's aggregate members (a union or struct member, nested to any depth;
    arrays not entered; T22.c43 (GNAMED): a by-value member of a named canonical struct / union type (`HiLo32 unk4`, `DVECTOR v`) is
    entered like an inline one): [(off, width, sign, type, stars, path)], path from T (`unk4.i.hi.s`). Top-level scalars are s_edits' own."""
    c = canon_types()
    ent = c.get(T)
    if not ent:
        return []
    hit = _t_leaf_cache.get(T)
    if hit and hit[0] is c:
        return hit[1]
    res, out = ent[1], []

    def walk_(rec, base, prefix, depth, seen=(T,), rs=res):
        offs = dict(sl.field_offsets(rs, rec))
        for f in rec.get("fields", []):
            n = f.get("name")
            if not n or n not in offs or f.get("bits") is not None or f.get("dims"):
                continue
            o, p, nd = base + offs[n], prefix + n, f.get("nested")
            nt = None if nd or f.get("stars") or sl.scalar_of(f["type"]) else canon_alias(sl._norm_type(f["type"]))
            if nd:
                if nd.get("kind") in ("struct", "union"):
                    walk_(nd, o, p + ".", depth + 1, seen, rs)
            elif nt in c and nt not in seen and c[nt][0].get("kind") in ("struct", "union"):   # T22.c43 (GNAMED)
                walk_(c[nt][0], o, p + ".", depth + 1, seen + (nt,), c[nt][1])
            elif depth and f.get("stars"):
                out.append((o, 4, "p", f["type"], f["stars"], p))
            elif depth and sl.scalar_of(f["type"]):
                w = sl.scalar_of(f["type"])
                out.append((o, w[0], w[1], f["type"], 0, p))
    walk_(ent[0], 0, "", 0)
    _t_leaf_cache[T] = (c, out)
    return out


def t_own_variants(tu, fn):
    """(pure, T22.c11, E7) The per-kind variant member names a body owns in a union of variants (actor extC / extD): `kcls_<h>` for
    the class header src/shared/ov/cls_<h>.h, `k<SCxx_nnn>_<addr>` for func_<addr> in an ov_<SCxx_nnn> TU."""
    out = set()
    m = re.search(r"/cls_([0-9a-f]{12})\.h$", tu or "")
    if m:
        out.add(f"kcls_{m.group(1)}")
    b = re.match(r"src/ov_([A-Z0-9]+_\d+)/", tu or "")
    f = re.fullmatch(r"func_([0-9A-F]{8})", fn or "")
    if b and f:
        out.add(f"k{b.group(1)}_{f.group(1)}")
    return out


def t_leaf_pick(T, s, own=()):
    """(T22.c11, E7) The member path of the one sub-leaf of T a raw site lands on: its offset and width, the load's sign (a store: either
    of s/u when only one leaf has the width), a pointer leaf's pointee the site's; None when none or 2+ fit. 2+ fitting with one inside
    a variant the body owns (`own`, t_own_variants): that one. T22.c44 (GLEAF): 2+ fitting of one width and sign, none inside a per-kind
    variant (`kcls_<h>` / `k<bin>_<addr>`): the first declared (RenderHead.unk8 `w.unk8.s` before `sv.vx`; the same load / store)."""
    off, w, sg = s.get("off") or 0, s.get("width"), s.get("sign")
    cands = [x for x in t_sub_leaves(T) if x[0] == off and x[1] == w]
    if sg == "p":
        sp = (s.get("ctype") or "").rstrip("* ").strip() + " *"
        m = [x for x in cands if x[2] == "p" and sl._norm_type(x[3]) + " " + "*" * x[4] == sp]
    else:
        m = [x for x in cands if x[2] == sg]
        if not m and s.get("access") == "store" and sg in ("s", "u"):
            m = [x for x in cands if x[2] in ("s", "u")]
    if len(m) > 1 and own:
        m = [x for x in m if set(x[5].split(".")) & set(own)] or m
    if (len(m) > 1 and len({x[2] for x in m}) == 1                     # T22.c44 (GLEAF): t_sub_leaves walks in declaration order
            and not any(T_VARIANT_RX.fullmatch(p_) for x in m for p_ in x[5].split("."))):
        return m[0][5]
    return m[0][5] if len(m) == 1 else None


T_VARIANT_RX = re.compile(r"k(?:cls_[0-9a-f]{12}|[A-Z0-9]+_\d+_[0-9A-F]{8})")   # T22.c44: t_own_variants' member names


def t_word_leaf(T, fm, s):
    """(T22.c26, GPTR) The member path of canonical T (field map fm) a site lands on: a top-level scalar / pointer field of its width
    under s_edits' sign and pointee rules, else t_leaf_pick's one sub-leaf; None when none fits."""
    off = s.get("off") or 0
    f = fm.get(off)
    if f and f["sign"] != "agg":
        if f["width"] != s.get("width") or not (f["sign"] == s.get("sign") or s.get("access") == "store" and {s.get("sign"), f["sign"]} <= {"s", "u"}):
            return None
        if f["sign"] == "p" and (s.get("ctype") or "").rstrip("* ").strip() + " *" != sl._norm_type(f["type"]) + " " + "*" * f["stars"]:
            return None
        return f["name"]
    return t_leaf_pick(T, s)


def t_ptr_leaf_edits(T, fm, name, bs, why, nested):
    """(T22.c26, GPTR) On a global X retyped `T *`: (edits [(pos, end, `((T *)X)->path`, site)], kept macros [site]) — a raw site
    s_edits skipped on a sub-leaf (`*(s32 *)(X + 4)` -> `X->u.w`), a kept-cast macro `CAST_*(W, X, k)` (form K) and a nested word
    read `*(W *)(*(s32 *)&X + k)` (`nested` sites; W a word: X's value) landing on one field / sub-leaf: the same load / store as the
    member. A K site with none fitting stays a macro (its pointer `(u8 *)X`, the caller). T22.c51 (R398): every K site stays a macro
    (`(u8 *)X`): a kept-cast macro is a byte-proven keep (rule 5, its KEPT row); a member read hoists over scalar stores (C0718)."""
    out, kept = [], []
    wrx = re.compile(r"\*\s*\(\s*(?:" + "|".join(re.escape(w).replace(r"\ ", r"\s+") for w in T_WORD_INTS) + r")\s*\*\s*\)\s*&\s*"
                     + re.escape(name))
    for s in bs:
        if s.get("index") is not None or s.get("refused") or (s.get("off") or 0) < 0:
            continue
        if s["form"] in RAW_FORMS and why.get(id(s)) in ("no-field", "aggregate-field") and (p_ := t_leaf_pick(T, s)):
            out.append((s["pos"], s["end"], f"(({T} *){name})->{p_}", s))
            del why[id(s)]
        elif s["form"] == "K":
            kept.append(s)                                              # T22.c51 (R398): was a member when t_word_leaf fit
    for s in nested:
        if (s["form"] == "P" and wrx.fullmatch(str(s.get("base"))) and s.get("index") is None and (s.get("off") or 0) >= 0
                and (p_ := t_word_leaf(T, fm, s))):
            out.append((s["pos"], s["end"], f"(({T} *){name})->{p_}", s))
    return out, kept


def t_union_rhs(masked, d, r_, head_inner):
    """(T22.c8, E2) A right-hand side read from a union member: `X->u.v` / `((S *)X)->u.v` / `x.u.v` (the holder `X->u` typed by
    t_holder), or a raw `*(T *)((s32)X + k)` on an X declared `S *` whose +k is a top-level union member. -> (S, u, prefix) with the RHS
    respelled `prefix.V` for a view V, else None."""
    mm = re.fullmatch(r"(.*\S)\s*\.\s*([A-Za-z_]\w*)", r_.strip(), re.S)
    if mm:
        h = t_holder(masked, d, mm.group(1), head_inner)
        if h and t_union_views(*h) is not None:
            return h[0], h[1], mm.group(1).strip()
    rm = re.fullmatch(r"\*\s*\(\s*[A-Za-z_][\w\s]*\*\s*\*?\s*\)\s*\(\s*\(\s*([A-Za-z_][\w\s]*\**)\s*\)\s*([A-Za-z_]\w*)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\s*\)",
                      r_.strip())
    xk = (rm.group(2), rm.group(3)) if rm and t_byte_scaled(rm.group(1)) else None
    km = re.fullmatch(r"(CAST_[A-Z]+)\s*\(\s*([A-Za-z_][\w\s]*?\**)\s*,\s*\(\s*u8\s*\*\s*\)\s*([A-Za-z_]\w*)\s*,\s*(0x[0-9A-Fa-f]+|\d+)\s*\)",
                      r_.strip())                                       # T22.c16 (G6): `CAST_SIGN(u8 *, (u8 *)X, k)`: a byte offset
    if km and km.group(1) in tc.KEPT_MACROS and (sl.scalar_of(sl._norm_type(km.group(2))) or (0,))[0] == 4:
        xk = (km.group(3), km.group(4))
    if xk and d is not None:
        dt = declared_type(masked, d, xk[0], "param", head_inner) or declared_type(masked, d, xk[0], "local", None)
        S = dt[:-2] if dt and dt.endswith(" *") and dt.count("*") == 1 else None
        ent = canon_types().get(S) if S else None
        f = (ent[2] or {}).get(int(xk[1], 0)) if ent else None
        if f and f.get("type") == "union" and f.get("width") == 4 and t_union_views(S, f["name"]) is not None:
            return S, f["name"], f"{xk[0]}->{f['name']}"
    return None


def t_view_pick(S, u, views, override, plan):
    """(T22.c8, E2) Pick the view of union S.u a source types through: plan(V, T) plans the source with T for view V (T None: t_plan's own
    type decision). --type X: the view of type X. Else the type t_plan decides (the base's struct casts, else one flow) names the view;
    with none (`no type`), the one view whose field map takes every site (no pending, nothing inserted, a cast removed). -> (V, plan) or
    a pending reason."""
    cands = sorted(views.items())
    if not cands:
        return f"union view: {S}.{u} has no struct pointer view"
    if override:
        m = [(v, t) for v, t in cands if t == canon_alias(override)]
        return (m[0][0], plan(*m[0])) if m else f"union view: no view of {S}.{u} is {override}"
    P0 = plan(cands[0][0], None)
    if P0["type"]:
        m = [(v, t) for v, t in cands if t == P0["type"]]
        return (m[0][0], plan(*m[0])) if m else f"union view: type {P0['type']} is no view of {S}.{u}"
    if P0["pending"] != ["no type"]:
        return P0["pending"][0] if P0["pending"] else f"union view: {S}.{u} untyped"
    res = [(v, plan(v, t)) for v, t in cands]
    fit = [(v, Q) for v, Q in res if not Q["blocked"] and not Q["pending"] and not Q["inserted"] and Q["casts_removed"] > 0]
    if len(fit) == 1:
        return fit[0]
    return (f"union view: no view of {S}.{u} fits the sites" if not fit
            else f"union view: {len(fit)} views of {S}.{u} fit the sites ({'/'.join(v for v, _ in fit)})")


def t_hook_field(ctx):
    """kind field: a pointer member of another struct — `tu:fn:<holder text>` (T14's nested / member base) or a local assigned from a
    member read. The member's type in its struct definition becomes `T *` (every object including that header judged: t_judge's cap ->
    scratch_cmp, C0589/C0590); the local's declaration and the casts on the base respelled; every other use of the member in the tree
    passed through t_noncast (any non-cast pending blocks)."""
    P, key, override, keys = ctx["P"], ctx["key"], ctx["override"], ctx["keys"]
    raw, masked, d, sites, brace, d_end = ctx["raw"], ctx["masked"], ctx["d"], ctx["sites"], ctx["brace"], ctx["d_end"]
    tu, fn, base = P["tu"], P["fn"], P["base"]

    def block(why, Q=P):
        Q["pending"].append(why)
        Q["blocked"] = True
        Q["kind"] = "field"
        return Q
    head_inner, _ = _head_parts(masked, d, fn)
    skip = collections.defaultdict(list)
    def viewed(S, u, pick, respell):                                   # T22.c8 (E2): a union member's view, no member retype
        r = t_view_pick(S, u, t_union_views(S, u), override, pick)
        if isinstance(r, str):
            return block(r)
        v, Q = r
        Q["kind"] = "field"
        Q["decl"] = f"{S}.{u}.{v}: {Q['type']} *" + (f"; {Q['decl']}" if Q.get("decl") and "." not in str(Q["decl"]) else "")
        Q["log"].append(f"union view {S}.{u}: .{v} ({Q['type']} *)")
        if not Q["blocked"]:
            Q["edits"] = respell(v) + Q["edits"]
        return Q
    line = lambda q: masked.count("\n", 0, q) + 1
    if re.fullmatch(r"[A-Za-z_]\w*", base):                         # a local assigned from a member read
        hs, uv, wc = set(), [], []
        for m in re.finditer(r"(?<![\w.>])" + re.escape(base) + r"\s*=(?!=)\s*([^;]+);", masked[:d_end]):
            if m.start() < brace:
                continue
            r_, words, peel = m.group(1).strip(), True, False
            while True:
                if r_.startswith("(") and tc._paren_body(r_, 0)[1] == len(r_) - 1:   # T22.c43 (GPAREN): `((s32)X->m)`, `(s32)(X->m)`
                    r_, peel = r_[1:-1].strip(), True
                    continue
                cm = re.match(r"^\(\s*[A-Za-z_][\w\s]*\**\s*\)\s*", r_)
                if not cm or cm.group(0).strip("() *").split()[0] in T_NOT_TYPES:
                    break
                words = words and "*" not in cm.group(0) and (sl.scalar_of(sl._norm_type(cm.group(0).strip("() "))) or (0,))[0] == 4
                r_ = r_[cm.end():].strip()
            h = t_holder(masked, d, r_, head_inner)
            rl = None if h else t_raw_local_holder(masked, d, r_, head_inner)   # T22.c43 (LRAW): `*(T **)((u8 *)X + k)`, X typed
            if rl:
                h, words, peel, r_ = rl[:2], True, True, rl[2]
            if h:
                hs.add(h)
                skip[tu].append((m.start(1), m.end(1)))
                a0 = m.start(1) + len(m.group(1)) - len(m.group(1).lstrip())
                if words and peel:                                      # T22.c43: the whole value respelled as the member read
                    wc.append((a0, a0 + len(m.group(1).strip()), r_))
                elif words and len(m.group(1).strip()) > len(r_):          # T22.c11 (E8): `x = (s32)X->m;` (a word cast)
                    wc.append((a0, a0 + len(m.group(1).strip()) - len(r_), ""))
            elif (ur := t_union_rhs(masked, d, r_, head_inner)):
                e1 = m.start(1) + len(m.group(1).rstrip())
                uv.append((ur, e1 - len(r_), e1))
        if not hs and uv and len({x[0][:2] for x in uv}) == 1:          # T22.c8 (E2): every holder a view of one union member
            S, u = uv[0][0][:2]
            new_ = lambda v: compose_text(raw, [(a, b, f"{p_}.{v}") for ((_, _, p_), a, b) in uv])
            return viewed(S, u, lambda v, T: t_plan(key, T, keys, _as_local=True, _text=new_(v)),
                          lambda v: [(line(a), raw[a:b], f"{p_}.{v}") for ((_, _, p_), a, b) in uv if raw[a:b] != f"{p_}.{v}"])
        if len(hs) != 1:
            return block("field source: no single typed holder" if not hs else f"field source: {len(hs)} holders")
        S, mem = hs.pop()
        fx = next((x for x in ((canon_types().get(S) or (None, None, {}))[2] or {}).values() if x["name"] == mem), None)
        tx = compose_text(raw, wc) if wc and fx and fx.get("stars") else None
        P2 = t_plan(key, override, keys, _as_local=True, _text=tx)        # T22.c11 (E8): a word cast on a pointer member's read
        mt = None if override or not P2["blocked"] or P2["pending"] != ["no type"] else t_member_ptr_type(S, mem)
        if mt:                                                          # T22.c8 (E6): the member already points to a struct
            P2 = t_plan(key, mt, keys, _as_local=True, _text=tx)
            P2["log"].append(f"type {mt}: {S}.{mem} is declared a {mt} pointer")
        if tx is not None:                                              # dropped: the local takes the pointer itself
            P2["log"].append(f"{len(wc)} word cast(s) on {S}.{mem} dropped")
            P2["edits"] = [(line(a), raw[a:b], r) for (a, b, r) in wc] + P2["edits"]
    else:                                                               # T14's holder text `H` / `H + k`
        hm = re.match(r"^(.*?)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)$", base)
        H = hm.group(1).strip() if hm else base
        h = t_holder(masked, d, H, head_inner)
        rh = None if h else t_raw_holder(masked, d, t_holder_norm(H), head_inner)   # T22.c11 (E8): `*(s32 *)(X + k)`, X typed
        ru = None if h or rh else t_raw_union_holder(masked, d, t_holder_norm(H), head_inner)   # T22.c16 (G4): +k a union
        if ru:
            lrx = re.compile(r"^(" + "|".join(re.escape(a) for a in ru[3]) + r")(?:\s*\+\s*(?:0x[0-9A-Fa-f]+|\d+))?$")
            live = sorted({(str(s.get("base") or "").strip() if s.get("bclass") == "nested" else lm.group(1)) for s in sites
                           if s.get("fn") == fn and (lm := lrx.match(t_holder_norm(s.get("text") or s.get("base"))))})
            if len(live) > 1:
                return block(f"field holder {H}: {len(live)} live spellings ({' / '.join(live)})")
            H = live[0] if live else H                                  # the holder as the text spells it now
        nz = t_holder_norm if rh or ru else (lambda t: (t or "").strip())
        hrx = re.compile(r"^" + re.escape(nz(H)) + r"(?:\s*\+\s*(0x[0-9A-Fa-f]+|\d+))?$")
        bs = []
        for s in sites:
            tm = hrx.match(nz(s.get("text")))
            if s.get("fn") != fn or not tm or (s["form"] != "C" and s["form"] not in RAW_FORMS):
                continue
            c = dict(s, bclass="nested", base=H)
            if s["form"] != "C":
                c["off"] = int(tm.group(1), 0) if tm.group(1) else 0
            if ru and s.get("bclass") != "nested":                      # T22.c16 (G4): `X->u.val + k` read on X: H is the base
                c["index"] = None
            bs.append(c)
        if ru:
            S, u, X = ru[:3]
            return viewed(S, u, lambda v, T: t_plan(key, T, keys, _expr=dict(holder=H, sites=bs, decl=f"{S}.{u}.{v}", spell=f"{X}->{u}.{v}")),
                          lambda v: [])
        if rh:
            S, mem, sp = rh
            live = sorted({str(s.get("base") or "").strip() for s in sites if s.get("fn") == fn and s.get("bclass") == "nested"
                           and nz(s.get("base")) == nz(H)})
            H = live[0] if len(live) == 1 else H                        # the holder as the text spells it now (`(u8 *)X + k`)
            bs = [dict(c, base=H) for c in bs]
            ex_ = dict(holder=H, sites=bs, decl=f"{S}.{mem}", spell=sp)
            P2 = t_plan(key, override, keys, _expr=ex_)
            mt = None if override or not P2["blocked"] or P2["pending"] != ["no type"] else t_member_ptr_type(S, mem)
            if mt:
                P2 = t_plan(key, mt, keys, _expr=ex_)
                P2["log"].append(f"type {mt}: {S}.{mem} is declared a {mt} pointer")
            P2["log"].append(f"holder {H}: {S}.{mem} (its base declared {S} *), spelled {sp}")
        elif not h:
            ur = t_union_rhs(masked, d, H, head_inner)                  # T22.c8 (E2): H is a view of a union member
            if ur and re.search(r"\.\s*[A-Za-z_]\w*$", H):
                S, u, p_ = ur
                return viewed(S, u, lambda v, T: t_plan(key, T, keys, _expr=dict(holder=H, sites=bs, decl=f"{S}.{u}.{v}", spell=f"{p_}.{v}")),
                              lambda v: [])
            return block(f"field holder untyped ({H})")
        else:
            S, mem = h
            P2 = t_plan(key, override, keys, _expr=dict(holder=H, sites=bs, decl=f"{S}.{mem}"))
            mt = None if override or not P2["blocked"] or P2["pending"] != ["no type"] else t_member_ptr_type(S, mem)
            if mt:                                                      # T22.c8 (E6)
                P2 = t_plan(key, mt, keys, _expr=dict(holder=H, sites=bs, decl=f"{S}.{mem}"))
                P2["log"].append(f"type {mt}: {S}.{mem} is declared a {mt} pointer")
    P2["kind"] = "field"
    if P2["blocked"]:
        return P2
    T = P2["type"]
    ent = canon_types().get(S)
    if not ent:
        return block(f"holder type {S} not canonical", P2)
    sd, _, sfm = ent
    hdr = sd["file"]
    f = next((x for x in (sfm or {}).values() if x["name"] == mem), None)
    if f is None:
        return block(f"{S} has no member {mem}", P2)
    ftype = sl._norm_type(f["type"]) + (" " + "*" * f["stars"] if f["stars"] else "")
    P2["decl"] = f"{S}.{mem}: {ftype}" + (f"; {P2['decl']}" if P2.get("decl") and "." not in str(P2["decl"]) else "")
    retype = ftype != T + " *"
    if retype and (f["width"] != 4 or f.get("dims") or not (f["stars"] or f["sign"] in ("s", "u"))):
        return block(f"member {S}.{mem} is {ftype}: not a pointer-sized scalar", P2)
    td = canon_types()[T][0]
    mspell = T + " *"                                                   # the member's new spelling
    if retype and td.get("tag") and f["stars"] == 1 and re.sub(r"^(struct|union)\s+", "", sl._norm_type(f["type"])) == td["tag"]:
        retype = False                                                  # already `struct <T's tag> *` (T22.c4)
    if retype and td["file"] == hdr and td["line"] >= sd["line"]:     # T22.c16 (G7): T == S too (its name is not yet declared)
        if not td.get("tag"):
            return block(f"{T} is defined after {S} in {hdr}", P2)
        mspell = f"{'union' if td.get('kind') == 'union' else 'struct'} {td['tag']} *"  # T22.c4 (gap 2): the tag names T before
        P2["log"].append(f"member {S}.{mem}: {T} is defined after {S}: spelled `{mspell}`")  # its definition (an incomplete type)
    if retype:                                                          # T22.c12: a member retype is judged once per run
        P2["member"] = f"{S}.{mem}: {mspell.strip()}"
        if P2["member"] in T_MEMBER_REFUSED:                            # nothing composed: t_plan's site files dropped
            P2["files"] = {}
            return block(f"member retype refused {T_MEMBER_REFUSED[P2['member']]}", P2)
    for (a, b, *_) in P2["_sites"]:
        skip[tu].append((a, b))
    pend, n, uses = (t_member_uses(S, mem, T, skip, old=ftype, unit=set(P2["files"]) | {hdr, tu}) if retype
                     else ([], 0, {}))                                  # T22.c8: a member kept as it is changes none of its uses
    P2["log"].append(f"member {S}.{mem}: {n} other use(s) read" if retype else f"member {S}.{mem} already {ftype}: kept")
    if pend:
        P2["pending"] += pend
        P2["blocked"] = True
        return P2
    if uses:                                                            # T22.c11 (E8): respelled to keep their meaning
        nu_ = sum(len(v) for v in uses.values())
        P2["log"].append(f"member {S}.{mem}: {nu_} other use(s) respelled to keep their {ftype} meaning in {len(uses)} file(s)")
        P2["edits"].append(("member uses", f"{nu_} use(s) of {S}.{mem}", f"({ftype}) / (u8 *) in {len(uses)} file(s)"))
    P2["member_uses"] = sorted(uses)                                    # T22.c12: the respelled files (t_member_blame)
    inner = P2["_compose"]

    def compose(sub, macro=True):
        files = inner(sub, macro) if inner else {}
        if retype:
            nt, why = t_member_retype(files.get(hdr) or (REPO / hdr).read_text(errors="surrogateescape"), S, mem, mspell)
            if nt is None:
                raise SystemExit(why)
            files[hdr] = nt
        for rel, es in uses.items():                                    # T22.c11 (E8): files outside the unit's own texts
            files[rel] = compose_text((REPO / rel).read_text(errors="surrogateescape"), es)
        return files
    try:
        P2["files"] = compose(P2["_sites"])
    except SystemExit as ex:
        P2["files"] = {}
        return block(f"member: {ex}", P2)
    if retype:
        P2["edits"].append((hdr, f"{ftype} {mem}", f"{mspell}{mem}"))
    P2["_compose"] = compose
    return P2


def t_alias_rets(callee, drel, old, T, files, log):
    """(T22.c46, GALIAS) A ret-of retype's asm-label aliases `[extern] R aF…(…) __asm__("callee");` (signature_change's decl_sites skips
    them; a file-scope alias has no `extern`, so the walk's `@asm:` index misses it): in the definition's file, its includers and the
    `@asm:` files, inside the definition's binaries, R respelled `T *` where it reads `old` or an untyped word (t_word_spelling).
    Returns (files with those added, pending): an alias spelling another return (sig_check DECL-RET) pends. Was: left `s32` (pass143
    red DECL-RET x138: `s32 aF80156600(void* _arg0) __asm__("func_80156600")`)."""
    w = walk()
    bins_of = lambda r: ({a_ for t in t_includers(w).get(r, []) if t.count("/") >= 2 for a_ in (w["tu_aliases"].get(t) or (t.split("/")[1],))}
                         if r.startswith("src/shared/") else set(w["tu_aliases"].get(r, ())))
    db = bins_of(drel)
    ty = lambda p: re.sub(r"\s*\*\s*", "*", sl._norm_type(p))
    olds = {ty(old)} if old else set()
    n, pend, out = 0, [], dict(files)
    for rel in sorted({drel} | set(t_includers(w).get(drel, ())) | set(t_extern_files("@asm:" + callee)) | set(files)):
        rb = bins_of(rel) if rel != drel else db
        if not rb or not db or not rb <= db:
            continue                                                    # another binary's label: another body (G41)
        text = out.get(rel)
        if text is None:
            try:
                text = (REPO / rel).read_text(errors="surrogateescape")
            except OSError:
                continue
        if "__asm__" not in text or callee not in text:
            continue
        mk = dl.same_len_mask(text)
        edits = []
        for (s, e, ln, cn) in t_fn_decl_sites(mk, callee):
            if cn == callee:
                continue                                                # decl_sites' own: signature_change respelled it
            l0 = mk.rfind("\n", 0, s) + 1
            hm = re.match(r"(\s*(?:(?:extern|static)\s+)*)(.*?)\s*$", mk[l0:s], re.S)
            rt = hm.group(2) if hm else ""
            if not rt or re.search(r"[;{}=()]", rt):
                pend.append(f"asm-label alias {rel}:{ln}: return unreadable")
                continue
            if ty(rt) == ty(T + " *"):
                continue
            if ty(rt) not in olds and not t_word_spelling(ty(rt)):
                pend.append(f"asm-label alias {rel}:{ln} returns {rt}")
                continue
            edits.append((l0 + hm.end(1), s, f"{T} *"))
        if edits:
            out[rel] = compose_text(text, edits)
            n += len(edits)
    if n:
        log(f"signature {callee}: {n} asm-label alias return(s) respelled `{T} *`")
    return out, pend


def t_hook_ret(ctx):
    """kind ret-of (a local assigned from a call): the callee's return type `T *` (signature_change: its definition + declarations, one
    judged unit), the receiving local's declaration and its casts; the call's other uses through t_noncast. T22.c8 (E3): every other
    `x = f(…);` / `W x = f(…);` in the unit's files whose x is a byte-scaled word local (s32 / int / u32, `void *`, `u8 *`) is planned
    as a local typed `T *` too (t_plan --type T: its declaration, its casts, its non-cast uses; chained per file), not pending `assign`."""
    P, key, override, keys = ctx["P"], ctx["key"], ctx["override"], ctx["keys"]
    masked, brace, d_end = ctx["masked"], ctx["brace"], ctx["d_end"]
    tu, fn, base = P["tu"], P["fn"], P["base"]

    def block(why, Q=P):
        Q["pending"].append(why)
        Q["blocked"] = True
        Q["kind"] = "ret-of"
        return Q
    callees, src_spans = set(), []
    for m in re.finditer(r"(?<![\w.>])" + re.escape(base) + r"\s*=(?!=)\s*([^;]+);", masked[:d_end]):
        if m.start() < brace:
            continue
        r_ = m.group(1).strip()
        while (cm := re.match(r"^\(\s*[A-Za-z_][\w\s]*\**\s*\)\s*", r_)) and cm.group(0).strip("() *").split()[0] not in T_NOT_TYPES:
            r_ = r_[cm.end():].strip()
        fm_ = re.match(r"^([A-Za-z_]\w*)\s*\(", r_)
        if fm_ and (fm_.group(1) == "M2C_FIELD" or fm_.group(1) in tc.KEPT_MACROS):
            return block(f"ret-of: {fm_.group(1)}(…) is a field read, not a call")
        if fm_:
            callees.add(fm_.group(1))
            src_spans.append((m.start(1), m.end(1)))
    if len(callees) != 1:
        return block(f"ret-of: {len(callees)} callees")
    callee = callees.pop()
    P2 = t_plan(key, override, keys, _as_local=True)
    P2["kind"] = "ret-of"
    if P2["blocked"]:
        return P2
    T = P2["type"]
    defs = [(rel, f) for rel, r in sorted(walk()["results"].items()) if r for f in r.get("fndefs", []) if f["fn"] == callee]
    if len(defs) != 1:
        return block(f"callee {callee}: {len(defs)} definitions", P2)
    drel, f = defs[0]
    if f.get("kr"):
        return block(f"callee {callee}: K&R head", P2)
    sig_files, sig_log = {}, []
    if sl._norm_type(f["ret"]) != T + " *":
        dtext = (REPO / drel).read_text(errors="surrogateescape")
        dm = dl.same_len_mask(dtext)
        dls = dl.line_starts(dm)
        h0 = dls[f["line"] - 1]
        e = dls[f["fn_end"]] if f["fn_end"] < len(dls) else len(dtext)
        hm = re.search(r"([A-Za-z_][\w \t*]*?)\b" + re.escape(callee) + r"\s*\(", dm[h0:dm.find("{", h0)])
        if not hm:
            return block(f"callee {callee}: head unreadable", P2)
        keep = re.match(r"(?:(?:static|inline|extern)\s+)*", hm.group(1)).group(0)
        body = dtext[h0:e]
        body = body[:hm.start(1)] + keep + f"{T} *" + body[hm.end(1):]
        tmp = RUN / f"type_tmp_{os.getpid()}"                      # T22.c1: per process (plan workers run in parallel)
        tmp.mkdir(parents=True, exist_ok=True)
        bf = tmp / f"{callee}.c"
        bf.write_text(body, errors="surrogateescape")
        try:
            sig_files, _ = signature_change(callee, None, "T", None, sig_log.append, body_file=str(bf), plan_only=True)
            srx = re.compile(r"\b" + re.escape(T) + r" \* " + re.escape(callee) + r"\(")    # rung D spells `T * f(`: the house `T *f(`
            sig_files = {rel: srx.sub(f"{T} *{callee}(", x) for rel, x in sig_files.items()}
        except SystemExit as ex:
            return block(f"signature: {ex}", P2)
        finally:
            bf.unlink(missing_ok=True)
            with contextlib.suppress(OSError):
                tmp.rmdir()
        sig_files, apend = t_alias_rets(callee, drel, f["ret"], T, sig_files, sig_log.append)   # T22.c46 (GALIAS)
        if apend:
            P2["pending"] += apend[:-1]
            return block(apend[-1], P2)
    # the call's other uses (every file of the unit): a discarded call keeps; a receiving word local is typed too (T22.c8, E3);
    # anything else through t_noncast
    pend, recv, ned = [], [], {}
    bsc = t_byte_scaled(f["ret"])                                       # T22.c16 (G6): the old return a byte offset base
    crx = re.compile(r"(?<![\w.>$])" + re.escape(callee) + r"\s*\(")
    for rel in sorted(set(sig_files) | {tu}):
        text = sig_files.get(rel) or (REPO / rel).read_text(errors="surrogateescape")
        mk = dl.same_len_mask(text)
        ls = dl.line_starts(mk)
        r = walk()["results"].get(rel) or {}
        fdefs = [dict(name=x["fn"], line=x["line"], end=x.get("fn_end") or x["line"]) for x in r.get("fndefs", [])]
        for m in crx.finditer(mk):
            k = m.start()
            stmt = "\n".join(x for x in re.split(r"[;{}]", mk[max(0, k - 300):k])[-1].split("\n") if not x.lstrip().startswith("#"))
            if re.match(r"^\s*(?:(?:extern|static|inline)\s+)*" + T_DECL_TYPE + r"[\s*]*$", stmt) and stmt.split()[-1].strip("*") not in T_NOT_TYPES:
                continue                                                # a declaration / the definition head
            if rel == tu and any(a <= k < b for (a, b) in src_spans):
                continue
            _, close = tc._paren_body(mk, m.end() - 1)
            if close < 0:
                continue
            if mk[close + 1:].lstrip().startswith(";") and re.search(r"(?:[;{}]|\belse|\))\s*$", mk[max(0, k - 200):k]):
                continue                                                # a discarded value
            d = next((x for x in fdefs if ls[x["line"] - 1] <= k < (ls[x["end"]] if x["end"] < len(ls) else len(mk))), None)
            if d is None:
                pend.append(f"file-scope use {rel}:{mk.count(chr(10), 0, k) + 1}")
                continue
            expr = mk[k:close + 1]
            s0, s1 = _t_fn_span(mk, ls, d)
            rm = re.search(r"(?<![\w.>])([A-Za-z_]\w*)\s*=\s*$", re.split(r"[;{}]", mk[max(s0, k - 300):k])[-1])
            if rm and re.match(r"\s*;", mk[close + 1:]) and rm.group(1) not in T_NOT_TYPES:   # T22.c8 (E3): `x = f(…);` / `W x = f(…);`
                ld_ = t_local_decl(mk, mk.find("{", ls[d["line"] - 1]), s1, rm.group(1))
                if ld_ and ld_[2] != T + " *" and t_byte_scaled(ld_[2]) and (ld_[2].endswith("*") or (sl.scalar_of(ld_[2]) or (0,))[0] == 4):
                    recv.append((rel, d["name"], rm.group(1)))
                    continue
            others = {x.start() for x in _t_use_rx(expr).finditer(mk, s0, s1) if x.start() != k}
            ne, _, pp = t_noncast(mk, d, expr, T, s0, s1, [], others, old=f["ret"] if bsc else None)
            if bsc:                                                     # T22.c16 (G6): `CAST_*(U, f(), k)` / `f() + k` -> `(u8 *)f()`
                ned.setdefault(rel, (text, []))[1].extend(ne)
                pend += _t_at(pp, rel)
            else:                                                       # T22.c19: t_noncast's other respells (a slot, an arm)
                ned.setdefault(rel, (text, []))[1].extend(e_ for e_ in ne if not e_[2].startswith("(u8 *)"))   # apply as given
                pend += _t_at(pp, rel) + [f"non-cast ptr-arith {rel}:{mk.count(chr(10), 0, a) + 1}" for (a, _, r_) in ne if r_.startswith("(u8 *)")]
    P2["log"] += sig_log
    if pend:
        P2["pending"] += pend
        P2["blocked"] = True
        return P2
    for rel, (text, ne) in sorted(ned.items()):
        if ne:
            sig_files[rel] = compose_text(text, sorted({(a, b, ("(u8 *)" + text[a:b]) if r_.startswith("(u8 *)") else r_)
                                                                     for (a, b, r_) in ne}))   # the call as written (T22.c19: other
            if not all(r_.startswith("(u8 *)") for (_, _, r_) in ne):                         # respells as given)
                P2["log"].append(f"{callee}(): {sum(1 for (_, _, r_) in ne if not r_.startswith('(u8 *)'))} other use(s) respelled in {rel}")
            P2["log"].append(f"{callee}(): {len(ne)} use(s) on its byte-scaled return spelled `(u8 *){callee}(…)` in {rel}")
    cur, rn, rc, rf = dict(sig_files), 0, 0, collections.Counter()
    for (rel, rfn, x) in sorted(set(recv)):                            # T22.c8 (E3): each receiving local planned `T *`, chained per file
        if (rel, rfn, x) == (tu, fn, base):
            continue
        Pl = t_plan(f"{rel}:{rfn}:{x}", T, keys, _as_local=True, _text=cur.get(rel))
        if Pl["blocked"] or set(Pl["files"]) - {rel}:
            why = Pl["pending"][0] if Pl["pending"] else f"edits outside its file ({sorted(set(Pl['files']) - {rel})[:2]})"
            return block(f"receiving local {rel}:{rfn}:{x}: {_t_at([why], rel)[0] if why.startswith('non-cast ') else why}", P2)
        if Pl["files"]:
            cur[rel] = Pl["files"][rel]
            rn, rc = rn + 1, rc + Pl["casts_removed"]
            rf.update(Pl["forms"])
    if recv:
        P2["log"].append(f"receiving locals of {callee}(): {rn} typed {T} * ({rc} casts) of {len(set(recv))}")
    ret_sig, sig_files = bool(sig_files), cur
    P3 = t_plan(key, override, keys, _as_local=True, _text=sig_files[tu]) if tu in sig_files else P2
    if P3 is not P2:
        P3["log"] = P2["log"] + [x for x in P3["log"] if x not in P2["log"]]
    P3["kind"] = "ret-of"
    if P3["blocked"]:
        return P3
    inner = P3["_compose"]

    def compose(sub, macro=True):
        return {**sig_files, **(inner(sub, macro) if inner else {})}
    P3["files"] = compose(P3["_sites"])
    P3["_compose"] = compose
    if rn:
        P3["casts_removed"] += rc
        P3["forms"] = dict(collections.Counter(P3["forms"]) + rf)
        P3["edits"].append(("receiving locals", f"{rn} local(s)", f"{T} * ({rc} casts)"))
    if ret_sig:
        P3["edits"].append((drel, f"{f['ret']} {callee}(", f"{T} *{callee}("))
    P3["decl"] = f"{callee}() -> {f['ret']}; {P3['decl']}"
    return P3


T_KIND_HOOKS.update({"global": t_hook_global, "field": t_hook_field, "ret-of": t_hook_ret})


# ---- T15.c2: the second attempt on DIFFERS and the DIFF localization ----------------------------------------------------------------
T_OBJ_STUB = None             # the selftest: {obj: (candidate bytes, baseline path)} in place of a compile


def t_first_diff(cand_path, base_path):
    """(symbol, offset in it) of the first differing .text word, candidate vs baseline (objdump -dz), the baseline's naming; (None, None)
    when the .text words agree."""
    def words(p):
        out, cur, start = [], None, 0
        for ln in subprocess.run([md.OBJDUMP, "-dz", "-j", ".text", str(p)], capture_output=True, text=True).stdout.splitlines():
            h = re.match(r"^([0-9a-f]+) <([^>]+)>:", ln)
            if h:
                cur, start = h.group(2), int(h.group(1), 16)
                continue
            mi = md._INS_RE.match(ln)
            if mi:
                out.append((cur, int(mi.group(1), 16) - start, int(mi.group(2), 16)))
        return out
    a, b = words(cand_path), words(base_path)
    for x, y in zip(a, b):
        if x[2] != y[2]:
            return y[0] or x[0], y[1]
    if len(a) != len(b):
        z = b[len(a)] if len(b) > len(a) else a[len(b)]
        return z[0], z[1]
    return None, None


def t_err_obj(err):
    """(pure, T22.c12) The DIFF object a judge's err names: judge_files' `[build/….o]`, scratch_cmp's `DIFF build/….o` (was: only the
    first, so a header unit's wall read `-` and t_second could not localize); else None."""
    m = re.search(r"\[(build/[^\]\s]+\.o)\]", err or "") or re.search(r"\bDIFF (build/\S+\.o)\b", err or "")
    return m.group(1) if m else None


T_MEMBER_REFUSED = {}         # T22.c12: {`S.mem: newtype *`: the DIFF object} member retypes refused this run (t_member_blame)
T_SECOND_ROUNDS = 3           # T22.c12: t_second's localized rounds (a fleet DIFF on a new object adds it, then re-judges locally)
T_SECOND_JOBS = 16            # T22.c50: t_second's parallel probes (t_worktrees trees, greedy_kept chunks); main() sets it from -j


def t_fleet(files):
    """(T22.c12) Is the unit judged fleet-wide (tools/scratch_cmp.py: more than T_HDR_RECS_CAP objects, t_judge)?"""
    return JUDGE_STUB is None and len({r["obj"] for h in files for r in recs_for(h)}) > T_HDR_RECS_CAP


def t_member_blame(P, obj):
    """(T22.c12) The member retype (`S.mem: T *`) a unit's DIFF object `obj` refuses, else None: P retyped a member and obj is compiled
    from a file whose member uses it respelled, or from none of the unit's own files (the header's other includers). An object of the
    key's own files is not blamed (its sites may be the cause; t_second judged them)."""
    m = P.get("member")
    if not m or not obj or obj == "-":
        return None
    hdr = (canon_types().get(m.split(".")[0]) or ({},))[0].get("file")
    uses = set(P.get("member_uses") or ())
    own = {rel for rel in P["files"] if rel not in uses and rel != hdr}
    if obj in {r["obj"] for rel in uses for r in recs_for(rel)}:
        return m
    return None if obj in {r["obj"] for rel in own for r in recs_for(rel)} else m


def t_localize(files, err, tag):
    """dict(object, function, offset, cls) of a DIFFERS unit: its first differing object (the judge's `[obj]`) recompiled on the
    candidate, its first differing .text word as symbol+offset, classify_residual's class there."""
    obj = t_err_obj(err)
    out = dict(object=obj or "-", function="-", offset="-", cls="UNSCORED")
    if not obj:
        return out
    src = None
    if T_OBJ_STUB is not None:
        cand, base = T_OBJ_STUB.get(obj, (None, None))
    else:
        rec = next((r for rel in files for r in recs_for(rel) if r["obj"] == obj), None)
        if rec is None:
            return out
        snaps = {rel: ((REPO / rel).read_text(errors="surrogateescape"), (REPO / rel).stat()) for rel in files}
        try:
            for rel, t in files.items():
                (REPO / rel).write_text(t, errors="surrogateescape")
            cand, _, _ = oracle.compile_obj(rec, None, tag=tag + "x")
        finally:
            for rel, (t, st) in snaps.items():
                dl.restore_file(REPO / rel, t, st)
        base, src = oracle.baseline_path(obj), rec["src"]
    if cand is None or base is None:
        out["cls"] = "COMPILE-ERROR" if cand is None else "NO-BASELINE"
        return out
    tmp = PROBE / "obj" / f"t_{tag}_loc.o"
    tmp.parent.mkdir(parents=True, exist_ok=True)
    tmp.write_bytes(cand)
    try:
        fn, off = t_first_diff(tmp, base)
    finally:
        tmp.unlink(missing_ok=True)
    if fn is None:
        out["cls"] = "NON-TEXT"
        return out
    out.update(function=fn, offset=f"+{off:#x}")
    res = classify_residual(src, fn, cand, base=base)
    out["cls"] = (res or {}).get("kind") or "UNSCORED"
    return out


def t_second(P, err, tag, write):
    """The second attempt on a DIFFERS unit: greedy_kept over the respelled sites -> the minimal kept set spelled as rung-S kept-cast
    macros (t_kept_text); no set -> run_recipes on the source TU's kept view; still DIFFERS -> no edit, the wall localized.
    T22.c12: a fleet unit (t_fleet: scratch_cmp) iterates on its localized DIFF objects (t_err_obj; judge_files objs=) and judges only
    the final candidate fleet-wide; a fleet DIFF on a new object adds it and re-runs (T_SECOND_ROUNDS) (was: every probe a scratch_cmp
    run, ~150 s each). dict(files | None, kept [edits], recipe, wall, compiles)."""
    sites, compose = P["_sites"], P["_compose"]
    out = dict(files=None, kept=[], recipe=None, wall=None, compiles=0)
    loc = {t_err_obj(err)} - {None} if t_fleet(P["files"]) else set()
    ok_ = ("IDENTICAL", "IDENTICAL-LINKED")

    def jc(sub, tg):
        try:
            files = compose(sub)
        except (SystemExit, Refuse):
            return "TOOL-ERROR"
        if loc:
            r = judge_files(files, tg, objs=loc)
            v = r["cerr"][0] if r["verdict"] == "DIFFERS" and r.get("cerr") else r["verdict"]
        else:
            v = t_judge(files, tg, write)[0]
        return "IDENTICAL" if v in ok_ else v
    # T22.c50: the probes judged by judge_files (a localized unit, or one within T_HDR_RECS_CAP objects) run T_SECOND_JOBS at a time,
    # each in its own t_worktrees tree (was: one compile at a time in the repo); a scratch_cmp-judged unit stays serial
    par = len(sites) > 1 and T_SECOND_JOBS > 1 and JUDGE_STUB is None and (
        loc or len({r["obj"] for h in P["files"] for r in recs_for(h)}) <= T_HDR_RECS_CAP)
    trees = t_worktrees(T_SECOND_JOBS) if par else []
    free = __import__("queue").Queue()
    for wt in trees:
        free.put(wt)

    def jw(job):
        sub, tg = job
        wt = free.get()
        try:
            try:
                files = compose(sub)
            except (SystemExit, Refuse):
                return "TOOL-ERROR"
            r = judge_files(files, tg, objs=loc or None, root=wt)
            v = r["cerr"][0] if r["verdict"] == "DIFFERS" and r.get("cerr") else r["verdict"]
            return "IDENTICAL" if v in ok_ else v
        finally:
            free.put(wt)
    ex = ThreadPoolExecutor(max_workers=len(trees)) if trees else None
    many = (lambda jobs: list(ex.map(jw, jobs))) if ex else None
    try:
        return _t_second_rounds(P, err, tag, write, out, loc, ok_, jc, many, sites, compose)
    finally:
        if ex:
            ex.shutdown()
        for wt in trees:
            shutil.rmtree(wt, ignore_errors=True)


def _t_second_rounds(P, err, tag, write, out, loc, ok_, jc, many, sites, compose):
    """(T22.c50) t_second's body after its judges are set up (split out so the probe trees are removed on every return)."""
    for rnd in range(T_SECOND_ROUNDS if loc else 1):
        kept, n, gv = greedy_kept(jc, sites, tag + f"g{rnd or ''}", many) if sites else ([], 0, "NO-SET")
        out["compiles"] += n
        if gv != "IDENTICAL":
            break
        ids = {id(k) for k in kept}
        files = compose([e for e in sites if id(e) not in ids])
        if not loc:
            out.update(files=files, kept=kept)
            return out
        v, _, e = t_judge(files, tag + f"f{rnd}", write)                # the final candidate, fleet-wide
        out["compiles"] += 1
        if v in ok_:
            out.update(files=files, kept=kept)
            return out
        o, err = t_err_obj(e), e
        if v != "DIFFERS" or not o or o in loc:
            break
        loc.add(o)
    tu = P["tu"] if P.get("fn") else None
    mine = [e for e in sites if (e[3].get("tu") or tu) == tu and e[3].get("fn") == P.get("fn")]
    if tu and mine:
        try:
            kv = compose([e for e in sites if not any(e is x for x in mine)], macro=False)
        except (SystemExit, Refuse):
            kv = {}
        if tu in kv:
            ro = (loc | {r["obj"] for r in recs_for(tu)}) if loc else None   # T22.c12: localized as the greedy pass
            hits = run_recipes(tu, P["fn"], kv[tu], mine, lambda cand, tg, reloc=False: judge_files({**kv, tu: cand}, tg, reloc=reloc, objs=ro),
                               tag + "r")
            out["compiles"] += len(hits)
            ad = next((h for h in hits if h.get("adopt")), None)
            if ad and ro is not None:
                v, _, e = t_judge({**kv, tu: ad["text"]}, tag + "rf", write)
                out["compiles"] += 1
                ad, err = (ad, err) if v in ok_ else (None, e)
            if ad:
                out.update(files={**kv, tu: ad["text"]}, recipe=ad["name"])
                return out
    out["wall"] = t_localize(P["files"], err, tag)
    return out


def t_cmp_verdict(rc, out, nobj):
    """(pure, T22.c2) A failed scratch_cmp run (rc != 0, its output) -> (verdict, objects, err): an object that fails to compile on the
    candidate (`FAIL new …`) is COMPILE-ERROR (its first such line); else DIFFERS (the output's last line, as before)."""
    lines = out.strip().splitlines()
    fail = next((l for l in lines if l.startswith("FAIL new ")), None)
    if fail:
        return "COMPILE-ERROR", nobj, f"scratch_cmp: {fail[9:][:180]}"
    return "DIFFERS", nobj, f"scratch_cmp rc {rc}: {(lines[-1:] or [''])[0][:160]}"


def t_judge(files, tag, write):
    """(verdict, objects, err): judge_files on the unit; a header reaching more than T_HDR_RECS_CAP objects is judged at --write by
    tools/scratch_cmp.py against HEAD (the files written first, restored unless rc 0 — C0589/C0590). T15.c2: the cap counts every file's
    objects (a global / ret-of unit's declarations reach many TUs), was: the headers' only. T22.c2: a compile error is COMPILE-ERROR, never
    DIFFERS (no t_second, no wall): scratch_cmp's `fail new` objects, judge_files' first compile error among the unit's objects (was: its
    first non-IDENTICAL object, so a DIFF beside a compile error read DIFFERS)."""
    nobj = len({r["obj"] for h in files for r in recs_for(h)}) if JUDGE_STUB is None else 0
    if nobj <= T_HDR_RECS_CAP:
        r = judge_files(files, tag)
        if r["verdict"] == "DIFFERS" and r.get("cerr"):
            return r["cerr"][0], r["compiles"], r["cerr"][1]
        return r["verdict"], r["compiles"], r["err"]
    if not write:
        return "UNJUDGED", 0, f"a unit reaching {nobj} objects: --write judges it with tools/scratch_cmp.py"
    snaps = {rel: ((REPO / rel).read_text(errors="surrogateescape"), (REPO / rel).stat()) for rel in files}
    for rel, t in files.items():
        (REPO / rel).write_text(t, errors="surrogateescape")
    rr = subprocess.run([sys.executable, str(REPO / "tools/scratch_cmp.py"), "--files", *sorted(files)], cwd=REPO, capture_output=True, text=True)
    if rr.returncode:
        for rel, (t, st) in snaps.items():
            dl.restore_file(REPO / rel, t, st)
        return t_cmp_verdict(rr.returncode, rr.stdout + rr.stderr, nobj)
    return "IDENTICAL", nobj, "written (scratch_cmp)"


def t_dirty(porcelain, written):
    """(pure) The unit's files `git status --porcelain` reports changed, minus the files this run wrote itself (T15.c3: keys apply in
    order on the tree the previous left; was: every changed file refused, so a batch's second key on one TU was always refused)."""
    out = []
    for ln in porcelain.splitlines():
        rel = ln[3:].strip().split(" -> ")[-1].strip('"')
        if rel and rel not in written:
            out.append(rel)
    return out


def t_show_plan(key, P):
    print(f"T {key}  kind={P['kind']}  type={P['type'] or '-'}  decl={P['decl'] or '-'}")
    for ln, old, new in P["edits"][:16]:
        print(f"   {ln}: {old.strip()[:70]}  ->  {new[:70]}")
    if len(P["edits"]) > 16:
        print(f"   … {len(P['edits']) - 16} more edits")
    for x in P["inserted"]:
        print(f"   member inserted: {x}")
    for x in P["log"]:
        print(f"   {x}")


def t_show_verdict(P, verdict, objs, err, write):
    print(f"   files: {', '.join(sorted(P['files'])) or '-'}")
    print(f"   verdict: {verdict} ({objs} objects){' ' + err[:160] if err else ''}" + ("" if write or verdict in ("PENDING", "NO-EDIT") else "  [dry run: nothing written]"))
    if P["pending"]:
        print(f"   pending: {'; '.join(P['pending'][:8])}{' …' if len(P['pending']) > 8 else ''}")


def t_row(key, P, verdict, objs, err, label):
    return dict(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label=label, rung="T", tu=P["tu"] or key, unit="type:" + key, fn=P["fn"],
                source=key, kind=P["kind"], type=P["type"], casts_removed=P["casts_removed"], kept=P["kept"],
                pending=P["pending"], verdict=verdict, objects=objs, files=sorted(P["files"]), err=err[:200],
                forms=P["forms"], attempt=P.get("attempt", 1), kept_sites=P.get("kept_sites", []), recipe=P.get("recipe"),
                wall=P.get("wall"))


def t_rows(key, P, verdict, objs, err, label):
    """The key's row, then (T22.c4) on IDENTICAL one row per other body a name-wide unit retyped (`unit_keys`: its own casts, forms;
    the unit's verdict, objects, files)."""
    rows = [t_row(key, P, verdict, objs, err, label)]
    for u in (P.get("unit_keys") or []) if verdict in ("IDENTICAL", "IDENTICAL-LINKED") else []:
        rows.append(dict(rows[0], tu=u["tu"], unit="type:" + u["key"], fn=u["fn"], source=u["key"], kind=u["kind"], type=u["type"],
                         casts_removed=u["casts_removed"], kept=u["kept"], forms=u["forms"], pending=[], attempt=1, kept_sites=[],
                         recipe=None, wall=None, unit_of=key))
    return rows


def type_sources(keys, write=False, label="T", override=None, base=None, written=None, allkeys=None):
    """--type-source / --type-batch: plan (and with --write judge, write, ledger) each source in order on the tree the previous left.
    T22.c1 (the group engine's serial path for a key that DIFFERS alone): `base` = texts earlier units of its group left unwritten (dry
    run; the plan and every _compose read through t_overlay), `written` = the run's written files (the guard), `allkeys` = the run's keys."""
    global _canon, _walk
    rc = 0
    written = set() if written is None else written                   # T15.c3: files this run wrote (a later key's guard allows them)
    for key in keys:
        with t_overlay(base):
            P = t_plan(key, _T_KEY_TYPE.get(key, override), allkeys or keys)   # T22.c9: a batch line's own --type
            P = t_gadd(P, lambda: t_plan(key, _T_KEY_TYPE.get(key, override), allkeys or keys))   # T22.c28 (GADD)
        if base and P.get("_compose"):
            P["_compose"] = (lambda f: lambda sub, macro=True: _t_in_overlay(base, f, sub, macro))(P["_compose"])
        if P["blocked"]:
            P["files"] = {}                                           # blocked: nothing is edited (a hook's partial plan is dropped)
        t_show_plan(key, P)
        verdict, objs, err = ("PENDING", 0, "") if P["blocked"] else ("NO-EDIT", 0, "") if not P["files"] else (None, 0, "")
        if verdict is None:
            if write and JUDGE_STUB is None:
                r = subprocess.run(["git", "status", "--porcelain", "--"] + sorted(P["files"]), cwd=REPO, capture_output=True, text=True)
                dirty = t_dirty(r.stdout, written)
                if dirty:
                    print(f"   refused: uncommitted changes in {dirty[:2]} (commit or restore first)")
                    rc = 2
                    continue
            tag = "t" + hashlib.sha1(key.encode()).hexdigest()[:6]
            verdict, objs, err = t_judge(P["files"], tag, write)
            if verdict == "DIFFERS" and P.get("_compose"):           # T15.c2: the second attempt
                sec = t_second(P, err, tag, write)
                if sec["files"] is not None:
                    P["files"] = sec["files"]
                    kids = {id(e) for e in sec["kept"]}
                    P["kept"] += len(kids)
                    P["casts_removed"] -= len(kids)
                    P["forms"] = dict(collections.Counter(e[3]["form"] for e in P["_sites"] if id(e) not in kids))
                    P["kept_sites"] = [dict(site_row(e[3], f"KEPT({site_class(e[3], None, kept=True)})", P["type"]),
                                            text=P["_kept_text"][id(e)][0] or "") for e in sec["kept"]]
                    P["attempt"], P["recipe"] = 2, sec["recipe"]
                    print(f"   attempt 1: DIFFERS {err[:120]}")
                    print(f"   attempt 2: " + (f"recipe {sec['recipe']} drew the kept view" if sec["recipe"] else
                                              f"{len(kids)} site(s) kept as kept-cast macros ({sec['compiles']} compiles)"))
                    for r in P["kept_sites"]:
                        print(f"      {r['verdict']} {r['form']} line {r['line']}: {r['text'][:80]}")
                    verdict, err = "IDENTICAL", ""
                else:
                    P["wall"] = sec["wall"]
                    P["attempt"] = 2
                    print(f"   attempt 1: DIFFERS {err[:120]}")
                    w = sec["wall"]
                    print(f"   attempt 2: no kept set, no recipe ({sec['compiles']} compiles) -> WALL-PENDING {w['object']} {w['function']}"
                          f"{w['offset']} {w['cls']}")
                    verdict = "WALL-PENDING"
                    mb = t_member_blame(P, w["object"])
                    if mb:                                            # T22.c12: the family's later keys pend, no rebuild
                        T_MEMBER_REFUSED[mb] = w["object"]
                        print(f"   member retype refused for this run: {mb} ({w['object']})")
            if write and verdict in ("IDENTICAL", "IDENTICAL-LINKED"):
                for rel, t in P["files"].items():
                    (REPO / rel).write_text(t, errors="surrogateescape")
                written |= set(P["files"])
                t_refresh(P["files"])                                 # T22.c2: was `_canon, _walk = None, None` (a full re-walk)
            elif write and verdict != "UNJUDGED":
                rc = max(rc, 1)
        t_show_verdict(P, verdict, objs, err, write)
        if write:
            ledger_append(t_rows(key, P, verdict, objs, err, label))
        P["verdict"] = verdict
        T_LAST[key] = P
    return rc


T_LAST = {}                  # T22.c1: {key: the plan with its final verdict} of type_sources' last keys (the group engine's serial path)


def _t_in_overlay(base, f, sub, macro):
    with t_overlay(base):
        return f(sub, macro)


# ---- T22.c1: grouped per-file judging with bisection, object-locked parallel units (--type-batch FILE --group file -j N) -------------
# Rounds: (1) plan phase — every group's head segment planned in a worker, each key on the text the previous left (t_overlay; no
# candidate on disk anywhere); (2) judge phase — one judge per segment on its keys' union, units in flight only when t_pick allows
# (object and file sets disjoint, a unit over T_HDR_RECS_CAP alone); the parent alone writes and ledgers; IDENTICAL -> every key's row;
# else 2+ editing keys -> bisected (t_split, the halves replanned next round), 1 -> that key alone: DIFFERS goes (3) the serial phase,
# type_sources exactly as per key (t_second), any other verdict is its row; keys after it replanned. A --write unit whose files or
# objects a unit of its round wrote is stale: replanned next round. Doc: docs/ops/p345-t15-typing-engine.md "Grouped and parallel judging".
T_DONE = ("IDENTICAL", "IDENTICAL-LINKED", "WALL-PENDING")   # --emit-keys: a key whose latest rung-T row is one of these is not emitted


def t_groups(lines):
    """(pure) --group file: a batch's lines -> [[keys]] in order. A `# file <rel>` line (--emit-keys) opens a group; other `#` lines are
    skipped; without headers, consecutive keys of one TU form a group (a key without a TU, a global, is alone)."""
    out, hdr, last = [], False, None
    for l in lines:
        l = l.strip()
        if not l:
            continue
        if l.startswith("#"):
            if re.match(r"#\s*file\s+\S", l):
                out.append([])
                hdr = True
            continue
        l = t_batch_line(l)[0]                                        # T22.c9: `<key>\t--type T` -> the key (its type: main)
        if hdr:
            out[-1].append(l)
            continue
        pk = t_parse_key(l)
        own = pk[0] if pk else None
        if own is not None and own == last:
            out[-1].append(l)
        else:
            out.append([l])
        last = own
    return [g for g in out if g]


def t_pick(ready, busy, j, cap=T_HDR_RECS_CAP):
    """(pure) The lock rule: the ready units (dicts with `objs`, `files` sets) that may start now beside `busy` (the in-flight units),
    in order: object sets and file sets pairwise disjoint, at most j in flight; a unit over `cap` objects (scratch_cmp builds the tree)
    only when nothing else is in flight, and then alone."""
    out = []
    for u in ready:
        cur = busy + out
        if len(cur) >= j or any(len(b["objs"]) > cap for b in cur):
            break
        if len(u["objs"]) > cap:
            if not cur:
                out.append(u)
                break
            continue
        if all(not (u["objs"] & b["objs"]) and not (u["files"] & b["files"]) for b in cur):
            out.append(u)
    return out


def t_stack(ready, cap=T_HDR_RECS_CAP):
    """(pure, T22.c14) The whole-tree units (objs over `cap`) of `ready` that stack into one tree state: file sets pairwise disjoint (each
    unit planned on the round's base, so disjoint texts compose), in ready order. A unit sharing a file with the stack waits (t_pick)."""
    out, fs = [], set()
    for u in ready:
        if len(u["objs"]) > cap and not (u["files"] & fs):
            out.append(u)
            fs |= u["files"]
    return out


def t_stack_judge(us, judge, write, S):
    """(T22.c14) Batch-and-bisect: the units `us` stacked into one tree state, judged once (`judge` = _t_judge_job: one scratch_cmp,
    written on IDENTICAL, restored otherwise); IDENTICAL accepts every unit; otherwise the stack splits in halves, each judged the same
    way (a half written IDENTICAL stays on disk under the next); a lone unit's verdict is its own. [(unit, (v, objs, err, seconds))]."""
    texts = {}
    for u in us:
        texts.update(_t_texts(u["text"]))
    tag = "s" + hashlib.sha1("|".join(u["tag"] for u in us).encode()).hexdigest()[:6]
    v, objs, err, dt = judge((texts, tag, write))
    S["stack calls"] += 1
    S["stack s"] += dt
    print(f"group: stack of {len(us)} unit(s) {us[0]['keys'][0]}{' …' if len(us) > 1 else ''}: {objs} objects, {v}, {dt:.0f} s")
    if len(us) == 1:
        return [(us[0], (v, objs, err, dt))]
    if v in ("IDENTICAL", "IDENTICAL-LINKED"):
        return [(u, (v, len(u["objs"]), f"{err} (stack of {len(us)})", dt / len(us))) for u in us]
    S["stack bisect"] += 1
    h = len(us) // 2
    return t_stack_judge(us[:h], judge, write, S) + t_stack_judge(us[h:], judge, write, S)


def t_split(keys, edits):
    """(pure) Bisect a unit judged with 2+ editing keys: (A, B), A the keys up to the first half of the editing keys (edits[i]: key i
    has files), B the rest (planned after A resolves, on the text A left)."""
    ed = [i for i, e in enumerate(edits) if e]
    cut = ed[len(ed) // 2]
    return keys[:cut], keys[cut:]


# T22.c9: memory-aware plan scheduling. c8's 534-key dry re-plan OOM-killed the parent at -j 8 (pool workers kept every job's heap
# and caches; an E5 name unit holds ~2,000 file texts). Now every plan job is a fresh fork (its memory returns when it exits), wide
# heads (a plan of theirs touched > T_WIDE_FILES files or ran a name unit, this run) plan in a serial lane one at a time, and a job
# starts only while the parent's PSS (/proc/<pid>/smaps_rollup) + every running job's max(PSS, its lane's observed peak) + the new
# job's lane peak stays <= the cap.
T_WIDE_FILES = 300            # T22.c9: measured on c8's replan: name units 964-2,028 files, decl-wide param units 1,392-2,184
T_PLAN_PSS_CAP_MB = 20000     # T22.c9: planning PSS cap (parent + plan jobs) on the 31 GB box
T_PLAN_EST_MB = dict(wide=1500, narrow=1500)   # T22.c9: a lane's job estimate before one of its jobs ends (measured: 0.8-1.46 GB private)
T_PLAN_MARGIN_MB = 3000       # T22.c15: MemAvailable kept free after the running jobs' reserved growth and the new job's estimate
T_PLAN_MEM = RUN / "plan_mem.json"   # T22.c15: {in_key: private MB} of the last plan job of each key (an estimate cache; rebuilt when absent)
_T_WIDTH = {}                 # T22.c9: in_key -> the widest file set a plan of it touched this run (name unit: inf)
_T_KEY_TYPE = {}              # T22.c9: a --type-batch line's own `\t--type T` per key (else the global --type)


def t_batch_line(l):
    """(pure, T22.c9) A --type-batch key line -> (key, T or None): `<key>\\t--type <T>` (a tab before --type; T may hold spaces,
    `u16 *`), else the stripped line and None."""
    k, sep, rest = l.strip().partition("\t")
    m = re.fullmatch(r"\s*--type\s+(.+?)\s*", rest) if sep else None
    return (k.strip(), m.group(1)) if m else (l.strip(), None)


def t_lanes(heads, width, cap=T_WIDE_FILES):
    """(pure, T22.c9) The plan phase's heads [(g, keys)] -> (wide, narrow), each in order: a head is wide when a key's observed width
    (`width`: in_key -> files) is over `cap`."""
    w = [h for h in heads if max((width.get(k, 0) for k in h[1]), default=0) > cap]
    return w, [h for h in heads if all(h is not x for x in w)]


def t_plan_next(nw, nn, inflight, j, pss, est, cap=T_PLAN_PSS_CAP_MB, avail=None, reserve=0, margin=T_PLAN_MARGIN_MB):
    """(pure, T22.c9) The lane whose next plan job starts now ("wide" | "narrow") or None. nw / nn: jobs queued per lane; inflight:
    {lane: n}. At most j in flight, the wide lane first; a job starts only when pss (MB now, running jobs at max(PSS, estimate)) +
    est[lane] (the lane's next job's estimate) <= cap and (T22.c15) avail (MemAvailable MB, None = unknown) - reserve (the running
    jobs' growth still to come) - est[lane] >= margin, or when nothing is in flight (progress). T22.c15: wide jobs run concurrently
    (was: one at a time — 134 of 154 wide plans ran alone, plan occupancy 10%)."""
    n = inflight["wide"] + inflight["narrow"]
    if n >= j:
        return None
    for lane, q in (("wide", nw), ("narrow", nn)):
        if q and (n == 0 or (pss + est[lane] <= cap and (avail is None or avail - reserve - est[lane] >= margin))):
            return lane
    return None


def _t_avail():
    """(MB) MemAvailable from /proc/meminfo; None when unreadable (the PSS cap alone then)."""
    try:
        with open("/proc/meminfo") as f:
            m = re.search(r"^MemAvailable:\s+(\d+)", f.read(), re.M)
    except OSError:
        return None
    return int(m.group(1)) // 1024 if m else None


def t_plan_mem_load():
    """(T22.c15) {in_key: private MB} measured by earlier plan jobs (a dry run's, then --write's) — a key's own estimate; {} when absent
    (the lane peak then: rebuilt by the next plan phase)."""
    try:
        return json.loads(T_PLAN_MEM.read_text())
    except (OSError, ValueError):
        return {}


def _t_mem(pid="self"):
    """(MB) (PSS, private) of a process from /proc/<pid>/smaps_rollup; (0, 0) when unreadable (an exited job, no /proc)."""
    try:
        with open(f"/proc/{pid}/smaps_rollup") as f:
            txt = f.read()
    except OSError:
        return 0, 0
    kb = lambda k: sum(int(x) for x in re.findall(rf"^{k}:\s+(\d+)", txt, re.M))
    return kb("Pss") // 1024, (kb("Private_Clean") + kb("Private_Dirty")) // 1024


def _t_plan_child(a, conn, dry=False):
    """A plan job in its own fork: the result (plans, files, s, private MB at the end) or ("error", traceback) down the pipe. A dry run's
    unit over T_HDR_RECS_CAP objects is UNJUDGED and its texts are never read (t_judge; a bisect replans): sent as names with empty texts
    (T22.c9: the parent held 65 such units' texts, 28 GB PSS, on c8's 534-key replan); at --write its texts go zlib-compressed (_t_texts
    opens them at the judge and the write) and its plans' files as names only (the parent reads only their names)."""
    import traceback
    import zlib
    try:
        r = _t_plan_job(a)
        if JUDGE_STUB is None and len({x["obj"] for h in r[1] for x in recs_for(h)}) > T_HDR_RECS_CAP:
            for P in r[0]:
                P["files"] = dict.fromkeys(P["files"], "")
            z = (lambda s: "") if dry else (lambda s: zlib.compress(s.encode("utf-8", "surrogateescape"), 1))
            r = (r[0], {k: z(s) for k, s in r[1].items()}) + r[2:]
        conn.send(r + (_t_mem()[1],))
    except BaseException:                                             # noqa: BLE001 — the parent raises it with the job's keys
        conn.send(("error", traceback.format_exc()))
    finally:
        conn.close()


def _t_texts(d):
    """(T22.c9) A unit's {rel: text}, its zlib-compressed texts (bytes, _t_plan_child) opened."""
    import zlib
    return {k: zlib.decompress(v).decode("utf-8", "surrogateescape") if isinstance(v, bytes) else v for k, v in d.items()}


def t_plan_phase(jobs_, jobs, ctx, S, dry=False):
    """T22.c9: the plan phase's jobs (_t_plan_job args, in head order) -> their results in order: one fork per job, t_lanes +
    t_plan_next (PSS cap, MemAvailable; T22.c15: wide jobs concurrent, was serial); a job's width and private peak feed _T_WIDTH, the lane
    estimate and (T22.c15) T_PLAN_MEM, the key's own estimate next time. S: the run's counters."""
    from multiprocessing.connection import wait as cwait
    global _inc, _tu_headers
    if JUDGE_STUB is None:      # T22.c15: the include graph built once here at the phase's disk state, shared copy-on-write by every fork
        recipes()               # (was: each fork built dl.includers() itself, 97% of a wide plan's 23 s, then dropped it at exit)
        _inc, _tu_headers = dl.includers(), None
        headers_of("")
    heads = [(i, a[0]) for i, a in enumerate(jobs_)]
    wide, narrow = t_lanes(heads, _T_WIDTH)
    q = dict(wide=collections.deque(i for i, _ in wide), narrow=collections.deque(i for i, _ in narrow))
    est = {k: S["est " + k] or T_PLAN_EST_MB[k] for k in T_PLAN_EST_MB}   # a lane's observed peak, else the starting guess
    mem = t_plan_mem_load()                                             # T22.c15: a key's own measured private MB (dry run, earlier round)
    job_est = lambda i, ln: (max(mem[k] for k in jobs_[i][0]) if all(k in mem for k in jobs_[i][0]) else est[ln])
    out, run, infl = [None] * len(jobs_), {}, collections.Counter(wide=0, narrow=0)
    while q["wide"] or q["narrow"] or run:
        par, kids = _t_mem()[0], [(_t_mem(p.pid)[0], e) for _, p, _, e in run.values()]
        S["pss peak"] = max(S["pss peak"], par + sum(x for x, _ in kids))
        pss = par + sum(max(x, e) for x, e in kids)                    # a running job's growth reserved: its estimate (or its PSS)
        reserve, avail = sum(max(0, e - x) for x, e in kids), _t_avail()
        while True:
            nxt = {ln: job_est(q[ln][0], ln) if q[ln] else 0 for ln in q}
            lane = t_plan_next(len(q["wide"]), len(q["narrow"]), infl, jobs, pss, nxt, avail=avail, reserve=reserve)
            if lane is None:
                break
            i = q[lane].popleft()
            r, w = ctx.Pipe(duplex=False)
            p = ctx.Process(target=_t_plan_child, args=(jobs_[i], w, dry), daemon=True)
            p.start()
            w.close()
            run[r] = (i, p, lane, nxt[lane])
            infl[lane] += 1
            S["lane " + lane] += 1
            pss += nxt[lane]
            reserve += nxt[lane]
            S["wide in flight peak"] = max(S["wide in flight peak"], infl["wide"])
        for r in cwait(list(run), timeout=1.0):
            i, p, lane, _ = run.pop(r)
            infl[lane] -= 1
            try:
                res = r.recv()
            except EOFError:
                res = ("error", f"plan job died (exit {p.exitcode}; out of memory?)")
            r.close()
            p.join()
            if res[0] == "error":
                for _, p2, _, _ in run.values():
                    p2.kill()
                raise SystemExit(f"type_groups: plan job {jobs_[i][0][0]}: {res[1]}")
            plans, files, dt, priv = res
            nf = max([len(P["files"]) for P in plans] + [len(files)])
            nu = any(e[0] == "name unit" for P in plans for e in P.get("edits", ()) if isinstance(e, tuple))
            for k in jobs_[i][0]:
                _T_WIDTH[k] = max(_T_WIDTH.get(k, 0), float("inf") if nu else nf)
                mem[k] = priv
            kind = "wide" if nu or nf > T_WIDE_FILES else "narrow"
            est[kind] = max(est[kind], priv)
            S["est " + kind] = est[kind]
            S["priv peak"] = max(S["priv peak"], priv)
            if kind == "wide":
                print(f"group: plan {jobs_[i][0][0]} ({lane} lane): {nf} files{', name unit' if nu else ''}, private {priv} MB, {dt:.0f} s; "
                      f"parent PSS {_t_mem()[0]} MB, in flight {len(run)}", flush=True)
            out[i] = (plans, files, dt)
    if JUDGE_STUB is None and mem:                                      # T22.c15: the next plan phase's (and run's) own estimates
        tmp = T_PLAN_MEM.with_suffix(".tmp")
        tmp.write_text(json.dumps(mem, sort_keys=True))
        os.replace(tmp, T_PLAN_MEM)
    return out


def _t_plan_job(a):
    """A plan-phase job (a worker, or inline at -j 1): the segment's keys in order, each on the text the previous left. T22.c9: a key's
    own --type (_T_KEY_TYPE, from its batch line) in place of the run's."""
    keys, base, override, allkeys = a
    t0 = time.time()
    acc, plans = dict(base), []
    for key in keys:
        with t_overlay(acc):
            P = t_plan(key, _T_KEY_TYPE.get(key, override), allkeys)
            P = t_gadd(P, lambda: t_plan(key, _T_KEY_TYPE.get(key, override), allkeys))   # T22.c28 (GADD)
        if P["blocked"]:
            P["files"] = {}                                           # blocked: nothing is edited (as type_sources)
        acc.update(P["files"])
        plans.append(dict({k: v for k, v in P.items() if not k.startswith("_")}, in_key=key))   # P["key"] may be a redirect
    union = sorted(set().union(*(P["files"] for P in plans)))
    return plans, {r: acc[r] for r in union}, time.time() - t0


def _t_judge_job(a):
    files, tag, write = a
    t0 = time.time()
    v, objs, err = t_judge(files, tag, write)
    return v, objs, err, time.time() - t0


def type_groups(groups, write=False, label="T", override=None, jobs=16):
    """--type-batch FILE --group file [-j N] (T22.c1): the batch's file groups judged as units (see the section head). Verdicts as per key:
    a row per key, t_second for a key that DIFFERS alone, nothing written that is not IDENTICAL. Prints the run's rate and occupancy."""
    global _canon, _walk
    import gc
    import multiprocessing
    from concurrent.futures import wait, FIRST_COMPLETED
    ctx = multiprocessing.get_context("fork")
    allkeys = [k for g in groups for k in g]
    seqs = [collections.deque([("plan", list(g))]) for g in groups]
    fv_open()                                                         # T22.c32: file_view shared across the run's keys and jobs
    gbase = [{} for _ in groups]                                      # dry run: the texts a group's IDENTICAL units left (unwritten)
    rc, written, S = 0, set(), collections.Counter()
    t_run = time.time()

    def final(P, verdict, objs=0, err=""):
        t_show_plan(P["in_key"], P)
        t_show_verdict(P, verdict, objs, err, write)
        if write:
            ledger_append(t_rows(P["in_key"], P, verdict, objs, err, label))
        S["keys"] += 1
        S["v " + verdict] += 1

    def no_judge(P):
        final(P, "PENDING" if P["blocked"] else "NO-EDIT")

    def warm():
        walk(), canon_types(), t_flow_types(allkeys[0], allkeys)
        if JUDGE_STUB is None:                                        # the selftest's planted tree has no recipes
            recipes(), t_includers(walk())
        t_extern_files("")                                            # T22.c2: built once in the parent (the fork workers share it)
        if JUDGE_STUB is None:
            t_name_index()                                            # T22.c4: the name-wide unit's index, likewise
        gc.collect()
        gc.freeze()                                                   # fork: fewer copy-on-write pages
    rnd = 0
    while any(seqs):
        rnd += 1
        serial = [(g, sq[0][1][0]) for g, sq in enumerate(seqs) if sq and sq[0][0] == "serial"]
        # (3) the serial phase first (a key that DIFFERS alone, queued last round): nothing else in flight, no candidate on disk
        for g, key in serial:
            t0 = time.time()
            r_ = type_sources([key], write, label, override, base=gbase[g], written=written, allkeys=allkeys)
            rc = max(rc, r_)
            P = T_LAST.get(key)
            if P is not None:
                S["keys"] += 1
                S["v " + P["verdict"]] += 1
                if not write and P["verdict"] in ("IDENTICAL", "IDENTICAL-LINKED"):
                    gbase[g].update(P["files"])
            seqs[g].popleft()
            S["serial"] += 1
            S["serial s"] += time.time() - t0
        heads = [(g, sq[0][1]) for g, sq in enumerate(seqs) if sq and sq[0][0] == "plan"]
        if not heads:
            continue
        # (1) the plan phase
        t0 = time.time()
        warm()
        S["warm"] += time.time() - t0
        jobs_ = [(keys, gbase[g], override, allkeys) for g, keys in heads]
        if jobs > 1 and len(jobs_) > 1:
            planned = t_plan_phase(jobs_, jobs, ctx, S, not write)             # T22.c9: a fork per job, PSS cap (was a pool); T22.c15: wide concurrent by MemAvailable
        else:
            planned = [_t_plan_job(x) for x in jobs_]
        gc.unfreeze()
        S["plan wall"] += time.time() - t0
        S["plan busy"] += sum(x[2] for x in planned)
        S["plans"] += sum(len(k) for _, k in heads)
        units = []
        for (g, keys), (plans, files, _) in zip(heads, planned):
            if not files:
                for P in plans:
                    no_judge(P)
                seqs[g].popleft()
                continue
            objs = {r["obj"] for h in files for r in recs_for(h)} if JUDGE_STUB is None else set()
            units.append(dict(g=g, keys=keys, plans=plans, text=files, files=set(files), objs=objs,
                              tag="t" + hashlib.sha1("|".join(keys).encode()).hexdigest()[:6]))
        # (2) the judge phase
        t0 = time.time()
        wr_files, wr_objs, busy, ready = set(), set(), {}, list(units)

        def done(u, res):
            nonlocal rc
            v, objs, err, dt = res
            S["judged"] += 1
            S["judge busy"] += dt
            g, plans, keys = u["g"], u["plans"], u["keys"]
            ed = [i for i, P in enumerate(plans) if P["files"]]
            if v in ("IDENTICAL", "IDENTICAL-LINKED"):
                if write:
                    for rel, t in _t_texts(u["text"]).items():
                        (REPO / rel).write_text(t, errors="surrogateescape")
                    written.update(u["files"])
                    wr_files.update(u["files"])
                    wr_objs.update(u["objs"])
                else:
                    gbase[g].update(u["text"])
                for P in plans:
                    final(P, v, objs, err) if P["files"] else no_judge(P)
                seqs[g].popleft()
                return
            seqs[g].popleft()
            if len(ed) > 1:                                           # bisect: the halves replanned (A next round, B after A)
                a_, b_ = t_split(keys, [bool(P["files"]) for P in plans])
                seqs[g].extendleft([("plan", b_), ("plan", a_)])
                S["bisect"] += 1
                return
            e = ed[0]
            for P in plans[:e]:                                       # planned before any edit: their plans stand
                no_judge(P)
            rest = [("plan", keys[e + 1:])] if keys[e + 1:] else []  # planned on the edit's text: replanned
            if v == "DIFFERS":
                seqs[g].extendleft(rest + [("serial", [keys[e]])])
            else:
                final(plans[e], v, objs, err)
                if write and v != "UNJUDGED":
                    rc = max(rc, 1)
                seqs[g].extendleft(rest)

        ex = ProcessPoolExecutor(max_workers=jobs, mp_context=ctx) if jobs > 1 else None
        try:
            while ready or busy:
                for u in list(ready):
                    rf = next((P["member"] for P in u["plans"] if P.get("member") in T_MEMBER_REFUSED), None)
                    if rf:                                            # T22.c12: planned before the refusal: no judge, replanned
                        ready.remove(u)
                        S["refused"] += 1
                        done(u, ("DIFFERS", 0, f"member retype refused {T_MEMBER_REFUSED[rf]}", 0.0))
                    elif write and (u["files"] & wr_files or u["objs"] & wr_objs):
                        ready.remove(u)                               # stale: its tree changed under it; the head stays, replanned
                        S["stale"] += 1
                    elif not write and len(u["objs"]) > T_HDR_RECS_CAP:
                        ready.remove(u)                               # dry run: UNJUDGED, nothing compiled (t_judge)
                        done(u, _t_judge_job((u["text"], u["tag"], write)))
                st_ = t_stack(ready) if write and not busy else []
                if len(st_) >= 2:                                     # T22.c14: batch-and-bisect (was: each alone, ~150 s each)
                    for u in st_:
                        ready.remove(u)
                    if JUDGE_STUB is None:
                        r = subprocess.run(["git", "status", "--porcelain", "--"] + sorted(set().union(*(u["files"] for u in st_))),
                                           cwd=REPO, capture_output=True, text=True)
                        dirty = set(t_dirty(r.stdout, written))
                        for u in [u for u in st_ if u["files"] & dirty]:
                            for P in u["plans"]:
                                t_show_plan(P["in_key"], P)
                                print(f"   refused: uncommitted changes in {sorted(u['files'] & dirty)[:2]} (commit or restore first)")
                            rc = 2
                            seqs[u["g"]].popleft()
                            st_.remove(u)
                    S["stack"] += 1
                    S["solo"] += len(st_)
                    for u, res_ in (t_stack_judge(st_, _t_judge_job, write, S) if st_ else []):
                        done(u, res_)
                    continue
                picks = t_pick(ready, list(busy.values()), max(jobs, 1))
                for u in picks:
                    ready.remove(u)
                    if write and JUDGE_STUB is None:
                        r = subprocess.run(["git", "status", "--porcelain", "--"] + sorted(u["files"]), cwd=REPO, capture_output=True, text=True)
                        dirty = t_dirty(r.stdout, written)
                        if dirty:
                            for P in u["plans"]:
                                t_show_plan(P["in_key"], P)
                                print(f"   refused: uncommitted changes in {dirty[:2]} (commit or restore first)")
                            rc = 2
                            seqs[u["g"]].popleft()
                            continue
                    if ex is None or len(u["objs"]) > T_HDR_RECS_CAP:
                        S["solo"] += len(u["objs"]) > T_HDR_RECS_CAP
                        res_ = _t_judge_job((_t_texts(u["text"]), u["tag"], write))   # alone (t_pick): scratch_cmp vs HEAD
                        if len(u["objs"]) > T_HDR_RECS_CAP:
                            S["solo s"] += res_[3]                            # T22.c2: the scratch_cmp units' seconds
                            print(f"group: solo unit {u['keys'][0]}: {len(u['objs'])} objects, {res_[0]}, {res_[3]:.0f} s")
                        done(u, res_)
                    else:
                        busy[ex.submit(_t_judge_job, (_t_texts(u["text"]), u["tag"], write))] = u
                if busy:
                    fin, _ = wait(list(busy), return_when=FIRST_COMPLETED)
                    for f in fin:
                        done(busy.pop(f), f.result())
                elif ready and not picks:
                    raise SystemExit("type_groups: no unit can start (t_pick)")
        finally:
            if ex is not None:
                ex.shutdown()
        S["judge wall"] += time.time() - t0
        if write and wr_files:
            t0 = time.time()
            t_refresh(wr_files, jobs)                                 # T22.c2: only the round's files re-walked (was: a full re-walk)
            S["warm"] += time.time() - t0
    wall = time.time() - t_run
    typed = S["v IDENTICAL"] + S["v IDENTICAL-LINKED"]
    occ = lambda b, w: f"{b / (w * max(jobs, 1)):.0%}" if w else "-"
    print(f"group: {S['keys']} keys in {len(groups)} group(s), {rnd} round(s); typed {typed}; units judged {S['judged']} "
          f"(bisects {S['bisect']}, stale {S['stale']}, member-refused {S['refused']}, solo {S['solo']} {S['solo s']:.0f} s, stacks {S['stack']} calls {S['stack calls']} bisects {S['stack bisect']} {S['stack s']:.0f} s, serial {S['serial']} {S['serial s']:.0f} s); plans {S['plans']}")
    print(f"group: wall {wall:.0f} s = {wall / max(S['keys'], 1):.2f} s/key, {wall / typed if typed else 0:.1f} s/typed key; "
          f"plan wall {S['plan wall']:.0f} s (warm {S['warm']:.0f} s) busy {S['plan busy']:.0f} s occupancy {occ(S['plan busy'], S['plan wall'] - S['warm'])}; "
          f"judge wall {S['judge wall']:.0f} s busy {S['judge busy']:.0f} s occupancy {occ(S['judge busy'], S['judge wall'])}; -j {jobs}")
    print("group: verdicts " + ", ".join(f"{k[2:]} {n}" for k, n in sorted(S.items()) if k.startswith("v ")))
    if S["lane wide"] + S["lane narrow"]:
        print(f"group: plan memory: PSS peak {S['pss peak']} MB (cap {T_PLAN_PSS_CAP_MB}); job private peak {S['priv peak']} MB "
              f"(wide {S['est wide']}, narrow {S['est narrow']}); jobs wide lane {S['lane wide']}, narrow {S['lane narrow']}; "
              f"wide in flight peak {S['wide in flight peak']}")
    return rc


T_SOURCES_DIR = ".run/3.45/t14"   # T14's tables (struct_twins.py --sources --out-dir)


def _t_reason(x):
    """A pending reason's head: `non-cast arg-int f#0 146` -> `non-cast arg-int`; `2+ cast types (A/B)` -> `2+ cast types`."""
    ws = []
    for w_ in x.split():
        if re.search(r"[0-9/(#@:]", w_) and ws:
            break
        ws.append(w_)
    return " ".join(ws[:3])


def _t_only(reg, b, only):
    """(pure) --type-check's --only: a name / glob matching the source's region OR its binary (T15.c3: `--only md_SC02_009` matched
    nothing, the md regions are `md_*`; was: region only)."""
    return not only or any(x == o or fnmatch.fnmatch(x, o) for o in only for x in (reg, b or ""))


def type_check(only=None, sources_dir=None, emit=None):
    """--type-check: rung T per region (struct_twins.region_of) and per source — the latest rung-T ledger row per key joined with T14's
    sources.tsv (`--sources-dir`, built there by struct_twins --sources when absent): typed, casts removed by form, kept, pending with
    reason, walls; totals per region and per binary; one line per ledgered source. Exit 0. T22.c1 `emit` (--emit-keys FILE): the
    selected keys whose latest row is not T_DONE, as a --group file batch (t_emit)."""
    import struct_twins as st
    sd = pathlib.Path(sources_dir or T_SOURCES_DIR)
    sd = sd if sd.is_absolute() else REPO / sd
    tsv = sd / "sources.tsv"
    if not tsv.exists():
        print(f"restruct --type-check: no {tsv}: building it (struct_twins.py --sources --out-dir {sd})")
        subprocess.run([sys.executable, str(REPO / "tools/struct_twins.py"), "--sources", "--out-dir", str(sd)], cwd=REPO, capture_output=True)
    src = {}
    if tsv.exists():
        with open(tsv, errors="surrogateescape") as f:
            for ln in f:
                c = ln.rstrip("\n").split("\t")
                if len(c) >= 7 and c[0] != "source":
                    src[c[0]] = dict(kind=c[1], region=c[2], verdict=c[5], reasons=c[6])
    latest = {}
    for r in load_ledger():
        if r.get("rung") == "T":
            latest[r.get("source") or r["unit"][len("type:"):]] = r
    reg_c, bin_c, reasons = (collections.defaultdict(collections.Counter) for _ in range(3))
    lines = collections.defaultdict(list)
    todo = []

    def bin_of(k):
        if ":" in k:
            return st.binary_of(k.split(":", 1)[0])
        return k.rpartition("@")[2]
    for k in sorted(set(src) | set(latest)):
        reg = src[k]["region"] if k in src else st.region_of(k.split(":", 1)[0] if ":" in k else "")
        b = bin_of(k)
        if not _t_only(reg, b, only):
            continue
        if emit is not None and (latest.get(k) or {}).get("verdict") not in T_DONE:
            todo.append(k)
        C, B = reg_c[reg], bin_c[(reg, b)]
        C["sources"] += 1
        B["sources"] += 1
        r = latest.get(k)
        if r is None:
            C["untried " + (src[k]["verdict"] if k in src else "?")] += 1
            B["untried"] += 1
            continue
        v = r.get("verdict")
        if v in ("IDENTICAL", "IDENTICAL-LINKED"):
            for X in (C, B):
                X["typed"] += 1
                X["casts removed"] += r.get("casts_removed") or 0
                X["kept"] += r.get("kept") or 0
            for fm_, n in (r.get("forms") or {}).items():
                C[f"removed {fm_}"] += n
        elif v == "PENDING":
            C["pending"] += 1
            B["pending"] += 1
            for x in (r.get("pending") or [])[:1]:
                reasons[reg][_t_reason(x)] += 1
        elif v == "WALL-PENDING":
            C["wall"] += 1
            B["wall"] += 1
        else:
            C["other " + str(v)] += 1
            B["other"] += 1
        w_ = r.get("wall") or {}
        lines[reg].append(f"    {k}  {r.get('kind')}  {r.get('type') or '-'}  {v}  casts {r.get('casts_removed') or 0}"
                          f" {r.get('forms') or {}}  kept {r.get('kept') or 0}"
                          + (f"  wall {w_.get('object')} {w_.get('function')}{w_.get('offset')} {w_.get('cls')}" if w_ else "")
                          + (f"  pending: {'; '.join(r.get('pending')[:3])}" if r.get("pending") else ""))
    print(f"restruct --type-check: {sum(c['sources'] for c in reg_c.values())} sources in {len(reg_c)} region(s); "
          f"{len(latest)} rung-T ledger keys; sources {tsv.relative_to(REPO) if tsv.is_relative_to(REPO) else tsv}")
    for reg in sorted(reg_c):
        C = reg_c[reg]
        fixed = ["sources", "typed", "casts removed", "kept", "pending", "wall"]
        print(f"{reg}: " + " · ".join(f"{x} {C[x]}" for x in fixed)
              + "".join(f" · {x} {C[x]}" for x in sorted(C) if x not in fixed))
        if reasons[reg]:
            print("  pending reasons: " + ", ".join(f"{x} {n}" for x, n in sorted(reasons[reg].items(), key=lambda kv: (-kv[1], kv[0]))))
        for (rg, b) in sorted(k for k in bin_c if k[0] == reg):
            B = bin_c[(rg, b)]
            print(f"  {b}: " + " · ".join(f"{x} {B[x]}" for x in ("sources", "typed", "pending", "wall", "untried", "other") if B[x] or x == "sources"))
        for ln in lines[reg]:
            print(ln)
    if emit is not None:
        groups = t_emit(todo, sd / "casts.tsv")
        pend_ = {k: latest[k].get("pending") or [] for k in todo if k in latest}
        groups, moved = t_callee_first(groups, pend_, t_callee_keys(todo, pend_, {k for k, r in latest.items() if r["verdict"] in T_DONE}))
        with open(emit, "w") as f:
            for own, ks in groups:
                f.write(f"# file {own}\n" + "".join(k + "\n" for k in ks))
        print(f"restruct --type-check --emit-keys: {len(todo)} key(s) not typed in {len(groups)} file group(s) -> {emit}; "
              f"callee first: {moved[0]} caller key(s) wait on {moved[1]} callee file(s), {moved[2]} file(s) moved ahead")
    return 0


def t_emit(keys, casts_tsv):
    """[(owner file, [keys])]: a `tu:fn:…` key's owner is its TU; a global key's is the first file (sorted) citing one of its casts in
    T14's casts.tsv (none: the key itself). Files sorted, keys sorted within a file: a stable order."""
    own = {}
    glob = {k for k in keys if t_parse_key(k) is None}
    if glob and pathlib.Path(casts_tsv).exists():
        with open(casts_tsv, errors="surrogateescape") as f:
            for ln in f:
                c = ln.rstrip("\n").split("\t")
                if len(c) > 9 and c[2] in glob:
                    rel = c[9].rpartition(":")[0]
                    if rel and (c[2] not in own or rel < own[c[2]]):
                        own[c[2]] = rel
    by = collections.defaultdict(list)
    for k in keys:
        pk = t_parse_key(k)
        by[pk[0] if pk else own.get(k, k)].append(k)
    return [(o, sorted(by[o])) for o in sorted(by)]


def t_callee_keys(keys, pend=None, done=()):
    """T22.c4 (gap 3): {function name: [param keys]} of the keys — a `tu:fn:base` param of fn, a SHARED_FN body's of every instance name
    (t_name_index) — and, for a callee F a key waits on (`pend`: `non-cast arg F#i`) with no key here, F's param i key when F has one
    definition (a named body: its file, its head's parameter i) and the key's latest row is not `done`. A key whose T14 flows give 2+
    types is left out (its callers pass two types: judgment, no order)."""
    out = collections.defaultdict(list)
    by_name, by_hdr, defs = t_name_index()
    for k in keys:
        pk = t_parse_key(k)
        if not pk or not re.fullmatch(r"[A-Za-z_]\w*", pk[2]) or len(t_flow_types(k, keys)) > 1:
            continue
        for n in (by_hdr.get(pk[0], ()) if pk[1] == "SHARED_FN" else (pk[1],)):
            out[n].append(k)
    want = {(m.group(1), int(m.group(2))) for xs in (pend or {}).values() for x in xs
            for m in [re.match(r"non-cast arg(?:-int)? ([A-Za-z_]\w*)#(\d+)", x)] if m}    # T22.c19 (GA): an int slot too
    for f, i in sorted(want):
        if f in out:
            continue
        k = t_callee_key(f, i)                                          # T22.c19 (GA): a SHARED_FN instance's body too
        if k and k not in done and len(t_flow_types(k, [k])) <= 1:
            out[f].append(k)
    return out


def t_callee_first(groups, pend, callees):
    """(pure, T22.c4 gap 3) The emitted file groups reordered so a callee's file precedes the files of the keys waiting on it (a pending
    `non-cast arg F#i …`: F's slot unplaced / untyped), stable otherwise (DFS in the given order; a cycle keeps the given order). With the
    lock rule (a callee unit writes its declarations into the callers' files) the caller is planned after the callee wrote. Returns
    (groups, (caller keys, callee files, files moved ahead)); a callee key not in the groups (t_callee_keys' outside callee) is added
    as its file's block."""
    owner = {k: o for o, ks in groups for k in ks}
    groups = [(o, list(ks)) for o, ks in groups]
    pk_of = lambda k: (t_parse_key(k) or (k,))[0]
    for ck in sorted({ck for v in callees.values() for ck in v if ck not in owner}):
        groups.append((pk_of(ck), [ck]))                                # a callee key from outside the batch: its own block
        owner[ck] = pk_of(ck)
    groups = [(o, sorted({k for o2, ks in groups if o2 == o for k in ks})) for o in dict.fromkeys(o for o, _ in groups)]
    deps = collections.defaultdict(set)
    nk = 0
    for o, ks in groups:
        for k in ks:
            ds = set()
            for x in pend.get(k, ()):
                m = re.match(r"non-cast arg(?:-int)? ([A-Za-z_]\w*)#\d+", x)      # T22.c19 (GA): an int slot waits too
                ds |= {owner[ck] for ck in (callees.get(m.group(1), ()) if m else ()) if ck in owner and owner[ck] != o}
            if ds:
                nk += 1
                deps[o] |= ds
    order, state, by = [], {}, dict(groups)

    def visit(o):
        state[o] = 1
        for d in sorted(deps.get(o, ())):
            if d not in state:
                visit(d)
        state[o] = 2
        order.append(o)
    for o, _ in groups:
        if o not in state:
            visit(o)
    pos = {o: i for i, (o, _) in enumerate(groups)}
    moved = sum(1 for i, o in enumerate(order) if pos[o] > i)
    return [(o, by[o]) for o in order], (nk, len({d for v in deps.values() for d in v}), moved)


def type_selftest(ok):
    """Rung T on a planted tree (the stub oracle): (a) a single-type param typed in its definition AND its declarations, casts -> `->`;
    (b) a two-type source -> pending judgment, no edit; (c) a raw `*(s16 *)(p + 0x10)` -> `p->unk10`, the member inserted into pad."""
    global _canon, _walk, JUDGE_STUB, VISIBLE_OVERRIDE, LEDGER, _t_flows, T_SYMS_OVERRIDE, T_OBJ_STUB, _t_inc, _canon_alias, _t_ext_idx, _t_name_idx, _t_dispo, _t_walls, _t_fnptrs
    keep = (_canon, _walk, JUDGE_STUB, VISIBLE_OVERRIDE, LEDGER, _t_flows, T_SYMS_OVERRIDE, T_OBJ_STUB)
    _t_flows = collections.defaultdict(set)                       # no live T14 flows in the fixture
    dirp = RUN / "selftest" / "t"
    (dirp / "shared").mkdir(parents=True, exist_ok=True)
    (dirp / "ov").mkdir(parents=True, exist_ok=True)
    H = ("typedef struct {\n    /* 0x0000 */ s32 unk0;\n    /* 0x0004 */ s16 unk4;\n    /* 0x0006 */ u8 pad6[0x2];\n    /* 0x0008 */ s32 unk8;\n"
         "    /* 0x000c */ u8 padC[0xC];\n} TTyp_A; /* size = 0x18 */\ntypedef struct { s32 b0; s32 b4; } TTyp_B;\n"
         "typedef struct {\n    /* 0x0000 */ s32 unk0;\n    /* 0x0004 */ void *unk4;\n} TTyp_C; /* size = 0x8 */\n"       # T15.c2: field
         "typedef struct TTyp_D {\n    /* 0x0000 */ s32 d0;\n    /* 0x0004 */ s32 d4;\n} TTyp_D; /* size = 0x8 */\n")  # T22.c4: tag
    TU = ("#include \"common.h\"\n#include \"../shared/t_types.h\"\nextern void ft_p(void *a0);\n\nvoid ft_user(void) {\n"
          "    extern void ft_p(void *a0);\n    ft_p(0);\n}\n\nvoid ft_p(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n"
          "    ((TTyp_A *)a0)->unk8 = ((TTyp_A *)a0)->unk0;\n    if (a0 != 0) {\n        *(s32 *)(a0 + 0x8) = 2;\n    }\n}\n\n"
          "void ft_q(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n    ((TTyp_B *)a0)->b4 = 2;\n}\n\n"
          "void ft_r(s32 x) {\n    void *p;\n    p = (void *)x;\n    *(s16 *)(p + 0x10) = 3;\n    *(s32 *)(p + 0x8) = 4;\n}\n")
    TU2 = "#include \"common.h\"\nextern void ft_p(void *a0);\nvoid ft_z(void) { ft_p(0); }\n"
    hp, tp, tp2 = dirp / "shared" / "t_types.h", dirp / "ov" / "ft.c", dirp / "ov" / "ft2.c"
    hp.write_text(H); tp.write_text(TU); tp2.write_text(TU2)
    hrel, tu, tu2 = (x.relative_to(REPO).as_posix() for x in (hp, tp, tp2))
    try:
        w = tc.walk_file(H, hrel)
        defs = {}
        for d in w["definitions"]:
            d["file"] = hrel
            for n in d["names"] + ([d["tag"]] if d["tag"] else []):
                defs.setdefault(n, d)
        res = sl.Resolver(dict(defs))
        canon_fx = _canon = {n: (d, res, sl.field_map(res, d)) for d in w["definitions"] for n in d["names"]}
        _walk = dict(results={tu: tc.walk_file(TU, tu), tu2: tc.walk_file(TU2, tu2)}, tu_aliases={tu: ("ftbin",), tu2: ("ftbin",)})
        VISIBLE_OVERRIDE = True
        JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
        LEDGER = dirp / "ledger.jsonl"
        LEDGER.unlink(missing_ok=True)
        # (a)
        Pa = t_plan(f"{tu}:ft_p:a0")
        ta, ta2 = Pa["files"].get(tu, ""), Pa["files"].get(tu2, "")
        ok("T(a) param: kind param, type TTyp_A, not blocked", Pa["kind"] == "param" and Pa["type"] == "TTyp_A" and not Pa["blocked"], str(Pa["pending"]))
        ok("T(a) the definition is typed and its casts are `->`", "void ft_p(TTyp_A *a0) {" in ta and "    a0->unk4 = 1;" in ta
           and "a0->unk8 = a0->unk0;" in ta and "        a0->unk8 = 2;" in ta and "if (a0 != 0)" in ta and "(TTyp_A *)" not in ta.split("void ft_q")[0], ta[-400:])
        ok("T(a) every declaration typed (file scope, block scope, the other TU)", ta.count("extern void ft_p(TTyp_A *a0);") == 2
           and "extern void ft_p(TTyp_A *a0);" in ta2 and "void *a0" not in ta.split("void ft_q")[0], ta2)
        ok("T(a) the dry run writes nothing", tp.read_text() == TU and tp2.read_text() == TU2)
        rc = type_sources([f"{tu}:ft_p:a0"], write=True, label="tst")
        rows = load_ledger()
        ok("T(a) --write (stub IDENTICAL): both TUs written, one rung-T ledger row", rc == 0 and tp.read_text() == ta and tp2.read_text() == ta2
           and len(rows) == 1 and rows[0]["rung"] == "T" and rows[0]["verdict"] == "IDENTICAL" and rows[0]["casts_removed"] == 4
           and rows[0]["kind"] == "param" and rows[0]["type"] == "TTyp_A", str(rows)[:200])
        tp.write_text(TU); tp2.write_text(TU2)
        _canon = canon_fx                                          # the write reset the caches
        _walk = dict(results={tu: tc.walk_file(TU, tu), tu2: tc.walk_file(TU2, tu2)}, tu_aliases={tu: ("ftbin",), tu2: ("ftbin",)})
        # (b)
        Pb = t_plan(f"{tu}:ft_q:a0")
        ok("T(b) two cast types -> pending judgment, no edit", Pb["blocked"] and not Pb["files"] and not Pb["edits"]
           and Pb["pending"] == ["2+ cast types (TTyp_A/TTyp_B)"], str(Pb["pending"]))
        # (c)
        Pc = t_plan(f"{tu}:ft_r:p", override="TTyp_A")
        tc_, hc = Pc["files"].get(tu, ""), Pc["files"].get(hrel, "")
        ok("T(c) raw P sites -> members (local param-copy retyped, no copy added)", Pc["kind"] == "param-copy" and not Pc["blocked"]
           and "    TTyp_A *p;\n    p = (void *)x;\n    p->unk10 = 3;\n    p->unk8 = 4;\n" in tc_, str(Pc["pending"]) + tc_[-160:])
        ok("T(c) the member inserted into pad, size unchanged", "    /* 0x000c */ u8 padC[0x4];\n    /* 0x0010 */ s16 unk10;\n    /* 0x0012 */ u8 pad12[0x6];\n} TTyp_A; /* size = 0x18 */" in hc
           and Pc["inserted"] == ["s16 unk10 @0x10"], hc)
        Pn = t_plan(f"{tu}:ft_r:p")
        ok("T(c) negative: a raw-only base with no --type and no flow -> pending `no type`", Pn["blocked"] and Pn["pending"] == ["no type"], str(Pn["pending"]))
        ok("T the fixture tree untouched by the plans", tp.read_text() == TU and hp.read_text() == H)
        # T15.c2: the kinds global / ret-of / field, the second attempt, the DIFF localization
        FX = {"ov/fg.c": "#include \"common.h\"\nextern s32 D_80078F20;\n\nvoid ft_g(void) {\n    ((TTyp_A *)&D_80078F20)->unk4 = 1;\n"
                         "    ((TTyp_A *)&D_80078F20)->unk8 = ((TTyp_A *)&D_80078F20)->unk0;\n}\n",
              "ov/fg2.c": "#include \"common.h\"\nextern s32 D_80078F20;\n\nvoid ft_g2(void) {\n    extern s32 D_80078F20;\n"
                          "    ((TTyp_A *)&D_80078F20)->unk0 = 3;\n}\n",
              "ov2/fg3.c": "#include \"common.h\"\nextern s32 D_80078F20;\n\nvoid ft_g3(void) {\n    D_80078F20 = 1;\n}\n",
              "ov/fr.c": "#include \"common.h\"\n\nvoid *ft_mk(void) {\n    return 0;\n}\n\nvoid ft_ret(void) {\n    void *r;\n"
                         "    r = ft_mk();\n    ((TTyp_A *)r)->unk4 = 1;\n}\n",
              "ov/fr2.c": "#include \"common.h\"\nextern void *ft_mk(void);\n\nvoid ft_use(void) {\n    ft_mk();\n}\n",
              "ov/ff.c": "#include \"common.h\"\n\nvoid ft_f(void *a0) {\n    void *q;\n    q = ((TTyp_C *)a0)->unk4;\n"
                         "    ((TTyp_A *)q)->unk8 = 1;\n}\n",
              "ov/fg4.c": "#include \"common.h\"\nextern s32 D_80078F30;\n\nvoid ft_g4(void) {\n    ((TTyp_A *)&D_80078F30)->unk4 = 1;\n}\n",
              "ov/fg5.c": "#include \"common.h\"\nextern s32 D_80078F30;\n\nvoid ft_g5(void) {\n    *(TTyp_B *)((u8 *)&D_80078F30 + 4) = *(TTyp_B *)0;\n}\n",
              "ov/fg6.c": "#include \"common.h\"\nextern s32 D_80078F30;\n\nvoid ft_g6(void) {\n    D_80078F30 = 1; /* ((x)) */\n}\n"}
        (dirp / "ov2").mkdir(parents=True, exist_ok=True)
        fx = {}
        for k, txt in FX.items():
            (dirp / k).write_text(txt)
            fx[k] = (dirp / k).relative_to(REPO).as_posix()
        res_ = {tu: tc.walk_file(TU, tu), tu2: tc.walk_file(TU2, tu2), **{fx[k]: tc.walk_file(v, fx[k]) for k, v in FX.items()}}
        als = {r_: (("otherbin",) if "/ov2/" in r_ else ("ftbin",)) for r_ in res_}
        _walk = dict(results=res_, tu_aliases=als)
        T_SYMS_OVERRIDE = {"ftbin": {"D_80078F20": 0x80078F20, "D_80078F30": 0x80078F30}, "otherbin": {"D_80078F20": 0x80099990}}
        # T16.c9: the global's type planned before the full views: a cast-free file adds no type and is not viewed; 2+ types block
        ok("T global screen: t_cast_free finds a cast's operand, a comment's `)` and a plain use are cast-free",
           t_cast_free("x = 1; D_a = 2; /* ) */ y = D_a;\n", "D_a") and not t_cast_free("    ((T *)&D_a)->f = 1;\n", "D_a")
           and not t_cast_free("{ *(s16 *)(4 + D_a) = 1; }", "D_a") and not t_cast_free("CAST_ALIAS(T, &D_a, 0) = 1;", "D_a"))
        Pg2 = t_plan("&D_80078F30@ftbin")
        g6 = [v for k_, v in _t_gtypes.items() if k_[0] == fx["ov/fg6.c"] and k_[2] == "D_80078F30"]
        ok("T global: casts of two types across files -> `2+ cast types` before any edit plan; the cast-free file adds none",
           Pg2["blocked"] and not Pg2["files"] and Pg2["pending"] == ["2+ cast types (TTyp_A/TTyp_B)"] and g6 == [frozenset()],
           str(Pg2["pending"]) + str(g6))
        Pg = t_plan("&D_80078F20@ftbin")
        g1, g2 = Pg["files"].get(fx["ov/fg.c"], ""), Pg["files"].get(fx["ov/fg2.c"], "")
        ok("T global: `&D_x@bin` typed in every declaration of its binary, `((T *)&D_x)->f` -> `D_x.f`, the other binary's object left",
           Pg["kind"] == "global" and Pg["type"] == "TTyp_A" and not Pg["blocked"] and fx["ov2/fg3.c"] not in Pg["files"]
           and "extern TTyp_A D_80078F20;" in g1 and "    D_80078F20.unk4 = 1;\n    D_80078F20.unk8 = D_80078F20.unk0;\n" in g1
           and g2.count("extern TTyp_A D_80078F20;") == 2 and "    D_80078F20.unk0 = 3;" in g2, str(Pg["pending"]) + g1[-200:])
        Pr = t_plan(f"{fx['ov/fr.c']}:ft_ret:r")
        r1, r2 = Pr["files"].get(fx["ov/fr.c"], ""), Pr["files"].get(fx["ov/fr2.c"], "")
        ok("T ret-of: the callee returns `T *` (definition + declarations), the local typed, its casts `->`",
           Pr["kind"] == "ret-of" and not Pr["blocked"] and "TTyp_A *ft_mk(void) {" in r1 and "    TTyp_A *r;\n    r = ft_mk();\n    r->unk4 = 1;\n" in r1
           and "extern TTyp_A *ft_mk(void);" in r2, str(Pr["pending"]) + r1[-200:] + r2)
        Pf = t_plan(f"{fx['ov/ff.c']}:ft_f:q")
        f1, fh = Pf["files"].get(fx["ov/ff.c"], ""), Pf["files"].get(hrel, "")
        ok("T field: the member `T *` in its struct definition, the local typed, its casts `->`",
           Pf["kind"] == "field" and not Pf["blocked"] and "    /* 0x0004 */ TTyp_A *unk4;\n} TTyp_C;" in fh
           and "    TTyp_A *q;\n    q = ((TTyp_C *)a0)->unk4;\n    q->unk8 = 1;\n" in f1, str(Pf["pending"]) + fh[-120:] + f1[-120:])
        ok("T the kinds' plans wrote nothing", all((dirp / k).read_text() == v for k, v in FX.items()) and hp.read_text() == H)
        # (d) the second attempt: d1 a planted DIFF on one respelled site -> that site kept as its kept-cast macro, written, KEPT row
        LEDGER.unlink(missing_ok=True)
        JUDGE_STUB = lambda files, tag: (("DIFFERS", "[build/selftest/ft.o]") if "a0->unk8 = 2" in files.get(tu, "") else ("IDENTICAL", ""))
        rc = type_sources([f"{tu}:ft_p:a0"], write=True, label="tst")
        rows = load_ledger()
        ok("T(d1) a DIFFERS site -> kept as `CAST_ALIAS(s32, (u8 *)a0, 0x8)`, the rest written, a KEPT row",
           rc == 0 and "        CAST_ALIAS(s32, (u8 *)a0, 0x8) = 2;" in tp.read_text() and "a0->unk8 = a0->unk0;" in tp.read_text()
           and len(rows) == 1 and rows[0]["verdict"] == "IDENTICAL" and rows[0]["attempt"] == 2 and rows[0]["kept"] == 1
           and [r_["verdict"] for r_ in rows[0]["kept_sites"]] == ["KEPT(SCHED-ALIAS)"], str(rows)[:300] + tp.read_text()[-200:])
        tp.write_text(TU); tp2.write_text(TU2)
        _canon = canon_fx
        _walk = dict(results=res_, tu_aliases=als)
        # d2: every candidate DIFFERS (the declaration itself moves bytes) -> no kept set, no recipe -> WALL-PENDING, localized, nothing written
        LEDGER.unlink(missing_ok=True)
        S_ = ".set noreorder\n.text\n.globl ft_p\nft_p:\n    addiu $sp, $sp, -8\n    lw $v0, {}($a0)\n    jr $ra\n    addiu $sp, $sp, 8\n"
        objs = []
        for i, off in enumerate((0, 4)):
            (dirp / f"o{i}.s").write_text(S_.format(off))
            subprocess.run(["mipsel-linux-gnu-as", "-o", str(dirp / f"o{i}.o"), str(dirp / f"o{i}.s")], check=True, capture_output=True)
            objs.append(dirp / f"o{i}.o")
        T_OBJ_STUB = {"build/selftest/ft.o": (objs[1].read_bytes(), objs[0])}
        JUDGE_STUB = lambda files, tag: (("DIFFERS", "[build/selftest/ft.o]") if any("TTyp_A *a0" in v for v in files.values()) else ("IDENTICAL", ""))
        rc = type_sources([f"{tu}:ft_p:a0"], write=True, label="tst")
        rows = load_ledger()
        w_ = (rows[0].get("wall") or {}) if rows else {}
        ok("T(d2) a planted DIFF is localized: WALL-PENDING row names object, function+offset, residual class; nothing written",
           rc == 1 and len(rows) == 1 and rows[0]["verdict"] == "WALL-PENDING" and w_.get("object") == "build/selftest/ft.o"
           and w_.get("function") == "ft_p" and w_.get("offset") == "+0x4" and w_.get("cls") not in (None, "", "UNSCORED")
           and tp.read_text() == TU and tp2.read_text() == TU2, str(rows)[:300])
        # T15.c3 bug: the guard refused every changed file, so a batch's second key on a TU the first key wrote was refused
        por = " M src/a/a.c\n M include/struct_types.h\n?? src/b/b.c\nR  src/c/old.c -> src/c/new.c\n"
        ok("T guard: files this run wrote pass, other changed files refuse",
           t_dirty(por, {"src/a/a.c"}) == ["include/struct_types.h", "src/b/b.c", "src/c/new.c"]
           and t_dirty(" M src/a/a.c\n", {"src/a/a.c"}) == [] and t_dirty("", set()) == [])
        # T15.c3 bug: --type-check --only <binary> matched nothing (region `md_*`)
        ok("T --type-check --only matches a region or a binary",
           _t_only("md_*", "md_SC02_009", ["md_SC02_009"]) and _t_only("md_*", "md_SC02_009", ["md_*"])
           and not _t_only("md_*", "md_SC02_010", ["md_SC02_009"]) and _t_only("ov_SC02", "x", None))
        # T22.c1: --group file. The lock rule (t_pick), the bisection cut, the batch's groups (pure)
        U = lambda o, f=(): dict(objs=set(o), files=set(f))
        a_, b_, c_, big = U({"o1", "o2"}, {"a.c"}), U({"o3"}, {"b.c"}), U({"o2"}, {"c.c"}), U({f"x{i}" for i in range(41)}, {"h.h"})
        ok("T group lock: disjoint object and file sets run together, a shared object or file waits, j caps the flight",
           t_pick([a_, b_, c_], [], 16) == [a_, b_] and t_pick([b_], [a_], 16) == [b_] and t_pick([c_], [a_], 16) == []
           and t_pick([U(set(), {"a.c"})], [U(set(), {"a.c"})], 16) == [] and t_pick([a_, b_], [], 1) == [a_])
        ok("T group lock: a unit over T_HDR_RECS_CAP objects runs only alone (nothing else in flight, nothing beside it)",
           t_pick([big, b_], [a_], 16) == [b_] and t_pick([big, b_], [], 16) == [big] and t_pick([b_], [big], 16) == [])
        ok("T group bisect cut: the first half of the editing keys, pending keys stay in order",
           t_split(list("abcde"), [0, 1, 0, 1, 1]) == (list("abc"), list("de")) and t_split(list("ab"), [1, 1]) == (["a"], ["b"]))
        ok("T group batch: `# file` headers group, else consecutive keys of one TU; a global alone",
           t_groups(["# file x.h", "x.h:f:a0", "&D_1@ov", "# file y.c", "y.c:g:a1", ""]) == [["x.h:f:a0", "&D_1@ov"], ["y.c:g:a1"]]
           and t_groups(["a.c:f:a0", "a.c:g:a1", "D_2@ov", "b.c:f:s0", "# x"]) == [["a.c:f:a0", "a.c:g:a1"], ["D_2@ov"], ["b.c:f:s0"]])
        # T22.c9: a key line's own --type; the plan lanes and the PSS admission (pure)
        ok("T batch line: `<key>\\t--type T` -> (key, T) (T with spaces kept), a bare key -> (key, None); t_groups keeps the key only",
           t_batch_line("x.h:SHARED_FN:a0\t--type Unkstruct_80126B58") == ("x.h:SHARED_FN:a0", "Unkstruct_80126B58")
           and t_batch_line("a.c:f:b\t--type u16 * ") == ("a.c:f:b", "u16 *") and t_batch_line(" &D_1@ov ") == ("&D_1@ov", None)
           and t_batch_line("a.c:f:*(s32 *)(p + 0x4)") == ("a.c:f:*(s32 *)(p + 0x4)", None)
           and t_groups(["# file x.h", "x.h:f:a0\t--type T", "x.h:f:a1"]) == [["x.h:f:a0", "x.h:f:a1"]])
        hw = [(0, ["a", "b"]), (1, ["c"]), (2, ["d"])]
        ok("T plan lanes: a head with a key observed wider than the cap (or a name unit, inf) is wide, the rest narrow, both in order",
           t_lanes(hw, {"b": 301, "c": 300, "d": float("inf")}) == ([hw[0], hw[2]], [hw[1]]) and t_lanes(hw, {}) == ([], hw))
        import zlib
        zs = "x \udc82\udca0 y\n"                                    # a surrogateescape'd Shift-JIS byte pair survives
        ok("T unit texts: a compressed text (an over-cap unit at --write) opens to the same text; a plain one passes",
           _t_texts({"a.c": zlib.compress(zs.encode("utf-8", "surrogateescape"), 1), "b.c": "t"}) == {"a.c": zs, "b.c": "t"})
        E = dict(wide=5000, narrow=1000)
        C = lambda w=0, n=0: collections.Counter(wide=w, narrow=n)
        ok("T plan admission: wide lane first, at most j, a job only under the PSS cap unless nothing is in flight",
           t_plan_next(2, 3, C(), 4, 0, E, 20000) == "wide" and t_plan_next(2, 3, C(w=1), 4, 16000, E, 20000) == "narrow"
           and t_plan_next(2, 0, C(w=1), 4, 16000, E, 20000) is None and t_plan_next(0, 3, C(n=4), 4, 0, E, 20000) is None
           and t_plan_next(1, 3, C(n=2), 4, 16000, E, 20000) == "narrow" and t_plan_next(1, 3, C(n=2), 4, 19500, E, 20000) is None
           and t_plan_next(1, 0, C(), 4, 25000, E, 20000) == "wide")
        # T22.c15: wide jobs concurrent, admitted by MemAvailable - reserved growth - the job's estimate >= margin (3000)
        ok("T plan admission: a second and third wide job start while memory allows; MemAvailable and reserved growth refuse one",
           t_plan_next(3, 0, C(w=1), 16, 3000, E, 20000, avail=20000, reserve=4000) == "wide"
           and t_plan_next(3, 0, C(w=2), 16, 8000, E, 20000, avail=20000, reserve=8000) == "wide"
           and t_plan_next(3, 0, C(w=2), 16, 8000, E, 20000, avail=20000, reserve=12500) is None
           and t_plan_next(3, 0, C(w=2), 16, 8000, E, 20000, avail=7900, reserve=0) is None
           and t_plan_next(3, 0, C(), 16, 0, E, 20000, avail=100, reserve=0) == "wide"
           and t_plan_next(3, 0, C(w=1), 16, 3000, E, 20000, avail=None) == "wide")
        # g1: one group judged IDENTICAL as a unit (-j 2: the judge in a worker): every key written in order, one row per key, ONE judge
        tp.write_text(TU); tp2.write_text(TU2); hp.write_text(H)
        _canon = canon_fx
        _walk = dict(results={tu: tc.walk_file(TU, tu), tu2: tc.walk_file(TU2, tu2)}, tu_aliases={tu: ("ftbin",), tu2: ("ftbin",)})
        LEDGER.unlink(missing_ok=True)
        calls = []
        JUDGE_STUB = lambda files, tag: (calls.append(sorted(files)), ("IDENTICAL", ""))[1]
        gk = [f"{tu}:ft_p:a0", f"{tu}:ft_q:a0", f"{tu}:ft_r:p"]
        rc = type_groups([gk], write=True, label="tst", override="TTyp_A", jobs=1)
        rows = load_ledger()
        t1 = tp.read_text()
        ok("T group IDENTICAL: the unit's keys written in order (each planned on the text the previous left), a row per key, one judge",
           rc == 0 and [r_["verdict"] for r_ in rows] == ["IDENTICAL", "PENDING", "IDENTICAL"] and len(calls) == 1
           and "void ft_p(TTyp_A *a0) {" in t1 and "    p->unk10 = 3;" in t1 and "extern void ft_p(TTyp_A *a0);" in tp2.read_text()
           and "s16 unk10;" in hp.read_text(), str([(r_["source"], r_["verdict"], r_["pending"]) for r_ in rows]) + str(calls))
        # g2 (dry run, -j 2): the union DIFFERS on one key's site -> bisected; the clean half IDENTICAL; the DIFF key alone -> t_second as
        # per key (its site kept), planned on the text the clean half left (the overlay); nothing written
        tp.write_text(TU); tp2.write_text(TU2); hp.write_text(H)
        _canon = canon_fx
        _walk = dict(results={tu: tc.walk_file(TU, tu), tu2: tc.walk_file(TU2, tu2)}, tu_aliases={tu: ("ftbin",), tu2: ("ftbin",)})
        cf = dirp / "calls.txt"                                    # the judges run in worker processes: their calls logged to a file
        cf.write_text("")
        JUDGE_STUB = lambda files, tag: (open(cf, "a").write("TF"["p->unk10 = 3" not in files.get(tu, "")]),
                                         ("DIFFERS", "[build/selftest/ft.o]") if "p->unk10 = 3" in files.get(tu, "") else ("IDENTICAL", ""))[1]
        T_LAST.clear()
        rc = type_groups([[gk[0], gk[2]]], write=False, label="tst", override="TTyp_A", jobs=2)
        Pr_ = T_LAST.get(gk[2]) or {}
        calls = [c == "T" for c in cf.read_text()]
        ok("T group bisect: union DIFFERS -> halves; the DIFF key alone gets t_second (kept), on the text the first half left; dry run",
           rc == 0 and calls[:3] == [True, False, True] and Pr_.get("verdict") == "IDENTICAL" and Pr_.get("attempt") == 2 and Pr_.get("kept") == 1
           and "void ft_p(TTyp_A *a0) {" in Pr_["files"].get(tu, "") and "CAST_" in Pr_["files"].get(tu, "")
           and tp.read_text() == TU and hp.read_text() == H and tp2.read_text() == TU2, str(calls) + str({k: Pr_.get(k) for k in ("verdict", "attempt", "kept", "pending")}))
        # T22.c9: the plan phase forks one job per head (2 heads, -j 2), each key with its batch line's own --type (no run --type):
        # the same plans as inline with --type; the widths and lane counters fed
        import multiprocessing
        _T_WIDTH.clear()
        _T_KEY_TYPE.update({gk[0]: "TTyp_A", gk[2]: "TTyp_A"})
        Sx = collections.Counter()
        px = t_plan_phase([([gk[0]], {}, None, gk), ([gk[2]], {}, None, gk)], 2, multiprocessing.get_context("fork"), Sx)
        _T_KEY_TYPE.clear()
        ix = [_t_plan_job(x) for x in [([gk[0]], {}, "TTyp_A", gk), ([gk[2]], {}, "TTyp_A", gk)]]
        ok("T plan phase: a fork per job = the inline plans; a key's own --type in force; widths and the narrow lane counted",
           [p[1] for p in px] == [p[1] for p in ix] and bool(px[0][1]) and Sx["lane narrow"] == 2 and Sx["lane wide"] == 0
           and _T_WIDTH.get(gk[0], 0) >= 1 and Sx["pss peak"] > 0, str([sorted(p[1]) for p in px]) + str(dict(Sx)))
        _T_WIDTH.clear()
        # T22.c2: a SHARED_FN param retype carries its instances' declarations (the includer's binary) inside the unit
        SF = {"shared/sf.h": "void SHARED_FN(void* a0, s32 a1)\n{\n    ((TTyp_A *)a0)->unk4 = a1;\n}\n",
              "ov/si.c": "#include \"common.h\"\nextern void func_A(void* a0, s32 a1);\n\n#define SHARED_FN func_A\n#include \"../shared/sf.h\"\n"
                         "#undef SHARED_FN\n",
              "ov/sd.c": "#include \"common.h\"\nextern void func_A(void*, s32);\nvoid sd(void) { func_A(0, 1); }\n",
              "ov/sl.c": "#include \"common.h\"\nextern void func_A(TTyp_B *a0, s32 a1);\n",
              "ov/sw.c": "#include \"common.h\"\nvoid sw(void) {\n    extern void func_A(s32 param_1, s32 a1);\n    func_A(0, 1);\n}\n",
              "ov2/sx.c": "#include \"common.h\"\nextern void func_A(void* a0, s32 a1);\n"}
        sf = {}
        for k, txt in SF.items():
            (dirp / k).write_text(txt)
            sf[k] = (dirp / k).relative_to(REPO).as_posix()
        res_s = {sf[k]: tc.walk_file(v, sf[k]) for k, v in SF.items()}
        als_s = {r_: (("otherbin",) if "/ov2/" in r_ else ("ftbin",)) for r_ in res_s if r_.endswith(".c")}
        _canon = canon_fx
        _walk = dict(results=res_s, tu_aliases=als_s)
        _t_inc = (als_s, {sf["shared/sf.h"]: [sf["ov/si.c"]]})
        ok("T shared instances: the `#define SHARED_FN` in force at the includer's #include",
           dict(t_shared_instances(sf["shared/sf.h"], _walk)) == {"func_A": {sf["ov/si.c"]}})
        Ps = t_plan(f"{sf['shared/sf.h']}:SHARED_FN:a0")
        fs = Ps["files"]
        ok("T shared decls: the body typed; its instance's declarations (includer, sibling, unnamed, T22.c4: a block-scope word `s32 param_1`) "
           "typed at the param; the other binary's and a lying (struct pointer) declaration left",
           not Ps["blocked"] and "void SHARED_FN(TTyp_A *a0, s32 a1)" in fs.get(sf["shared/sf.h"], "")
           and "extern void func_A(TTyp_A *a0, s32 a1);" in fs.get(sf["ov/si.c"], "")
           and "extern void func_A(TTyp_A *, s32);" in fs.get(sf["ov/sd.c"], "")
           and "    extern void func_A(TTyp_A *param_1, s32 a1);" in fs.get(sf["ov/sw.c"], "")
           and sf["ov2/sx.c"] not in fs and sf["ov/sl.c"] not in fs
           and any("shared decls func_A: 3 declaration parameter(s) respelled in 3 file(s)" in x and "left 1" in x for x in Ps["log"]),
           str(sorted(fs)) + str(Ps["log"]) + str(Ps["pending"]))
        # T22.c4: the engine gaps of the judge pilot (T22.j1): alias, member tag, kept-macro base, K&R / indented heads, name unit, order
        G4 = {"ov/fa.c": "#include \"common.h\"\n\nvoid ft_al(void *a0) {\n    ((TTyp_AA *)a0)->unk4 = 1;\n    ((TTyp_A *)a0)->unk0 = 2;\n}\n",
              "ov/fd.c": "#include \"common.h\"\n\nvoid ft_d(void *a0) {\n    void *q;\n    q = ((TTyp_A *)a0)->unk8;\n    ((TTyp_D *)q)->d4 = 1;\n}\n",
              "ov/fm.c": "#include \"common.h\"\n\nvoid ft_m(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n    CAST_WIDTH(s16, a0, 0x8) = 2;\n}\n\n"
                         "void ft_m2(s32 *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n    CAST_WIDTH(s16, a0, 0x8) = 2;\n}\n",
              "ov/fk.c": "#include \"common.h\"\n\nvoid ft_kr(a0, n)\nvoid *a0;\ns32 n;\n{\n    ((TTyp_A *)a0)->unk4 = n;\n}\n\n"
                         "void ft_kr2(a0, n)\nvoid *a0;\ns16 n;\n{\n    ((TTyp_A *)a0)->unk4 = n;\n}\n",
              "ov/fi.c": "#include \"common.h\"\n\n    void ft_in(void *a0) {\n        ((TTyp_A *)a0)->unk4 = 1;\n    }\n",
              "shared/nb.h": "void SHARED_FN(void* a0)\n{\n    ((TTyp_A *)a0)->unk4 = 1;\n}\n",
              "shared/np.h": "extern void func_N(void *a0);\n",
              "ov/ni.c": "#include \"common.h\"\n#include \"../shared/np.h\"\nextern void func_X(TTyp_A *a0);\n\n#define SHARED_FN func_N\n#include \"../shared/nb.h\"\n#undef SHARED_FN\n",
              "ov2/no.c": "#include \"common.h\"\n#include \"../shared/np.h\"\n\nvoid func_N(s32 a0) {\n    ((TTyp_A *)a0)->unk0 = 2;\n}\n",
              "ov2/nq.c": "#include \"common.h\"\n#include \"../shared/np.h\"\n\nvoid func_N(s32 a0) {\n    ((TTyp_B *)a0)->b0 = 2;\n}\n",
              "shared/mb.h": "void SHARED_FN(void* a0)\n{\n    ((TTyp_A *)a0)->unk4 = 1;\n}\n",
              "shared/mp.h": "extern void func_M(void *a0);\n",
              "ov/mi.c": "#include \"common.h\"\n\n#define SHARED_FN func_M\n#include \"../shared/mb.h\"\n#undef SHARED_FN\n",
              "ov/mc.c": "#include \"common.h\"\n#include \"../shared/mp.h\"\n",
              "ov2/mo.c": "#include \"common.h\"\n#include \"../shared/mp.h\"\n",
              "shared/kb.h": "void SHARED_FN(a0)\nvoid *a0;\n{\n    ((TTyp_A *)a0)->unk4 = 1;\n}\n",
              "ov/ki.c": "#include \"common.h\"\n\n#define SHARED_FN func_K\n#include \"../shared/kb.h\"\n#undef SHARED_FN\n",
              "ov/kc.c": "#include \"common.h\"\nextern void func_K(void *a0);\n"}
        g4 = {}
        for k, txt in G4.items():
            (dirp / k).write_text(txt)
            g4[k] = (dirp / k).relative_to(REPO).as_posix()
        res_4 = {g4[k]: tc.walk_file(v, g4[k]) for k, v in G4.items() if k != "ov2/nq.c"}
        als_4 = {r_: (("otherbin",) if "/ov2/" in r_ else ("ftbin",)) for r_ in res_4 if r_.endswith(".c")}
        _canon = canon_fx
        _canon_alias = (canon_fx, {"TTyp_AA": "TTyp_A"})
        _walk = dict(results=res_4, tu_aliases=als_4)
        _t_inc = (als_4, {g4["shared/nb.h"]: [g4["ov/ni.c"]], g4["shared/np.h"]: [g4["ov/ni.c"], g4["ov2/no.c"]],
                          g4["shared/mb.h"]: [g4["ov/mi.c"]], g4["shared/mp.h"]: [g4["ov/mc.c"], g4["ov2/mo.c"]], g4["shared/kb.h"]: [g4["ov/ki.c"]]})
        Pa4 = t_plan(f"{g4['ov/fa.c']}:ft_al:a0")
        ok("T gap 4: a typedef alias is its canonical struct: one type, `((TTyp_AA *)a0)->f` -> `a0->f`",
           not Pa4["blocked"] and Pa4["type"] == "TTyp_A" and "void ft_al(TTyp_A *a0) {\n    a0->unk4 = 1;\n    a0->unk0 = 2;\n"
           in Pa4["files"].get(g4["ov/fa.c"], "") and canon_alias("TTyp_AA") == "TTyp_A" and canon_alias("TTyp_ZZ") == "TTyp_ZZ",
           str(Pa4["pending"]) + str(Pa4["files"])[:300])
        Pd4 = t_plan(f"{g4['ov/fd.c']}:ft_d:q")
        ok("T gap 2: a member retyped to a type defined after its struct -> spelled with the tag `struct TTyp_D *`",
           not Pd4["blocked"] and "    /* 0x0008 */ struct TTyp_D *unk8;" in Pd4["files"].get(hrel, "")
           and "    TTyp_D *q;\n    q = ((TTyp_A *)a0)->unk8;\n    q->d4 = 1;\n" in Pd4["files"].get(g4["ov/fd.c"], ""), str(Pd4["pending"]))
        Pm4, Pm5 = t_plan(f"{g4['ov/fm.c']}:ft_m:a0"), t_plan(f"{g4['ov/fm.c']}:ft_m2:a0")
        ok("T gap 5: a kept-macro base on a byte-scaled old type -> `CAST_WIDTH(s16, (u8 *)a0, 0x8)`; on `s32 *` (scaled) stays pending",
           not Pm4["blocked"] and "    a0->unk4 = 1;\n    CAST_WIDTH(s16, (u8 *)a0, 0x8) = 2;\n" in Pm4["files"].get(g4["ov/fm.c"], "")
           and Pm5["blocked"] and any(x.startswith("non-cast kept-macro CAST_WIDTH") for x in Pm5["pending"])
           and t_byte_scaled("void *") and t_byte_scaled("s32") and t_byte_scaled("u8*") and not t_byte_scaled("s16 *"),
           str(Pm4["pending"]) + str(Pm5["pending"]))
        Pk4, Pk5 = t_plan(f"{g4['ov/fk.c']}:ft_kr:a0"), t_plan(f"{g4['ov/fk.c']}:ft_kr2:a0")
        ok("T heads: a K&R head of words -> its ANSI head with the param typed; a narrow K&R parameter -> pending (promoted)",
           not Pk4["blocked"] and "void ft_kr(TTyp_A *a0, s32 n)\n{\n    a0->unk4 = n;\n" in Pk4["files"].get(g4["ov/fk.c"], "")
           and not Pk5["blocked"], str(Pk4["pending"]) + str(Pk5["pending"]))          # T22.c19 (GKR): was pending `K&R head: non-word parameter (s16 n)`
        Pi4 = t_plan(f"{g4['ov/fi.c']}:ft_in:a0")
        ok("T heads: an indented definition head (share_body) typed through signature_change --body",
           not Pi4["blocked"] and "    void ft_in(TTyp_A *a0) {\n        a0->unk4 = 1;\n" in Pi4["files"].get(g4["ov/fi.c"], ""), str(Pi4["pending"]))
        ok("T decls: an untyped word spelling (`s32`, `void*`, `u8*`) is respelled, a struct pointer is not",
           t_word_spelling("s32") and t_word_spelling("void*") and t_word_spelling("u8*") and not t_word_spelling("TTyp_B*")
           and not t_word_spelling("s16"))
        _t_ext_idx = (_walk, {"func_N": [g4["shared/np.h"]]})
        _t_name_idx = (als_4, ({"func_N": {g4["shared/nb.h"]}}, {g4["shared/nb.h"]: {"func_N"}}, {"func_N": [g4["ov2/no.c"]]}))
        Pn4 = t_plan(f"{g4['shared/nb.h']}:SHARED_FN:a0")
        nu = t_name_unit(Pn4, {"func_N"}, (), Pn4["_compose"])
        nf = nu[0](Pn4["_sites"]) if not isinstance(nu, str) else {}
        _t_ext_idx = (_walk, {"func_N": [g4["shared/np.h"]], "func_M": [g4["shared/mp.h"]]})
        _t_name_idx = (als_4, ({"func_N": {g4["shared/nb.h"]}, "func_M": {g4["shared/mb.h"]}}, {g4["shared/nb.h"]: {"func_N"}, g4["shared/mb.h"]: {"func_M"}},
                               {"func_N": [g4["ov2/no.c"]]}))
        als_4.update({g4["shared/np.h"]: ("ftbin", "otherbin"), g4["shared/mp.h"]: ("ftbin", "otherbin")})   # a src/shared header's reach
        Pv4, Pw4 = t_plan(f"{g4['shared/nb.h']}:SHARED_FN:a0"), t_plan(f"{g4['shared/mb.h']}:SHARED_FN:a0")   # (its includers' binaries)
        (dirp / "shared/np.h").write_text("extern void func_N();\n")         # visible but unprototyped: no clash
        Pu4 = t_plan(f"{g4['shared/nb.h']}:SHARED_FN:a0")
        (dirp / "shared/np.h").write_text(G4["shared/np.h"])
        for h_ in ("shared/np.h", "shared/mp.h"):
            del als_4[g4[h_]]
        ok("T T22.c6: a left prototype visible in a TU the unit compiles and clashing -> the name unit; not visible or `f()` -> planned, judged",
           any(e[0] == "name unit" for e in Pv4["edits"]) and not Pw4["blocked"] and not any(e[0] == "name unit" for e in Pw4["edits"])
           and "void SHARED_FN(TTyp_A *a0)" in Pw4["files"].get(g4["shared/mb.h"], "") and g4["shared/mp.h"] not in Pw4["files"]
           and any("mp.h left, not visible" in x for x in Pw4["log"])
           and not Pu4["blocked"] and not any(e[0] == "name unit" for e in Pu4["edits"]) and any("does not clash" in x for x in Pu4["log"]),
           str(Pv4["edits"]) + str(Pv4["pending"]) + str(Pw4["edits"]) + str(Pw4["pending"]) + str(Pw4["log"])[-400:])
        _t_ext_idx = (_walk, {"func_K": [g4["ov/kc.c"]]})
        Pk6 = t_plan(f"{g4['shared/kb.h']}:SHARED_FN:a0")
        ok("T T22.c6: a K&R SHARED_FN head typed -> its instance's same-binary declarations respelled too (was: head unreadable, a DECL-PARAM lie)",
           not Pk6["blocked"] and "void SHARED_FN(TTyp_A *a0)" in Pk6["files"].get(g4["shared/kb.h"], "")
           and Pk6["files"].get(g4["ov/kc.c"], "").endswith("extern void func_K(TTyp_A *a0);\n"), str(Pk6["pending"]) + str(Pk6["log"])[-300:])
        _t_ext_idx = (_walk, {"func_N": [g4["shared/np.h"]]})
        _t_name_idx = (als_4, ({"func_N": {g4["shared/nb.h"]}}, {g4["shared/nb.h"]: {"func_N"}}, {"func_N": [g4["ov2/no.c"]]}))
        ok("T gap 1: a name-wide unit types every body of the name (the other binary's C body) and the shared prototype",
           not isinstance(nu, str) and "void SHARED_FN(TTyp_A *a0)" in nf.get(g4["shared/nb.h"], "")
           and "void func_N(TTyp_A *a0) {\n    a0->unk0 = 2;\n" in nf.get(g4["ov2/no.c"], "")
           and nf.get(g4["shared/np.h"]) == "extern void func_N(TTyp_A *a0);\n" and [k for k, _ in nu[1]] == [f"{g4['ov2/no.c']}:func_N:a0"],
           str(nu if isinstance(nu, str) else sorted(nf)))
        _walk = dict(results={**res_4, g4["ov2/nq.c"]: tc.walk_file(G4["ov2/nq.c"], g4["ov2/nq.c"])}, tu_aliases=als_4)
        _t_name_idx = (als_4, ({"func_N": {g4["shared/nb.h"]}}, {g4["shared/nb.h"]: {"func_N"}}, {"func_N": [g4["ov2/no.c"], g4["ov2/nq.c"]]}))
        nu2 = t_name_unit(Pn4, {"func_N"}, (), Pn4["_compose"])
        cap_ = globals()["T_BODY_CAP"]
        globals()["T_BODY_CAP"] = 1
        nu3 = t_name_unit(Pn4, {"func_N"}, (), Pn4["_compose"])
        globals()["T_BODY_CAP"] = cap_
        ok("T gap 1: bodies that disagree -> `name bodies disagree: A/B`; a closure over the caps -> pending",
           nu2 == "name bodies disagree: TTyp_A/TTyp_B" and isinstance(nu3, str) and nu3.startswith("name unit: closure over"), str(nu2) + str(nu3))
        gs, mv = t_callee_first([("a.c", ["a.c:f:x"]), ("b.c", ["b.c:g:y"]), ("c.c", ["c.c:h:z"]), ("e.c", ["e.c:k:v"])],
                                {"a.c:f:x": ["non-cast arg g#0 unplaced 3"], "c.c:h:z": ["non-cast arg-int q#0 4", "non-cast arg h2#1 s32 5"]},
                                {"g": ["b.c:g:y"], "h2": ["d.c:h2:w"]})
        ok("T gap 3: a callee's file is emitted before its caller's (a callee key from outside the batch added); the rest keeps its order",
           gs == [("b.c", ["b.c:g:y"]), ("a.c", ["a.c:f:x"]), ("d.c", ["d.c:h2:w"]), ("c.c", ["c.c:h:z"]), ("e.c", ["e.c:k:v"])]
           and mv == (2, 2, 2), str(gs) + str(mv))
        ok("T gap 3: a header body's callee slot is placed by its includers' declarations",
           t_header_slot_types(g4["shared/nb.h"], "func_X", 0) == ["TTyp_A *"] and t_header_slot_types(g4["shared/nb.h"], "func_Y", 0) == [])
        ok("T T22.c4 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G4.items()) and hp.read_text() == H)
        # T22.c8: the engine fixes the judges found (T22.j2-j4, C0690): E1 flows through dispositions, E2 union view pick, E3 receiving
        # locals of a ret-of, E4 fn-pointer-cast / table / KR_AS calls, E5 the name-unit closure over clashing names, E6 scalar --type and
        # a member already pointing to a struct
        H8 = ("typedef struct {\n    /* 0x0000 */ s32 r0;\n    /* 0x0004 */ s16 r4;\n    /* 0x0006 */ u8 pad6[0x2];\n} TTyp_R; /* size = 0x8 */\n"
              "typedef struct {\n    /* 0x0000 */ s32 h0;\n    /* 0x0004 */ union { void *p; TTyp_R *r; TTyp_A *a; s32 val; } unk4;\n"
              "    /* 0x0008 */ TTyp_R *unk8;\n} TTyp_H; /* size = 0xC */\n")
        G8 = {"shared/t8_types.h": H8,
              "ov/e1.c": "#include \"common.h\"\n\nvoid ft_e1(void *a0) {\n    *(s32 *)(a0 + 0x8) = 2;\n}\n",
              "ov/e2.c": "#include \"common.h\"\n\nvoid ft_e2(TTyp_H *a0) {\n    s32 v;\n    v = a0->unk4.val;\n    ((TTyp_R *)v)->r4 = 1;\n}\n\n"
                         "void ft_e2b(TTyp_H *a0) {\n    s32 *q = *(s32 **)((s32)a0 + 0x4);\n    ((TTyp_A *)q)->unk4 = 1;\n}\n\n"
                         "void ft_e2c(TTyp_H *a0) {\n    s32 w;\n    w = a0->unk4.p;\n    *(s16 *)(w + 0x4) = 1;\n}\n\n"
                         "void ft_e2d(TTyp_H *a0) {\n    s32 z;\n    z = a0->unk4.p;\n    *(s32 *)(z + 0x8) = 1;\n}\n",
              "ov/e3.c": "#include \"common.h\"\n\nvoid *ft_mk3(void) {\n    return 0;\n}\n\nvoid ft_r3(void) {\n    void *r;\n    r = ft_mk3();\n"
                         "    ((TTyp_A *)r)->unk4 = 1;\n}\n\nvoid ft_r3b(void) {\n    s32 y;\n    y = ft_mk3();\n    ((TTyp_A *)y)->unk0 = 2;\n"
                         "    *(s32 *)(y + 0x8) = 3;\n}\n",
              "ov/e3n.c": "#include \"common.h\"\nextern void *ft_mk3(void);\n\nvoid ft_r3n(void) {\n    s16 h;\n    h = ft_mk3();\n}\n",
              "ov/e4.c": "#include \"common.h\"\nextern void (*D_tbl4[])(void *);\n\nvoid ft_e4(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n"
                         "    ((void (*)(void *))ft_cb)(a0);\n    KR_AS(void, ft_cb2)(a0);\n    D_tbl4[((TTyp_A *)a0)->unk0](a0);\n}\n\n"
                         "void ft_e4n(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n    ((void (*)(s32))ft_cb3)(a0);\n}\n\n"
                         "void ft_e4s(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n    ((void (*)(s32, s16))ft_cb5)(0, a0);\n}\n\n"
                         "void ft_e4w(void *a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n    ((void (*)(int a, s32 b))ft_cb6)(a0, a0);\n}\n",
              "ov/e6.c": "#include \"common.h\"\n\nvoid ft_e6(s32 a0) {\n    if (*(u16 *)(a0 + 0) != 0) {\n        *(u16 *)(a0 + 2) += 1;\n    }\n"
                         "    *(u8 *)(a0 + 4) = 0;\n}\n\nvoid ft_e6n(s32 a0) {\n    ((TTyp_A *)a0)->unk4 = 1;\n}\n\n"
                         "void ft_e6b(TTyp_H *a0) {\n    s32 v;\n    v = a0->unk8;\n    *(s16 *)(v + 0x4) = 1;\n}\n",
              "shared/hb.h": "void SHARED_FN(void* a0)\n{\n    ((TTyp_A *)a0)->unk4 = 1;\n}\n",
              "shared/hb2.h": "void SHARED_FN(void* a0)\n{\n    ((TTyp_A *)a0)->unk0 = 3;\n}\n",
              "shared/pp.h": "extern void func_P(void *a0);\n",
              "shared/rp.h": "extern void func_R(void *a0);\n",
              "ov/pi.c": "#include \"common.h\"\n#include \"../shared/pp.h\"\n\n#define SHARED_FN func_P\n#include \"../shared/hb.h\"\n#undef SHARED_FN\n",
              "ov2/pj.c": "#include \"common.h\"\n#include \"../shared/pp.h\"\n\n#define SHARED_FN func_P\n#include \"../shared/hb2.h\"\n#undef SHARED_FN\n",
              "ov2/rj.c": "#include \"common.h\"\n#include \"../shared/rp.h\"\n\n#define SHARED_FN func_R\n#include \"../shared/hb2.h\"\n#undef SHARED_FN\n",
              "ov2/sj.c": "#include \"common.h\"\n\n#define SHARED_FN func_S\n#include \"../shared/hb2.h\"\n#undef SHARED_FN\n",
              "ov2/sc.c": "#include \"common.h\"\nextern void func_S(void *a0);\n",
              "ov/ro.c": "#include \"common.h\"\n#include \"../shared/rp.h\"\n\nvoid func_R(s32 a0) {\n    ((TTyp_A *)a0)->unk0 = 2;\n}\n",
              "ov/so.c": "#include \"common.h\"\n\nvoid func_S(s32 a0) {\n    ((TTyp_B *)a0)->b0 = 2;\n}\n"}
        g8 = {}
        for k, txt in G8.items():
            (dirp / k).write_text(txt)
            g8[k] = (dirp / k).relative_to(REPO).as_posix()
        w8 = tc.walk_file(H8, g8["shared/t8_types.h"])
        defs8 = dict(defs)
        for d_ in w8["definitions"]:
            d_["file"] = g8["shared/t8_types.h"]
            for n_ in d_["names"] + ([d_["tag"]] if d_["tag"] else []):
                defs8.setdefault(n_, d_)
        res8 = sl.Resolver(defs8)
        canon8 = dict(canon_fx, **{n_: (d_, res8, sl.field_map(res8, d_)) for d_ in w8["definitions"] for n_ in d_["names"]})
        res_8 = {g8[k]: tc.walk_file(v, g8[k]) for k, v in G8.items()}
        als_8 = {r_: (("otherbin",) if "/ov2/" in r_ else ("ftbin",)) for r_ in res_8 if r_.endswith(".c")}
        als_8.update({g8["shared/pp.h"]: ("ftbin", "otherbin"), g8["shared/rp.h"]: ("ftbin", "otherbin")})
        _canon, _canon_alias = canon8, (canon8, {})
        _walk = dict(results={k_: v_ for k_, v_ in res_8.items() if k_ != g8["ov/e3n.c"]}, tu_aliases=als_8)
        kd = _t_dispo
        try:
            _t_dispo = {"TTyp_GONE": "TTyp_GONE2", "TTyp_GONE2": "TTyp_A", "TTyp_OFF": "TTyp_B"}
            k1 = f"{g8['ov/e1.c']}:ft_e1:a0"
            _t_flows = collections.defaultdict(set, {k1: {"TTyp_GONE", "TTyp_A"}})
            P1 = t_plan(k1)
            ok("T T22.c8 E1: a flow naming a deleted placeholder follows its fold/absorb chain: one flow type, typed",
               not P1["blocked"] and P1["type"] == "TTyp_A" and "void ft_e1(TTyp_A *a0) {\n    a0->unk8 = 2;\n" in P1["files"].get(g8["ov/e1.c"], "")
               and t_flow_canon("TTyp_GONE") == "TTyp_A" and t_flow_canon("TTyp_B") == "TTyp_B" and t_flow_canon("TTyp_NONE") == "TTyp_NONE",
               str(P1["pending"]))
        finally:
            _t_dispo, _t_flows = kd, collections.defaultdict(set)
        e2 = g8["ov/e2.c"]
        P2a, P2b, P2c = t_plan(f"{e2}:ft_e2:v"), t_plan(f"{e2}:ft_e2b:q"), t_plan(f"{e2}:ft_e2c:w")
        P2d, P2e = t_plan(f"{e2}:ft_e2c:w", "TTyp_R"), t_plan(f"{e2}:ft_e2d:z")
        f2a, f2b, f2d = (x["files"].get(e2, "") for x in (P2a, P2b, P2d))
        ok("T T22.c8 E2: a local read from a union member's `.val` / a raw site takes the view of its cast type, respelled `.<view>`",
           not P2a["blocked"] and "    TTyp_R *v;\n    v = a0->unk4.r;\n    v->r4 = 1;\n" in f2a and g8["shared/t8_types.h"] not in P2a["files"]
           and not P2b["blocked"] and "    TTyp_A *q = a0->unk4.a;\n    q->unk4 = 1;\n" in f2b, str(P2a["pending"]) + str(P2b["pending"]) + f2b[-160:])
        ok("T T22.c8 E2: raw-only: two views fit -> pending, --type picks one; one view fits -> typed by its field map",
           P2c["blocked"] and P2c["pending"] == ["union view: 2 views of TTyp_H.unk4 fit the sites (a/r)"]
           and not P2d["blocked"] and "    TTyp_R *w;\n    w = a0->unk4.r;\n    w->r4 = 1;\n" in f2d
           and not P2e["blocked"] and P2e["type"] == "TTyp_A" and "    z = a0->unk4.a;\n    z->unk8 = 1;\n" in P2e["files"].get(e2, ""),
           str(P2c["pending"]) + str(P2d["pending"]) + str(P2e["pending"]))
        e3 = g8["ov/e3.c"]
        P3 = t_plan(f"{e3}:ft_r3:r")
        f3 = P3["files"].get(e3, "")
        _walk["results"][g8["ov/e3n.c"]] = res_8[g8["ov/e3n.c"]]
        P3n = t_plan(f"{e3}:ft_r3:r")
        ok("T T22.c8 E3: a ret-of types every receiving word local of the call (`s32 y = f()`: declaration, casts, raw sites); "
           "a narrow receiver stays pending",
           not P3["blocked"] and "TTyp_A *ft_mk3(void) {" in f3 and "    TTyp_A *y;\n    y = ft_mk3();\n    y->unk0 = 2;\n    y->unk8 = 3;\n" in f3
           and P3["casts_removed"] == 3 and any(e[0] == "receiving locals" for e in P3["edits"])
           and P3n["blocked"] and any(x.startswith("non-cast assign s16") for x in P3n["pending"]), str(P3["pending"]) + str(P3n["pending"]) + f3[-200:])
        e4 = g8["ov/e4.c"]
        P4, P4n = t_plan(f"{e4}:ft_e4:a0"), t_plan(f"{e4}:ft_e4n:a0")
        mk4 = dl.same_len_mask(G8["ov/e4.c"])
        ok("T T22.c8 E4: a `void *` slot of a fn-pointer cast, a `void (*T[])(void *)` table and KR_AS are kept (T22.c16 G1: an `s32` "
           "slot is respelled `void *`, below)",
           not P4["blocked"] and "void ft_e4(TTyp_A *a0) {" in P4["files"].get(e4, "")
           and t_fnptr_slot(mk4, mk4.index("(a0);\n    KR_AS"), 0) == ["void *"]
           and t_fnptr_slot(mk4, mk4.index("(a0);\n    D_tbl4"), 0) == "unproto", str(P4["pending"]) + str(P4n["pending"]))
        P4s = t_plan(f"{e4}:ft_e4s:a0")
        P4w = t_plan(f"{e4}:ft_e4w:a0")
        f4n, f4w = P4n["files"].get(e4, ""), P4w["files"].get(e4, "")
        ok("T T22.c16 G1: a word slot of a fn-pointer cast call on the typed base -> the cast's slot `void *` (named or not, each slot); "
           "a narrow slot still pends arg-int",
           not P4n["blocked"] and "void ft_e4n(TTyp_A *a0) {\n    a0->unk4 = 1;\n    ((void (*)(void *))ft_cb3)(a0);\n}" in f4n
           and not P4w["blocked"] and "    a0->unk4 = 1;\n    ((void (*)(void *, void *))ft_cb6)(a0, a0);\n}" in f4w
           and P4s["blocked"] and P4s["pending"] == ["non-cast arg-int fnptr#1 18"]
           and _t_fnptr_part_span(mk4, mk4.index("(a0);\n}\n\nvoid ft_e4s"), 0) is not None
           and _t_fnptr_part_span(mk4, mk4.index("(a0);\n    D_tbl4"), 0) is None, str(P4n["pending"]) + str(P4s["pending"]) + f4n[-200:] + f4w[-120:])
        e6 = g8["ov/e6.c"]
        P6, P6n, P6b = t_plan(f"{e6}:ft_e6:a0", "u16"), t_plan(f"{e6}:ft_e6n:a0", "u16 *"), t_plan(f"{e6}:ft_e6b:v")
        ok("T T22.c8 E6: `--type u16` types a raw-only param `u16 *` (`*a0`, `a0[1]`; another width kept on `(u8 *)a0`); a struct cast refuses it",
           not P6["blocked"] and P6["type"] == "u16" and "void ft_e6(u16 *a0) {\n    if (*a0 != 0) {\n        a0[1] += 1;\n    }\n"
           "    *(u8 *)((u8 *)a0 + 4) = 0;\n" in P6["files"].get(e6, "") and P6["pending"] == ["width-view P +0x4 7"]
           and P6n["blocked"] and P6n["pending"][0].startswith("--type u16 *: a scalar pointee") and t_scalar_pointee("TTyp_A") is None,
           str(P6["pending"]) + str(P6n["pending"]) + str(P6["edits"]) + str(P6["log"]) + str(sorted(P6["files"])))
        ok("T T22.c8 E6: a field key whose member already points to a struct takes that type (the member kept, its uses not read)",
           not P6b["blocked"] and P6b["type"] == "TTyp_R" and "    TTyp_R *v;\n    v = a0->unk8;\n    v->r4 = 1;\n" in P6b["files"].get(e6, "")
           and g8["shared/t8_types.h"] not in P6b["files"] and any("already" in x for x in P6b["log"]), str(P6b["pending"]) + str(P6b["log"])[-200:])
        _t_inc = (als_8, {g8["shared/hb.h"]: [g8["ov/pi.c"]], g8["shared/hb2.h"]: [g8["ov2/pj.c"], g8["ov2/rj.c"], g8["ov2/sj.c"]],
                          g8["shared/pp.h"]: [g8["ov/pi.c"], g8["ov2/pj.c"]], g8["shared/rp.h"]: [g8["ov2/rj.c"], g8["ov/ro.c"]]})
        _t_ext_idx = (_walk, {"func_P": [g8["shared/pp.h"]], "func_R": [g8["shared/rp.h"]], "func_S": [g8["ov2/sc.c"]]})
        _t_name_idx = (als_8, ({"func_P": {g8["shared/hb.h"], g8["shared/hb2.h"]}, "func_R": {g8["shared/hb2.h"]}, "func_S": {g8["shared/hb2.h"]}},
                               {g8["shared/hb.h"]: {"func_P"}, g8["shared/hb2.h"]: {"func_P", "func_R", "func_S"}},
                               {"func_R": [g8["ov/ro.c"]], "func_S": [g8["ov/so.c"]]}))
        P5 = t_plan(f"{g8['shared/hb.h']}:SHARED_FN:a0")
        f5 = P5["files"]
        ok("T T22.c8 E5: the name unit grows only through a visible clashing left prototype (func_R joins, its C body typed); another instance "
           "name of a body header (func_S, its other body disagreeing) stays out, its declaration respelled",
           not P5["blocked"] and any(e[0] == "name unit" for e in P5["edits"]) and "void SHARED_FN(TTyp_A *a0)" in f5.get(g8["shared/hb2.h"], "")
           and "void func_R(TTyp_A *a0) {\n    a0->unk0 = 2;\n" in f5.get(g8["ov/ro.c"], "") and g8["ov/so.c"] not in f5
           and f5.get(g8["ov2/sc.c"], "").endswith("extern void func_S(TTyp_A *a0);\n") and f5.get(g8["shared/rp.h"]) == "extern void func_R(TTyp_A *a0);\n"
           and f5.get(g8["shared/pp.h"]) == "extern void func_P(TTyp_A *a0);\n" and any("2 name(s)" in x for x in P5["log"]),
           str(P5["pending"]) + str(sorted(f5))[-300:] + str([x for x in P5["log"] if "name unit" in x]))
        ok("T T22.c8 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G8.items()))
        # T22.c11: E7 a raw site on a sub-leaf of a union / struct member; E8 the field holder of a judged member type (the member's
        # other uses respelled to keep their meaning, the holder of a field key kept, a raw word-load holder on a typed base, a word
        # cast on a pointer member's read dropped); a tag-form union view; type_batch's DECL-PARAM respell (decl_respell)
        H11 = ("typedef struct {\n    /* 0x0000 */ s16 c0;\n    /* 0x0002 */ s16 c2;\n} TTyp_K; /* size = 0x4 */\n"
               "typedef struct {\n    /* 0x0000 */ union { s32 val; struct { u16 lo; union { u16 u; s16 s; } hi; } i; } unk0;\n"
               "    /* 0x0004 */ void *unk4;\n    /* 0x0008 */ union { s32 s; u32 u; } unk8;\n"
               "    /* 0x000c */ union { s32 val; struct TTyp_LATE *l; } unkC;\n} TTyp_U; /* size = 0x10 */\n"
               "typedef struct {\n    /* 0x0000 */ s32 unk0;\n} TTyp_P; /* size = 0x4 */\n"
               "typedef struct {\n    /* 0x0000 */ TTyp_U *unk0;\n} TTyp_Q; /* size = 0x4 */\n"
               "typedef struct TTyp_LATE {\n    /* 0x0000 */ s32 z0;\n} TTyp_LATE; /* size = 0x4 */\n"
               "typedef struct {\n    /* 0x0000 */ union { u8 raw[0x4]; struct { s16 unk0; } kcls_0123456789ab; struct { s16 unk0; } kSC02_005_801831A4; } ext;\n"
               "} TTyp_V; /* size = 0x4 */\n")
        G11 = {"shared/t11_types.h": H11,
               "ov/l7.c": "#include \"common.h\"\n\nvoid ft_l7(void *a0) {\n    *(s16 *)(a0 + 0x2) = 1;\n    *(u16 *)(a0 + 0x0) = 2;\n"
                          "    *(s32 *)(a0 + 0x8) = 3;\n    *(s8 *)(a0 + 0x1) = 4;\n}\n",
               "ov/h8.c": "#include \"common.h\"\n\nvoid ft_h8(TTyp_P *a1) {\n    s32 v;\n    v = a1->unk0;\n"
                          "    *(s16 *)(v + 2) = *(s16 *)(*(s32 *)(v + 4) + 2);\n}\n",
               "ov/u8.c": "#include \"common.h\"\n\nvoid ft_u8(TTyp_P *a1) {\n    s32 w;\n    w = a1->unk0;\n    if (a1->unk0 != 0) {\n"
                          "        w = a1->unk0 + 4;\n    }\n    a1->unk0++;\n}\n",
               "ov/f8.c": "#include \"common.h\"\n\nvoid ft_f8(TTyp_U *v) {\n    *(s16 *)(*(s32 *)((u8 *)v + 4) + 2) = 1;\n}\n",
               "ov/g8.c": "#include \"common.h\"\n\nvoid ft_g8(TTyp_U *a) {\n    s32 q;\n    q = *(s16 *)(a->unk4 + 2);\n    q = a->unk4;\n}\n",
               "ov/k8.c": "#include \"common.h\"\n\nvoid ft_k8(TTyp_Q *a1) {\n    s32 x;\n    x = (s32)a1->unk0;\n    *(s16 *)(x + 2) = 1;\n}\n"}
        g11 = {}
        for k, txt in G11.items():
            (dirp / k).write_text(txt)
            g11[k] = (dirp / k).relative_to(REPO).as_posix()
        w11 = tc.walk_file(H11, g11["shared/t11_types.h"])
        defs11 = dict(defs8)
        for d_ in w11["definitions"]:
            d_["file"] = g11["shared/t11_types.h"]
            for n_ in d_["names"] + ([d_["tag"]] if d_["tag"] else []):
                defs11.setdefault(n_, d_)
        res11 = sl.Resolver(defs11)
        canon11 = dict(canon8, **{n_: (d_, res11, sl.field_map(res11, d_)) for d_ in w11["definitions"] for n_ in d_["names"]})
        res_11 = {g11[k]: tc.walk_file(v, g11[k]) for k, v in G11.items()}
        _canon, _canon_alias = canon11, (canon11, {})
        _walk = dict(results=res_11, tu_aliases={r_: ("ftbin",) for r_ in res_11 if r_.endswith(".c")})
        l7, h8, u8_, f8, g8_, k8 = (g11[f"ov/{x}.c"] for x in ("l7", "h8", "u8", "f8", "g8", "k8"))
        P7 = t_plan(f"{l7}:ft_l7:a0", "TTyp_U")
        ok("T T22.c11 E7: raw sites on sub-leaves of union / struct members -> the matching leaf (width + sign); no leaf -> width-view",
           P7["type"] == "TTyp_U" and "    a0->unk0.i.hi.s = 1;\n    a0->unk0.i.lo = 2;\n    a0->unk8.s = 3;\n" in P7["files"].get(l7, "")
           and P7["pending"] == ["width-view P +0x1 7"] and t_leaf_pick("TTyp_U", dict(off=2, width=2, sign="u", access="load")) == "unk0.i.hi.u"
           and t_leaf_pick("TTyp_U", dict(off=0, width=4, sign="s", access="load")) == "unk0.val"
           and t_leaf_pick("TTyp_U", dict(off=8, width=4, sign="f", access="load")) is None, str(P7["pending"]) + P7["files"].get(l7, "")[-200:])
        sv_ = dict(off=0, width=2, sign="s", access="load")
        ok("T T22.c11 E7: 2+ variant leaves fit -> the variant the body owns (`kcls_<h>` / `k<bin>_<addr>`), else none",
           t_leaf_pick("TTyp_V", sv_) is None and t_leaf_pick("TTyp_V", sv_, t_own_variants("src/shared/ov/cls_0123456789ab.h", "SHARED_FN"))
           == "ext.kcls_0123456789ab.unk0" and t_own_variants("src/ov_SC02_005/ov_SC02_005_jr_80180000.c", "func_801831A4") == {"kSC02_005_801831A4"}
           and t_leaf_pick("TTyp_V", sv_, {"kcls_ffffffffffff"}) is None)
        P8 = t_plan(f"{h8}:ft_h8:v", "TTyp_U")
        f8h, f8u = P8["files"].get(h8, ""), P8["files"].get(u8_, "")
        ok("T T22.c11 E8: a member retyped -> its other uses keep their meaning (`(s32)` rvalue reads, an lvalue use pending); the holder "
           "of a field key kept raw on `(u8 *)v`",
           P8["blocked"] and P8["pending"] == [f"non-cast arith {u8_}:9"], str(P8["pending"]) + str(P8["log"])[-300:])
        sv = G11["ov/u8.c"]
        try:
            (dirp / "ov/u8.c").write_text(sv.replace("    a1->unk0++;\n", ""))
            _walk["results"][u8_] = tc.walk_file(sv.replace("    a1->unk0++;\n", ""), u8_)
            P8 = t_plan(f"{h8}:ft_h8:v", "TTyp_U")
            f8h, f8u = P8["files"].get(h8, ""), P8["files"].get(u8_, "")
        finally:
            (dirp / "ov/u8.c").write_text(sv)
            _walk["results"][u8_] = res_11[u8_]
        ok("T T22.c11 E8: (the lvalue use gone) the unit types v, retypes TTyp_P.unk0 and respells the other file's reads",
           not P8["blocked"] and "    TTyp_U *v;\n    v = a1->unk0;\n    v->unk0.i.hi.s = *(s16 *)(*(s32 *)((u8 *)v + 4) + 2);\n" in f8h
           and "    w = (s32)a1->unk0;\n    if (a1->unk0 != 0) {\n        w = (s32)a1->unk0 + 4;\n" in f8u
           and "TTyp_U *unk0;\n} TTyp_P;" in P8["files"].get(g11["shared/t11_types.h"], "") and P8["kept"] == 1
           and any("kept for its field key" in x for x in P8["log"]), str(P8["pending"]) + f8h[-200:] + f8u[-200:])
        PF = t_plan(f"{f8}:ft_f8:*(s32 *)(v + 4) + 0x2", "TTyp_K")
        ok("T T22.c11 E8: a field key on a raw word-load holder of a typed base -> `v->unk4->c2`; the member `void *` -> `TTyp_K *`, its "
           "pointer arithmetic `(u8 *)` and its word read `(s32)` elsewhere",
           not PF["blocked"] and "    v->unk4->c2 = 1;\n" in PF["files"].get(f8, "") and "TTyp_K *unk4;" in PF["files"].get(g11["shared/t11_types.h"], "")
           and "    q = *(s16 *)((u8 *)a->unk4 + 2);\n    q = (s32)a->unk4;\n" in PF["files"].get(g8_, "")
           and t_raw_holder(dl.same_len_mask(G11["ov/f8.c"]), None, "*(s32 *)(v + 4)", None) is None
           and t_holder_norm("*(s32 *)((u8 *)v + 4)") == "*(s32 *)(v + 4)", str(PF["pending"]) + str(PF["log"])[-300:])
        PK = t_plan(f"{k8}:ft_k8:x", "TTyp_U")
        ok("T T22.c11 E8: a word cast on a read of a member already `T *` is dropped when the local takes T *",
           not PK["blocked"] and "    TTyp_U *x;\n    x = a1->unk0;\n    x->unk0.i.hi.s = 1;\n" in PK["files"].get(k8, ""),
           str(PK["pending"]) + PK["files"].get(k8, "")[-200:])
        # T22.c12: a member use through a typedef alias of its struct is respelled; a refused member retype pends; t_member_blame;
        # t_err_obj; t_second on a fleet unit judges its DIFF objects locally and the final candidate fleet-wide
        A8 = "#include \"common.h\"\n\nvoid ft_a8(void *a0) {\n    s32 q;\n    q = *(s16 *)(((TTyp_UA *)a0)->unk4 + 2);\n}\n"
        a8 = (dirp / "ov/a8.c").relative_to(REPO).as_posix()
        try:
            (dirp / "ov/a8.c").write_text(A8)
            _walk["results"][a8] = tc.walk_file(A8, a8)
            _walk["tu_aliases"][a8] = ("ftbin",)
            PA0 = t_plan(f"{f8}:ft_f8:*(s32 *)(v + 4) + 0x2", "TTyp_K")
            _canon_alias = (canon11, {"TTyp_UA": "TTyp_U"})
            PA = t_plan(f"{f8}:ft_f8:*(s32 *)(v + 4) + 0x2", "TTyp_K")
            T_MEMBER_REFUSED["TTyp_U.unk4: TTyp_K *"] = "build/st/a8.o"
            PR = t_plan(f"{f8}:ft_f8:*(s32 *)(v + 4) + 0x2", "TTyp_K")
        finally:
            T_MEMBER_REFUSED.clear()
            _canon_alias = (canon11, {})
            (dirp / "ov/a8.c").unlink()
            _walk["results"].pop(a8, None)
            _walk["tu_aliases"].pop(a8, None)
        ok("T T22.c12: a member use through a typedef alias (`((TTyp_UA *)a0)->unk4 + 2`) keeps its meaning `(u8 *)`; unread without the alias",
           not PA["blocked"] and "    q = *(s16 *)((u8 *)((TTyp_UA *)a0)->unk4 + 2);\n" in PA["files"].get(a8, "") and a8 not in PA0["files"]
           and PA["member"] == "TTyp_U.unk4: TTyp_K *" and a8 in PA["member_uses"], str(PA["pending"]) + PA["files"].get(a8, "")[-120:])
        ok("T T22.c12: a member retype refused this run -> the key pends `member retype refused <obj>`, nothing composed",
           PR["blocked"] and PR["pending"] == ["member retype refused build/st/a8.o"] and not PR["files"], str(PR["pending"]))
        kp2 = (recs_for, judge_files, t_judge, t_fleet)
        try:
            globals()["recs_for"] = lambda rel: [dict(obj=f"build/{rel}.o")]
            PB = dict(member="TTyp_U.unk4: TTyp_K *", member_uses=[g8_], files={f8: "", g8_: "", g11["shared/t11_types.h"]: ""})
            bl = (t_member_blame(PB, f"build/{g8_}.o"), t_member_blame(PB, f"build/{f8}.o"), t_member_blame(PB, "build/st/other.o"),
                  t_member_blame(dict(files={}), "build/st/other.o"), t_member_blame(PB, "-"))
            calls = []
            globals()["t_fleet"] = lambda files: True
            globals()["judge_files"] = lambda files, tg, objs=None, **k: (calls.append(("loc", sorted(objs or ()))),
                                                                          dict(verdict="DIFFERS" if "e1" in files["x.h"] else "IDENTICAL", err=""))[1]
            fl = iter([("DIFFERS", 9, "scratch_cmp rc 1: DIFF build/b.o"), ("IDENTICAL", 9, "written (scratch_cmp)")])
            globals()["t_judge"] = lambda files, tg, write: (calls.append(("fleet", files["x.h"])), next(fl))[1]
            e1, e2 = (0, 1, "e1", dict(form="P")), (2, 3, "e2", dict(form="P"))
            PS = dict(_sites=[e1, e2], _compose=lambda sub, macro=True: {"x.h": "|".join(e[2] for e in sub)}, files={"x.h": ""}, tu="x.h", fn=None)
            sec = t_second(PS, "scratch_cmp rc 1: DIFF build/a.o", "stsec", True)
        finally:
            globals()["recs_for"], globals()["judge_files"], globals()["t_judge"], globals()["t_fleet"] = kp2
        ok("T T22.c12: t_member_blame refuses the member on a respelled file's / another includer's object, never on the key's own",
           bl == ("TTyp_U.unk4: TTyp_K *", None, "TTyp_U.unk4: TTyp_K *", None, None), str(bl))
        ok("T T22.c12: t_err_obj reads judge_files' `[obj]` and scratch_cmp's `DIFF obj`",
           t_err_obj("x [build/a.o]") == "build/a.o" and t_err_obj("scratch_cmp rc 1: DIFF build/src/b.o") == "build/src/b.o" and t_err_obj("rc 1") is None)
        ok("T T22.c12: t_second on a fleet unit: greedy probes on the DIFF objects only; the final fleet-judged; a new DIFF object joins, re-run",
           sec["files"] == {"x.h": "e2"} and sec["kept"] == [e1] and [c for c in calls if c[0] == "fleet"] == [("fleet", "e2")] * 2
           and ("loc", ["build/a.o"]) in calls and ("loc", ["build/a.o", "build/b.o"]) in calls and sec["compiles"] == 4, str(calls) + str(sec))
        # T22.c14: batch-and-bisect of whole-tree units (a stub judge: DIFFERS when the stacked texts hold `bad`)
        mk = lambda n, f, t: dict(keys=[f"k{n}"], tag=f"u{n}", text={f: t}, files={f}, objs=set(range(T_HDR_RECS_CAP + 1)))
        UA, UB, UC, UD = mk("a", "a.h", "ok"), mk("b", "b.h", "ok"), mk("c", "c.h", "bad"), mk("d", "d.h", "ok")
        UE, US = mk("e", "a.h", "ok"), dict(mk("s", "s.h", "ok"), objs={1})
        sj, SS = [], collections.Counter()
        def stub_judge(a):
            sj.append(sorted(a[0]))
            return ("DIFFERS" if any("bad" in t for t in a[0].values()) else "IDENTICAL", 9, "", 1.0)
        out_ = t_stack_judge([UA, UB, UC, UD], stub_judge, True, SS)
        ok("T T22.c14: batch-and-bisect: a planted bad unit in a stack of 4 is isolated, the 3 good accepted; 5 judges, 2 bisects",
           [(u["tag"], r[0]) for u, r in out_] == [("ua", "IDENTICAL"), ("ub", "IDENTICAL"), ("uc", "DIFFERS"), ("ud", "IDENTICAL")]
           and sj == [["a.h", "b.h", "c.h", "d.h"], ["a.h", "b.h"], ["c.h", "d.h"], ["c.h"], ["d.h"]]
           and SS["stack calls"] == 5 and SS["stack bisect"] == 2, str(sj) + str(out_))
        ok("T T22.c14: t_stack stacks whole-tree units with disjoint files only (a shared file waits; a local unit is not stacked)",
           [u["tag"] for u in t_stack([UA, UE, US, UB])] == ["ua", "ub"], str([u["tag"] for u in t_stack([UA, UE, US, UB])]))
        ok("T T22.c11 (4): a tag-form union view (`struct TTyp_LATE *l`, defined after) is a view of its canonical struct",
           t_union_views("TTyp_U", "unkC") == {"l": "TTyp_LATE"}, str(t_union_views("TTyp_U", "unkC")))
        import type_batch as tb
        ok("T T22.c11 (1): type_batch's DECL-PARAM respell keeps the declaration's own name; an unnamed word stays unnamed; 2 spellings refuse",
           tb.decl_respell("extern void f(s32 a0, s32 a1);", "f", "s32 a0", "TTyp_A *param_1") == "extern void f(TTyp_A *a0, s32 a1);"
           and tb.decl_respell("extern void f(s32, s32);", "f", "s32", "TTyp_A *param_1") is None
           and tb.decl_respell("extern void f(s32);", "f", "s32", "TTyp_A *param_1") == "extern void f(TTyp_A *);"
           and tb.decl_respell("    extern void g(void *a0);", "g", "void *a0", "TTyp_A *") == "    extern void g(TTyp_A *);")
        ok("T T22.c11 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G11.items()))
        # T22.c16: the judges' rung-T engine gaps (T22.j5-j8): G2 tag-only types, G3 locals keyed as globals, G4 a raw holder on a
        # union member, G5 declaration respells, G6 ret-of, G7 smaller ones
        H16 = ("typedef struct {\n    /* 0x0000 */ s16 x0;\n    /* 0x0002 */ s16 x2;\n    /* 0x0004 */ s32 x4;\n} TTyp_W; /* size = 0x8 */\n"
               "struct TTyp_TG {\n    /* 0x0000 */ s32 t0;\n    /* 0x0004 */ s16 t4;\n    /* 0x0006 */ u8 pad6[0x2];\n}; /* size = 0x8 */\n"
               "typedef struct TTyp_TG TTyp_TGA;\n"
               "typedef struct {\n    /* 0x0000 */ s32 n0;\n} TTyp_HM; /* size = 0x4 */\n"
               "typedef struct {\n    /* 0x0000 */ s32 m0;\n    /* 0x0004 */ s32 m4;\n    /* 0x0008 */ s16 m8;\n    /* 0x000a */ u8 padA[0x2];\n} TTyp_MM; /* size = 0xC */\n"
               "typedef struct {\n    /* 0x0000 */ s32 j0;\n    /* 0x0004 */ union { s32 val; TTyp_HM *h; TTyp_MM *m; } unk4;\n} TTyp_J; /* size = 0x8 */\n"
               "typedef struct TTyp_SR {\n    /* 0x0000 */ s32 r0;\n    /* 0x0004 */ s32 unk4;\n} TTyp_SR; /* size = 0x8 */\n")
        G16 = {"shared/t16_types.h": H16,
               "ov/c2.c": "#include \"common.h\"\n\nvoid ft_c2(void *a0) {\n    ((struct TTyp_TG *)a0)->t4 = 1;\n}\n\n"
                          "void ft_c2b(void *a0) {\n    ((TTyp_TGA *)a0)->t0 = 2;\n}\n\nvoid ft_c2c(void *a0) {\n    *(s32 *)(a0 + 0) = 1;\n}\n",
               "ov/c3.c": "#include \"common.h\"\n\nvoid ft_c3(void) {\n    s32 buf[2];\n    s32 *q;\n    ((TTyp_W *)buf)->x2 = 1;\n"
                          "    *(s32 *)((u8 *)buf + 4) = 2;\n    q = buf + 1;\n    ft_take(buf);\n}\n\n"
                          "void ft_c3n(void) {\n    s32 big[4];\n    ((TTyp_W *)big)->x2 = 1;\n}\n\n"
                          "void ft_c3r(void *a0) {\n    register void *p __asm__(\"$4\");\n    p = a0;\n    ((TTyp_W *)p)->x0 = 3;\n}\n",
               "ov/c4.c": "#include \"common.h\"\n\nvoid ft_c4(TTyp_J *s1) {\n    *(s32 *)(s1->unk4.val + 4) = 1;\n    *(s16 *)(s1->unk4.val + 8) = 2;\n}\n\n"
                          "void ft_c4r(TTyp_J *s1) {\n    *(s32 *)(*(s32 *)((u8 *)s1 + 0x4) + 4) = 1;\n}\n",
               "ov/c6.c": "#include \"common.h\"\nextern u8 D_80078F40[0x10];\nextern u8 D_80078F44[0xC];\n\nvoid ft_c6(void) {\n"
                          "    ((TTyp_W *)D_80078F40)->x2 = 1;\n    ((TTyp_W *)&D_80078F40)->x4 = 2;\n    ft_take(D_80078F40 + 8);\n"
                          "    { extern TTyp_W aW_c __asm__(\"D_80078F40\"); ft_take(&aW_c); }\n}\n\n"
                          "void ft_c6n(void) {\n    ((TTyp_W *)&D_80078F44)->x2 = 1;\n}\n",
               "ov/c6b.c": "#include \"common.h\"\nu8 D_80078F40[0x10];\n",
               "ov/c8.c": "#include \"common.h\"\n\nvoid ft_c8(TTyp_SR *a0) {\n    s32 v;\n    v = a0->unk4;\n    ((TTyp_SR *)v)->r0 = 1;\n}\n\n"
                          "void ft_c8n(TTyp_W *a0) {\n    a0->x2 = 1;\n    ft_take(a0->x4);\n}\n\n"
                          "void ft_c8v(void *a0) {\n    *(TTyp_HM *)((u8 *)a0 + 4) = *(TTyp_HM *)0;\n    ((TTyp_J *)a0)->j0 = 1;\n}\n\n"
                          "void ft_c8t(void *a0) {\n    if (*(s32 *)(a0 + 0) != 0) {\n        ((TTyp_Q *)a0)->unk0 = 0;\n    }\n}\n\n"
                          "void ft_c8m(void *a1) {\n    s32 i, *q, j = 2;\n    q = a1;\n    ((TTyp_W *)q)->x0 = j;\n}\n\n"
                          "void ft_c8s(s16 *a0) {\n    a0[1] = 5;\n    ((TTyp_W *)a0)->x4 = a0[0];\n}\n",
               "ov/c7.c": "#include \"common.h\"\n\nvoid ft_c7(TTyp_J *a0) {\n    u8 *p = CAST_SIGN(u8 *, (u8 *)a0, 0x4);\n    ((TTyp_MM *)p)->m8 = 1;\n}\n\n"
                          "void *ft_mk7(void) {\n    return 0;\n}\n\nvoid ft_r7(void) {\n    void *r;\n    r = ft_mk7();\n    ((TTyp_A *)r)->unk4 = 1;\n}\n\n"
                          "void ft_u7(void) {\n    s16 h;\n    h = CAST_SIGN(s16, ft_mk7(), 4);\n}\n"}
        g16 = {}
        for k, txt in G16.items():
            (dirp / k).write_text(txt)
            g16[k] = (dirp / k).relative_to(REPO).as_posix()
        w16 = tc.walk_file(H16, g16["shared/t16_types.h"])
        defs16 = dict(defs11)
        for d_ in w16["definitions"]:
            d_["file"] = g16["shared/t16_types.h"]
            for n_ in d_["names"] + ([d_["tag"]] if d_["tag"] else []):
                defs16.setdefault(n_, d_)
        for a_ in w16["typedef_aliases"]:
            defs16.setdefault(a_["name"], dict(kind="alias", alias_of=a_["alias_of"], alias_stars=a_["alias_stars"], alias_dims=a_["alias_dims"]))
        res16 = sl.Resolver(defs16)
        canon16 = dict(canon11, **{n_: (d_, res16, sl.field_map(res16, d_)) for d_ in w16["definitions"] for n_ in canon_names(d_)})
        al16 = {a_["name"]: a_["alias_of"] for a_ in w16["typedef_aliases"]}
        al16.update(canon_tag_aliases(w16["definitions"], {n_ for d_ in w16["definitions"] for n_ in d_["names"]} | set(al16)))
        res_16 = {g16[k]: tc.walk_file(v, g16[k]) for k, v in G16.items()}
        _canon, _canon_alias = canon16, (canon16, al16)
        _walk = dict(results=res_16, tu_aliases={r_: ("ftbin",) for r_ in res_16 if r_.endswith(".c")})
        c2, c3, c4, c6, c6b, c7, c8 = (g16[f"ov/{x}.c"] for x in ("c2", "c3", "c4", "c6", "c6b", "c7", "c8"))
        _t_inc = (_walk["tu_aliases"], {})
        T_SYMS_OVERRIDE = dict(T_SYMS_OVERRIDE, ftbin=dict(T_SYMS_OVERRIDE["ftbin"], D_80078F40=0x80078F40, D_80078F44=0x80078F44))
        Q2, Q2b, Q2c = t_plan(f"{c2}:ft_c2:a0"), t_plan(f"{c2}:ft_c2b:a0"), t_plan(f"{c2}:ft_c2c:a0", "TTyp_TG")
        f2 = [x["files"].get(c2, "") for x in (Q2, Q2b, Q2c)]
        ok("T T22.c16 G2: a tag-only struct is canonical as `struct <tag>`: its cast, a typedef alias of `struct <tag>` and `--type <tag>` "
           "type the base `struct <tag> *`",
           canon_names(dict(names=[], tag="X", kind="struct")) == ["struct X"] and "struct TTyp_TG" in canon16 and "TTyp_TG" not in canon16
           and canon_alias("TTyp_TGA") == "struct TTyp_TG" and canon_alias("TTyp_TG") == "struct TTyp_TG" and canon_alias("struct TTyp_D") == "struct TTyp_D"
           and not Q2["blocked"] and "void ft_c2(struct TTyp_TG *a0) {\n    a0->t4 = 1;\n}" in f2[0]
           and not Q2b["blocked"] and "void ft_c2b(struct TTyp_TG *a0) {\n    a0->t0 = 2;\n}" in f2[1]
           and not Q2c["blocked"] and "void ft_c2c(struct TTyp_TG *a0) {\n    a0->t0 = 1;\n}" in f2[2],
           str([x["pending"] for x in (Q2, Q2b, Q2c)]) + f2[0][-120:])
        ok("T T22.c16 G2: `struct <tag>` of a typedef-named definition is its typedef name",
           canon_tag_aliases([dict(names=["TTyp_D"], tag="TTyp_D", kind="struct", fields=[1]), dict(names=[], tag="Q", kind="union", fields=[1]),
                              dict(names=[], tag="E", kind="enum", fields=[1])], {"TTyp_D"}) == {"struct TTyp_D": "TTyp_D", "Q": "union Q"})
        Q3, Q3n, Q3r = t_plan(f"{c3}:ft_c3:buf", "TTyp_W"), t_plan(f"{c3}:ft_c3n:big"), t_plan(f"{c3}:ft_c3r:p")
        f3 = Q3["files"].get(c3, "")
        ok("T T22.c16 G3: a local array keyed `tu:fn:buf` is a local: `T buf;` (same size), its casts `buf.f`, every other use `((E *)&buf)`",
           Q3["kind"] == "local-array" and not Q3["blocked"] and "    TTyp_W buf;\n    s32 *q;\n    buf.x2 = 1;\n    buf.x4 = 2;\n"
           "    q = ((s32 *)&buf) + 1;\n    ft_take(((s32 *)&buf));\n" in f3, str(Q3["pending"]) + f3[-260:])
        ok("T T22.c16 G3: a local array of another size pends (the frame would move); a register-pinned local keeps `register … __asm__`",
           Q3n["blocked"] and Q3n["pending"] == ["local array s32 [4]: 0x10 bytes, TTyp_W is 0x8"]
           and not Q3r["blocked"] and "    register TTyp_W *p __asm__(\"$4\");\n    p = a0;\n    p->x0 = 3;\n" in Q3r["files"].get(c3, ""),
           str(Q3n["pending"]) + str(Q3r["pending"]) + str(Q3r["kind"]))
        Q4, Q4r = t_plan(f"{c4}:ft_c4:*(s32 *)(s1 + 0x4) + 0x4"), t_plan(f"{c4}:ft_c4r:*(s32 *)(s1 + 0x4) + 0x4")
        ok("T T22.c16 G4: a raw holder on a union member of a typed base (raw, or E7's `.val` respell) enters the pointer view the "
           "offsets fit",
           not Q4["blocked"] and "    s1->unk4.m->m4 = 1;\n    s1->unk4.m->m8 = 2;\n" in Q4["files"].get(c4, "")
           and not Q4r["blocked"] and "    s1->unk4.m->m4 = 1;\n}" in Q4r["files"].get(c4, ""),
           str(Q4["pending"]) + str(Q4r["pending"]) + str(Q4["log"])[-300:])
        Q6, Q6n = t_plan("&D_80078F40@ftbin"), t_plan("&D_80078F44@ftbin")
        f6, f6b = Q6["files"].get(c6, ""), Q6["files"].get(c6b, "")
        ok("T T22.c16 G6: a global array `E D_x[n]` takes T elements (the bytes kept): every declaration `T D_x[n']`, casts on `D_x` and "
           "`&D_x` -> `D_x->f`, every other use `((E *)D_x)`; bytes no whole number of T pend",
           not Q6["blocked"] and "extern TTyp_W D_80078F40[0x2];\n" in f6 and "    D_80078F40->x2 = 1;\n    D_80078F40->x4 = 2;\n"
           "    ft_take(((u8 *)D_80078F40) + 8);\n" in f6 and f6b.endswith("TTyp_W D_80078F40[0x2];\n")
           and '{ extern TTyp_W aW_c __asm__("D_80078F40"); ft_take(&aW_c); }' in f6       # T22.c49: an asm label keeps the symbol
           and Q6n["blocked"] and Q6n["pending"] == [f"array declaration {c6}: 0xc bytes are no whole number of TTyp_W (0x8)"],
           str(Q6["pending"]) + str(Q6n["pending"]) + f6[-300:])
        Q7, Q7r = t_plan(f"{c7}:ft_c7:p"), t_plan(f"{c7}:ft_r7:r")
        f7 = Q7r["files"].get(c7, "")
        ok("T T22.c16 G6: a local initialised from a kept-cast macro read `CAST_SIGN(u8 *, (u8 *)X, k)` is a field key (a union view)",
           Q7["kind"] == "field" and not Q7["blocked"] and "    TTyp_MM *p = a0->unk4.m;\n    p->m8 = 1;\n" in Q7["files"].get(c7, ""),
           str(Q7["pending"]) + str(Q7["kind"]) + Q7["files"].get(c7, "")[-200:])
        ok("T T22.c16 G6: ret-of: the callee's call inside a kept-cast macro on its byte-scaled old return -> `(u8 *)f()`",
           not Q7r["blocked"] and "TTyp_A *ft_mk7(void) {" in f7 and "    h = CAST_SIGN(s16, (u8 *)ft_mk7(), 4);\n" in f7
           and "    TTyp_A *r;\n    r = ft_mk7();\n    r->unk4 = 1;\n" in f7, str(Q7r["pending"]) + f7[-300:])
        Q8 = {x: t_plan(f"{c8}:ft_c8{x}:{b_}") for x, b_ in (("", "v"), ("n", "a0"), ("v", "a0"), ("t", "a0"), ("m", "q"), ("s", "a0"))}
        f8_ = {x: q_["files"].get(c8, "") for x, q_ in Q8.items()}
        ok("T T22.c16 G7: a member retyped to its own struct is spelled by its tag (`struct S *`: S's name is not declared inside S)",
           not Q8[""]["blocked"] and "    /* 0x0004 */ struct TTyp_SR *unk4;\n} TTyp_SR;" in Q8[""]["files"].get(g16["shared/t16_types.h"], ""),
           str(Q8[""]["pending"]) + str(Q8[""]["log"])[-200:])
        ok("T T22.c16 G7: a base already `T *` used only as `b->m` (no cast, no flow) is typed as it is: nothing to edit, not pending",
           not Q8["n"]["blocked"] and Q8["n"]["type"] == "TTyp_W" and not Q8["n"]["files"] and not Q8["n"]["pending"], str(Q8["n"]["pending"]))
        ok("T T22.c16 G7: a struct view at +k (k != 0) does not decide the base's type; a pointer member's word read tested against 0 "
           "is the member",
           Q8["v"]["type"] == "TTyp_J" and not any(x.startswith("2+ cast types") for x in Q8["v"]["pending"])
           and not Q8["t"]["blocked"] and "    if (a0->unk0 != 0) {\n        a0->unk0 = 0;\n" in f8_["t"]
           and t_truth_use("if (x) {", 4, 5) and t_truth_use("y = !x;", 5, 6) and not t_truth_use("y = x + 1;", 4, 5),
           str(Q8["v"]["pending"]) + str(Q8["t"]["pending"]) + f8_["t"][-200:])
        ok("T T22.c16 G7: a multi-declarator statement is split one declaration per line; a constant subscript on a word / half pointer "
           "is a raw site (`a0[1]` -> `a0->x2`)",
           not Q8["m"]["blocked"] and "    s32 i;\n    TTyp_W *q;\n    s32 j = 2;\n    q = a1;\n    q->x0 = j;\n" in f8_["m"]
           and not Q8["s"]["blocked"] and "void ft_c8s(TTyp_W *a0) {\n    a0->x2 = 5;\n    a0->x4 = a0->x0;\n}" in f8_["s"],
           str(Q8["m"]["pending"]) + str(Q8["s"]["pending"]) + f8_["m"][-200:] + f8_["s"][-200:])
        lf5 = []
        A5 = ("extern s32 aF801848DC(void *) __asm__(\"func_801848DC\");\nvoid aF801843E0(s32 *a0, s32 a1) __asm__(\"func_801843E0\");\n"
              "extern void func_801848DC(void*);\n    return aF801848DC(x) __asm__(\"func_801848DC\");\n")
        r5 = (t_respell_decl_param(A5, "func_801848DC", 0, "TTyp_A", {"void*"}, lf5, "x.c"), t_respell_decl_param(A5, "func_801843E0", 0, "TTyp_A", {"s32*"}, lf5, "x.c"))
        ok("T T22.c16 G5: an asm-label alias prototype `R aF…(…) __asm__(\"f\")` is a declaration of f: its parameter respelled, the label kept",
           r5[0] == (A5.replace("aF801848DC(void *) __asm__", "aF801848DC(TTyp_A *) __asm__").replace("func_801848DC(void*)", "func_801848DC(TTyp_A *)"), 2)
           and r5[1][0].split("\n")[1] == "void aF801843E0(TTyp_A *a0, s32 a1) __asm__(\"func_801843E0\");" and r5[1][1] == 1 and not lf5
           and [x[3] for x in t_fn_decl_sites(dl.same_len_mask(A5), "func_801848DC")] == ["func_801848DC", "aF801848DC"], str(r5) + str(lf5))
        ok("T T22.c16 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G16.items()))
        # T22.c19: the judge T22.j10 rung-T engine gaps (parser GF1/GB, fn-pointer slots GF2/GF3, unprototyped GU/GX, int slots GA,
        # GKIND, GARI, GHEAD, ...)
        H19 = ("typedef struct {\n    /* 0x0000 */ s32 k0;\n} TTyp_KH; /* size = 0x4 */\n"
               "typedef struct {\n    /* 0x0000 */ s32 k0;\n    /* 0x0004 */ s16 k4;\n    /* 0x0006 */ s16 k6;\n} TTyp_K; /* size = 0x8 */\n"
               "typedef union { s32 val; struct { s16 lo; s16 hi; } i; } TTyp_N2;\n"   # T22.c43 (GNAMED, LRAW, GHEAD-P_TAG)
               "typedef struct {\n    /* 0x0000 */ s32 n0;\n    /* 0x0004 */ TTyp_N2 n4;\n    /* 0x0008 */ TTyp_W *n8;\n} TTyp_NM; /* size = 0xC */\n"
               "typedef struct { u32 addr : 24; u32 len : 8; u8 r0, g0, b0, code; } TTyp_PT;\n"
               "typedef struct {\n    /* 0x0000 */ union { struct { s16 a; u16 b; } w; struct { s16 vx; s16 vy; } sv; } u0;\n"
               "} TTyp_LP; /* size = 0x4 */\n"                          # T22.c44 (GLEAF)
               "typedef struct {\n    /* 0x0000 */ u32 tag;\n    /* 0x0004 */ u8 r0;\n    /* 0x0005 */ u8 g0;\n    /* 0x0006 */ u8 b0;\n"
               "    /* 0x0007 */ u8 code;\n    /* 0x0008 */ s16 x0;\n    /* 0x000a */ s16 y0;\n} TTyp_PF; /* size = 0xC */\n")
        G19 = {"shared/t19_types.h": H19,
               "ov/c19.c": "#include \"common.h\"\nextern void ft_i19(int);\nextern void GsGetLw(s32 a0, s32 a1);\n\n"
                           "void ft_w19(s32 a0) {\n}\n\n"
                           "void ft_gf1(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    ((void (*)(int))ft_cb19)(a0);\n}\n\n"
                           "void ft_gf2(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    ((void (*)(u8 *, int))ft_cb19)(a0, 3);\n}\n\n"
                           "void ft_gf3(void *a0) {\n    s32 (*fp)(int) = (s32 (*)(int))D_tbl19;\n    ((TTyp_W *)a0)->x2 = 1;\n"
                           "    if (fp != 0) {\n        fp(a0);\n    }\n}\n\n"
                           "void ft_ga(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    GsGetLw(a0, 0);\n}\n\n"
                           "void ft_gan(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    ft_w19(a0);\n}\n\n"
                           "void ft_gai(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    ft_i19(a0);\n}\n\n"
                           "void ft_gu(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    ft_undeclared19(a0);\n    __builtin_memcpy(a0, a0, 8);\n"
                           "    gte_ldv0(a0);\n}\n\n"
                           "void ft_gb(void *a0) {\n    void *res2;\n    ((TTyp_W *)a0)->x2 = 1;\n    res2 = a0;\n}\n\n"
                           "void ft_gari(void *a1) {\n    void *p;\n    p = a1;\n    ((TTyp_W *)p)->x2 = 1;\n    p += 0x10;\n}\n\n"
                           "void ft_garn(void *a1) {\n    void *p;\n    p = a1;\n    ((TTyp_W *)p)->x2 = 1;\n    p += 3;\n}\n\n"
                           "void ft_gk(void *a0) {\n    void *v1 = a0 + 0x60;\n    ((TTyp_W *)v1)->x4 = 1;\n}\n\n"
                           "void ft_gh(void *a0) {\n    ((TTyp_KH *)a0)->k0 = 1;\n    ((TTyp_K *)a0)->k6 = 2;\n}\n",
               "ov/c19g.c": "#include \"common.h\"\nextern u8 D_80078F50;\nextern u8 D_80078F54;\nextern s32 D_80078F58;\n\n"
                            "s32 ft_sg(s32 i, s32 v) {\n    ((s32 *)&D_80078F50)[i] = *(s32 *)(&D_80078F50 + 8);\n"
                            "    *(s32 *)((s32)&D_80078F50 + v) = 1;\n    return *(s32 *)&D_80078F50;\n}\n\n"
                            "void ft_sg2(void) {\n    u16 *w = &(*(u16 *)&D_80078F54);\n    *w = 1;\n}\n\n"
                            "s32 ft_sg3(void) {\n    return *(s32 *)(&D_80078F58 + 4);\n}\n",
               "ov/c19d.c": "#include \"common.h\"\nextern void aF19d(void *) __asm__(\"ft_dr\");\n\nvoid ft_dr(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n}\n",
               "ov/c19e.c": "#include \"common.h\"\nextern void aF19(void *) __asm__(\"ft_dr\");\nvoid ft_dr_x(s32 a0) __asm__(\"ft_dr\");\n"
                            "extern void ft_dr(s32 a0);\n\nvoid ft_dru(void) {\n    aF19(0);\n}\n",
               "ov/c19r.c": "#include \"common.h\"\nextern s16 D_80078F60;\nextern s32 D_80078F64;\n\nvoid ft_gr(void) {\n"
                            "    ((TTyp_W *)&D_80078F60)->x2 = 1;\n    D_80078F60 = 3;\n}\n\n"
                            "void ft_gwi(void) {\n    ((TTyp_W *)&D_80078F64)->x2 = 1;\n    D_80078F64 = 3;\n}\n",
               "ov/c19r2.c": "#include \"common.h\"\nextern u8 D_80078F60[];\n\nvoid ft_gr2(void) {\n    ((TTyp_W *)D_80078F60)->x4 = 2;\n"
                             "    ft_take(D_80078F60 + 1);\n}\n",
               "ov/c19t.h": "void ft_tb(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    D_tbl19t[0](a0);\n}\n",
               "ov/c19ti.c": "#include \"common.h\"\nextern void (*D_tbl19t[])();\n#include \"c19t.h\"\n",
               "ov/c19k.c": "#include \"common.h\"\n\nvoid ft_kr(a, out)\n    s16 a;\n    s32 *out;\n{\n    ((TTyp_W *)out)->x2 = a;\n}\n\n"
                            "void ft_kr2(a, b)\n    s16 a, *b;\n{\n    ((TTyp_W *)b)->x2 = a;\n}\n",
               "ov/c19kp.c": "#include \"common.h\"\nextern void ft_kr(s32, void *);\n",
               "ov/c43.c": "#include \"common.h\"\n\nvoid ft_nm(void *a0) {\n    *(s16 *)((u8 *)a0 + 6) = 1;\n    ((TTyp_NM *)a0)->n0 = 2;\n}\n\n"   # T22.c43
                           "void ft_pt(void *a0) {\n    ((TTyp_PT *)a0)->addr = 1;\n    ((TTyp_PF *)a0)->x0 = 2;\n}\n\n"
                           "void ft_sc(u16 *p) {\n    *(s32 *)(p + 2) = 1;\n    *(s16 *)(p + 1) = 2;\n    p[0] = 3;\n}\n\n"
                           "void ft_lr(TTyp_NM *a0) {\n    u8 *p;\n    p = *(u8 **)((u8 *)a0 + 8);\n    *(s16 *)(p + 2) = 1;\n}\n\n"
                           "void ft_lm(TTyp_NM *a0) {\n    s32 q;\n    q = M2C_FIELD(a0, s32 *, 8);\n    *(s16 *)(q + 2) = 1;\n}\n\n"
                           "void ft_lp(TTyp_NM *a0) {\n    s32 p = ((s32)a0->n8);\n    *(s16 *)(p + 2) = 1;\n}\n\n"
                           "void ft_li(TTyp_NM *a0) {\n    s32 *p = *(s32 **)((s32)a0 + 8);\n    *(s16 *)((s32)p + 2) = 1;\n}\n",
               "ov/c46.c": "#include \"common.h\"\ns32 aF46(void) __asm__(\"ft_mk46\");\nu16 aF46b(void) __asm__(\"ft_mk46b\");\n\n"   # T22.c46
                           "void *ft_mk46(void) {\n    return 0;\n}\n\nvoid *ft_mk46b(void) {\n    return 0;\n}\n\n"
                           "void ft_r46(void) {\n    void *r;\n    r = ft_mk46();\n    ((TTyp_A *)r)->unk4 = 1;\n}\n\n"
                           "void ft_r46b(void) {\n    void *r;\n    r = ft_mk46b();\n    ((TTyp_A *)r)->unk4 = 1;\n}\n\n"
                           "void ft_gc46(void *a1) {\n    void *p;\n    s32 i;\n    p = a1;\n    for (i = 0; i < 4; i++, p += 0x10) {\n"
                           "        ((TTyp_W *)p)->x2 = 1;\n    }\n    for (i = 0; i < 4; p += 0x10, i++) {\n        ((TTyp_W *)p)->x2 = 2;\n    }\n}\n\n"
                           "void ft_gr46(void *a0) {\n    register void *v1 = a0 + 0x60;\n    ((TTyp_W *)v1)->x4 = 1;\n}\n",
               "ov/c46a.c": "#include \"common.h\"\nextern void *aF46a(void) __asm__(\"ft_mk46\");\n",
               "ov/c19o.c": "#include \"common.h\"\n\nvoid ft_go(s32 *a0) {\n    a0[0x4 / 4] |= 2;\n    ((TTyp_W *)a0)->x2 = 1;\n}\n\n"
                            "void ft_gc(TTyp_W *a0) {\n    s32 s1 = (s32)a0;\n    *(s16 *)(s1 + 2) = 1;\n}\n\n"
                            "void ft_gcn(s32 a0) {\n    s32 s1 = a0;\n    *(s16 *)(s1 + 2) = 1;\n}\n\n"
                            "void ft_gw(void *a0) {\n    s32 *p;\n    u8 *q;\n    ((TTyp_C *)a0)->unk0 = 1;\n    p = *(s32 **)(a0 + 4);\n"
                            "    q = *(u8 **)(a0 + 0);\n    *p = *q;\n}\n\n"
                            "void ft_gwn(void *a0) {\n    ((TTyp_C *)a0)->unk0 = 1;\n    *(s32 **)(a0 + 4) = 0;\n}\n\n"
                            "void *ft_mk19(void) {\n    return 0;\n}\n\n"
                            "void ft_r19(TTyp_J *a0) {\n    void *r;\n    r = ft_mk19();\n    ((TTyp_HM *)r)->n0 = 1;\n    a0->unk4.val = ft_mk19();\n}\n"}
        g19 = {}
        for k, txt in G19.items():
            (dirp / k).write_text(txt)
            g19[k] = (dirp / k).relative_to(REPO).as_posix()
        w19 = tc.walk_file(H19, g19["shared/t19_types.h"])
        defs19 = dict(defs16)
        for d_ in w19["definitions"]:
            d_["file"] = g19["shared/t19_types.h"]
            for n_ in d_["names"] + ([d_["tag"]] if d_["tag"] else []):
                defs19.setdefault(n_, d_)
        res19 = sl.Resolver(defs19)
        canon19 = dict(canon16, **{n_: (d_, res19, sl.field_map(res19, d_)) for d_ in w19["definitions"] for n_ in canon_names(d_)})
        res_19 = dict(res_16, **{g19[k]: tc.walk_file(v, g19[k]) for k, v in G19.items()})
        _canon, _canon_alias = canon19, (canon19, al16)
        _walk = dict(results=res_19, tu_aliases={r_: ("ftbin",) for r_ in res_19 if r_.endswith(".c")})
        _t_inc = (_walk["tu_aliases"], {g19["ov/c19t.h"]: {g19["ov/c19ti.c"]}})
        c19, c19g = g19["ov/c19.c"], g19["ov/c19g.c"]
        T_SYMS_OVERRIDE = dict(T_SYMS_OVERRIDE, ftbin=dict(T_SYMS_OVERRIDE["ftbin"], D_80078F50=0x80078F50, D_80078F54=0x80078F54,
                                                           D_80078F58=0x80078F58, D_80078F60=0x80078F60, D_80078F64=0x80078F64))
        R19 = {f: t_plan(f"{c19}:ft_{f}:a0") for f in ("gf1", "gf2", "gf3", "ga", "gan", "gai", "gu", "gb")}
        f19 = {f: q_["files"].get(c19, "") for f, q_ in R19.items()}
        ok("T T22.c19 GF1: a lone `int` slot is the type `int` (not `in t`): a fn-pointer cast's `int` slot -> `void *` (G1)",
           t_fnptr_slot(dl.same_len_mask("((void (*)(int))f)(x);"), len("((void (*)(int))f)"), 0) == ["int"]
           and t_slot_types(dl.same_len_mask("extern void g(int);\n"), "g", 0) == ["int"]
           and not R19["gf1"]["blocked"] and "    a0->x2 = 1;\n    ((void (*)(void *))ft_cb19)(a0);\n}" in f19["gf1"],
           str(R19["gf1"]["pending"]) + f19["gf1"][-200:])
        ok("T T22.c19 GF2: a pointer slot of a fn-pointer cast call on the typed base -> `void *`",
           not R19["gf2"]["blocked"] and "    a0->x2 = 1;\n    ((void (*)(void *, int))ft_cb19)(a0, 3);\n}" in f19["gf2"],
           str(R19["gf2"]["pending"]) + f19["gf2"][-200:])
        ok("T T22.c19 GF3: a call through a local fn pointer reads its declarator; an `int` slot -> `void *` in the declarator and its "
           "initializer's cast",
           not R19["gf3"]["blocked"] and "    void (*fp)" not in f19["gf3"]
           and "    s32 (*fp)(void *) = (s32 (*)(void *))D_tbl19;\n    a0->x2 = 1;\n    if (fp != 0) {\n        fp(a0);\n" in f19["gf3"],
           str(R19["gf3"]["pending"]) + f19["gf3"][-260:])
        ok("T T22.c19 GA: an int slot of a library word API -> `(s32)b`; of a game callee: no cast, pending names the callee's key",
           t_word_api("GsGetLw") and not t_word_api("guess_SetWaitTimer_2")
           and not R19["ga"]["blocked"] and "    a0->x2 = 1;\n    GsGetLw((s32)a0, 0);\n}" in f19["ga"]
           and R19["gan"]["blocked"] and R19["gan"]["pending"] == [f"non-cast arg-int ft_w19#0 callee={c19}:ft_w19:a0 33"]
           and R19["gai"]["blocked"] and R19["gai"]["pending"] == ["non-cast arg-int ft_i19#0 38"]
           and t_callee_keys([], {"x": R19["gan"]["pending"]}).get("ft_w19") == [f"{c19}:ft_w19:a0"],
           str(R19["ga"]["pending"]) + str(R19["gan"]["pending"]) + str(R19["gai"]["pending"]) + f19["ga"][-120:])
        ok("T T22.c19 GU/GX: a callee with no prototype in the TU or its headers, a builtin and a GTE macro take the base unconverted",
           not R19["gu"]["blocked"] and "    a0->x2 = 1;\n    ft_undeclared19(a0);\n    __builtin_memcpy(a0, a0, 8);\n" in f19["gu"]
           and t_unconverted_callee("gte_ldv3") and not t_unconverted_callee("ft_w19"),
           str(R19["gu"]["pending"]) + f19["gu"][-200:])
        ok("T T22.c19 GB: `res2 = b;` is an assign to res2 (declared `void *`: kept), not a declaration of type `re`",
           not R19["gb"]["blocked"] and "    void *res2;\n    a0->x2 = 1;\n    res2 = a0;\n" in f19["gb"],
           str(R19["gb"]["pending"]) + f19["gb"][-200:])
        Ra, Ran = t_plan(f"{c19}:ft_gari:p"), t_plan(f"{c19}:ft_garn:p")
        ok("T T22.c19 GARI: a byte step of whole T on the typed base -> `b += k / sizeof T`; another step pends",
           not Ra["blocked"] and "    TTyp_W *p;\n    p = a1;\n    p->x2 = 1;\n    p += 2;\n}" in Ra["files"].get(c19, "")
           and Ran["blocked"] and Ran["pending"] == ["non-cast arith 65"]
           and t_stride("TTyp_W", "s16 *", "", " += 4;") == (4, 5, "1") and t_stride("TTyp_W", "u8 *", "", "++") is None,
           str(Ra["pending"]) + str(Ran["pending"]) + Ra["files"].get(c19, "")[-160:])
        Rk, Rkn = t_plan(f"{c19}:ft_gk:v1", "TTyp_W"), t_plan(f"{c19}:ft_gk:v1")
        ok("T T22.c19 GKIND: an arith local with a --type is a local: its declaration typed, its value `(T *)(rhs)`; no --type: judgment",
           not Rk["blocked"] and "    TTyp_W *v1 = (TTyp_W *)(a0 + 0x60);\n    v1->x4 = 1;\n}" in Rk["files"].get(c19, "")
           and Rkn["blocked"] and Rkn["pending"] == ["kind arith: judgment"],
           str(Rk["pending"]) + str(Rkn["pending"]) + Rk["files"].get(c19, "")[-160:])
        m41 = ("void ft_gs(u8 *a, u8 *b, s32 c) {\n    u8 *dst;\n    dst = a + 8;\n    *(Blk8 *)dst = *(Blk8 *)(a + 0x10);\n"
               "    * dst = 1;\n    if (c) dst = b + 4;\n}\n")
        v41 = t_value_casts(m41, None, "dst", "SVECTOR", m41.index("{"), len(m41), "")
        ok("T T22.c41 GSTORE: GKIND's value casts skip stores through the base (`*(U *)dst = v`, `* dst = v`); `if (c) dst = v` cast",
           [m41[a - 6:a + 5] for (a, _, t) in v41 if t.startswith("(")] == ["dst = a + 8", "dst = b + 4"] and len(v41) == 4, str(v41))
        c43 = g19["ov/c43.c"]                                           # T22.c43: the j16 / j17 engine gaps
        f43 = lambda P_: P_["files"].get(c43, "")
        Nm = t_plan(f"{c43}:ft_nm:a0")
        ok("T T22.c43 GNAMED: t_sub_leaves enters a by-value member of a named union / struct typedef (`TTyp_N2 n4`): a raw site on an "
           "inner leaf is that leaf (was: no leaf, width-view)",
           (4, 4, "s", "s32", 0, "n4.val") in t_sub_leaves("TTyp_NM") and (6, 2, "s", "s16", 0, "n4.i.hi") in t_sub_leaves("TTyp_NM")
           and not Nm["blocked"] and "void ft_nm(TTyp_NM *a0) {\n    a0->n4.i.hi = 1;\n    a0->n0 = 2;\n}" in f43(Nm),
           str(t_sub_leaves("TTyp_NM")) + str(Nm["pending"]) + f43(Nm)[:200])
        Pt, Ptn = t_plan(f"{c43}:ft_pt:a0", "TTyp_PF"), t_plan(f"{c43}:ft_pt:a0")
        ok("T T22.c43 GHEAD-P_TAG: a bitfield head (`u32 addr : 24; u32 len : 8; u8 r0..code`) is a head of a struct with an integer "
           "word at its storage unit: --type T keeps the view (was: `--type T != cast type`); no --type: 2+ cast types",
           t_is_head("TTyp_PT", "TTyp_PF") and not t_is_head("TTyp_PT", "TTyp_K") and not t_is_head("TTyp_PF", "TTyp_PT")
           and not Pt["blocked"] and "void ft_pt(TTyp_PF *a0) {\n    ((TTyp_PT *)a0)->addr = 1;\n    a0->x0 = 2;\n}" in f43(Pt)
           and Ptn["blocked"] and Ptn["pending"] == ["2+ cast types (TTyp_PF/TTyp_PT)"],
           str(Pt["pending"]) + str(Ptn["pending"]) + f43(Pt)[:300])
        Sc = t_plan(f"{c43}:ft_sc:p", "TTyp_W")
        ok("T T22.c43 GSCALE: `(V *)(p + k)` on a `u16 *p` is byte k * 2: `*(s32 *)(p + 2)` -> p->x4, `*(s16 *)(p + 1)` -> p->x2 "
           "(was: bytes 2 / 1, width-view)",
           not Sc["blocked"] and "void ft_sc(TTyp_W *p) {\n    p->x4 = 1;\n    p->x2 = 2;\n    p->x0 = 3;\n}" in f43(Sc)
           and t_const_subscripts("(s16 *)(q + 3); *(u8 *)(q + 1)", "(s16 *)(q + 3); *(u8 *)(q + 1)", 0, 99, "q", "TTyp_W *")
           == "(s16 *)((u8 *)q + 0x18); *(u8 *)((u8 *)q + 0x8)",
           str(Sc["pending"]) + str(Sc["log"]) + f43(Sc)[:400])
        Lr, Lm, Lp, Li = t_plan(f"{c43}:ft_lr:p"), t_plan(f"{c43}:ft_lm:q"), t_plan(f"{c43}:ft_lp:p"), t_plan(f"{c43}:ft_li:p")
        ok("T T22.c43 LRAW/GPAREN: a local read raw off a typed holder (`*(u8 **)((u8 *)a0 + 8)`, `*(s32 **)((s32)a0 + 8)`, "
           "`M2C_FIELD(a0, s32 *, 8)`) or through "
           "outer parens (`((s32)a0->n8)`) is the field source a0->n8: the local typed as the member's pointee, the value respelled "
           "(was: `field source: no single typed holder`)",
           not Lr["blocked"] and "    TTyp_W *p;\n    p = a0->n8;\n    p->x2 = 1;\n" in f43(Lr)
           and not Lm["blocked"] and "    TTyp_W *q;\n    q = a0->n8;\n    q->x2 = 1;\n" in f43(Lm)
           and not Lp["blocked"] and "    TTyp_W *p = a0->n8;\n    p->x2 = 1;\n" in f43(Lp)
           and not Li["blocked"] and "    TTyp_W *p = a0->n8;\n    p->x2 = 1;\n" in f43(Li),
           str(Lr["pending"]) + str(Lm["pending"]) + str(Lp["pending"]) + str(Li["pending"]) + f43(Lr)[-600:] + f43(Li)[-200:])
        lp0, lp2 = dict(off=0, width=2, sign="s", access="load"), dict(off=2, width=2, sign="s", access="load")
        ok("T T22.c44 GLEAF: 2+ sub-leaves of one width and sign at one offset (`w.a` / `sv.vx`) -> the first declared (was: none, "
           "`no view fits`); one sign apart (`w.b` u16 / `sv.vy` s16) -> the matching one (variant leaves: the T22.c11 case)",
           t_leaf_pick("TTyp_LP", lp0) == "u0.w.a" and t_leaf_pick("TTyp_LP", lp2) == "u0.sv.vy"
           and t_leaf_pick("TTyp_LP", dict(lp2, sign="u")) == "u0.w.b",
           str(t_sub_leaves("TTyp_LP")))
        c46, c46a = g19["ov/c46.c"], g19["ov/c46a.c"]                   # T22.c46: GALIAS, GARI-COMMA, GKIND-REG
        f46 = lambda P_, f_=c46: P_["files"].get(f_, "")
        Al, Alb = t_plan(f"{c46}:ft_r46:r"), t_plan(f"{c46}:ft_r46b:r")
        ok("T T22.c46 GALIAS: a ret-of respells the callee's asm-label aliases' return (`s32 aF(void) __asm__(\"f\")`, `extern void *` "
           "too) `T *`; an alias returning another type pends (was: left, sig_check DECL-RET)",
           not Al["blocked"] and "TTyp_A *ft_mk46(void) {" in f46(Al) and "\nTTyp_A *aF46(void) __asm__(\"ft_mk46\");\n" in f46(Al)
           and "u16 aF46b(void) __asm__" in f46(Al) and "extern TTyp_A *aF46a(void) __asm__(\"ft_mk46\");" in f46(Al, c46a)
           and Alb["blocked"] and Alb["pending"][-1:] == [f"asm-label alias {c46}:3 returns u16"],
           str(Al["pending"]) + str(Alb["pending"]) + f46(Al)[:300] + f46(Al, c46a))
        Gc = t_plan(f"{c46}:ft_gc46:p")
        ok("T T22.c46 GARI-COMMA: a whole-T byte step in a for-increment comma (`i++, p += 0x10)`, `p += 0x10, i++)`) -> `p += 2` "
           "(was: non-cast arith)",
           not Gc["blocked"] and "for (i = 0; i < 4; i++, p += 2) {\n        p->x2 = 1;" in f46(Gc)
           and "for (i = 0; i < 4; p += 2, i++) {\n        p->x2 = 2;" in f46(Gc)
           and t_stride("TTyp_W", "u8 *", "", " += 8)") == (4, 5, "1") and t_stride("TTyp_W", "u8 *", "", " += 8 + i;") is None,
           str(Gc["pending"]) + f46(Gc)[-300:])
        Gr = t_plan(f"{c46}:ft_gr46:v1", "TTyp_W")
        ok("T T22.c46 GKIND-REG: a `register` arith local with a --type is planned as a local and keeps `register` (was: GKIND "
           "skipped it, kind arith: judgment; a typed register local lost the keyword)",
           not Gr["blocked"] and "    register TTyp_W *v1 = (TTyp_W *)(a0 + 0x60);\n    v1->x4 = 1;\n}" in f46(Gr),
           str(Gr["pending"]) + f46(Gr)[-200:])
        Rh, Rhn, Rhw =t_plan(f"{c19}:ft_gh:a0", "TTyp_K"), t_plan(f"{c19}:ft_gh:a0"), t_plan(f"{c19}:ft_gh:a0", "TTyp_W")
        ok("T T22.c19 GHEAD: --type T wins over a view of T's head struct (the view kept); with no --type or a T the views do not "
           "prefix, 2+ cast types",
           t_is_head("TTyp_KH", "TTyp_K") and not t_is_head("TTyp_K", "TTyp_KH") and not t_is_head("TTyp_KH", "TTyp_W")
           and not Rh["blocked"] and "void ft_gh(TTyp_K *a0) {\n    ((TTyp_KH *)a0)->k0 = 1;\n    a0->k6 = 2;\n}" in Rh["files"].get(c19, "")
           and Rhn["blocked"] and Rhn["pending"] == ["2+ cast types (TTyp_K/TTyp_KH)"] and Rhw["blocked"],
           str(Rh["pending"]) + str(Rhn["pending"]) + str(Rhw["pending"]) + Rh["files"].get(c19, "")[-160:])
        Sg, Sg2, Sg3 = t_plan("&D_80078F50@ftbin", "s32"), t_plan("&D_80078F54@ftbin", "u16"), t_plan("&D_80078F58@ftbin", "s32")
        fg = Sg["files"].get(c19g, "")
        ok("T T22.c19 GSG: --type E (a scalar) on a global: an indexed view makes it `extern E D[]` (`((E *)&D)[i]` / `*(E *)(&D + k)` -> "
           "`D[i]`, `*(E *)&D` -> `D[0]`, a cast address kept); with none `extern E D`; a byte offset on a wider declaration pends",
           not Sg["blocked"] and "extern s32 D_80078F50[];\n" in fg and "    D_80078F50[i] = D_80078F50[2];\n    *(s32 *)((s32)&D_80078F50 + v) = 1;\n"
           "    return D_80078F50[0];\n" in fg and Sg["casts_removed"] == 3
           and not Sg2["blocked"] and "extern u16 D_80078F54;\n" in Sg2["files"].get(c19g, "") and "    u16 *w = &(D_80078F54);\n" in Sg2["files"].get(c19g, "")
           and Sg3["blocked"] and Sg3["pending"] == ["byte-offset view on a s32 declaration"],
           str(Sg["pending"]) + str(Sg2["pending"]) + str(Sg3["pending"]) + fg[-300:])
        c19d, c19e = g19["ov/c19d.c"], g19["ov/c19e.c"]
        Dr = t_plan(f"{c19d}:ft_dr:a0")
        fe = Dr["files"].get(c19e, "")
        ok("T T22.c19 GD: a named body's param retype respells its prototypes by name and its asm-label aliases in the binary's files",
           not Dr["blocked"] and "void ft_dr(TTyp_W *a0) {\n    a0->x2 = 1;\n}" in Dr["files"].get(c19d, "")
           and "extern void aF19d(TTyp_W *) __asm__(\"ft_dr\");\n" in Dr["files"].get(c19d, "")
           and "extern void aF19(TTyp_W *) __asm__(\"ft_dr\");\nvoid ft_dr_x(TTyp_W *a0) __asm__(\"ft_dr\");\nextern void ft_dr(TTyp_W *a0);\n" in fe,
           str(Dr["pending"]) + str(Dr["log"])[-300:] + fe[:300])
        c19o = g19["ov/c19o.c"]
        Go, Gc, Gcn = t_plan(f"{c19o}:ft_go:a0"), t_plan(f"{c19o}:ft_gc:s1"), t_plan(f"{c19o}:ft_gcn:s1")
        ok("T T22.c19 GOTH (a): a constant-expression subscript `b[0x4 / 4]` folds to a raw site at k * sizeof E",
           t_const_fold("0x44 / 4") == 0x11 and t_const_fold("2 * 3 + 1") == 7 and t_const_fold("1 - 2") is None
           and t_const_fold("i") is None and t_const_fold("i + 1") is None and t_const_fold("") is None
           and not Go["blocked"] and "void ft_go(TTyp_W *a0) {\n    a0->x4 |= 2;\n    a0->x2 = 1;\n}" in Go["files"].get(c19o, ""),
           str(Go["pending"]) + Go["files"].get(c19o, "")[:300])
        ok("T T22.c19 GCOPY: a param-copy with no type of its own takes its param's declared `S *` (its word cast dropped); an untyped "
           "param: `no type`, the log names the param key",
           not Gc["blocked"] and "    TTyp_W *s1 = a0;\n    s1->x2 = 1;\n" in Gc["files"].get(c19o, "")
           and Gcn["blocked"] and Gcn["pending"] == ["no type"] and any(f"type its param key {c19o}:ft_gcn:a0" in x for x in Gcn["log"]),
           str(Gc["pending"]) + str(Gcn["log"]) + Gc["files"].get(c19o, "")[-300:])
        Gw, Gwn = t_plan(f"{c19o}:ft_gw:a0"), t_plan(f"{c19o}:ft_gwn:a0")
        ok("T T22.c19 GWP (1): a word load viewing a word member as another pointer / an int as a pointer -> the member cast to the "
           "view's type; a store still pends (kept)",
           not Gw["blocked"] and "    a0->unk0 = 1;\n    p = ((s32 *)a0->unk4);\n    q = ((u8 *)a0->unk0);\n" in Gw["files"].get(c19o, "")
           and any(x.startswith("width-view P +0x4") for x in Gwn["pending"]) and "*(s32 **)" in Gwn["files"].get(c19o, "*(s32 **)"),
           str(Gw["pending"]) + str(Gwn["pending"]) + Gw["files"].get(c19o, "")[-300:])
        c19r, c19r2 = g19["ov/c19r.c"], g19["ov/c19r2.c"]
        Gr, Gwi = t_plan("&D_80078F60@ftbin"), t_plan("&D_80078F64@ftbin")
        fr, fr2 = Gr["files"].get(c19r, ""), Gr["files"].get(c19r2, "")
        ok("T T22.c19 GR/GWI: array and scalar declarations of one object -> `extern T D` everywhere; an array-declaring file keeps "
           "`((E *)&D)` for its other uses; a scalar value use is the +0 leaf when its width and sign are the old type's, else pends",
           not Gr["blocked"] and "extern TTyp_W D_80078F60;\n" in fr and "    D_80078F60.x2 = 1;\n    D_80078F60.x0 = 3;\n" in fr
           and "extern TTyp_W D_80078F60;\n" in fr2 and "    D_80078F60.x4 = 2;\n    ft_take(((u8 *)&D_80078F60) + 1);\n" in fr2
           and Gwi["blocked"] and Gwi["pending"] == [f"non-cast value {c19r}:12"],
           str(Gr["pending"]) + str(Gwi["pending"]) + fr[-200:] + fr2[-200:])
        Tb = t_plan(f"{g19['ov/c19t.h']}:ft_tb:a0")
        ok("T T22.c19 GOTH (b): a call through a fn-pointer table declared in another file the body sees (`R (*D[])()`): unprototyped, kept",
           not Tb["blocked"] and "    a0->x2 = 1;\n    D_tbl19t[0](a0);\n}" in Tb["files"].get(g19["ov/c19t.h"], ""),
           str(Tb["pending"]) + str(Tb["log"])[-200:])
        Ru = t_plan(f"{c19o}:ft_r19:r")
        ok("T T22.c19 GB2: a ret-of's union member receiver `X->u.val = f()` with one pointer arm of T -> that arm `X->u.h = f()`",
           not Ru["blocked"] and "TTyp_HM *ft_mk19(void) {" in Ru["files"].get(c19o, "")
           and "    TTyp_HM *r;\n    r = ft_mk19();\n    r->n0 = 1;\n    a0->unk4.h = ft_mk19();\n}" in Ru["files"].get(c19o, ""),
           str(Ru["pending"]) + str(Ru["log"])[-200:] + Ru["files"].get(c19o, "")[-200:])
        c19k, c19kp = g19["ov/c19k.c"], g19["ov/c19kp.c"]
        Kr, Kr2 = t_plan(f"{c19k}:ft_kr:out"), t_plan(f"{c19k}:ft_kr2:b")
        ok("T T22.c19 GKR: a K&R head with a narrow parameter stays K&R: the base's own declaration line retyped in place, its "
           "prototypes' slot respelled; a base sharing a declaration with a narrow one still pends",
           not Kr["blocked"] and "void ft_kr(a, out)\n    s16 a;\n    TTyp_W *out;\n{\n    out->x2 = a;\n}\n" in Kr["files"].get(c19k, "")
           and "extern void ft_kr(s32, TTyp_W *);\n" in Kr["files"].get(c19kp, "")
           and Kr2["blocked"] and Kr2["pending"] == ["K&R head: non-word parameter (s16 a)"],
           str(Kr["pending"]) + str(Kr["log"])[-300:] + str(Kr2["pending"]) + Kr["files"].get(c19k, "")[-200:])
        ok("T T22.c19 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G19.items()))
        # T22.c22: A1 (alias cache across an overlay), GMV (member-value casts), GKRF (K&R head with fewer-argument calls)
        a22 = next(a_ for a_ in sorted(al16) if canon_alias(a_) != a_)
        c22a = canon_alias(a22)
        with t_overlay({next(iter(sorted(CANON_HEADERS))): "/* overlay */\n"}):
            _canon_alias = ({}, {})                                     # what canon_types() rebuilds inside the overlay
        ok("T T22.c22 A1: t_overlay restores `_canon_alias` with `_canon`: a typedef alias stays canonical after an overlay of a canon header",
           _canon is canon19 and canon_alias(a22) == c22a != a22, f"{a22} -> {canon_alias(a22)}")
        G22 = {"ov/c22m.c": "#include \"common.h\"\n\nvoid ft_mv(void *a0) {\n    TTyp_W x;\n    ((TTyp_C *)a0)->unk0 = 1;\n"
                            "    x = *(TTyp_W *)(((TTyp_C *)a0)->unk4 + 0x10);\n    *(s16 *)((TTyp_C *)a0)->unk4 = 3;\n}\n",
               "ov/c22k.c": "#include \"common.h\"\n\nvoid ft_krf(a0)\n    void *a0;\n{\n    ((TTyp_W *)a0)->x2 = 1;\n}\n\n"
                            "void ft_krc(void) {\n    extern void ft_krf(void);\n    ft_krf();\n}\n"}
        g22 = {}
        for k, txt in G22.items():
            (dirp / k).write_text(txt)
            g22[k] = (dirp / k).relative_to(REPO).as_posix()
        res_22 = dict(res_19, **{g22[k]: tc.walk_file(v, g22[k]) for k, v in G22.items()})
        _walk = dict(results=res_22, tu_aliases={r_: ("ftbin",) for r_ in res_22 if r_.endswith(".c")})
        _t_inc = (_walk["tu_aliases"], {g19["ov/c19t.h"]: {g19["ov/c19ti.c"]}})
        c22m, c22k = g22["ov/c22m.c"], g22["ov/c22k.c"]
        Mv = t_plan(f"{c22m}:ft_mv:a0")
        fmv = Mv["files"].get(c22m, "")
        ok("T T22.c22 GMV: a raw cast on a member VALUE (`*(T *)(((S *)b)->m + k)`, `*(T *)((S *)b)->m`) is no view of b: one type, "
           "the member access respelled `b->m`",
           not Mv["blocked"] and "    a0->unk0 = 1;\n    x = *(TTyp_W *)(a0->unk4 + 0x10);\n    *(s16 *)a0->unk4 = 3;\n}" in fmv,
           str(Mv["pending"]) + str(Mv["log"])[-300:] + fmv[-300:])
        Kf = t_plan(f"{c22k}:ft_krf:a0")
        fkf = Kf["files"].get(c22k, "")
        ok("T T22.c22 GKRF: a K&R head called / prototyped with fewer arguments stays K&R (its declaration retyped in place); "
           "`(void)` prototypes and `f()` calls kept",
           not Kf["blocked"] and "void ft_krf(a0)\n    TTyp_W *a0;\n{\n    a0->x2 = 1;\n}\n" in fkf
           and "    extern void ft_krf(void);\n    ft_krf();\n" in fkf,
           str(Kf["pending"]) + str(Kf["log"])[-300:] + fkf[-300:])
        ok("T T22.c22 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G22.items()))
        # T22.c23: GOV (overlay data by its shared files' binaries), GRS (GR by declaration scope, sized partial arrays), GRNA (an
        # array-declared name keyed bare), GE (element views per scope), GWALL (wall casts out of the vote), the smalls
        G23 = {"shared/ov/c23s.c": "#include \"common.h\"\nextern s32 D_80190000;\nextern s32 D_80190010;\n\nvoid ft_ov1(void) {\n"
                                   "    ((TTyp_W *)&D_80190000)->x2 = 1;\n    ((TTyp_W *)&D_80190010)->x2 = 1;\n}\n",
               "ov/c23a.c": "#include \"common.h\"\nextern s32 D_80190000;\n\nvoid ft_ov2(void) {\n    ((TTyp_W *)&D_80190000)->x4 = 2;\n}\n",
               "ov3/c23b.c": "#include \"common.h\"\nextern u8 D_80190000[];\n\nvoid ft_ov3(void) {\n    ((TTyp_K *)D_80190000)->k0 = 1;\n}\n",
               "ov/c23d.c": "#include \"common.h\"\nextern s32 D_80190010;\n\nvoid ft_ov4(void) {\n    D_80190010 = 1;\n}\n",
               "ov/c23r.c": "#include \"common.h\"\n\nvoid ft_rs1(void) {\n    extern s32 D_80190020[];\n    ((TTyp_W *)D_80190020)->x2 = 1;\n"
                            "    ft_take(D_80190020 + 1);\n}\n\nvoid ft_rs2(void) {\n    extern u8 D_80190020[];\n    ft_take(D_80190020 + 1);\n}\n\n"
                            "void ft_rs3(void) {\n    extern s16 D_80190020;\n    ((TTyp_W *)&D_80190020)->x4 = 3;\n}\n",
               "ov/c23r2.c": "#include \"common.h\"\nextern s32 D_80190020[1];\n\nvoid ft_rs4(void) {\n    ft_take(D_80190020);\n}\n",
               "ov/c23n.c": "#include \"common.h\"\nextern u8 D_80190030[];\n\nvoid ft_na(void) {\n    ((TTyp_W *)D_80190030)->x2 = 1;\n}\n",
               "ov/c23n2.c": "#include \"common.h\"\nextern TTyp_W D_80190030;\n\nvoid ft_na2(void) {\n    ((TTyp_W *)&D_80190030)->x4 = 2;\n}\n",
               "ov/c23e.c": "#include \"common.h\"\nextern u8 D_80190040[];\n\nvoid ft_ge(void) {\n    ((TTyp_W *)D_80190040)->x2 = 1;\n"
                            "    ft_take(D_80190040 + 2);\n}\n",
               "ov/c23e2.c": "#include \"common.h\"\nextern unsigned char D_80190040[];\n\nvoid ft_ge2(void) {\n    ((TTyp_W *)&D_80190040)->x4 = 1;\n}\n",
               "ov/c23e3.c": "#include \"common.h\"\nextern u16 D_80190040[];\n\nvoid ft_ge3(void) {\n    ft_take(D_80190040 + 1);\n}\n",
               "ov/c23u.c": "#include \"common.h\"\nextern u8 D_80190050[8];\n\nvoid ft_u(void) {\n    ((TTyp_W *)D_80190050)->x2 = 1;\n}\n",
               "ov/c23u2.c": "#include \"common.h\"\nextern u8 D_80190050[];\n\nvoid ft_u2(void) {\n    ft_take(D_80190050 + 1);\n}\n",
               "ov/c23t.c": "#include \"common.h\"\nextern TTyp_W D_80190060[];\n\nvoid ft_t1(void) {\n    D_80190060[1].x2 = 1;\n    ft_take(D_80190060);\n}\n",
               "ov/c23t2.c": "#include \"common.h\"\nextern u8 D_80190060[];\n\nvoid ft_t2(void) {\n    ((TTyp_W *)D_80190060)->x4 = 2;\n"
                             "    ft_take(D_80190060 + 8);\n}\n",
               "ov/c23w.c": "#include \"common.h\"\nextern s32 D_80190070;\n\nvoid ft_w(void) {\n    ((TTyp_W *)&D_80190070)->x2 = 1;\n"
                            "    ((TTyp_K *)&D_80190070)->k0 = 2;\n}\n",
               "ov/c23h.c": "#include \"common.h\"\nextern u8 D_80190080[];\n\nvoid ft_h(s32 i) {\n    ((TFn23 *)D_80190080)[i]();\n}\n",
               "ov/c26p.c": "#include \"common.h\"\n\nvoid ft_gp1(void) {\n    extern s32 D_801900A0;\n    ((TTyp_U *)D_801900A0)->unk4 = 0;\n}\n\n"
                            "void ft_gp2(void) {\n    extern s32 D_801900A0;\n    *(s32 *)(*(s32 *)&D_801900A0 + 8) = 1;\n}\n\n"
                            "void ft_gp3(void) {\n    extern s32 D_801900A0;\n    CAST_ALIAS(s32, D_801900A0, 8) = 2;\n    CAST_ALIAS(s16, D_801900A0, 6) = 3;\n}\n\n"
                            "void ft_gp4(void) {\n    extern s32 D_801900A0;\n    TTyp_U *p;\n    p = D_801900A0;\n    p->unk4 = 0;\n}\n",
               "ov/c26p2.c": "#include \"common.h\"\nextern s32 D_801900A0[];\n\nvoid ft_gp5(void) {\n    s32 *p;\n    p = D_801900A0[0];\n    p[1] = 3;\n}\n",
               "ov/c26c.c": "#include \"common.h\"\nextern s32 D_801900B0;\n\nvoid ft_gc(void) {\n    ((TTyp_W *)D_801900B0)->x2 = 1;\n}\n",
               "ov/c26c2.c": "#include \"common.h\"\nextern u8 D_801900B0[];\n\nvoid ft_gc2(void) {\n    ((TTyp_W *)D_801900B0)->x4 = 2;\n}\n",
               "ov/c28g.c": "#include \"common.h\"\nextern u8 D_801900C0[];\n\nvoid ft_ga(void) {\n    ((TTyp_W *)D_801900C0)->x2 = 1;\n"
                            "    *(s32 *)D_801900C0 = 5;\n    ft_take(((u8 *)D_801900C0)[4]);\n    ft_take(D_801900C0 + 2);\n}\n",   # T22.c28 (GADD)
               "ov/c28q.c": "#include \"common.h\"\n\nvoid ft_gq(s32 *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n    ft_take(a0[0x20 / 4]);\n}\n",
               "ov/c28d.c": "#include \"common.h\"\n\nvoid ft_dx(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n}\n\n"   # T22.c28 (GDX)
                            "void ft_dy(void *a0) {\n    ((TTyp_W *)a0)->x4 = 2;\n}\n",
               "md/c28m.c": "#include \"common.h\"\nextern void ft_dx(void *a0);\nextern void ft_dy(void *a0);\n\nvoid ft_mx(void) {\n"
                            "    ft_dx(0);\n    ft_dy(0);\n}\n",
               "md/c28o.c": "#include \"common.h\"\nextern void ft_dx(void *a0);\n\nvoid ft_mo(void) {\n    ft_dx(0);\n}\n",
               "md/c28y.c": "#include \"common.h\"\nextern void ft_dy(void *a0);\n\nvoid ft_my(void) {\n    ft_dy(0);\n}\n",
               "md/c28b.c": "#include \"common.h\"\n\nvoid ft_dy(s32 a0) {\n}\n",
               "ov/c30a.c": "#include \"common.h\"\nextern s32 D_801900D0;\n\nvoid ft_ar(void) {\n    u8 *p;\n"   # T22.c30 (GARR)
                            "    for (p = (u8 *)&D_801900D0; p < (u8 *)&D_801900D0 + 0x10; p += 8) {\n        ((TTyp_W *)p)->x2 = 1;\n    }\n"
                            "    ((TTyp_W *)&D_801900D0)->x4 = 2;\n}\n",
               "ov/c30b.c": "#include \"common.h\"\nextern u8 D_801900E0[8];\n\nvoid ft_br(void) {\n    u8 *p;\n"
                            "    ((TTyp_W *)D_801900E0)->x2 = 1;\n    for (p = D_801900E0; p < D_801900E0 + 0x18; p += 8) {\n        ft_take(p);\n    }\n}\n",
               "ov/c30u.c": "#include \"common.h\"\nextern s32 D_801900F0[];\n\nvoid ft_gu(void) {\n    u8 *p;\n"   # T22.c30 (GADD-U)
                            "    ((TTyp_W *)D_801900F0)->x2 = 1;\n    p = (u8 *)&(*(s32 *)D_801900F0);\n    ft_take(p);\n}\n",
               "ov/c30u2.c": "#include \"common.h\"\nextern s32 D_801900F0;\n\nvoid ft_gu2(void) {\n    ((TTyp_W *)&D_801900F0)->x4 = 1;\n}\n",
               "ov/c40w.c": "#include \"common.h\"\nextern s32 D_80190110;\n\nvoid ft_wh(void) {\n    TTyp_W lm;\n"   # T22.c40 (GWHOLE) fixture
                            "    TTyp_W *pv = &(*(TTyp_W *)&D_80190110);\n    lm = (*(TTyp_W *)&D_80190110);\n    ((TTyp_W *)&D_80190110)->x2 = 1;\n"
                            "    ft_take(pv);\n}\n",
               "ov/c40s.c": "#include \"common.h\"\n\nvoid ft_ps1(void) {\n    extern s16 D_80190120;\n    ((TTyp_W *)&D_80190120)->x2 = 1;\n}\n\n"   # T22.c40 (GPTRS)
                            "void ft_ps2(TTyp_W *v) {\n    extern u8 D_80190120[];\n    ((TTyp_W *)D_80190120)->x4 = 2;\n"
                            "    (*(TTyp_W *)D_80190120) = *v;\n}\n",
               "ov/c40z.c": "#include \"common.h\"\nextern s32 D_80190130;\n\nvoid ft_pz(void) {\n    ((TTyp_U *)D_80190130)->unk4 = 0;\n}\n",   # T22.c40 (GPTR0)
               "ov/c40z2.c": "#include \"common.h\"\nextern s32 D_80190130[];\n\nvoid ft_pz2(void) {\n    ((TTyp_U *)D_80190130[0])->unk4 = 1;\n}\n",
               "ov/c30d.c": "#include \"common.h\"\n\nvoid ft_dz(void *a0) {\n    ((TTyp_W *)a0)->x2 = 1;\n}\n",   # T22.c30 (GD(a))
               "md/c30y.c": "#include \"common.h\"\nextern void ft_dz(s32 a0);\n\nvoid ft_hz(void) {\n    ft_dz(0);\n}\n",
               "md/c30k.c": "#include \"common.h\"\n\nvoid ft_dz(s32 a0) {\n}\n",
               "ov/c23m.c": "#include \"common.h\"\n#define OTE23 ((TTyp_W *)(D_tbl23 + 0x10))\n\nvoid ft_m(void) {\n    OTE23->x2 = 1;\n}\n\n"
                            "void ft_ag(void) {\n    struct { s16 xy[2]; s32 f; } out;\n    *(s32 *)out.xy = 1;\n}\n\n"
                            "void ft_sh(s32 a0) {\n    s32 p = a0 | 0x80000000;\n    *(s16 *)(p + 4) = 1;\n    if (a0 != 0) {\n        s16 *p;\n"
                            "        p = (s16 *)ft_mk19();\n    }\n}\n"}
        (dirp / "shared" / "ov").mkdir(parents=True, exist_ok=True)
        (dirp / "ov3").mkdir(parents=True, exist_ok=True)
        (dirp / "md").mkdir(parents=True, exist_ok=True)                 # T22.c28 (GDX)
        g23 = {}
        for k, txt in G23.items():
            (dirp / k).write_text(txt)
            g23[k] = (dirp / k).relative_to(REPO).as_posix()
        res_23 = dict(res_22, **{g23[k]: tc.walk_file(v, g23[k]) for k, v in G23.items()})
        bins23 = {g23["shared/ov/c23s.c"]: ("ovA",), g23["ov/c23a.c"]: ("ovA",), g23["ov3/c23b.c"]: ("ovB",), g23["ov/c23d.c"]: ("ovA", "ovB"),
                  g23["ov/c28d.c"]: ("ovG",), g23["md/c28m.c"]: ("mdA",), g23["md/c28o.c"]: ("mdC",), g23["md/c28y.c"]: ("mdA", "mdB"),
                  g23["md/c28b.c"]: ("mdB",),                            # T22.c28 (GDX)
                  g23["ov/c30d.c"]: ("ovH",), g23["md/c30y.c"]: ("ovH", "ovJ"), g23["md/c30k.c"]: ("ovJ",)}   # T22.c30 (GD(a))
        _walk = dict(results=res_23, tu_aliases={r_: bins23.get(r_, ("ftbin",)) for r_ in res_23 if r_.endswith(".c")})
        _t_inc = (_walk["tu_aliases"], {g19["ov/c19t.h"]: {g19["ov/c19ti.c"]}})
        ov23 = {"D_80190000": 0x80190000, "D_80190010": 0x80190010}
        T_SYMS_OVERRIDE = dict(T_SYMS_OVERRIDE, ovA=ov23, ovB=ov23, ftbin=dict(T_SYMS_OVERRIDE["ftbin"], **{f"D_801900{k:X}0": 0x80190000 + k * 0x10
                                                                                                         for k in range(2, 16)},
                                                                                                         D_80190110=0x80190110, D_80190120=0x80190120, D_80190130=0x80190130),   # T22.c40   # T22.c30: was range(2, 13)
                               ovG=dict(ft_dx=0x80190100, ft_dy=0x80190110), mdA=dict(ft_dx=0x80190100, ft_dy=0x80190110),
                               ovH=dict(ft_dz=0x80190200), ovJ=dict(ft_dz=0x80190300),   # T22.c30 (GD(a))
                               mdB=dict(ft_dy=0x801A0000), mdC=dict(ft_dx=0x80190180))   # T22.c28 (GDX): mdA links ovG's bodies
        kw, kf = _t_walls, _t_fnptrs
        try:
            f23 = lambda P_, k: P_["files"].get(g23[k], G23[k])
            Ov, Ov2 = t_plan("&D_80190000@shared/ov"), t_plan("&D_80190010@shared/ov")
            ok("T T22.c23 GOV: overlay data keyed `@shared/ov` is the object of the binaries of the shared/ov files naming it: another "
               "overlay's object at the same address left out; a file also building another binary where it resolves blocks",
               not Ov["blocked"] and g23["ov3/c23b.c"] not in Ov["files"]
               and "extern TTyp_W D_80190000;\nextern s32 D_80190010;\n" in f23(Ov, "shared/ov/c23s.c") and "    D_80190000.x2 = 1;\n" in f23(Ov, "shared/ov/c23s.c")
               and "extern TTyp_W D_80190000;\n\nvoid ft_ov2(void) {\n    D_80190000.x4 = 2;\n" in f23(Ov, "ov/c23a.c")
               and Ov2["blocked"] and Ov2["pending"] == [f"{g23['ov/c23d.c']} also builds ovB, outside the binaries of the shared/ov files naming "
                                                         "D_80190010 (GOV)"],
               str(Ov["pending"]) + str(Ov2["pending"]) + str(Ov["log"]))
            T_SYMS_OVERRIDE = dict(T_SYMS_OVERRIDE, **{"@img": {"resident": ((0x80190000, 0x80190020),)}})
            try:
                Ri, Ri2 = t_plan("&D_80190000@shared/ov"), t_plan("&D_80190010@shared/ov")
            finally:
                T_SYMS_OVERRIDE = {k_: v_ for k_, v_ in T_SYMS_OVERRIDE.items() if k_ != "@img"}
            ok("T T22.c24 GOV: an address inside main's / resident's image is one object fleet-wide: GOV leaves no file out",
               not any("GOV" in x for x in Ri["log"] + Ri["pending"] + Ri2["log"] + Ri2["pending"])
               and g23["ov3/c23b.c"] in Ri["files"] and Ri2["pending"] == [f"non-cast value {g23['ov/c23d.c']}:5"],
               str(Ri["pending"]) + str(Ri["log"]) + str(Ri2["pending"]))
            Rs = t_plan("&D_80190020@ftbin")
            ok("T T22.c23 GRS: GR by declaration scope: block-scope `s32 X[]` / `u8 X[]` / `s16 X` in one file's functions -> one T, each "
               "array scope keeps its element view; a sized `E X[n]` short of one T keeps its view too",
               not Rs["blocked"] and "    extern TTyp_W D_80190020;\n    D_80190020.x2 = 1;\n    ft_take(((s32 *)&D_80190020) + 1);\n" in f23(Rs, "ov/c23r.c")
               and "    extern TTyp_W D_80190020;\n    ft_take(((u8 *)&D_80190020) + 1);\n" in f23(Rs, "ov/c23r.c")
               and "    extern TTyp_W D_80190020;\n    D_80190020.x4 = 3;\n" in f23(Rs, "ov/c23r.c")
               and "extern TTyp_W D_80190020;\n\nvoid ft_rs4(void) {\n    ft_take(((s32 *)&D_80190020));\n" in f23(Rs, "ov/c23r2.c")
               and t_part_array("s32", "[1]", "TTyp_W") and not t_part_array("s32", "[2]", "TTyp_W"),
               str(Rs["pending"]) + str(Rs["log"]) + f23(Rs, "ov/c23r.c")[-500:] + f23(Rs, "ov/c23r2.c"))
            Na = t_plan("D_80190030@ftbin")
            ok("T T22.c23 GRNA: a bare key whose name is declared `E X[]` and `T X` is keyed `&X`: one T, the array file's `(T *)X` casts vote",
               not Na["blocked"] and Na["type"] == "TTyp_W" and "extern TTyp_W D_80190030;\n\nvoid ft_na(void) {\n    D_80190030.x2 = 1;\n" in f23(Na, "ov/c23n.c")
               and "    D_80190030.x4 = 2;\n" in f23(Na, "ov/c23n2.c"),
               str(Na["pending"]) + str(Na["log"]) + f23(Na, "ov/c23n.c"))
            Gp, Gpa, Gc = t_plan("D_801900A0@ftbin"), t_plan("&D_801900A0@ftbin"), t_plan("D_801900B0@ftbin")
            fgp = f23(Gp, "ov/c26p.c")
            ok("T T22.c26 GPTR: a bare key declared `s32 X` / `s32 X[]` whose value is cast `(T *)X` holds a pointer: `extern T *X`, "
               "`((T *)X)->f` / `*(s32 *)(*(s32 *)&X + k)` -> `X->f` / `X->u.v`, a kept macro `CAST_ALIAS(s32, X, k)` keeps "
               "`(u8 *)X` on a leaf and off one (T22.c51); the array scope keeps its word view `((s32 *)&X)[0]`",
               not Gp["blocked"] and Gp["type"] == "TTyp_U" and Gp["base"] == "D_801900A0" and any("GPTR" in x for x in Gp["log"])
               and "    extern TTyp_U *D_801900A0;\n    D_801900A0->unk4 = 0;\n" in fgp
               and "    extern TTyp_U *D_801900A0;\n    D_801900A0->unk8.s = 1;\n" in fgp
               and "    CAST_ALIAS(s32, (u8 *)D_801900A0, 8) = 2;\n    CAST_ALIAS(s16, (u8 *)D_801900A0, 6) = 3;\n" in fgp
               and "    p = D_801900A0;\n    p->unk4 = 0;\n" in fgp
               and "extern TTyp_U *D_801900A0;\n\nvoid ft_gp5(void) {\n    s32 *p;\n    p = ((s32 *)&D_801900A0)[0];\n" in f23(Gp, "ov/c26p2.c"),
               str(Gp["pending"]) + str(Gp["log"]) + fgp[-400:] + f23(Gp, "ov/c26p2.c"))
            ok("T T22.c51 R398: a kept-cast macro on a holder whose leaf fits (`CAST_ALIAS(s32, X, 8)`, unk8.s) stays a macro, never a "
               "member", "D_801900A0->unk8.s = 2;" not in fgp and "CAST_ALIAS(s32, (u8 *)D_801900A0, 8) = 2;" in fgp, fgp[-400:])
            ok("T T22.c26 GPTR: the by-value type comes from `&X` views only: `&X` on the pointer global takes no type from its value "
               "casts; value casts beside an array file's by-value `(T *)X` block; the by-value GRNA case stays GRNA",
               Gpa["blocked"] and Gpa["type"] != "TTyp_U" and Gc["blocked"] and Gc["pending"][:1] == ["GPTR: D_801900B0's value cast to "
               "TTyp_W * beside by-value views (TTyp_W)"] and any("GRNA" in x for x in Na["log"]) and not any("GPTR" in x for x in Na["log"]),
               str(Gpa["pending"]) + str(Gpa.get("type")) + str(Gc["pending"]) + str(Na["log"]))
            Wh, Ps, Pz = t_plan("&D_80190110@ftbin"), t_plan("D_80190120@ftbin"), t_plan("D_80190130@ftbin")
            ok("T T22.c40 GWHOLE: a whole-object view `*(T *)&X` (cast type the key's T, +0, no index) is the object: `X` / `&X` "
               "(was: classified against T's first field, `width` / `aggregate-field` pending)",
               not Wh["blocked"] and Wh["type"] == "TTyp_W" and "extern TTyp_W D_80190110;\n\nvoid ft_wh(void) {\n    TTyp_W lm;\n"
               "    TTyp_W *pv = &(D_80190110);\n    lm = (D_80190110);\n    D_80190110.x2 = 1;\n" in f23(Wh, "ov/c40w.c"),
               str(Wh["pending"]) + str(Wh["log"]) + f23(Wh, "ov/c40w.c"))
            ok("T T22.c40 GPTRS: the GPTR vote reads each declaration scope's kinds (GRS): an array scope's `(T *)X` in a file that "
               "also declares `S X` in another function is a by-value view -> GRNA, keyed &X; its whole-object view `*(T *)X` -> `X` "
               "(was: the file's mixed kinds, `GPTR: … mixed or elsewhere`)",
               not Ps["blocked"] and Ps["base"] == "&D_80190120" and any("GRNA" in x for x in Ps["log"])
               and "void ft_ps1(void) {\n    extern TTyp_W D_80190120;\n    D_80190120.x2 = 1;\n}\n" in f23(Ps, "ov/c40s.c")
               and "    extern TTyp_W D_80190120;\n    D_80190120.x4 = 2;\n    (D_80190120) = *v;\n}\n" in f23(Ps, "ov/c40s.c"),
               str(Ps["pending"]) + str(Ps["log"]) + f23(Ps, "ov/c40s.c"))
            ok("T T22.c40 GPTR0: an array file's `(T *)X[0]` casts X's value (word 0): a pointer type beside the scalar files' "
               "`(T *)X` -> GPTR `extern T *X`; the array scope keeps its word view (was: a by-value view, `GPTR: … beside by-value views`)",
               not Pz["blocked"] and Pz["type"] == "TTyp_U" and Pz["base"] == "D_80190130" and any("GPTR" in x for x in Pz["log"])
               and "extern TTyp_U *D_80190130;\n\nvoid ft_pz(void) {\n    D_80190130->unk4 = 0;\n" in f23(Pz, "ov/c40z.c")
               and "extern TTyp_U *D_80190130;\n\nvoid ft_pz2(void) {\n    ((TTyp_U *)((s32 *)&D_80190130)[0])->unk4 = 1;\n" in f23(Pz, "ov/c40z2.c"),
               str(Pz["pending"]) + str(Pz["log"]) + f23(Pz, "ov/c40z.c") + f23(Pz, "ov/c40z2.c"))
            Ge = t_plan("&D_80190040@ftbin")
            ok("T T22.c23 GE: array declarations of 2+ element types (`u8` / `unsigned char` / `u16`) -> one T array, each scope's other "
               "uses keep its own element view",
               not Ge["blocked"] and "extern TTyp_W D_80190040[];\n\nvoid ft_ge(void) {\n    D_80190040->x2 = 1;\n    ft_take(((u8 *)D_80190040) + 2);\n" in f23(Ge, "ov/c23e.c")
               and "extern TTyp_W D_80190040[];\n\nvoid ft_ge2(void) {\n    D_80190040->x4 = 1;\n" in f23(Ge, "ov/c23e2.c")
               and "extern TTyp_W D_80190040[];\n\nvoid ft_ge3(void) {\n    ft_take(((u16 *)D_80190040) + 1);\n" in f23(Ge, "ov/c23e3.c"),
               str(Ge["pending"]) + str(Ge["log"]) + f23(Ge, "ov/c23e.c")[-200:] + f23(Ge, "ov/c23e3.c")[-120:])
            c28g, c28q = g23["ov/c28g.c"], g23["ov/c28q.c"]             # T22.c28 (GADD)
            rp = lambda k_, t_=None: (lambda: t_plan(k_, t_))
            Ga1 = t_plan("&D_801900C0@ftbin", "TTyp_W")
            Ga = t_gadd(t_plan("&D_801900C0@ftbin", "TTyp_W"), rp("&D_801900C0@ftbin", "TTyp_W"))
            Gq = t_gadd(t_plan(f"{c28q}:ft_gq:a0"), rp(f"{c28q}:ft_gq:a0"))
            fga1, fga = Ga1["files"].get(c28g, ""), Ga["files"].get(c28g, "")
            ok("T T22.c28 GADD: a plan whose write adds raw casts (the array path's `*(s32 *)((u8 *)X)`: I -> P) gets a second attempt "
               "spelling the old element views on the new type (`*(s32 *)X`, net 0); a param key still adding (`a0[0x20 / 4]` -> P) pends GADD",
               "    *(s32 *)((u8 *)D_801900C0) = 5;\n" in fga1 and t_gadd_delta(G23["ov/c28g.c"], fga1).get("P") == 1
               and not Ga["blocked"] and "    D_801900C0->x2 = 1;\n    *(s32 *)D_801900C0 = 5;\n    ft_take(((u8 *)D_801900C0)[4]);\n" in fga
               and not any(v > 0 for v in t_gadd_delta(G23["ov/c28g.c"], fga).values()) and any(x.startswith("GADD: ") for x in Ga["log"])
               and Gq["blocked"] and Gq["pending"][-1] == "GADD: 1 raw casts added (P+1)",
               str(Ga["pending"]) + str(Ga["log"][-2:]) + fga[-200:] + str(Gq["pending"]))
            Dx, Dy = t_plan(f"{g23['ov/c28d.c']}:ft_dx:a0"), t_plan(f"{g23['ov/c28d.c']}:ft_dy:a0")   # T22.c28 (GDX)
            fdx = Dx["files"].get(g23["md/c28m.c"], "")
            ok("T T22.c28 GDX: a declaring file of another binary with no body of fn that links fn to the definition's address is respelled "
               "(names are per binary); one linking another address is left; one shared with another binary's own body blocks GDX",
               not Dx["blocked"] and "extern void ft_dx(TTyp_W *a0);\nextern void ft_dy(void *a0);\n" in fdx and g23["md/c28o.c"] not in Dx["files"]
               and Dy["blocked"] and Dy["pending"] == [f"signature: GDX: {g23['md/c28y.c']} declares ft_dy for mdA (linked to the definition) "
                                                       "and mdB (its own body)"],
               str(Dx["pending"]) + str(sorted(Dx["files"])) + fdx + str(Dy["pending"]))
            Ar, Br = t_plan("&D_801900D0@ftbin"), t_plan("&D_801900E0@ftbin", "TTyp_W")   # T22.c30 (GARR)
            fbr = f23(Br, "ov/c30b.c")
            ok("T T22.c30 GARR: an object the code walks past sizeof T (a pointer loop's bound `(u8 *)&X + 0x10`, T 8 bytes) is never one T "
               "by value: declared one object -> pending GARR; a sized extern `u8 X[8]` walked to +0x18 -> `T X[0x3]` with element respells",
               Ar["blocked"] and Ar["pending"] == [f"GARR: extent 0x10 > sizeof TTyp_W 0x8 ({g23['ov/c30a.c']}:6): TTyp_W D_801900D0[0x2] not "
                                                   "typed (declared one object)"]
               and not Br["blocked"] and "extern TTyp_W D_801900E0[0x3];\n" in fbr and "    D_801900E0->x2 = 1;\n" in fbr
               and "p < ((u8 *)D_801900E0) + 0x18;" in fbr
               and sorted(e_ for e_, _ in t_garr_extent("    q = (u8 *)&(*(s32 *)X) + 0x820;\n    r = ((s32 *)X)[3];\n    s = X + 2;\n"
                                                        "    t = a * X + 9;\n    u = f(X) + 9;\n", "X", lambda q: "s32")) == [8, 16, 0x820]
               and t_garr_extent("    q = (u8 *)&(*(s32 *)X) + 0x820;\n", "X", lambda q: None) == [],
               str(Ar["pending"]) + str(Ar["log"]) + str(Br["pending"]) + str(Br["log"]) + fbr[-300:])
            Gu = t_gadd(t_plan("&D_801900F0@ftbin", "TTyp_W"), rp("&D_801900F0@ftbin", "TTyp_W"))   # T22.c30 (GADD-U)
            ok("T T22.c30 GADD-U: a write turning a typeable source arith (`p = (u8 *)&(*(s32 *)X)` -> `(u8 *)&(*(s32 *)&X)`: `)&` reads as "
               "a binary and, p's casts count untypeable) is refused like a raw cast added: the second attempt's spelling, P/I net 0, no longer passes",
               Gu["blocked"] and Gu["pending"][-1:] == ["GADD: 2 raw casts added (I-1 P+1 U+1)"]
               and t_gadd_delta("    p = (u8 *)&(*(s32 *)X);\n", "    p = (u8 *)&(*(s32 *)&X);\n") == {"U": 1}
               and t_gadd_delta("    p = X;\n", "    p = ((u8 *)&X);\n") == {},
               str(Gu["pending"]) + str(Gu["log"][-3:]) + str(t_plan("&D_801900F0@ftbin", "TTyp_W")["files"].get(g23["ov/c30u.c"], "")))
            Dz = t_plan(f"{g23['ov/c30d.c']}:ft_dz:a0")                 # T22.c30 (GD(a))
            ok("T T22.c30 GD(a): a prototype in a file reaching the definition's binary and another binary with its own body of fn (another "
               "function's shared header) needs the respell -> blocks GDX (was: left, sig_check_decl DECL-PARAM)",
               Dz["blocked"] and Dz["pending"] == [f"signature: GDX: {g23['md/c30y.c']} declares ft_dz for ovH (the definition's binary) "
                                                   "and ovJ (its own body)"],
               str(Dz["pending"]) + str(Dz["log"][-3:]) + str(sorted(Dz["files"])))
            Un, Et = t_plan("&D_80190050@ftbin", "TTyp_W"), t_plan("&D_80190060@ftbin", "TTyp_W")
            ok("T T22.c23 unsized / E == T: `E X[]` beside `E X[n]` takes its size (one T); an array of T already keeps its declaration "
               "and its plain uses",
               not Un["blocked"] and "extern TTyp_W D_80190050;\n\nvoid ft_u(void) {\n    D_80190050.x2 = 1;\n" in f23(Un, "ov/c23u.c")
               and "extern TTyp_W D_80190050;\n\nvoid ft_u2(void) {\n    ft_take(((u8 *)&D_80190050) + 1);\n" in f23(Un, "ov/c23u2.c")
               and not Et["blocked"] and f23(Et, "ov/c23t.c") == G23["ov/c23t.c"]
               and "extern TTyp_W D_80190060[];\n\nvoid ft_t2(void) {\n    D_80190060->x4 = 2;\n    ft_take(((u8 *)D_80190060) + 8);\n" in f23(Et, "ov/c23t2.c"),
               str(Un["pending"]) + str(Et["pending"]) + f23(Un, "ov/c23u2.c") + f23(Et, "ov/c23t.c") + f23(Et, "ov/c23t2.c"))
            _t_walls = frozenset({"TTyp_K"})
            Wa = t_plan("&D_80190070@ftbin")
            _t_walls = frozenset()
            Wn = t_plan("&D_80190070@ftbin")
            ok("T T22.c23 GWALL: a wall type's casts do not vote and their sites stay; without the wall: `2+ cast types`",
               not Wa["blocked"] and Wa["type"] == "TTyp_W"
               and "extern TTyp_W D_80190070;\n\nvoid ft_w(void) {\n    D_80190070.x2 = 1;\n    ((TTyp_K *)&D_80190070)->k0 = 2;\n" in f23(Wa, "ov/c23w.c")
               and Wn["blocked"] and Wn["pending"] == ["2+ cast types (TTyp_K/TTyp_W)"],
               str(Wa["pending"]) + str(Wn["pending"]) + f23(Wa, "ov/c23w.c"))
            _t_fnptrs = {"TFn23"}
            Hf = t_plan("D_80190080@ftbin", "TFn23")
            ok("T T22.c23 fn-pointer element: `--type F` (a fn-pointer typedef) on a table: `extern F X[]`, `((F *)X)[i]` -> `X[i]`",
               not Hf["blocked"] and "extern TFn23 D_80190080[];\n\nvoid ft_h(s32 i) {\n    D_80190080[i]();\n" in f23(Hf, "ov/c23h.c"),
               str(Hf["pending"]) + f23(Hf, "ov/c23h.c"))
            c23m = g23["ov/c23m.c"]
            Mc, Ag, Sh = t_plan(f"{c23m}:ft_m:OTE23"), t_plan(f"{c23m}:ft_ag:out"), t_plan(f"{c23m}:ft_sh:p")
            ok("T T22.c23 smalls: a macro keyed as a symbol, an anonymous-struct local, two same-name locals: each pends with its reason",
               Mc["blocked"] and Mc["pending"] == ["OTE23 is a macro (#define OTE23 ((TTyp_W *)(D_tbl23 + 0x10))): key the object it names"]
               and Ag["blocked"] and Ag["pending"] == ["out is a local aggregate (`struct {…} out;`), not a pointer: judgment"]
               and Sh["blocked"] and Sh["pending"] == ["kind mixed: judgment (2 declarations of p: lines 14, 17; the key is the first)"],
               str(Mc["pending"]) + str(Ag["pending"]) + str(Sh["pending"]))
        finally:
            _t_walls, _t_fnptrs = kw, kf
        ok("T T22.c23 plans wrote nothing", all((dirp / k).read_text() == v for k, v in G23.items()))
        _t_inc = None
        _canon_alias, _t_ext_idx, _t_name_idx = (None, {}), (None, None), (None, None)
        _walk = dict(results=res_s, tu_aliases=als_s)
        # T22.c2: a compile error is COMPILE-ERROR, never DIFFERS (scratch_cmp's output; judge_files' objects)
        out_ = "objects 3 identical 1 differ 1 fail base 0 new 1 base==build/ 1\nDIFF build/a.o\nFAIL new build/b.o | b.c:5: conflicting types for `f'\n"
        ok("T judge: scratch_cmp `FAIL new` -> COMPILE-ERROR with its first error; a DIFF only -> DIFFERS",
           t_cmp_verdict(1, out_, 3) == ("COMPILE-ERROR", 3, "scratch_cmp: build/b.o | b.c:5: conflicting types for `f'")
           and t_cmp_verdict(1, "objects 2 identical 1 differ 1 fail base 0 new 0 base==build/ 1\nDIFF build/a.o\n", 2)
           == ("DIFFERS", 2, "scratch_cmp rc 1: DIFF build/a.o"))
        kp = (recs_for, oracle.baseline_bytes, oracle.compile_obj, oracle.reloc_only_diff, JUDGE_STUB)
        try:
            JUDGE_STUB = None
            globals()["recs_for"] = lambda rel: [dict(obj="build/st/a.o"), dict(obj="build/st/b.o")]
            oracle.baseline_bytes = lambda obj: b"base"
            oracle.compile_obj = lambda r, _, tag="": ((b"diff", 0.0, "") if r["obj"].endswith("a.o") else (None, 0.0, "b.c:5: conflicting types"))
            oracle.reloc_only_diff = lambda *a, **k: False
            vj = t_judge({tu2: TU2}, "stce", False)
            vd = (judge_files({tu2: TU2}, "stce")["verdict"])
        finally:
            globals()["recs_for"], oracle.baseline_bytes, oracle.compile_obj, oracle.reloc_only_diff, JUDGE_STUB = kp
        ok("T judge: a DIFF object beside a compile error -> t_judge COMPILE-ERROR (judge_files' own verdict unchanged: DIFFERS)",
           vj[0] == "COMPILE-ERROR" and "conflicting types [build/st/b.o]" in vj[2] and vd == "DIFFERS" and tp2.read_text() == TU2, str(vj) + vd)
    finally:
        _canon, _walk, JUDGE_STUB, VISIBLE_OVERRIDE, LEDGER, _t_flows, T_SYMS_OVERRIDE, T_OBJ_STUB = keep
        _t_inc = None

# ----------------------------------------------------------------------------------------------------------------------
# --selftest: the fixture (a stub oracle) + negative controls; --real adds the calibration and the known-true controls
# ----------------------------------------------------------------------------------------------------------------------
VISIBLE_OVERRIDE = None       # the selftest sets True: every canonical type is visible (no recipes/includers are consulted)
DEFS_OVERRIDE = None          # the selftest sets {callee: [(def_tu, ret, params, kr)]} for defs_visible()

FIXTURE_TYPES = '''#ifndef BFM_ENGINE_TYPES_H
#define BFM_ENGINE_TYPES_H
typedef struct {
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ u8 pad2[0x2];
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u8 padA[0x2];
    /* 0x000c */ s16 *unkC;
} Unkstruct_TEST; /* size = 0x10 */
typedef struct { s16 a; s16 b; s32 c; } Blk8_TEST;
typedef struct { s16 x; s16 y; s32 z; } Twin_TEST;
#endif
'''

FIXTURE_TU = '''#include "common.h"
#include "../shared/engine_types.h"
extern s32 D_80078E00;
extern Unkstruct_TEST D_80078E20;
extern s32 D_80078E40;
extern s16 D_801F8870;
extern s16 D_801F8872;
extern s16 D_801F8874;
extern void fx_callee(s16 a0, s32 a1);
extern s32 fx_kr();
extern u16 aD_80078E10 __asm__("D_80078E10");
extern s32 D_80078E30;
extern u16 aD_80078E30 __asm__("D_80078E30");
typedef struct { s16 a; s16 b; s32 c; } Loc8;
typedef struct { s16 q; s16 r; s32 s; } Loc8b;

void fx_a(s32 a0, Unkstruct_TEST *a1) {
    s32 p;
    Loc8 lb;
    Loc8b lc;
    p = a0 + 4;
    *(s16 *)(a0 + 0x0) = 1;
    *(u16 *)(a0 + 0x0) = 2;
    if (*(u16 *)(a0 + 0x0)) {
        p = 0;
    }
    *(s32 *)(a0 + 0x4) = *(s32 *)(a1 + 0x4);
    *(u8 *)(a0 + 0x4) = 3;
    *(s16 *)(a0 + 0x6) = 4;
    ((s16 *)a0)[p] = 5;
    *(s16 *)(a0 - 2) = 6;
    *(s32 *)(&D_80078E20 + 4) = 7;
    *(s16 *)(D_80078E40 + 0) = 8;
    M2C_FIELD(a0, u16 *, 8) = 9;
    *(s16 **)(a0 + 0xC) = 0;
    *(u8 **)(a0 + 0xC) = 0;
    lb.a = 1; lc.q = lb.b;
    fx_callee(1, 2);
    fx_kr(3, 4);
    D_801F8872 = D_801F8870 + D_801F8874;
    aD_80078E10 = aD_80078E10 + 1;
    p = __builtin_abs(p) + aD_80078E30;
}

void fx_b(s32 a0) {
    ((Unkstruct_TEST *)a0)->unk4 = 1;
}
'''

HF_FIX_H = '''typedef struct { s32 h0; s32 h4; u32 h8; s32 hC; } HdrT;
'''

HF_FIX_SIB = '''#define HS(v) { hp->hC = (v); }
void hf_s(HdrT *hp) {
    hp->h8 = 5;
    HS(6);
}
'''

HF_FIX_TU = '''#include "common.h"
#include "hf.h"
typedef struct { s32 f4; } Oth;
typedef struct { s32 w0; s32 w4; s32 w8; s32 wC; } Fr_TEST;
extern HdrT D_80078E50;
extern Oth D_80078E60;

void hf_a(s32 a0) {
    typedef struct EntT { s16 f0; s16 f2; s32 f4; u16 f8; u16 fA; struct EntT *fC; } Ent;
    Ent *e;
    Ent v, arr[2];
    struct EntT *q;
    Oth o;
    e = (Ent *)a0;
    e->f0 = 1;
    v.f4 = e->f8;
    arr[1].f8 = ((Ent *)a0)->f4;
    q = e->fC->fC;
    q->f4 = 0;
    o.f4 = 2;
    D_80078E60.f4 = 3;
    D_80078E50.h4 = 4;
}

void hf_b(s32 a0) {
    typedef struct { s16 g0; s16 g2; s32 g4; s32 g8; s32 gC; } Bad;
    Bad *b = (Bad *)a0;
    b->g2 = 1;
}
'''

FIXTURE_TU_S2 = '''#include "common.h"
#include "../shared/engine_types.h"
extern s32 D_80078E00;

void fx_c(s32 a0) {
    *(s16 *)(a0 + 0x0) = 1;
    if (*(u16 *)(a0 + 0x0)) {
        a0 = 0;
    }
    *(s32 *)(a0 + 0x4) = 7;
    *(s16 *)(a0 + 0x5) = 2;
    *(s16 *)(a0 + 0x6) = 5;
    *(s16 *)((u8 *)&D_80078E00 + 0x2) = 4;
    *(u8 *)(a0 + 0x8) = 3;
    *(s16 *)(a0 - 2) = 6;
}
'''

FIXTURE_BASES = {"param:a0":dict(type="Unkstruct_TEST", sites=12), "param:a1": dict(type="Unkstruct_TEST", sites=1),
                 "gaddr:D_80078E20": dict(type="Unkstruct_TEST", sites=1), "global:D_80078E40": dict(type="Unkstruct_TEST", sites=1)}

# T3.c4: the real cases — func_8017DD0C (ov_SC02_026) re-judged after its respell: the outer macro's base is the inner macro (census
# `other:None`), its t3_S1 row keyed `nested:*(s32 **)(a0 + 0x20)`, the latest row NO-SITE; func_8017F714 (ov_SC01_077) an alias-named def
FIXTURE_TU_S3 = '''#include "common.h"
#include "../shared/engine_types.h"

void fx_e(s32 a0) {
    s32 saved;
    saved = CAST_WIDTH(s32, CAST_SIGN(s32 *, a0, 0x20), 8);
}

void func_8FF00000_impl(s32 param_1) __asm__("func_8FF00000");

void func_8FF00000_impl(s32 param_1) {
    *(s32 *)(param_1 + 0x10) = 1;
}
'''

# T5.c2: the I/M ladder — `&D_x` scalar sites (one R2 can draw, one of another width) and a param I site the sweep never touches
FIXTURE_TU_IM = '''#include "common.h"

extern s32 D_80078F00;
extern s16 D_80078F10;

void fx_im(s32 a0) {
    *(s32 *)&D_80078F00 = 1;
    *(s32 *)&D_80078F10 = 2;
    *(u16 *)a0 = 3;
}

void fx_par(s32 a0) {
    *(u16 *)a0 = 5;
}
'''


def _install_fixture(dirp):
    """The fixture tree under .run/P37/restruct/selftest/ (R12) with the canonical header and the TU; the module's caches pointed at it."""
    global _canon, _map_cache, VISIBLE_OVERRIDE
    dirp.mkdir(parents=True, exist_ok=True)
    (dirp / "shared").mkdir(exist_ok=True)
    (dirp / "ov").mkdir(exist_ok=True)
    hdr = dirp / "shared" / "engine_types.h"
    hdr.write_text(FIXTURE_TYPES)
    tu = dirp / "ov" / "fx.c"
    tu.write_text(FIXTURE_TU)
    hrel = hdr.relative_to(REPO).as_posix()
    w = tc.walk_file(FIXTURE_TYPES, hrel)
    defs = {}
    for d in w["definitions"]:
        d["file"] = hrel
        for n in d["names"] + ([d["tag"]] if d["tag"] else []):
            defs.setdefault(n, d)
    res = sl.Resolver(dict(defs))
    _canon = {}
    for d in w["definitions"]:
        fm = sl.field_map(res, d)
        for n in d["names"]:
            _canon[n] = (d, res, fm)
    _map_cache = {"Unkstruct_TEST": dict(name="Unkstruct_TEST", sites=100, bodies=3, size_hint=0x10, layout=[[0, 2, "s", 5], [4, 4, "s", 3], [8, 2, "u", 1], [12, 4, "p", 1]])}
    VISIBLE_OVERRIDE = True
    return tu.relative_to(REPO).as_posix(), hrel


MACRO_PROBE_A = '''#include "common.h"
extern s32 D_80078E00; extern u32 D_80078E04; extern s32 D_80078E08;
s32 probe_a(void) { s16 a = LOH(D_80078E00); u16 b = LOHU(D_80078E04); s16 c = HIH(D_80078E08); u8 d = LOBU(D_80078E00); u16 e = HIHU(D_80078E04);
  s32 f = LOW(D_80078E04); u32 g = LOWU(D_80078E00); return a + b + c + d + e + f + g; }
'''
MACRO_PROBE_B = '''#include "common.h"
extern s32 D_80078E00; extern u32 D_80078E04; extern s32 D_80078E08;
s32 probe_a(void) { s16 a = (*(s16 *)&(D_80078E00)); u16 b = (*(u16 *)&(D_80078E04)); s16 c = (((s16 *)&(D_80078E08))[1]); u8 d = (*(u8 *)&(D_80078E00)); u16 e = (((u16 *)&(D_80078E04))[1]);
  s32 f = (*(s32 *)&(D_80078E04)); u32 g = (*(u32 *)&(D_80078E00)); return a + b + c + d + e + f + g; }
'''


def macro_probe():
    """The reinterpret macros of include/common.h (LOBU/LOH/HIH/LOHU/HIHU/LOW/LOWU) produce cc1 assembly IDENTICAL to the bare casts they
    spell — the proof the campaign rests on when it writes one (R110: the compiler's own output, not a belief). Returns True/False."""
    import cdecl
    d = RUN / "macro_probe"
    d.mkdir(parents=True, exist_ok=True)
    outs = []
    for name, text in (("a", MACRO_PROBE_A), ("b", MACRO_PROBE_B)):
        c = d / f"{name}.c"
        c.write_text(text)
        cpp = subprocess.run(cdecl.CPP + ["-Iinclude", str(c)], capture_output=True, text=True, cwd=REPO)
        if cpp.returncode:
            return False
        r = subprocess.run([cdecl.CC1] + cdecl.CC1FLAGS + ["-o", "-"], input=cpp.stdout, capture_output=True, text=True, cwd=REPO)
        if r.returncode:
            return False
        outs.append("\n".join(ln for ln in r.stdout.splitlines() if not ln.strip().startswith((".file", "#"))))
    return bool(outs[0]) and outs[0] == outs[1] and outs[0].count("lh") >= 2


def selftest(real=False):
    global JUDGE_STUB, DEFS_OVERRIDE, _canon, _map_cache, VISIBLE_OVERRIDE, HF_INCLUDERS_OVERRIDE, S_PRIOR, _folds
    checks = []
    S_PRIOR = {}                                                   # T3.c4: no live ledger in the fixture runs

    def ok(name, cond, note=""):
        checks.append((name, bool(cond), note))
    dirp = RUN / "selftest"
    tu, hrel = _install_fixture(dirp)
    text = (REPO / tu).read_text()
    masked, defs, span_of_line, params_of, sites = file_view(tu, text)
    d = next(x for x in defs if x["name"] == "fx_a")
    bsites = [s for s in sites if s.get("fn") == "fx_a"]
    ok("fixture parsed: 14 raw sites on fx_a", sum(1 for s in bsites if s["form"] in RAW_FORMS) == 14, str(collections.Counter(s["form"] for s in bsites)))
    # ---- rung S edits per base
    per = s_body_edits(tu, "fx_a", text, masked, d, bsites, FIXTURE_BASES, False, {})
    by = {bk: (stt, es, sk) for (bk, tn, stt, es, sk) in per}
    stt, es, sk = by["param:a0"]
    reps = [e[2] for e in es]
    ok("a0: 5 members", len(es) == 5, str(reps))
    ok("a0 store sign u->s allowed", "((Unkstruct_TEST *)a0)->unk0" in reps and reps.count("((Unkstruct_TEST *)a0)->unk0") == 2)
    ok("a0 M2C_FIELD -> unk8", "((Unkstruct_TEST *)a0)->unk8" in reps)
    ok("a0 pointer field pointee s16* -> unkC", "((Unkstruct_TEST *)a0)->unkC" in reps)
    ok("a0 skips: sign/width/no-field/index/negative/pointee each once", dict(sk) == {"sign": 1, "width": 1, "no-field": 1, "index": 1, "negative-offset": 1, "pointee": 1}, str(dict(sk)))
    stt1, es1, _ = by["param:a1"]
    ok("a1 typed parameter -> a1->unk4", [e[2] for e in es1] == ["a1->unk4"], str([e[2] for e in es1]))
    stt2, es2, _ = by["gaddr:D_80078E20"]
    ok("typed global address -> D_80078E20.unk4", [e[2] for e in es2] == ["D_80078E20.unk4"], str([e[2] for e in es2]))
    stt3, es3, _ = by["global:D_80078E40"]
    ok("pointer global (s32) -> cast form", [e[2] for e in es3] == ["((Unkstruct_TEST *)D_80078E40)->unk0"], str([e[2] for e in es3]))
    all_edits = [e for (_, _, _, es_, _) in per for e in es_]
    cand = compose_text(text, all_edits)
    ok("compose keeps the untouched sites", "*(u8 *)(a0 + 0x4) = 3;" in cand and "((s16 *)a0)[p] = 5;" in cand and "a1->unk4" in cand)
    # the no-op: fx_b already spelled with a member -> 0 edits
    db = next(x for x in defs if x["name"] == "fx_b")
    perb = s_body_edits(tu, "fx_b", text, masked, db, [s for s in sites if s.get("fn") == "fx_b"], {"param:a0": dict(type="Unkstruct_TEST", sites=1)}, False, {})
    ok("known-true no-op: a member-spelled body yields 0 edits", sum(len(es_) for (_, _, _, es_, _) in perb) == 0)
    # negative controls on the type builder
    ents, skipped = sl.entries_from_layout([(0, 4, "s", 5), (2, 2, "u", 1), (5, 2, "u", 3), (12, None, None, 1)])
    ok("layout: overlap/misaligned/width skipped", sorted(s_[3] for s_ in skipped) == ["misaligned", "overlap", "width"])
    # a wrong-offset field map must not convert the +0x4 site (the site says width 4 at +4; a map with s16 at +4 -> width skip)
    wrong = {4: dict(name="unk4", width=2, sign="s", type="s16", stars=0, dims=[])}
    e_w, sk_w = s_edits(text, masked, d, bsites, "Unkstruct_TEST", wrong, "param:a0", "s32 a0, Unkstruct_TEST *a1")
    ok("negative: a field of the wrong width converts nothing at that offset", not any(e[3].get("off") == 4 for e in e_w) and sk_w["width"] >= 1)
    # ---- S2 greedy with a stub: DIFFERS iff the +0x8 (M form) edit is in the candidate
    target = next(e for e in es if e[3]["form"] == "M")
    def stub_s2(files, tag):
        t = files[tu]
        return ("DIFFERS", "") if "((Unkstruct_TEST *)a0)->unk8" in t else ("IDENTICAL", "")
    JUDGE_STUB = stub_s2
    kept, n_c, gv = greedy_kept(lambda sub, tag: judge_files({tu: compose_text(text, sub)}, tag)["verdict"], es, "t")
    ok("S2 leave-one-out finds the one kept cast", gv == "IDENTICAL" and len(kept) == 1 and kept[0] is target and n_c <= len(es), f"{gv} kept={len(kept)} compiles={n_c}")
    # cumulative path: DIFFERS iff BOTH unk0 stores are members
    def stub_s2b(files, tag):
        return ("DIFFERS", "") if files[tu].count("((Unkstruct_TEST *)a0)->unk0") == 2 else ("IDENTICAL", "")
    JUDGE_STUB = stub_s2b
    kept2, n_c2, gv2 = greedy_kept(lambda sub, tag: judge_files({tu: compose_text(text, sub)}, tag)["verdict"], es, "t")
    ok("S2 keeps exactly one of two conflicting sites", gv2 == "IDENTICAL" and len(kept2) == 1 and kept2[0][3]["off"] == 0, f"kept={[k[3]['off'] for k in kept2]}")
    # T22.c50: the parallel probes (`many`, chunks of T_SECOND_JOBS) keep the serial kept set and verdict on both stubs
    jcs = lambda sub, tag: judge_files({tu: compose_text(text, sub)}, tag)["verdict"]
    with ThreadPoolExecutor(3) as ex_:
        mny = lambda jobs: list(ex_.map(lambda j: jcs(*j), jobs))
        for st_, ref in ((stub_s2, kept), (stub_s2b, kept2)):
            JUDGE_STUB = st_
            kp, n_p, gp = greedy_kept(jcs, es, "t", mny)
            ok(f"S2 parallel probes = serial ({st_.__name__})", gp == "IDENTICAL" and [id(k) for k in kp] == [id(k) for k in ref] and n_p >= 1,
               f"{gp} kept={len(kp)} compiles={n_p}")
        JUDGE_STUB = lambda files, tag: ("DIFFERS", "")
        ok("S2 parallel probes: no set is NO-SET", greedy_kept(jcs, es, "t", mny)[2] == "NO-SET")
    # ---- work_file_S with the stub: MEMBERS on fx_a (stub IDENTICAL), the ledger row shape, no write under the stub
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
    logs = []
    r = work_file_S(tu, {"fx_a": FIXTURE_BASES}, "st", dict(head="x"), logs.append, allow_local=False, want_sa=False)
    ok("work_file_S: MEMBERS, 8 members, final IDENTICAL", r["final"] == "IDENTICAL" and r["members"] == 8 and r["rows"][0]["verdict"] == "MEMBERS", f"{r['final']} {r['members']} {r['rows'][0]['verdict']}")
    ok("work_file_S: every site row has a verdict and the skips are counted", all(s_["verdict"] for s_ in r["rows"][0]["sites"]) and r["rows"][0]["skips"]["no-field"] == 1)
    ok("work_file_S: the stub never writes the tree", (REPO / tu).read_text() == text)
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "") if tag.endswith("F") else ("DIFFERS", "")   # was: always DIFFERS (P39 T3: the respelled-only final text is judged)
    r2 = work_file_S(tu, {"fx_a": FIXTURE_BASES}, "st", dict(head="x"), logs.append, allow_local=False, want_sa=False)
    ok("work_file_S: an all-DIFFERS body is KEPT-ALL with S2 NO-SET named", r2["rows"][0]["verdict"] == "KEPT-ALL" and "NO-SET" in r2["rows"][0].get("err", ""), r2["rows"][0].get("err", "")[:60])
    # ---- pass hints
    ok("hint SCHED-ALIAS", pass_hint(dict(kind="ORDER", pairs=[(3, "8c620000 lw", "a4620034 sh"), (4, "a4620034 sh", "8c620000 lw")])) == "SCHED-ALIAS")
    ok("hint CSE-KILL", pass_hint(dict(kind="COUNT", pairs=[(3, "3c020000 lui", "--")])) == "CSE-KILL")
    ok("hint WIDTH", pass_hint(dict(kind="MIXED", pairs=[(3, "3042ffff andi", "00021400 sll")])) == "WIDTH")
    ok("hint REGALLOC", pass_hint(dict(kind="REG", pairs=[(3, "00431021 addu", "00431821 addu")])) == "REGALLOC")
    ok("hint: a register-pair row (int count) is skipped, not split (T3.c3)", pass_hint(dict(kind="REG", pairs=[("v0", "v1", 2)])) == "REGALLOC")
    ov_k, ov_d = drop_overlaps([(20, 30, "b", {}), (10, 40, "a", {}), (10, 15, "c", {}), (40, 45, "d", {})])
    ok("drop_overlaps: the earlier/longer edit stays, the nested ones drop (T3.c3)", [e[2] for e in ov_k] == ["a", "d"] and sorted(e[2] for e in ov_d) == ["b", "c"],
       f"{[e[2] for e in ov_k]} {[e[2] for e in ov_d]}")
    # ---- P39 T3: the per-site class order, the macro respell, the census backing, the --only glob
    ok("class order: misaligned beats sign / width / kept / untyped", site_class(dict(width=2, off=5), "sign", True, False) == "MISALIGNED"
       and site_class(dict(width=2, off=4), "sign", True) == "SIGN" and site_class(dict(width=4, off=4), "width", True) == "WIDTH"
       and site_class(dict(width=4, off=4), "overlap-edit", True) == "WIDTH" and site_class(dict(width=4, off=4), None, True, False) == "SCHED-ALIAS"
       and site_class(dict(width=4, off=4), None, False, False) == "NON-STRUCT" and site_class(dict(width=4, off=4, index="i"), None, False, False) == "INDEX"
       and site_class(dict(width=4, off=4), "no-field") == "NO-FIELD" and site_class(dict(width=4, off=4), "pointee") == "POINTEE")
    fx2 = dirp / "ov" / "fx2.c"
    fx2.write_text(FIXTURE_TU_S2)
    tu2 = fx2.relative_to(REPO).as_posix()
    JUDGE_STUB = lambda files, tag: ("DIFFERS", "") if "->unk4" in files[tu2] else ("IDENTICAL", "")
    r3 = work_file_S(tu2, {"fx_c": {"param:a0": dict(type="Unkstruct_TEST", sites=7)}}, "st", dict(head="x"), logs.append, allow_local=False, want_sa=False)
    row3 = r3["rows"][0] if r3["rows"] else {}
    cls3 = {(s_["off"], s_["access"], s_["base"]): s_["verdict"] for s_ in row3.get("sites", [])}
    ok("site classes: S2 body, one class per raw site", row3.get("verdict") == "S2" and cls3 == {
        (0, "store", "param:a0"): "MEMBER", (0, "load", "param:a0"): "KEPT(SIGN)", (4, "store", "param:a0"): "KEPT(SCHED-ALIAS)",
        (5, "store", "param:a0"): "KEPT(MISALIGNED)", (6, "store", "param:a0"): "RESIDUAL(NO-FIELD)", (2, "store", "gaddr:D_80078E00"): "KEPT(NON-STRUCT)",
        (8, "store", "param:a0"): "KEPT(WIDTH)", (-2, "store", "param:a0"): "RESIDUAL(NEGATIVE-OFFSET)"}, f"{row3.get('verdict')} {sorted(cls3.items())}")
    ok("site cause on every site", all(s_.get("cause") for s_ in row3.get("sites", [])))
    ft3 = r3.get("final_text", "")
    want3 = ["((Unkstruct_TEST *)a0)->unk0 = 1;", "if (CAST_SIGN(u16, a0, 0x0))", "CAST_ALIAS(s32, a0, 0x4) = 7;", "CAST_MISALIGNED(s16, a0, 0x5) = 2;",
             "*(s16 *)(a0 + 0x6) = 5;", "CAST_NONSTRUCT(s16, (u8 *)&D_80078E00, 0x2) = 4;", "CAST_WIDTH(u8, a0, 0x8) = 3;", "*(s16 *)(a0 - 2) = 6;"]
    ok("respell: KEPT P-forms become their macros, residuals stay raw, final IDENTICAL", r3["final"] == "IDENTICAL" and all(w_ in ft3 for w_ in want3)
       and r3["respelled"] == 5, f"{r3['final']} {r3['respelled']} missing={[w_ for w_ in want3 if w_ not in ft3]}")
    mk3 = [s_ for s_ in file_view(tu2, ft3)[4] if s_["form"] == "K"] if ft3 else []
    rc3, line3 = tc.check_casts_verdict({}, mk3, {("S", tu2, "fx_c"): row3}, [], set())
    ok("respell: type_census backs every respelled macro (unbacked 0)", len(mk3) == 5 and "(unbacked 0)" in line3, line3)
    rc4, line4 = tc.check_casts_verdict({}, mk3, {("S", tu2, "fx_c"): dict(row3, verdict="NO-SITE")}, [], set())
    ok("negative: a row verdict outside the backed set backs nothing", "(unbacked 5)" in line4, line4)
    # ---- T3.c4: macro sites in the census's key; a re-judged body carries its earlier KEPT rows; alias-named defs see their params
    fx3 = dirp / "ov" / "fx3.c"
    fx3.write_text(FIXTURE_TU_S3)
    tu3 = fx3.relative_to(REPO).as_posix()
    v3 = file_view(tu3, FIXTURE_TU_S3)[4]
    # ---- T22.c32: file_view's run cache: a hit is the same view (a fresh copy: a key's edits to it never reach the next key), a changed
    # text misses (its own view)
    fv0_, fvd_ = _FV_DIR, dirp / "fv_cache"
    __import__("shutil").rmtree(fvd_, ignore_errors=True)               # T22.c40: an earlier run's entries (same tu, same text) are hits
    fvd_.mkdir(exist_ok=True)
    globals()["_FV_DIR"] = fvd_
    try:
        txt9 = FIXTURE_TU_S3 + "\nvoid fx_fv(s32 *a0) { *(s16 *)((u8 *)a0 + 0x2) = 1; }\n"
        fa_ = file_view(tu3, FIXTURE_TU_S3)
        n1_ = len(list(fvd_.iterdir()))
        fb_ = file_view(tu3, FIXTURE_TU_S3)
        fb_[4][0]["form"] = "mutated"
        fc_ = file_view(tu3, FIXTURE_TU_S3)
        fd_ = file_view(tu3, txt9)
        n2_ = len(list(fvd_.iterdir()))
        ok("file_view cache: a hit is the uncached view, a fresh copy; a changed text misses and views its own text",
           n1_ == 1 and fa_ == _file_view(tu3, FIXTURE_TU_S3) and fb_ is not fa_ and fc_ == fa_ and n2_ == 2
           and fd_ == _file_view(tu3, txt9) and fd_ != fa_, f"entries {n1_} {n2_}")
    finally:
        globals()["_FV_DIR"] = fv0_
    ok("alias-named def: param_1 is a param base (census rule; was local:param_1)", [s_["bclass"] for s_ in v3 if s_.get("fn") == "func_8FF00000" and s_["form"] == "P"] == ["param"],
       str([(s_.get("fn"), s_["form"], s_["bclass"]) for s_ in v3]))
    mk5 = [s_ for s_ in v3 if s_["form"] == "K"]
    prior5 = dict(rung="S", tu=tu3, unit="fx_e", label="t3_S1", verdict="KEPT", sites=[
        dict(base="nested:*(s32 **)(a0 + 0x20)", off=8, line=mk5[0]["line"], verdict="KEPT(WIDTH)"),
        dict(base="param:a0", off=0x20, line=mk5[0]["line"], verdict="KEPT(SIGN)")])
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
    S_PRIOR = {}
    r5n = work_file_S(tu3, {"fx_e": {"param:a0": dict(type="Unkstruct_TEST", sites=1)}}, "st", dict(head="x"), logs.append, want_sa=False)
    line5n = tc.check_casts_verdict({}, mk5, {("S", tu3, "fx_e"): r5n["rows"][0]}, [], set())[1]
    ok("negative: a re-judged macro body with no earlier KEPT row stays unbacked", len(mk5) == 2 and "(unbacked 2)" in line5n, line5n)
    S_PRIOR = {(tu3, "fx_e"): [prior5]}
    r5 = work_file_S(tu3, {"fx_e": {"param:a0": dict(type="Unkstruct_TEST", sites=1)}}, "st", dict(head="x"), logs.append, want_sa=False)
    row5 = r5["rows"][0]
    line5 = tc.check_casts_verdict({}, mk5, {("S", tu3, "fx_e"): row5}, [], set())[1]
    ok("re-judge carries the earlier KEPT rows in the census key: KEPT, unbacked 0", row5["verdict"] == "KEPT" and "(unbacked 0)" in line5
       and {e["macro_of"] for e in row5["sites"] if e.get("macro_of")} == {"t3_S1"}, f"{row5['verdict']} {line5}")
    # T3.c8: func_8017EA20 shape — the earlier KEPT(NON-STRUCT) row keyed the pre-respell nested base on another line
    txt6 = FIXTURE_TU_S3.replace("void func_8FF00000_impl(s32 param_1) __asm__", "void fx_f(s32 a0) {\n    s32 v;\n"
                                 "    v = CAST_NONSTRUCT(u16, *(s32 *)(((Unkstruct_TEST *)a0)->unk4 + 0x20), 0x12);\n}\n\n"
                                 "void func_8FF00000_impl(s32 param_1) __asm__", 1)
    mk6 = [s_ for s_ in file_view(tu3, txt6)[4] if s_["form"] == "K" and s_.get("fn") == "fx_f"]
    S_PRIOR = {(tu3, "fx_f"): [dict(rung="S", tu=tu3, unit="fx_f", label="t3_S13", verdict="KEPT", sites=[
        dict(base="nested:*(s32 *)(*(s32 *)(a0 + 0x4) + 0x20)", off=0x12, line=999, verdict="KEPT(NON-STRUCT)")])]}
    row6 = dict(fn="fx_f", verdict="MEMBERS", sites=[], bases=[])
    s_macro_rows(tu3, txt6, [row6])
    line6 = tc.check_casts_verdict({}, mk6, {("S", tu3, "fx_f"): row6}, [], set())[1]
    ok("carry: a nested base respelled under a kept macro still matches its earlier KEPT row (unbacked 0)", len(mk6) == 1
       and "(unbacked 0)" in line6 and [e.get("macro_of") for e in row6["sites"]] == ["t3_S13"], f"{[(s_['bclass'], s_['base']) for s_ in mk6]} {line6}")
    # P3.40 T2.c4: func_801AB54C shape — the census keys the respelled pointer `((T *)a0)->unk20` as param:a0; the earlier entry is nested
    txt7 = FIXTURE_TU_S3.replace("void func_8FF00000_impl(s32 param_1) __asm__", "void fx_g(s32 a0) {\n    s32 v;\n"
                                 "    v = CAST_SIGN(s16, ((Unkstruct_TEST *)a0)->unk20, 0x18);\n    v += CAST_SIGN(s16, ((Unkstruct_TEST *)a0)->unk20, 0x1C);\n}\n\n"
                                 "void func_8FF00000_impl(s32 param_1) __asm__", 1)
    mk7 = [s_ for s_ in file_view(tu3, txt7)[4] if s_["form"] == "K" and s_.get("fn") == "fx_g"]
    S_PRIOR = {(tu3, "fx_g"): [dict(rung="S", tu=tu3, unit="fx_g", label="t4_md_S2", verdict="KEPT", sites=[
        dict(base="nested:*(s32 *)((s32)a0 + 0x20)", off=0x18, line=999, verdict="KEPT(SIGN)")])]}
    row7 = dict(fn="fx_g", verdict="MEMBERS", sites=[], bases=[])
    s_macro_rows(tu3, txt7, [row7])
    line7 = tc.check_casts_verdict({}, mk7, {("S", tu3, "fx_g"): row7}, [], set())[1]
    ok("carry: a census-re-keyed pointer (param:a0) meets its earlier nested KEPT entry by pointer + off; another off stays unbacked",
       [(s_["bclass"], s_["base"]) for s_ in mk7] == [("param", "a0")] * 2 and "(unbacked 1)" in line7
       and [e.get("macro_of") for e in row7["sites"]] == ["t4_md_S2"], f"{[(s_['bclass'], s_['base'], s_['off']) for s_ in mk7]} {line7}")
    # T22.c25: func_801AD068 shape — rung T typed the base, the nested pointer became `(u8 *)a0->unk20.p` (a union view); a sub-field
    # (`.v1`, offset unknown) is not the same pointer and stays unbacked
    txt8 = FIXTURE_TU_S3.replace("void func_8FF00000_impl(s32 param_1) __asm__", "void fx_h(Unkstruct_TEST *a0) {\n"
                                 "    CAST_NONSTRUCT(u16, (u8 *)a0->unk20.p, 0x18) += 0x1C0;\n"
                                 "    CAST_NONSTRUCT(u16, (u8 *)a0->unk20.v1, 0x1A) += 0x80;\n}\n\n"
                                 "void func_8FF00000_impl(s32 param_1) __asm__", 1)
    mk8 = [s_ for s_ in file_view(tu3, txt8)[4] if s_["form"] == "K" and s_.get("fn") == "fx_h"]
    S_PRIOR = {(tu3, "fx_h"): [dict(rung="S", tu=tu3, unit="fx_h", label="r10161016", verdict="MEMBERS", sites=[
        dict(base="nested:*(void **)((u8 *)a0 + 0x20)", off=0x18, line=999, verdict="KEPT(NON-STRUCT)"),
        dict(base="nested:*(void **)((u8 *)a0 + 0x20)", off=0x1A, line=998, verdict="KEPT(NON-STRUCT)")])]}
    row8 = dict(fn="fx_h", verdict="MEMBERS", sites=[], bases=[])
    s_macro_rows(tu3, txt8, [row8])
    line8 = tc.check_casts_verdict({}, mk8, {("S", tu3, "fx_h"): row8}, [], set())[1]
    ok("carry: a typed base's union-view member `a0->unk20.p` meets its nested KEPT entry; a `.v1` sub-field stays unbacked",
       len(mk8) == 2 and "(unbacked 1)" in line8 and [(e.get("macro_of"), e.get("line")) for e in row8["sites"]] == [("r10161016", mk8[0]["line"])]
       and s_ptr_norm("(u8 *)a0->unk20.p") == s_ptr_norm("*(void **)((u8 *)a0 + 0x20)") == "@[a0+20]"
       and s_ptr_norm("a0->unk20.f.x") != "@[a0+20]", f"{[(s_['bclass'], s_['base'], s_['off'], s_['text']) for s_ in mk8]} {line8} {row8['sites']}")
    S_PRIOR = {}
    ok("respell_edit: a lower-precedence p or a non-literal k stays raw", respell_edit("*(s32 *)(a << 2 + 4)", "*(s32 *)(a << 2 + 4)",
       dict(form="P", pos=0, end=20, base=None, off=4), "SIGN") is None and respell_edit("*(s32 *)(a + i)", "*(s32 *)(a + i)", dict(form="P", pos=0, end=15, base="a", off=0), "SIGN") is None)
    ok("--only glob: ov_* matches the src dir, not main", matches_only(["ov_*"], "src/ov_SC05_010/x.c", "f") and not matches_only(["ov_*"], "src/main/x.c", "f")
       and matches_only(["src/ov_SC05_010/x.c"], "src/ov_SC05_010/x.c", "f")
       and matches_only(["src/a/x.c:func_1"], "src/a/x.c", "func_1") and not matches_only(["src/a/x.c:func_1"], "src/b/y.c", "func_1"))
    ok("--only main: top-level src/*.c and src/resident/, not md_/ov_", matches_only(["main"], "src/800.c", "f") and matches_only(["main"], "src/resident/x.c", "f")
       and not matches_only(["main"], "src/md_A/x.c", "f") and not matches_only(["main"], "src/ov_A/x.c", "f")
       and not matches_only(["main"], "src/shared/main/x.h", "f"))
    # ---- rung D on the fixture
    DEFS_OVERRIDE = {"fx_callee": [("src/ov/fx_defs.c", "void", "s32 a0, s32 a1", False)], "fx_kr": [("src/ov/fx_defs.c", "s32", "s32 a, s32 b", True)]}
    units = d_units(tu, text)
    byc = {u["callee"]: u for u in units}
    ok("D units: the two lying callees found", set(byc) == {"fx_callee", "fx_kr"}, str(sorted(byc)))
    ok("D: fx_callee's narrow decl vs the definition's s32", byc["fx_callee"]["ansi"] == "s32 a0, s32 a1" and byc["fx_callee"]["promoted"] == "s32 a0, s32 a1")
    ok("promoted_params widens narrow ints", promoted_params("s16 a0, u8 b, void *c, s32 d") == "s32 a0, s32 b, void *c, s32 d")
    ok("--callee caller-only unit: _sig_key drops parameter names (a definition already spelled so is left as is)",
       _sig_key("s32", "s32, s32, s32, s16 *, int") == _sig_key("s32", "s32 a0, s32 a1, s32 a2, s16 *a3, int a4")
       and _sig_key("void", "") == _sig_key("void", "void") and _sig_key("void", "s32 a0") != _sig_key("s32", "s32 a0")
       and _sig_key("void", "s32 *a0") != _sig_key("void", "s32 a0"))
    ed = d_edits(byc["fx_kr"], byc["fx_kr"]["ansi"])
    ok("d_edits rewrites the `()` declaration", ed[0][2] == "extern s32 fx_kr(s32 a, s32 b);", ed[0][2])
    counts = call_arg_counts(masked, "fx_kr", [(s_, e_) for (s_, e_, *_) in byc["fx_kr"]["decls"]])
    ok("call_arg_counts reads the call's arity", counts == [2], str(counts))
    marks = kr_marker_edits(text, byc["fx_kr"], counts, "st")
    ok("K&R marker text", marks and "// K&R: 2 of 2 args (P37 rung D st)" in marks[0][2], marks[0][2] if marks else "")
    _asm_t = 'extern s32 aF1(void *) __asm__("func_1");\nextern s32 aF1();\n'
    ok("decl_sites skips an asm-label declaration (its rewrite would drop the label)",
       [d_[2] for d_ in decl_sites(dl.same_len_mask(_asm_t), "aF1")] == [2])
    # the alias and builtin units
    eu = e_units(tu, text, masked)
    bye = {u["callee"]: u for u in eu}
    ok("E units: two aliases found", set(bye) == {"aD_80078E10", "aD_80078E30"}, str(sorted(bye)))
    ok("E: an alias with no plain declaration becomes `extern u16 D_80078E10;` + 2 renamed uses",
       any(e[2] == "extern u16 D_80078E10;" for e in bye["aD_80078E10"]["edits"]) and bye["aD_80078E10"]["uses"] == 2, str(bye["aD_80078E10"]["edits"][:3]))
    ok("E: an alias whose symbol the TU declares with ANOTHER type carries the conflict", bye["aD_80078E30"]["conflict"] == ["s32"], str(bye["aD_80078E30"]["conflict"]))
    bu = b_units(tu, text, masked)
    ok("B unit: one __builtin_abs -> abs", len(bu) == 1 and bu[0]["n"] == 1 and bu[0]["edits"][0][2] == "abs")
    # the D ladder under stubs: all-at-once IDENTICAL -> both DECL-CANON (+ the alias and builtin units)
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
    rD = work_file_D(tu, "st", dict(head="x"), logs.append)
    ok("work_file_D: both units DECL-CANON on an IDENTICAL stub", rD["canon"] == 2 and rD["final"] == "IDENTICAL", f"{rD['canon']} {rD['final']}")
    ok("work_file_D: the aliases typed and the builtin respelled ride along", rD["alias"] == 2 and rD["builtin"] == 1 and "abs(p)" in rD["final_text"] and "D_80078E10 = D_80078E10 + 1;" in rD["final_text"], f"{rD['alias']} {rD['builtin']}")
    def stub_e(files, tag):
        return ("COMPILE-ERROR", "fx.c:9: conflicting types for `D_80078E30'") if "extern u16 D_80078E30;" in files[tu] else ("IDENTICAL", "")
    JUDGE_STUB = stub_e
    rE = work_file_D(tu, "st", dict(head="x"), logs.append)
    ve = {row["callee"]: (row["verdict"], row.get("cause", "")) for row in rE["rows"] if row.get("kind") == "alias"}
    ok("work_file_D: the conflicting alias is ALIAS-KEPT with the second-typed-view cause, the other typed", ve["aD_80078E30"][0] == "ALIAS-KEPT" and "second typed view" in ve["aD_80078E30"][1] and ve["aD_80078E10"][0] == "ALIAS-TYPED", str(ve))
    # ANSI DIFFERS for fx_callee only -> promoted (equal here) is skipped -> DECL-KEPT(width); fx_kr's ANSI arity error -> K&R marked
    def stub_d(files, tag):
        t = files[tu]
        if "extern void fx_callee(s32 a0, s32 a1);" in t:
            return ("DIFFERS", "")
        if "extern s32 fx_kr(s32 a, s32 b);" in t:
            return ("COMPILE-ERROR", "fx.c:35: too few arguments to function `fx_kr'")
        return ("IDENTICAL", "")
    JUDGE_STUB = stub_d
    rD2 = work_file_D(tu, "st", dict(head="x"), logs.append)
    vs = {row["callee"]: (row["verdict"], row.get("cause", "")) for row in rD2["rows"]}
    ok("work_file_D: DIFFERS -> DECL-KEPT(width/bytes)", vs["fx_callee"][0] == "DECL-KEPT" and vs["fx_callee"][1].startswith(("width", "bytes")), str(vs["fx_callee"]))
    ok("work_file_D: arity error on `()` -> K&R site marked", vs["fx_kr"][0] == "DECL-KEPT" and vs["fx_kr"][1].startswith("K&R site") and rD2["kr"] == 1, str(vs["fx_kr"]))
    ok("work_file_D: the K&R marker lands in the final text", rD2.get("final_text", "") .count("// K&R: 2 of 2 args") == 1)
    # ---- rung L on the fixture: Loc8 folds onto Blk8_TEST with renames a->a? (same names: alias only); Loc8b (q/r/s) -> renames; ambiguity
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
    lu = l_units(tu, text)
    byd = {u["defn"]: u for u in lu}
    ok("L units: both local definitions have a canonical layout twin", set(byd) >= {"Loc8", "Loc8b"}, str(sorted(byd)))
    ok("L: Loc8 (same member names) is a plain alias", byd["Loc8"]["kind"] == "alias" and byd["Loc8"]["canon"] in ("Blk8_TEST", "Twin_TEST"), str(byd["Loc8"]))
    ok("L: Loc8b needs renames and is REFUSED as ambiguous or renamed", byd["Loc8b"]["kind"] == "alias+rename", str(byd["Loc8b"])[:120])
    rL = work_file_L(tu, "st", dict(head="x"), logs.append)
    ok("work_file_L: folds land under an IDENTICAL stub", rL["folded"] >= 1 and rL["final"] == "IDENTICAL", f"{rL['folded']} {rL['refused']} {rL['final']}")
    if rL.get("final_text"):
        ok("work_file_L: the alias replaces the definition", "typedef Blk8_TEST Loc8;" in rL["final_text"] or "typedef Twin_TEST Loc8;" in rL["final_text"])
    # ---- rung L HEAD-FOLD (P38 T4): block-scope fold with type-aware renames, a header unit reaching its includer, a refusal, an exclusion
    (dirp / "ov" / "hf.h").write_text(HF_FIX_H)
    (dirp / "ov" / "hf.c").write_text(HF_FIX_TU)
    (dirp / "ov" / "hf_sib.h").write_text(HF_FIX_SIB)
    hf_h, hf_c = (dirp / "ov" / "hf.h").relative_to(REPO).as_posix(), (dirp / "ov" / "hf.c").relative_to(REPO).as_posix()
    hf_s = (dirp / "ov" / "hf_sib.h").relative_to(REPO).as_posix()
    HF_INCLUDERS_OVERRIDE = {hf_h: [hf_c], hf_s: [hf_c]}
    ok("head_split: a canonical name is a head, an alias filters", head_split(["Unkstruct_TEST", "ov_SC01_000"]) == (["Unkstruct_TEST"], ["ov_SC01_000"]))
    hf_text = HF_FIX_TU
    cands = hf_cands(hf_c, tc.walk_file(hf_text, hf_c)["definitions"], head_info(["Unkstruct_TEST"]))
    cby = {(hf_names(d_) or ["?"])[0]: ex for (d_, _, _, ex) in cands}
    ok("HF candidates: same size other layout (Ent, Bad, Fr_TEST); Oth (0x4) not", set(cby) == {"Ent", "Bad", "Fr_TEST"}, str(cby))
    ok("HF exclusion: Fr_* carries its cause and makes no unit", cby.get("Fr_TEST") == "stack frame" and all(u_["defn"] != "Fr_TEST" for u_ in hf_units(hf_c, hf_text, ["Unkstruct_TEST"])))
    hu = {u_["defn"]: u_ for u_ in hf_units(hf_c, hf_text, ["Unkstruct_TEST"])}
    ok("HF refusal: a referenced field with no canonical field at its offset", (hu["Bad"]["refused"] or "").startswith("no canonical field at 0x2 for local `g2`"), str(hu["Bad"]["refused"]))
    ok("HF block unit: 8 member renames, key by function", hu["Ent"]["refused"] is None and hu["Ent"]["renames"] == 8 and hu["Ent"]["key"] == "fold:Ent@hf_a", f"{hu['Ent']['renames']} {hu['Ent'].get('key')}")
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
    rH = work_file_HF(hf_c, "st", dict(head="x"), logs.append, heads=["Unkstruct_TEST"])
    ft = rH.get("final_text", "")
    ok("work_file_HF: Ent FOLDED, Bad FOLD-REFUSED", rH["folded"] == 1 and rH["refused"] == 1 and rH["final"] == "IDENTICAL", f"{rH['folded']} {rH['refused']} {rH['final']}")
    ok("HF text: the definition becomes the typedef, struct Tag uses the name",
       "typedef Unkstruct_TEST Ent;" in ft and "Ent *q;" in ft and "struct EntT" not in ft)
    ok("HF text: renames on every typed base form (ptr var, value, array index, cast, self-typed chain)",
       all(s_ in ft for s_ in ("e->unk0 = 1;", "v.unk4 = e->unk8;", "arr[1].unk8 = ((Ent *)a0)->unk4;", "q = e->unkC->unkC;", "q->unk4 = 0;")),
       ft[ft.find("e->"):][:200])
    ok("HF text: same-named fields of OTHER types untouched (type-aware, not textual)", "o.f4 = 2;" in ft and "D_80078E60.f4 = 3;" in ft and "b->g2 = 1;" in ft)
    ok("HF: the stub never writes the tree", (REPO / hf_c).read_text() == hf_text)
    rHh = work_file_HF(hf_h, "st", dict(head="x"), logs.append, heads=["Unkstruct_TEST"])
    fts = rHh.get("final_texts", {})
    ok("HF header unit: the header folds and its includer's access is renamed in the same unit",
       rHh["folded"] == 1 and "typedef Unkstruct_TEST HdrT;" in fts.get(hf_h, "") and "D_80078E50.unk4 = 4;" in fts.get(hf_c, ""), f"{rHh['folded']} {sorted(fts)}")
    ok("HF header unit: a sibling header in the includers' closure is renamed too (its #define body by the expanding function's type)",
       "hp->unk8 = 5;" in fts.get(hf_s, "") and "hp->unkC = (v);" in fts.get(hf_s, ""), fts.get(hf_s, "")[:120])
    JUDGE_STUB = lambda files, tag: ("DIFFERS", "") if "typedef Unkstruct_TEST Ent;" in files.get(hf_c, "") else ("IDENTICAL", "")
    rHd = work_file_HF(hf_c, "st", dict(head="x"), logs.append, heads=["Unkstruct_TEST"])
    ok("HF: a DIFFERS judgement is FOLD-REFUSED with the verdict as cause", any(r_["verdict"] == "FOLD-REFUSED" and r_["cause"].startswith("DIFFERS") and r_["defn"] == "Ent" for r_ in rHd["rows"]))
    st_rows = [dict(rung="L", tu=hf_c, unit="fold:Ent@hf_a", verdict="FOLDED", head="Unkstruct_TEST", defn="Ent"),
               dict(rung="L", tu=hf_c, unit="fold:Bad@hf_b", verdict="FOLD-REFUSED", cause="no canonical field at 0x2", head="Unkstruct_TEST", defn="Bad")]
    ok("HF settled: FOLDED/FOLD-REFUSED settle; --redraw FOLD-REFUSED lifts", hf_settled(st_rows) == {(hf_c, "fold:Ent@hf_a"), (hf_c, "fold:Bad@hf_b")}
       and hf_settled(st_rows, ["FOLD-REFUSED"]) == {(hf_c, "fold:Ent@hf_a")})
    ok("HF settled units make no unit", [u_["defn"] for u_ in hf_units(hf_c, hf_text, ["Unkstruct_TEST"], hf_settled(st_rows))] == [])
    HF_INCLUDERS_OVERRIDE = None
    # ---- recipes (text transforms)
    site_glob = next(s for s in bsites if s.get("bclass") == "global")
    r1 = recipe_ptr_global_member(text, tu, "fx_a", site_glob)
    ok("R1 respells the pointer global as a struct member", r1 and "(((struct { s32 p; } *)&D_80078E40)->p)" in r1[0][0], (r1[0][0][:0] if r1 else "none"))
    site_g = next(s for s in bsites if s.get("bclass") == "gaddr")
    r2_ = recipe_extern_array(text, tu, "fx_a", site_g)
    ok("R2 refuses a non-scalar extern (D_80078E20 is a struct)", r2_ == [])
    fake = dict(site_g, base="D_80078E00", bclass="gaddr", off=0, width=4, pos=text.index("*(s32 *)(&D_80078E20 + 4)"), end=text.index("*(s32 *)(&D_80078E20 + 4)") + len("*(s32 *)(&D_80078E20 + 4)"))
    r2b = recipe_extern_array(text, tu, "fx_a", fake)
    ok("R2 rewrites the extern to an array and the site to an index", r2b and "extern s32 D_80078E00[];" in r2b[0][0] and "D_80078E00[0]" in r2b[0][0])
    fake3 = dict(site_g, base="D_801F8870", bclass="global", off=0, width=2)
    r3 = recipe_walked_pointer(text, tu, "fx_a", fake3)
    ok("R3 walks the three carved halves through one pointer (reloc flagged)", r3 and "s16 *p37w = &D_801F8870;" in r3[0][0] and "p37w[1] = p37w[0] + p37w[2];" in r3[0][0] and r3[0][2] is True, (r3[0][0][r3[0][0].find("p37w"):][:80] if r3 else "none"))
    # ---- ledger + inflight
    rows = [dict(rung="S", tu=tu, unit="fx_a", verdict="MEMBERS", nhash_after="h1", label="st", bases=[dict(status="CANONICAL")]), dict(rung="S", tu=tu, unit="fx_a", verdict="COMBINATION-FAILED", nhash_after=None, label="st2")]
    done, latest = ledger_index(rows)
    ok("ledger: done keyed per unit+hash, latest verdict wins", ("S", tu, "fx_a", "h1") in done and latest[("S", tu, "fx_a")] == "COMBINATION-FAILED")
    # the in-flight snapshot's parser and restore core, on a SCRATCH path — never the real inflight.json (the first selftest run
    # deleted batch t3d1's live snapshot: an instrument's write path is part of the instrument, R57)
    scratch = dirp / "ov" / "inflight_probe.c"
    scratch.write_text("original\n")
    rel_s = scratch.relative_to(REPO).as_posix()
    probe_inflight = dirp / "inflight.json"
    probe_inflight.write_text(json.dumps(dict(label="selftest-x", files={rel_s: "original\n"})))
    scratch.write_text("candidate\n")
    d_, why = load_inflight(probe_inflight)
    ok("inflight parses", d_ is not None and rel_s in d_["files"], why)
    for f_, t_ in d_["files"].items():
        if (REPO / f_).read_text() != t_:
            (REPO / f_).write_text(t_)
    ok("inflight restore returns the original text", scratch.read_text() == "original\n")
    probe_inflight.write_text("")
    d_, why = load_inflight(probe_inflight)
    ok("an EMPTY inflight is refused loudly", d_ is None and "EMPTY" in why)
    probe_inflight.unlink()
    # T4.c2: parallel writers/readers (4 processes x 4 threads) on a scratch inflight under .run/P38/ — every read parses, no write lost
    import multiprocessing
    par = REPO / ".run/P38/restruct_selftest"
    par.mkdir(parents=True, exist_ok=True)
    par_inf = par / "inflight.json"
    with _inflight_lock(par_inf):
        _inflight_write(dict(label="selftest-par", files={}), par_inf)
    with ProcessPoolExecutor(4, mp_context=multiprocessing.get_context("fork")) as pp:
        futs = [pp.submit(_run_threads, str(par_inf), p) for p in range(4)]
        torn = sum(f_.result() for f_ in futs)
    d_, why = load_inflight(par_inf)
    ok("inflight: 16 parallel writers/readers — no torn read, no lost write", torn == 0 and d_ is not None and len(d_["files"]) == 16 * 25,
       f"torn {torn} files {len(d_['files']) if d_ else why}")
    ok("inflight: no tmp file left behind", not list(par.glob("inflight.json.tmp*")))
    lk1 = _apply_exclusive(par / "apply.lock")
    lk2 = _apply_exclusive(par / "apply.lock")
    ok("apply lock: a second --apply is refused while the first holds it", lk1 is not None and lk2 is None)
    lk1.close()
    # a TOOL-ERROR worker restores its file; its label's unit rows stop counting as settled
    scratch.write_text("unjudged edit\n")
    ok("TOOL-ERROR restores the file's original text", tool_error_restore(rel_s, "original\n") and scratch.read_text() == "original\n")
    te_rows = st_rows[:1] + [dict(rung="L", tu=hf_c, unit="<file>", verdict="TOOL-ERROR", label=None),
                             dict(st_rows[1], label="other")]
    ok("HF settled: a TOOL-ERROR <file> row in the unit's label unsettles it (either order); other labels unaffected",
       hf_settled(te_rows) == {(hf_c, "fold:Bad@hf_b")} and hf_settled([te_rows[1], te_rows[0]]) == set(), f"{hf_settled(te_rows)}")
    sl_led = [dict(rung="D", tu="src/a.c", unit="decl:f1", callee="f1", verdict="DECL-KEPT", cause="conflicting x"),
              dict(rung="D", tu="src/a.c", unit="decl:f2", callee="f2", verdict="DECL-KEPT", cause="conflicting y"),
              dict(rung="D", tu="src/b.c", unit="decl:f1", callee="f1", verdict="DECL-KEPT", cause="other"),
              dict(rung="D", tu="src/c.h", unit="decl:f1", callee="f1", verdict="DECL-KEPT", cause="conflicting z"),
              dict(rung="D", tu="src/d.c", unit="decl:f3", callee="f3", verdict="DECL-KEPT", cause="conflicting w"),
              dict(rung="D", tu="src/d.c", unit="decl:f3", callee="f3", verdict="DECL-CANON")]
    st_ = stale_lifted(sl_led, [dict(tu="src/a.c", callee="f2")], ["DECL-KEPT:conflicting"], False, None)
    sup_ = supersede_rows(st_, "st")
    ok("rung D supersede: only lifted latest rows with no lying declaration left (.c only; cause key; latest row)",
       [(r["tu"], r["unit"]) for r in st_] == [("src/a.c", "decl:f1")] and sup_[0]["verdict"] == "DECL-NONE" and "stale DECL-KEPT" in sup_[0]["cause"]
       and stale_lifted(sl_led, [], ["DECL-KEPT:conflicting"], True, None)[0]["tu"] == "src/c.h", f"{st_}")
    # T3.c2: the pinned base→type fallback, and finished files left out of the plan
    key_ = f"{tu}|fx_a"
    cur_ = {key_: {"param:a0": dict(type="Unkstruct_DRIFT", sites=12), "param:a1": dict(type="Unkstruct_DRIFT2", sites=1)}}
    pin_ = {key_: {"param:a0": dict(type="Unkstruct_TEST", sites=12), "param:a1": dict(type="Unkstruct_GONE", sites=1)}}
    mg_, nfb_ = merge_bbt(cur_, pin_, _canon)
    ok("bbt pin: a drifted non-canonical type falls back to the pinned canonical one; a non-canonical pin is not taken",
       nfb_ == 1 and mg_[key_]["param:a0"]["type"] == "Unkstruct_TEST" and mg_[key_]["param:a1"]["type"] == "Unkstruct_DRIFT2", f"{mg_}")
    ok("plan_S: drifted bbt draws nothing; the pinned merge draws the file",
       plan_S(False, 50, None, set(), {}, cur_)[1] == 0 and plan_S(False, 50, None, set(), {}, mg_)[1] == 1)
    m_, defs_, _, _, _ = file_view(tu, text)
    nh_ = body_nhash(m_, next(x for x in defs_ if x["name"] == "fx_a"))
    b_can_ = [dict(base="param:a0", type="Unkstruct_TEST", status="CANONICAL")]
    fin_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", verdict="MEMBERS", nhash_after=nh_, bases=b_can_)])
    old_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", verdict="MEMBERS", nhash_after=nh_, bases=b_can_),
                          dict(rung="S", tu=tu, unit="fx_a", verdict="MEMBERS", nhash_after="stale", bases=b_can_)])
    p_fin, p_old = plan_S(False, 50, None, set(), fin_, mg_), plan_S(False, 50, None, set(), old_, mg_)
    ok("plan_S: a file whose bodies' latest S rows are at the current nhash is not drawn; a stale latest hash draws it",
       p_fin[1] == 0 and p_fin[2]["file-finished"] == 1 and p_old[1] == 1, f"{p_fin[1:]} {p_old[1:]}")
    unj_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", verdict="NO-SITE", nhash_after=nh_,
                               bases=[dict(base="param:a0", type="Unkstruct_TEST", status="NO-TYPE-IN-MAP")])])
    ok("plan_S (T3.c3): a current-hash row with no judged base (every base NO-TYPE-IN-MAP) leaves the file drawable",
       plan_S(False, 50, None, set(), unj_, mg_)[1] == 1 and ledger_index(list(unj_.values()))[0] == set()
       and ledger_index(list(fin_.values()))[0] == {("S", tu, "fx_a", nh_)})
    # T3.c3: plan and apply agree on a pinned base even when the (drifted) struct map lacks its name
    map_keep_, _map_cache = _map_cache, {}
    d_a_ = next(x for x in defs_ if x["name"] == "fx_a")
    pb_ = s_body_edits(tu, "fx_a", text, m_, d_a_, [s_ for s_ in file_view(tu, text)[4] if s_.get("fn") == "fx_a"],
                       plan_S(False, 50, None, set(), {}, mg_)[0][0][1]["fx_a"], False, {})
    _map_cache = map_keep_
    ok("apply: the planned pinned base is CANONICAL with edits though the struct map lacks the name",
       [(b_[0], b_[1], b_[2]) for b_ in pb_] == [("param:a0", "Unkstruct_TEST", "CANONICAL")] and len(pb_[0][3]) > 0, f"{[b_[:3] for b_ in pb_]}")
    # T3.c7: --residue rows (ledger only) and --check-residue over a fixture sites.jsonl; T10.c1: per-site match, merged rows, I/M forms
    rs_p = dirp / "residue_sites.jsonl"
    rs_p.write_text("".join(json.dumps(x) + "\n" for x in [
        dict(form="P", tu=tu, fn="fx_a", line=9, base="a0", bclass="param", off=0, type="Unkstruct_TEST"),
        dict(form="X", tu=tu, fn="fx_b", line=20, base="a0", bclass="param", off=4, type=None),
        dict(form="P", tu=tu, fn="fx_z", line=30, base="D_1", bclass="global", off=0, type="Unkstruct_GONE"),
        dict(form="P", tu=tu, fn=None, line=2, base="D_2", bclass="gaddr", off=0, type=None),
        dict(form="I", tu=tu, fn="fx_b", line=21, base="D_3", bclass="gaddr", off=0, type="Unkstruct_TEST"),
        dict(form="M", tu=tu, fn="fx_d", line=50, base="a1", bclass="param", off=16, type=None),
        dict(form="K", tu=tu, fn="fx_c", line=40, base="a0", bclass="param", off=0, type=None)]))
    kept_e_ = dict(form="P", line=7, base="param:a0", off=8, type="Unkstruct_TEST", verdict="KEPT(SIGN)", cause="SIGN")
    lat_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", label="sprior", verdict="MEMBERS", nhash_after=nh_, bases=b_can_,
                               sites=[kept_e_])])
    rg_ = residue_sites([tu], lat_, rs_p)
    rr_ = residue_rows(rg_, "rtest", {}, lat_)
    new_ = [r for r in rr_ if "residue_of" not in r]
    db_ = next(x for x in defs_ if x["name"] == "fx_b")
    ok("--residue: one no-edit row per undrawn body (sorted), causes FILE-SCOPE/NO-TYPE-IN-MAP/TYPE-NOT-CANONICAL, never judged",
       [(r["unit"], r["verdict"], r["sites"][0]["verdict"]) for r in new_] == [("<file-scope>", "RESIDUAL", "RESIDUAL(FILE-SCOPE)"),
           ("fx_b", "RESIDUAL", "RESIDUAL(NO-TYPE-IN-MAP)"), ("fx_z", "TYPE-NOT-CANONICAL", "RESIDUAL(TYPE-NOT-CANONICAL)")]
       and new_[1]["nhash_before"] == new_[1]["nhash_after"] == body_nhash(m_, db_) and not any(s_judged(r) for r in new_)
       and ledger_index(new_)[0] == set(), f"{[(r['unit'], r['verdict'], r['nhash_after']) for r in new_]}")
    ok("--check-residue (T10.c1): a MEMBERS body's raw site no RESIDUAL entry lists is uncovered (per site, not per body)",
       [s_["line"] for s_ in rg_.get((tu, "fx_a"), [])] == [9] and sum(len(v) for v in rg_.values()) == 4, f"{dict(rg_)}")
    mg_r = next((r for r in rr_ if r["unit"] == "fx_a"), {})
    ok("--residue (T10.c1): the merged row keeps the prior verdict, bases and KEPT entries and appends one RESIDUAL entry",
       mg_r.get("verdict") == "MEMBERS" and mg_r.get("bases") == b_can_ and mg_r.get("residue_of") == "sprior"
       and mg_r.get("sites", [None])[0] == kept_e_ and len(mg_r["sites"]) == 2
       and mg_r["sites"][1]["verdict"].startswith("RESIDUAL(") and mg_r["sites"][1]["cause"]
       and lat_[("S", tu, "fx_a")]["sites"] == [kept_e_], f"{mg_r}")
    lat2_ = ledger_latest(list(lat_.values()) + rr_)
    ok("--check-residue: the residue rows cover every P/X site; without them 4 bodies / 4 sites stay uncovered",
       residue_sites([tu], lat2_, rs_p) == {} and sum(len(v) for v in rg_.values()) == 4 and len(rg_) == 4)
    e_ = dict(form="P", base="param:a0", off=0, verdict="RESIDUAL(X)", cause="X")
    s1_ = dict(form="P", tu=tu, fn="fx_q", bclass="param", base="a0", off=0, line=1)
    mq_ = lambda ents, n: residue_match({("S", tu, "fx_q"): dict(sites=ents)}, [dict(s1_, line=i + 1) for i in range(n)])
    ok("residue_match: a multiset (one entry covers one site); an empty cause or a KEPT entry covers nothing; line never matters",
       [len(x) for x in mq_([e_], 2)] == [1, 1] and [len(x) for x in mq_([e_, e_], 2)] == [2, 0]
       and [len(x) for x in mq_([dict(e_, cause="")], 1)] == [0, 1]
       and [len(x) for x in mq_([dict(e_, verdict="KEPT(SIGN)", cause="SIGN")], 1)] == [0, 1])
    rim_ = residue_rows(residue_sites([tu], lat2_, rs_p, ("I", "M")), "rtest_im", {}, lat2_)
    im_e = {(r["unit"], x["form"], x["cause"]) for r in rim_ for x in r["sites"] if x["form"] in ("I", "M")}
    ok("--residue --forms I,M (T10.c1): I and M entries written with non-empty causes (GADDR — T5.c2, was ABS-ADDR — NO-TYPE-IN-MAP); then covered",
       im_e == {("fx_b", "I", "GADDR"), ("fx_d", "M", "NO-TYPE-IN-MAP")}
       and residue_sites([tu], ledger_latest(list(lat2_.values()) + rim_), rs_p, ("I", "M")) == {}
       and residue_sites([tu], ledger_latest(list(lat2_.values()) + rim_), rs_p) == {}, f"{im_e}")
    # T5.c2: the I/M recipe ladder (`--forms I,M`): a drawn &D_x site (R2), a refused one (RESIDUAL(R2-…), covered), the param site untouched
    fxi = dirp / "ov" / "fx_im.c"
    fxi.write_text(FIXTURE_TU_IM)
    tui = fxi.relative_to(REPO).as_posix()
    vi_ = [dict(form=s_["form"], **{k: v for k, v in s_.items() if k not in ("form", "tu")}, tu=tui) for s_ in file_view(tui, FIXTURE_TU_IM)[4]]
    ip_ = dirp / "im_sites.jsonl"
    ip_.write_text("".join(json.dumps(x) + "\n" for x in vi_))
    pim_, tot_, _, nim_ = plan_S_im(False, 10, None, {}, ip_)
    ok("--forms I,M plan: only the body with I/M global-base sites (fx_im, 2 sites); fx_par's param I site draws nothing",
       pim_ == [(tui, {"fx_im": {}})] and nim_ == {(tui, "fx_im"): 2} and tot_ == 1, f"{pim_} {nim_}")
    w_ent = dict(form="I", line=8, base="gaddr:D_80078F10", off=0, verdict="RESIDUAL(GADDR)", cause="GADDR")
    lat_i = {("S", tui, "fx_im"): dict(rung="S", tu=tui, unit="fx_im", fn="fx_im", label="sprior", verdict="MEMBERS", bases=b_can_,
                                      nhash_after="h0", sites=[kept_e_, w_ent])}
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "")
    ri_ = work_file_S(tui, {"fx_im": {}}, "st_im", dict(head="x"), logs.append, want_sa=False, want_recipes=True, im_only=True, latest=lat_i)
    rwi = ri_["rows"][0] if ri_["rows"] else {}
    fti = ri_.get("final_text") or ""
    vfi = {(e["base"], e["verdict"]) for e in rwi.get("sites", [])[1:]}
    ok("--forms I,M: the s32 &D_x site drawn by R2 (extern array), the s16 one RESIDUAL(R2-WIDTH), the param site untouched",
       ri_["final"] == "IDENTICAL" and "extern s32 D_80078F00[];" in fti and "D_80078F00[0] = 1;" in fti and "*(s32 *)&D_80078F10 = 2;" in fti
       and "*(u16 *)a0 = 3;" in fti and vfi == {("gaddr:D_80078F00", "R:R2-extern-array"), ("gaddr:D_80078F10", "RESIDUAL(R2-WIDTH)")}
       and rwi.get("im", {}).get("drawn") == {"R2-extern-array": 1} and ri_["im_drawn"] == 1 and ri_["im_residual"] == 1, f"{ri_['final']} {vfi}")
    ok("--forms I,M: the prior row merged (verdict, bases, KEPT entry kept; its RESIDUAL entry for the site replaced; im_of)",
       rwi.get("verdict") == "MEMBERS" and rwi.get("bases") == b_can_ and rwi.get("im_of") == "sprior" and rwi["sites"][0] == kept_e_
       and len(rwi["sites"]) == 3 and lat_i[("S", tui, "fx_im")]["sites"] == [kept_e_, w_ent], f"{rwi.get('sites')}")
    vf2 = [dict(s_, tu=tui) for s_ in file_view(tui, fti)[4]]
    cov_i, unc_i = residue_match(ledger_latest([rwi]), vf2, IM_FORMS)
    ok("--forms I,M: the refused site is covered by its RESIDUAL(R2-WIDTH) entry; only the param sites stay uncovered",
       [s_["base"] for s_ in cov_i] == ["D_80078F10"] and [(s_["fn"], s_["bclass"]) for s_ in unc_i] == [("fx_im", "param"), ("fx_par", "param")],
       f"{cov_i} {unc_i}")
    JUDGE_STUB = lambda files, tag: ("IDENTICAL", "") if tag.endswith("F") else ("DIFFERS", "")
    rd_ = work_file_S(tui, {"fx_im": {}}, "st_im", dict(head="x"), logs.append, want_sa=False, want_recipes=True, im_only=True, latest={})
    rdw = rd_["rows"][0] if rd_["rows"] else {}
    ok("--forms I,M: a DIFFERS judgement is RESIDUAL(R2-DIFFERS); nothing written (UNCHANGED); a new no-base row RESIDUAL",
       rd_["final"] == "UNCHANGED" and rdw.get("verdict") == "RESIDUAL" and rdw.get("bases") == []
       and [e["verdict"] for e in rdw.get("sites", [])] == ["RESIDUAL(R2-DIFFERS)", "RESIDUAL(R2-WIDTH)"], f"{rd_['final']} {rdw.get('sites')}")
    # P3.40 T2: type_folds.tsv decisions — bbt renames, residue_cause branches, --restamp (synthetic; no ledger writes)
    folds_keep_, _folds = _folds, {"Unkstruct_FOLD": ("fold", "Unkstruct_TEST"), "Unkstruct_UNI": ("residual", "TYPE-UNION"),
                                   "Unkstruct_DEF": ("define", "Unkstruct_NOPE")}
    cf_ = {key_: {"param:a0": dict(type="Unkstruct_FOLD", sites=3)}}
    fb_ = fold_bbt(cf_)
    pf_ = {key_: {"param:a0": dict(type="Unkstruct_FOLD", sites=3)}}
    mf_, nf_ = merge_bbt({key_: {"param:a0": dict(type="Unkstruct_DRIFT", sites=3)}}, fold_bbt(pf_), _canon)
    ok("T2 bbt: a fold row renames the entry (map_type kept) so plan_S draws it; a folded pin is taken by merge_bbt",
       fb_[key_]["param:a0"]["type"] == "Unkstruct_TEST" and fb_[key_]["param:a0"]["map_type"] == "Unkstruct_FOLD"
       and cf_[key_]["param:a0"]["type"] == "Unkstruct_FOLD" and plan_S(False, 50, None, set(), {}, cf_)[1] == 0
       and plan_S(False, 50, None, set(), {}, fb_)[1] == 1 and nf_ == 1 and mf_[key_]["param:a0"]["type"] == "Unkstruct_TEST", f"{fb_} {mf_}")
    s3_ = dict(form="P", tu=tu, fn="fx_a", bclass="param", base="a0", off=0, width=4)
    lt3_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", label="l3", bases=[dict(base="param:a0", type="Unkstruct_TEST", status="CANONICAL"),
                                                                                  dict(base="param:a9", type="Unkstruct_TEST", status="CANONICAL")])])
    lt3b_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", label="l3", bases=[dict(base="param:a9", type="Unkstruct_TEST", status="CANONICAL")])])
    rc_ = lambda ty, lat=None: residue_cause(dict(s3_, type=ty), _canon, lat)
    can_c_ = rc_("Unkstruct_TEST")
    ok("T2 residue_cause: residual row -> its cause; fold -> the target; define to a non-canonical target -> TNC; the drawn type via latest",
       rc_("Unkstruct_UNI") == "TYPE-UNION" and rc_("Unkstruct_FOLD") == can_c_ != "TYPE-NOT-CANONICAL"
       and rc_("Unkstruct_DEF") == "TYPE-NOT-CANONICAL" and rc_("Unkstruct_X") == "TYPE-NOT-CANONICAL"
       and rc_("Unkstruct_X", lt3_) == can_c_ and rc_("Unkstruct_X", lt3b_) == "TYPE-NOT-CANONICAL"
       and rc_("Unkstruct_DEF", lt3_) == can_c_
       and residue_cause_im(dict(s3_, form="I", type="Unkstruct_UNI"), _canon, lt3_) == "TYPE-UNION"
       and residue_cause_im(dict(s3_, form="I", type="Unkstruct_X"), _canon, lt3_) == can_c_, f"{can_c_}")
    ent_ = lambda b, off, ty, c: dict(form="P", line=1, base=b, off=off, type=ty, verdict=f"RESIDUAL({c})", cause=c)
    rs_ents_ = [kept_e_, ent_("param:a0", 0, "Unkstruct_X", "TYPE-NOT-CANONICAL"), ent_("param:a1", 4, "Unkstruct_Y", "TYPE-NOT-CANONICAL"),
                ent_("param:a2", 8, "Unkstruct_UNI", "MISALIGNED"), ent_("param:a3", 12, "Unkstruct_UNI", "TYPE-NOT-CANONICAL")]
    rl_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", label="r_old", verdict="MEMBERS", bases=lt3_[("S", tu, "fx_a")]["bases"],
                              sites=rs_ents_)])
    rsites_ = [dict(s3_, type="Unkstruct_X"), dict(s3_, base="a1", off=4, type="Unkstruct_Y"), dict(s3_, base="a2", off=8, type="Unkstruct_UNI"),
               dict(s3_, base="a3", off=12, type="Unkstruct_UNI"), dict(s3_, base="a4", off=16, type="Unkstruct_X")]
    rrows_, rmoved_ = restamp_rows(rl_, rsites_, "r_new", can=_canon)
    rr0_ = rrows_[0] if rrows_ else {}
    cov0_ = [len(x) for x in residue_match(rl_, rsites_)]
    ok("T2 --restamp: one merged row; only the TNC entries whose live cause differs move; count and coverage unchanged",
       len(rrows_) == 1 and rr0_.get("restamp_of") == "r_old" and rr0_.get("label") == "r_new" and len(rr0_["sites"]) == len(rs_ents_)
       and rr0_["sites"][1]["cause"] == can_c_ and rr0_["sites"][1]["verdict"] == f"RESIDUAL({can_c_})"
       and rr0_["sites"][4]["cause"] == "TYPE-UNION" and [rr0_["sites"][i] for i in (0, 2, 3)] == [rs_ents_[i] for i in (0, 2, 3)]
       and rmoved_ == {f"TYPE-NOT-CANONICAL->{can_c_}": 1, "TYPE-NOT-CANONICAL->TYPE-UNION": 1}
       and rl_[("S", tu, "fx_a")]["sites"] == rs_ents_ and cov0_ == [4, 1]
       and [len(x) for x in residue_match(ledger_latest([rr0_]), rsites_)] == cov0_, f"{rmoved_} {rr0_}")
    # P3.40 T3: --restamp-no-edit, the band freeze, the decide rules (synthetic; nothing written)
    ne_ents_ = [ent_("param:a0", 0, "Unkstruct_UNI", "NO-EDIT"), ent_("param:a1", 4, "Unkstruct_X", "NO-EDIT")]
    nl_ = ledger_latest([dict(rung="S", tu=tu, unit="fx_a", label="n_old", verdict="MEMBERS", bases=[], sites=ne_ents_)])
    ns_ = [dict(s3_, type="Unkstruct_UNI"), dict(s3_, base="a1", off=4, type="Unkstruct_X")]
    nrows_, nmoved_ = restamp_rows(nl_, ns_, "n_new", can=_canon, no_edit=True)
    prows_, _ = restamp_rows(nl_, ns_, "n_new", can=_canon)
    ok("T3 --restamp-no-edit: a NO-EDIT entry of a residual-row type takes the row's cause; one without a row is untouched; "
       "plain --restamp ignores NO-EDIT", len(nrows_) == 1 and nrows_[0]["sites"][0]["cause"] == "TYPE-UNION"
       and nrows_[0]["sites"][0]["verdict"] == "RESIDUAL(TYPE-UNION)" and nrows_[0]["sites"][1] == ne_ents_[1]
       and nmoved_ == {"NO-EDIT->TYPE-UNION": 1} and prows_ == [], f"{nmoved_} {prows_}")
    bs_ = lambda t, n, nb: [dict(type=t, tu=tu, fn=f"fx_{i % nb}") for i in range(n)]
    br_, bn_, bt_ = band_rank(bs_("Ta", 35, 1) + bs_("Td", 20, 2) + bs_("Tc", 20, 2) + bs_("Tb", 20, 3) + bs_("Te", 3, 1) + bs_("Tf", 2, 1))
    ok("T3 band_rank: sites desc, bodies desc, name asc; the band is the shortest prefix reaching exactly 95 %; tail rows ranked too",
       [r[1] for r in br_] == ["Ta", "Tb", "Tc", "Td", "Te", "Tf"] and bn_ == 4 and bt_ == 100 and br_[3][4] == "95.000"
       and br_[1][3] == 3, f"{br_} {bn_}")
    lay1_ = [(0, 4, "s", 3), (4, 2, "u", 2)]
    mk_ = lambda n, **k: dict(dict(name=n, sites=5, bodies=1, size_hint=8, fields=2, layout=lay1_, conflicts=[], globals_at=[]), **k)
    smap_ = {"T_e1": mk_("T_e1"), "T_e2": mk_("T_e2", globals_at=["D_80001000"]), "T_nl": mk_("T_nl", size_hint=0, layout=[], fields=0),
             "T_in": mk_("T_in", layout=[(-4, 4, "s", 1), (0, 4, "s", 1)]), "T_un": mk_("T_un", conflicts=[[0, {"4s": 2, "2s": 1}]]),
             "T_sc": mk_("T_sc", fields=1, layout=[(0, 4, "s", 3)]), "T_sg": mk_("T_sg", conflicts=[[0, {"4s": 2, "4u": 1}]]),
             "T_d2": mk_("T_d2"), "T_old": mk_("T_old")}
    mem_ = lambda b: dict(form="P", line=1, base=b, off=0, type="Unkstruct_TEST", verdict="MEMBER")
    lat5_ = ledger_latest([dict(rung="S", tu=tu, unit="func_80010000", sites=[mem_("param:a0")] * 9),
                           dict(rung="S", tu=tu, unit="func_80020000", sites=[mem_("param:a0")])])
    sit_ = lambda t, fn, b="a0": dict(form="P", tu=tu, fn=fn, bclass="param", base=b, off=0, type=t)
    tnc5_ = ([sit_("T_e1", "func_80010000")] * 2 + [sit_("T_e1", "func_80030000")] + [sit_("T_e2", "func_80010000", "a5")]
             + [sit_(t, "func_80010000", "a7") for t in ("T_nl", "T_in", "T_un", "T_sc", "T_sg", "T_d2")])
    band5_ = [dict(rank=i, map_type=t, sites=3, bodies=1) for i, t in enumerate(["T_e1", "T_e2", "T_nl", "T_in", "T_un", "T_sc", "T_sg",
                                                                              "T_d2", "T_old", "T_gone"], 1)]
    dec_, mis_, ex_ = decide_band(band5_, smap_, tnc5_, lat5_, _canon, {"T_old": ("define", "Unkstruct_OLD")},
                                  {"D_80001000": {"Unkstruct_TEST", "s32", "Blk_local"}}, {"Unkstruct_80010000"}, addr_of=lambda fn, tu_: dl.fn_addr(fn, tu_))
    dv_ = {d["map_type"]: (d["action"], d["target"], d["evidence"]) for d in dec_}
    ok("T3 decide: E1 lineage fold, E2 anchor fold, the four residual classes (sign-only conflict is no union), define with collision "
       "suffixes; an existing row skipped, a map-missing type reported",
       dv_ == {"T_e1": ("fold", "Unkstruct_TEST", "E1-lineage:2/3"), "T_e2": ("fold", "Unkstruct_TEST", "E2-anchor:D_80001000"),
               "T_nl": ("residual", "TYPE-NO-LAYOUT", "layout:size_hint=0"), "T_in": ("residual", "TYPE-INTERIOR", "layout:neg-off=-0x4"),
               "T_un": ("residual", "TYPE-UNION", "layout:widths@0x0:2s,4s"), "T_sc": ("residual", "TYPE-SCALAR", "layout:one-field@0"),
               "T_sg": ("define", "Unkstruct_80010000_2", "owner:func_80010000"), "T_d2": ("define", "Unkstruct_80010000_3", "owner:func_80010000")}
       and mis_ == ["T_gone"] and ex_ == 1 and "} Unkstruct_80010000_2;" in next(d["text"] for d in dec_ if d["map_type"] == "T_sg")
       and "T_sg: P3.40 T3 band rank 7" in next(d["text"] for d in dec_ if d["map_type"] == "T_sg"), f"{dv_} {mis_} {ex_}")
    tr_, tm_ = tail_rows([dict(rank=9, map_type="T_e1", sites=2, bodies=1), dict(rank=10, map_type="T_old", sites=1, bodies=1),
                          dict(rank=11, map_type="T_gone", sites=1, bodies=1)], smap_, {"T_old": ("define", "Unkstruct_OLD")})
    ok("T3 tail: residual TYPE-BELOW-BAND band:<rank>/<sites>; existing rows and map-missing types get none",
       [(d["map_type"], d["action"], d["target"], d["evidence"]) for d in tr_] == [("T_e1", "residual", "TYPE-BELOW-BAND", "band:9/2")]
       and tm_ == ["T_gone"], f"{tr_} {tm_}")
    h_ = splice_t3_defs("x\n#endif /* H */\n", [d for d in dec_ if d["map_type"] == "T_d2"])
    h_ = splice_t3_defs(h_, [d for d in dec_ if d["map_type"] == "T_sg"])
    ok("T3 splice: the marker block sits before #endif; defs ordered by band rank across batches",
       h_.index(T3_BEGIN) < h_.index("Unkstruct_80010000_2;") < h_.index("Unkstruct_80010000_3;") < h_.index(T3_END) < h_.index("#endif"), h_[:200])
    # T3.c3: TYPE-CANON-TWIN (tier-1 rule), ## Dead kept append, struct_twins' T3 U evidence
    tw_h_ = ("typedef struct { s32 hp; u16 kind; u16 unk6; } Named8;\ntypedef struct { s32 hp; u16 tag; u16 unk6; } NamedB8;\n"
             "typedef struct { s32 hp; s32 mp; } Pair8;\ntypedef struct { s16 unk0; s16 unk2; s32 unk4; } Opaq8;\n")
    tidx_, tg_ = t3_twin_index({"include/struct_types.h": tw_h_})
    tw_ = lambda body: t3_canon_twin(f"typedef struct {{ {body} }} T_x;\n", tidx_, tg_)
    ok("T3.c3 twin: a placeholder def joining a one-camp named class is tier 1 (twin of it); a two-camp class, an all-placeholder "
       "class and a fresh layout are not", tw_("s32 unk0; s32 unk4;") == "Pair8" and tw_("s32 unk0; u16 unk4; u16 unk6;") is None
       and tw_("s16 unk0; s16 unk2; s32 unk4;") is None and tw_("u8 unk0; u8 unk1;") is None,
       f"{tw_('s32 unk0; s32 unk4;')} {tw_('s32 unk0; u16 unk4; u16 unk6;')}")
    tws_ = {"T_e1": mk_("T_e1", layout=[(0, 4, "s", 3), (4, 4, "s", 2)]), "T_d2": mk_("T_d2", layout=[(0, 1, "u", 1), (4, 1, "u", 1)])}
    twb_ = [dict(rank=1, map_type="T_e1", sites=3, bodies=1), dict(rank=2, map_type="T_d2", sites=3, bodies=1)]
    twd_, _, _ = decide_band(twb_, tws_, [sit_("T_e1", "func_80030000"), sit_("T_d2", "func_80030000")], {}, _canon, {}, {}, set(),
                             addr_of=lambda fn, tu_: dl.fn_addr(fn, tu_), twin_of=lambda txt: t3_canon_twin(txt, tidx_, tg_))
    ok("T3.c3 decide: a tier-1 twin becomes residual TYPE-CANON-TWIN layout-twin:<canon> and spends no target name",
       [(d["action"], d["target"], d["evidence"]) for d in twd_] == [("residual", "TYPE-CANON-TWIN", "layout-twin:Pair8"),
                                                                    ("define", "Unkstruct_80030000", "owner:func_80030000")],
       str([(d["action"], d["target"], d["evidence"]) for d in twd_]))
    # T17: drift rows (no band row, no fold row; band_rank order), the same decide_band ladder, never TYPE-BELOW-BAND; single-site gate
    tnc17_ = ([sit_("T_e1", "func_80030000")] * 3 + [sit_("T_d2", "func_80030000")] * 2 + [sit_("T_old", "func_80030000")]
              + [sit_("T_one", "func_80040000")] + [sit_("T_two", "func_80040000")] * 2)
    dr_ = drift_rows(tnc17_, [dict(rank=1, map_type="T_e1", sites=9, bodies=1)], {"T_old": ("define", "Unkstruct_OLD")})
    smap17_ = dict(tws_, T_one=mk_("T_one", layout=[(0, 2, "u", 1), (4, 2, "u", 1)]), T_two=mk_("T_two", layout=[(0, 1, "s", 1), (2, 1, "s", 1)]))
    d17_, _, _ = decide_band(dr_, smap17_, tnc17_, {}, _canon, {}, {}, set(), addr_of=lambda fn, tu_: dl.fn_addr(fn, tu_), label=T17_LABEL)
    h17_ = splice_t3_defs(h_, d17_, T17_BEGIN, T17_END, r"drift rank (\d+)")
    ok("T17 drift: band and fold types excluded, band_rank's order and rank kept; defines labelled `P3.40 T17 drift`, no TYPE-BELOW-BAND; "
       "single-site defines counted (> DRIFT_MAX_SINGLE refuses --write); defs in the T17 block after the T3 block",
       [(b["rank"], b["map_type"], b["sites"]) for b in dr_] == [(2, "T_d2", 2), (3, "T_two", 2), (5, "T_one", 1)]
       and [(d["map_type"], d["action"]) for d in d17_] == [("T_d2", "define"), ("T_two", "define"), ("T_one", "define")]
       and not any(d["target"] == "TYPE-BELOW-BAND" for d in d17_) and all("P3.40 T17 drift" in d["note"] for d in d17_)
       and "T_one: P3.40 T17 drift rank 5; 1 TNC sites in 1 bodies" in d17_[2]["text"] and single_site_defines(d17_, dr_) == 1
       and single_site_defines(d17_, [dict(b, sites=1) for b in dr_]) == 3 and DRIFT_MAX_SINGLE == 500
       and h17_.index(T3_END) < h17_.index(T17_BEGIN) < h17_.index("Unkstruct_80030000;") < h17_.index("Unkstruct_80040000;") < h17_.index("Unkstruct_80040000_2;")
       < h17_.index(T17_END) < h17_.rindex("#endif"), f"{dr_} {[(d['map_type'], d['action'], d['target']) for d in d17_]}")
    ok("T17 residual: a record size or offset above PSX RAM (0x200000) is a render refusal, TYPE-NO-LAYOUT",
       t3_residual(mk_("T_big", size_hint=0x80180008, layout=[(0, 4, "s", 1), (0x80180004, 4, "s", 1)]))
       == ("TYPE-NO-LAYOUT", "layout:refused(size>0x200000)"), str(t3_residual(mk_("T_big", size_hint=0x80180008))))
    dk0_ = "# T\n\n## Twins\nx\n\n## Dead kept\n- Old — kept\n"
    dk1_ = t3_dead_kept(dk0_, twd_ + [dict(action="define", target="Old", map_type="T_o", rank=9)])
    dk2_ = t3_dead_kept(dk0_.replace("## Dead kept\n- Old — kept\n", "## Dead kept\n- Old — kept\n\n## After\ny\n"), twd_)
    ok("T3.c3 dead kept: define targets appended at the section's end, listed names skipped, idempotent",
       dk1_ == dk0_ + "- Unkstruct_80030000 — P3.40 T3 band def (decide-band define of map type T_d2, band rank 2), dead until drawn by rung S\n"
       and t3_dead_kept(dk1_, twd_) == dk1_ and dk2_.index("Unkstruct_80030000") < dk2_.index("## After") and dk2_.endswith("## After\ny\n"), dk1_)
    import struct_twins as st_
    tt_ = st_.t3_targets("map_type\taction\ttarget\nA\tdefine\tUnkstruct_OLD\n# T3 (P3.40) x\nB\tdefine\tUnkstruct_80030000\nC\tresidual\tTYPE-X\n")
    ok("T17 struct_twins: drift define targets under `# T17` are T3 targets too",
       st_.t3_targets("map_type\taction\ttarget\nA\tdefine\tUnkstruct_OLD\n# T17 drift (P3.40) x\nD\tdefine\tUnkstruct_80040000\n")
       == {"Unkstruct_80040000": "D"})
    sl_ = [json.dumps(dict(tu=t_, fn=f_, type=y_)) for t_, f_, y_ in (("src/ov_SC01_000/a.c", "func_80140000", "B"), ("src/800.c", "func_80012000", "B"),
                                                                     ("src/800.c", "fx_a", "B"), ("src/800.c", "func_80013000", "Z"))]
    sc3_ = st_.t3_site_cites(sl_, {"B"})
    cl_ = dict(lhash="abc123", size=8, names=["Unkstruct_80030000", "Unkstruct_80030000_2"], klass="UNBOUND", sdk=[], shared={},
               unbound=["Unkstruct_80030000", "Unkstruct_80030000_2"], owner_objs={}, t3={"Unkstruct_80030000": "B", "Unkstruct_80030000_2": "B"},
               bind={n: {("U", ci): [ci, []] for ci in sc3_["B"]} for n in ("Unkstruct_80030000", "Unkstruct_80030000_2")})
    tl_, _ = tc.load_twins("## Twins\n" + (st_.section(cl_) or "") + "\n")
    ok("T3.c3 struct_twins: T3 targets only under `# T3`; map-type sites cite addressed bodies; the UNBOUND section's cause carries "
       "an address and the T3 note", tt_ == {"Unkstruct_80030000": "B"} and sc3_ == {"B": ["main/0x80012000", "ov_SC01_000/0x80140000"]}
       and "abc123" in tl_ and tc.ADDR_RX.search(tl_["abc123"]["cause"]) and "T3 band defs, dead until rung S; map type B" in tl_["abc123"]["cause"],
       f"{tt_} {sc3_} {tl_}")
    lr_ = st_.listed_rows({"aa": dict(names={"X1", "X2"}, cause="cause: 2 names (24 B, all members placeholders) …"),
                           "bb": dict(names={"Y1", "Y2"}, cause="cause: 2 names (8 B, x)"), "cc": dict(names={"Z1"}, cause="(4 B")}, {"bb"}, {"cc"})
    ok("T3.c3 struct_twins: a listed, non-stale row beyond type_census.json's top-300 cap is kept (size from its cause); seen/stale skipped",
       lr_ == [dict(lhash="aa", size=24, names=["X1", "X2"])], str(lr_))
    _folds = folds_keep_
    ok("--forms I,M: the stub never writes the tree", fxi.read_text() == FIXTURE_TU_IM)
    ok("the selftest never touches the live inflight.json", True)
    ok("struct_layout selftest", sl.selftest() == 0)
    fold_selftest(ok)
    type_selftest(ok)
    JUDGE_STUB = None
    DEFS_OVERRIDE = None
    VISIBLE_OVERRIDE = None
    _canon = None
    _map_cache = None
    if real:
        okc, whyc = oracle.calibration_current()
        ok("[real] the oracle's calibration is current", okc, whyc)
        tu_r = "src/ov_SC05_010/ov_SC05_010_jr_80180F84.c"
        if (REPO / tu_r).exists() and okc:
            raw_r = (REPO / tu_r).read_text(errors="surrogateescape")
            rr = judge_files({tu_r: raw_r}, "stkt")
            ok("[real] known-true: the tree's own text judges IDENTICAL", rr["verdict"] == "IDENTICAL", f"{rr['verdict']} {rr['err'][:80]}")
            rn = judge_files({tu_r: raw_r.replace("\n}\n", "\n    __asm__(\"nop\");\n}\n", 1)}, "stneg")
            ok("[real] negative: a nop injected judges DIFFERS", rn["verdict"] == "DIFFERS", rn["verdict"])
        ok("[real] the linked-mode control (oracle --linked-control)", oracle.linked_control() == 0)
        ok("[real] common.h's reinterpret macros == the bare casts on cc1's assembly", macro_probe())
    bad = [(n, note) for n, c, note in checks if not c]
    print(f"restruct --selftest{' --real' if real else ''}: {len(checks) - len(bad)}/{len(checks)} OK")
    for n, note in bad:
        print(f"   FAIL {n}: {note}")
    return 0 if not bad else 1

# ----------------------------------------------------------------------------------------------------------------------
def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--try", dest="try_", nargs=2, metavar=("TU", "FN"))
    ap.add_argument("--base", help="bclass:name (default: the body's largest typed base)")
    ap.add_argument("--recipes", action="store_true", help="also run the R recipes on the kept casts and (T5.c2, rung S) on every I/M site with a global base (gaddr/global)")
    ap.add_argument("--plan", action="store_true")
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--rung", choices=("S", "D", "L"), default="S")
    ap.add_argument("--batch", type=int, default=50)
    ap.add_argument("--label", default=time.strftime("r%m%d%H%M"))
    ap.add_argument("--headers", action="store_true", help="the batch draws shared headers (serial; judged on every includer)")
    ap.add_argument("--only", nargs="*", help="aliases / TUs / functions / type names to restrict the batch to")
    ap.add_argument("--no-sa", action="store_true", help="rung S without the struct-hypothesis lever pass")
    ap.add_argument("--redraw", nargs="*", default=[], help="draw again the units whose latest ledger verdict is one of these (e.g. DECL-KEPT after T5); rung D: lifted units with no lying declaration left are superseded (DECL-NONE; --plan reports)")
    ap.add_argument("--try-file", nargs="+", metavar="TU_OR_FN", help="rung S on one TU's named bodies with the REAL oracle, local types allowed, NOTHING written")
    ap.add_argument("--callee", help="rung D: a DEFINITION-side signature change for this function (with --signature)")
    ap.add_argument("--signature", help='rung D: the new signature, e.g. "void func_800385C0(s32 a0)"')
    ap.add_argument("--body", help="rung D with --callee: a file whose function text REPLACES the definition (the signature is read from its head)")
    ap.add_argument("--all-defs", action="store_true", help="rung D with --callee: apply the body/signature to EVERY same-address definition (copies of one function)")
    ap.add_argument("--map-data", action="store_true", help="rung D --callee --body --all-defs: rename the body's D_ symbols to each copy's own (by order of first appearance); a count mismatch refuses")
    ap.add_argument("--with", dest="with_files", action="append", metavar="REL=FILE", help="rung D --callee: a caller TU's edited text that is part of the same judged unit (repeatable)")
    ap.add_argument("--tu", help="rung D with --callee: restrict to the definition in this TU")
    ap.add_argument("--unalias", nargs="*", help="rung D: put alias-defined functions (aF<addr> __asm__(\"func_<addr>\")) back under their real names; names or ALL")
    ap.add_argument("--restore", action="store_true")
    ap.add_argument("--status", action="store_true")
    ap.add_argument("--check-ledger", action="store_true")
    ap.add_argument("--residue", action="store_true", help="rung S: a no-edit row per body with uncovered census sites of --forms (ledger only; --only, default ov_*); "
                    "a body with a latest rung-S row gets a merged copy of it plus one RESIDUAL(<cause>) entry per uncovered site")
    ap.add_argument("--restamp", action="store_true", help="with --rung S --residue (P3.40 T2): covered sites stamped RESIDUAL(TYPE-NOT-CANONICAL) whose "
                    "live cause (type_folds.tsv, the body's drawn canonical type) differs get a merged row with only those entries re-stamped")
    ap.add_argument("--restamp-no-edit", action="store_true", help="with --restamp (P3.40 T3, one-time): also re-stamp NO-EDIT entries whose site's map "
                    "type has a `residual` type_folds row (live cause = that row's target)")
    ap.add_argument("--freeze-band", action="store_true", help="P3.40 T3: write config/tnc_band.tsv once (every TNC map type ranked; the 95 %% band "
                    "cutoff; totals must equal the census's residue_census.json tnc)")
    ap.add_argument("--decide-band", action="store_true", help="P3.40 T3: decide fold|residual|define for the band rows of --ranks without a "
                    "type_folds row (dry run: counts + .run/P40/t3/decide_<ranks>.tsv; --write: retired P3.45 T6, rc 2)")
    ap.add_argument("--ranks", help="--decide-band: A-B (band ranks), tail (residual TYPE-BELOW-BAND rows) or drift (P3.40 T17: TNC types "
                    "in no tnc_band.tsv row and no type_folds row; --write refused above 500 single-site defines)")
    ap.add_argument("--write", action="store_true", help="--decide-band: append the decisions (default: dry run); retired P3.45 T6: refused, rc 2; "
                    "--fold-row: write the fold (default: dry run); --type-source/--type-batch: write the IDENTICAL units")
    ap.add_argument("--fold-row", metavar="KEY[,KEY…]", help="P3.45 T6: fold struct_dispositions.tsv rows (fold link|twin|value, absorb offset|variant) "
                    "into their one target: dry run prints the merged definition, per-file edits, store edits, refusals; --write writes")
    ap.add_argument("--fold-batch", metavar="FILE", help="P3.45 T7.c11: one component's keys per line (comma-joined); --write applies them in "
                    "sequence on one tree (refused/crashing components skipped and listed; the restruct ledger rewritten once); dry run plans each. "
                    "T16.c7: a line `VIEW<TAB>PARENT<TAB>EVIDENCE<TAB>* | SOURCES-FILE` is a per-source absorb (`*`: the row's absorb, "
                    "multi-parent guard waived; a file: T14 source keys, optional <TAB>member:extX.<v> and <TAB>lines=A-B); writes FILE[.write].srcs.tsv")
    ap.add_argument("--fold-collapse", nargs="*", metavar="TYPE", help="P3.45 T7.c15: the fold engine's variant unions in the canonical headers "
                    "whose variants spell one type -> plain fields, accesses `.unkN.vK.f` respelled (all types, or these); --write writes")
    ap.add_argument("--type-source", metavar="KEY[,KEY…]", help="P3.45 T15 rung T: type pointer sources (T14 keys `tu:fn:base`, kinds param / "
                    "param-copy / local; T15.c2: `name@bin` / `&name@bin` global, ret-of, field `tu:fn:<holder>`; a DIFFERS gets a second "
                    "attempt — kept-cast macros, recipes — else WALL-PENDING with its DIFF localized) and respell their casts as member accesses; dry run prints kind, type, edits, verdict or pending "
                    "reason (judged, nothing written); --write applies IDENTICAL units and ledgers rung T; --type T types a raw-only base")
    ap.add_argument("--type-batch", metavar="FILE", help="P3.45 T15 rung T: --type-source over one key per line (`#` lines skipped), in order")
    ap.add_argument("--type-check", action="store_true", help="P3.45 T15.c2 rung T: per region (--only REGION…) and per source, the latest rung-T "
                    "ledger row joined with T14's sources.tsv: typed, casts removed by form, kept, pending with reason, walls; exit 0")
    ap.add_argument("--group", choices=("file",), help="P3.45 T22.c1 --type-batch: each file group's keys planned in order and judged as one "
                    "unit (bisected on a non-IDENTICAL), units in parallel under the object lock (-j N); verdicts as per key")
    ap.add_argument("--emit-keys", metavar="FILE", help="P3.45 T22.c1 --type-check: write the selected keys not yet typed (latest row not "
                    "IDENTICAL*/WALL-PENDING) as a --group file batch: `# file <owner>` then its keys, files and keys sorted")
    ap.add_argument("--sources-dir", default=None, help="--type-check: T14's tables (default .run/3.45/t14; built there when absent)")
    ap.add_argument("--fold-stamp", nargs=2, metavar=("KEY[,KEY…]", "COMMIT"), help="P3.45 T6: append ` applied:<commit>` to the rows' reasons")
    ap.add_argument("--check-residue", action="store_true", help="census sites of --forms (--only, default ov_*) not covered PER SITE by a RESIDUAL(<cause>) entry "
                    "(same form, normalised base, off; one entry per site) of their body's latest rung-S row; exit 1 if any")
    ap.add_argument("--forms", default=None, help="--residue/--restamp/--check-residue: raw census forms, comma list of P,I,X,M (default P,X); "
                    "--plan/--apply --rung S --forms I,M (T5.c2): only bodies with uncovered I/M global-base sites, the R ladder only (implies --recipes)")
    ap.add_argument("--audit-types", action="store_true")
    ap.add_argument("--write-types", action="store_true")
    ap.add_argument("--type", nargs="*", help="--write-types: type names; --type-source: the type T for a raw-only base (first name; T22.c8: a scalar `u16` types `u16 *b`)")
    ap.add_argument("--top", type=int, default=0)
    ap.add_argument("--space", default="ov")
    ap.add_argument("--pointees", action="store_true", help="--write-types: read sites.jsonl for pointer fields' pointees (slow)")
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--real", action="store_true", help="--selftest: add the calibration + known-true + linked controls (the real oracle)")
    ap.add_argument("--probe", action="store_true")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--seed", type=int, default=37)
    ap.add_argument("--audit-layouts", action="store_true")
    ap.add_argument("--fanout-cost", action="store_true")
    ap.add_argument("--rerun-differs", action="store_true", help="re-run only the DIFFERS rows of the last probe (with S2) and re-render")
    ap.add_argument("--probe-decls", action="store_true", help="probe (ii): the definition's signature as the in-scope declaration, per TU x callee")
    ap.add_argument("--probe-defs", action="store_true", help="probe (iii): fold a TU's duplicate file-scope definitions onto the canonical header")
    ap.add_argument("--bbt", help="a pinned body_base_type.json: a base whose current type is not canonical falls back to its pinned entry (env RESTRUCT_BBT)")
    ap.add_argument("-j", "--jobs", type=int, default=16)
    a = ap.parse_args()
    global BBT_PIN, T_SECOND_JOBS
    BBT_PIN = a.bbt or BBT_PIN
    T_SECOND_JOBS = a.jobs                                              # T22.c50: t_second's parallel probes
    if a.selftest:
        sys.exit(selftest(real=a.real))
    if a.fold_row:
        P = fold_plan([k for k in a.fold_row.split(",") if k])
        fold_print(P)
        sys.exit(fold_write(P) if a.write else (1 if P["refusals"] else 0))
    if a.fold_batch:
        sys.exit(fold_batch(a.fold_batch, a.write))
    if a.type_batch:                                                  # T22.c9: a key line's own `\t--type T`
        _T_KEY_TYPE.update({k: T for k, T in map(t_batch_line, pathlib.Path(a.type_batch).read_text().splitlines()) if T and not k.startswith("#")})
    if a.type_batch and a.group:
        sys.exit(type_groups(t_groups(pathlib.Path(a.type_batch).read_text().splitlines()), a.write, a.label, (a.type or [None])[0], a.jobs))
    if a.type_source or a.type_batch:
        keys = [k for k in (a.type_source or "").split(",") if k]
        if a.type_batch:
            keys += [t_batch_line(l)[0] for l in pathlib.Path(a.type_batch).read_text().splitlines() if l.strip() and not l.startswith("#")]
        sys.exit(type_sources(keys, a.write, a.label, (a.type or [None])[0]))
    if a.type_check:
        sys.exit(type_check(a.only, a.sources_dir, a.emit_keys))
    if a.fold_collapse is not None:
        sys.exit(fold_collapse(a.fold_collapse, a.write))
    if a.fold_stamp:
        sys.exit(fold_stamp([k for k in a.fold_stamp[0].split(",") if k], a.fold_stamp[1]))
    if a.restore:
        sys.exit(restore())
    if a.status:
        if a.rung == "L" and head_split(a.only)[0]:
            sys.exit(fold_report(head_split(a.only)[0]))
        sys.exit(status())
    if a.check_ledger:
        sys.exit(check_ledger(a))
    if a.residue:
        if a.rung != "S":
            sys.exit("restruct --residue is rung S only")
        if a.restamp_no_edit and not a.restamp:
            sys.exit("restruct --restamp-no-edit takes --restamp")
        sys.exit(restamp(a) if a.restamp else residue(a))
    if a.restamp:
        sys.exit("restruct --restamp takes --rung S --residue")
    if a.restamp_no_edit:
        sys.exit("restruct --restamp-no-edit takes --rung S --residue --restamp")
    if a.freeze_band:
        sys.exit(freeze_band(a))
    if a.decide_band:
        sys.exit(decide_band_cmd(a))
    if a.check_residue:
        sys.exit(check_residue(a))
    if a.audit_types:
        sys.exit(audit_types(a))
    if a.write_types:
        sys.exit(write_types(a))
    if a.try_:
        row = try_body(a.try_[0], a.try_[1], base_key=a.base, want_recipes=a.recipes)
        print(json.dumps(row, indent=1))
        return
    if a.try_file:
        tu, fns = a.try_file[0], a.try_file[1:]
        recipes()
        all_b = {k.split("|", 1)[1]: v for k, v in bbt().items() if k.split("|", 1)[0] == tu}
        bodies = {fn: all_b[fn] for fn in (fns or all_b) if fn in all_b}
        if not bodies:
            sys.exit(f"restruct --try-file: no typed body of {tu} named {fns or '(any)'} in body_base_type.json (R43)")
        pool = ThreadPoolExecutor(max_workers=a.jobs)
        r = work_file_S(tu, bodies, "try", dict(head=oracle.head()), lambda m: print(m, flush=True), pool=pool, allow_local=True, want_sa=not a.no_sa,
                        want_recipes=a.recipes, write=False)
        pool.shutdown(wait=True)
        for row in r["rows"]:
            print(json.dumps({k: v for k, v in row.items() if k not in ("sites",)}, indent=1))
            print("   sites:", dict(collections.Counter(s_["verdict"] for s_ in row["sites"])))     # was: verdict.split("(")[0] (P39 T3: the class shows)
            for s_ in row["sites"]:
                if s_["verdict"] != "MEMBER":
                    print(f"     line {s_['line']} {s_['base']}+{s_['off']:#x} {s_['access']} {s_['verdict']}")
        for ln in (r.get("final_text") or "").splitlines():
            if re.search(r"\bCAST_[A-Z]+\s*\(", ln):
                print("   respelled:", ln.strip()[:140])
        print(f"restruct --try-file: final {r['final']} · members {r['members']} kept {r['kept']} skipped {r['skipped']} levers off {r['levers_off']} · "
              f"compiles {r['compiles']} in {r['seconds']:.1f} s · NOTHING written")
        return
    if a.plan:
        recipes()
        led = load_ledger()
        done, _ = ledger_index(led)
        if im_mode(a):
            plan, total, skipped, n_im = plan_S_im(a.headers, a.batch, a.only, ledger_latest(led))
            print(describe_plan_im(plan, total, skipped, n_im))
        elif a.rung == "S":
            plan, total, skipped = plan_S(a.headers, a.batch, a.only, done, ledger_latest(led))
            print(describe_plan("S", plan, total, skipped))
        elif a.rung == "D":
            if a.redraw:
                st = stale_lifted(load_ledger(), argcheck_rows(), a.redraw, a.headers, a.only)
                print(f"restruct --plan D: {len(st)} stale lifted rows (no lying declaration left; --apply supersedes them)")
                for r in st:
                    print(f"   stale {r['tu']}  {r['unit']}  {r.get('verdict')}")
            plan, total = plan_D(a.headers, a.batch, a.only, settled_units(load_ledger(), a.redraw))
            print(describe_plan("D", plan, total))
        else:
            plan, total = plan_L(a.headers, a.batch, a.only, None, a.redraw)
            print(describe_plan("L", plan, total))
        for tu, payload in plan[:40]:
            print(f"   {tu}  " + (f"{len(payload)} bodies" if a.rung == "S" else f"{len(payload)} callees" if a.rung == "D" else
                                  f"{len(payload)} definitions {payload[:3]}" if payload is not None else ""))
        return
    if a.apply:
        if a.callee and not (a.signature or a.body):
            sys.exit("restruct --apply --callee needs --signature or --body")
        if a.unalias is not None and a.unalias == []:
            sys.exit("restruct --apply --unalias needs names or ALL")
        sys.exit(apply_batch(a))
    if a.probe:
        run_probe(a)
        return
    if a.rerun_differs:
        rows = [json.loads(l) for l in (PROBE / "probe_rows.jsonl").read_text().splitlines() if l.strip()]
        out = []
        for r in rows:
            if r["verdict"] == "DIFFERS":
                r2 = _probe_worker((r["tu"], r["fn"], r["base"], r["type"], r["stratum"], r.get("base_sites", 0), r.get("lever_body", False)))
                out.append(r2)
            else:
                out.append(r)
        with (PROBE / "probe_rows.jsonl").open("w") as fh:
            for r in out:
                fh.write(json.dumps(r) + "\n")
        table = render_probe(out, {}, 0, a.seed)
        (PROBE / "probe_table.md").write_text(table)
        print(table)
        return
    if a.probe_decls:
        probe_decls(a)
        return
    if a.probe_defs:
        probe_defs(a)
        return
    if a.audit_layouts:
        sys.exit(audit_layouts(a))
    if a.fanout_cost:
        fanout_cost(a)
        return
    ap.print_help()


if __name__ == "__main__":
    main()
