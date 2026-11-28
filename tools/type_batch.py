#!/usr/bin/env python3
"""tools/type_batch.py — one rung-T batch end to end by the edit procedure (P3.45 T22.c2; docs/ops/p345-t15-typing-engine.md
"Edit procedure per batch"): dry run, BEFORE numbers, --write, gates 4.1-4.8, the ratchet, the commit. Stops at the first red step
and prints one summary block (keys, typed by kind, casts removed by form, kept, pending heads, walls, compile errors, new
DECL-PARAM rows, seconds per phase). Commits only when every gate is green.

    tools/type_batch.py --keys FILE --label L [-j 16] [--task T22.c2 --msg "<one line>"]

Precondition (not run here): R22 green at HEAD, `delever_oracle.py --snapshot-baseline`, a control key IDENTICAL; `git status
--short src include` empty (checked). Each step's output: <logs>/<label>_<step>.log (<logs> as tools/run.sh: .run/<phase>/logs).
BEFORE numbers: a green commit stamps its AFTER numbers with the new HEAD (<logs>/type_batch_after.json); the next batch reuses
them when HEAD matches and `git status` over src include config tools docs/struct-twins.md is empty, else recomputes (T22.c3).
The gate step runs `struct_twins --gate --write-ratchet` once: green when no FAIL line other than `ratchet stale` (it never raises
a row). Without --task the batch stops green before the commit (the tree left written).
Per-key types (T22.c9): a key line `<key>\\t--type <T>` types that key with T in place of the run's --type; the keys file goes to
restruct unchanged (dry and --write steps), so the same line types both.
DECL-PARAM round (T22.c11; c9's C0628 rule, was by hand per batch): when sig_check is red with new unledgered DECL-PARAM rows, the
rows whose definition head this batch changed (the def file at HEAD lacks the row's def_params) and that no config/lying_exceptions.tsv
DECL-PARAM row covers get their declaration respelled `<decl param>` -> the definition's param type, keeping the declaration's own
name (an unnamed `s32` stays unnamed); then r22, sig_census and sig_check rerun once (step names `*_decl`). A declaration line
without exactly one such spelling is refused (printed): the round stays red. The commit carries every changed config/ file.
"""
import argparse
import collections
import json
import os
import re
import subprocess
import sys
import time

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PY = sys.executable
sys.path.insert(0, os.path.join(REPO, "tools"))


def log_dir():
    """run.sh's: .run/<phase>/logs while a phase plan is open, else .run/logs."""
    ph = None
    try:
        with open(os.path.join(REPO, "phase-ends/current/PHASE_PLAN.md")) as f:
            m = re.match(r"#\s*Phase\s+([A-Za-z0-9._-]+)", f.readline())
            ph = m.group(1) if m and m.group(1) not in (".", "..") else None
    except OSError:
        pass
    d = os.path.join(REPO, ".run", ph, "logs") if ph else os.path.join(REPO, ".run", "logs")
    os.makedirs(d, exist_ok=True)
    return d


class Red(Exception):
    pass


def decl_respell(line, name, decl_param, def_param, i=None):
    """(pure, T22.c11) One declaration line with `name(…)`'s parameter `decl_param` (the i-th when given, else the one parameter so
    spelled) respelled as the definition's `def_param`, the declaration's own name kept (`s32 a0` + `T *param_1` -> `T *a0`; an unnamed
    `s32` / `int` -> `T *`); None unless the line holds one `name(` and that parameter. (restruct --selftest covers it.)"""
    ms = list(re.finditer(r"\b" + re.escape(name) + r"\s*\(", line))
    if len(ms) != 1:
        return None
    parts, depth, seg = [], 0, ms[0].end()
    for j in range(ms[0].end(), len(line)):
        ch = line[j]
        if ch == "(":
            depth += 1
        elif ch == ")" and depth:
            depth -= 1
        elif ch in ",)" and not depth:
            parts.append((seg, j))
            seg = j + 1
            if ch == ")":
                break
    else:
        return None
    hit = [(a, b) for k, (a, b) in enumerate(parts) if line[a:b].strip() == decl_param and (i is None or k == i)]
    if len(hit) != 1:
        return None
    a, b = hit[0]
    a, b = a + len(line[a:b]) - len(line[a:b].lstrip()), a + len(line[a:b].rstrip())
    dp = def_param
    dm = re.search(r"(\w+)\s*$", decl_param)
    pm = re.match(r"(.*\*)\s*(\w+)\s*$", dp)
    if dm and dm.group(1) in ("s32", "int", "u32"):                         # an unnamed word: keep it unnamed
        dp = pm.group(1).rstrip() if pm else dp
    elif dm and pm:                                                         # keep the declaration's own name
        dp = pm.group(1) + dm.group(1)
    return line[:a] + dp + line[b:]


class Batch:
    def __init__(self, a):
        self.a, self.secs, self.logs, self.info = a, collections.OrderedDict(), log_dir(), collections.OrderedDict()

    def run(self, step, cmd, ok_rc=(0,)):
        """One step: cmd's output to its log; (rc, output). Red when rc not in ok_rc."""
        lp = os.path.join(self.logs, f"{self.a.label}_{step}.log")
        t0 = time.time()
        with open(lp, "w") as f:
            r = subprocess.run(cmd, cwd=REPO, stdout=f, stderr=subprocess.STDOUT, text=True)
        self.secs[step] = time.time() - t0
        out = open(lp, errors="replace").read()
        print(f"type_batch: {step} rc {r.returncode} {self.secs[step]:.0f} s  ({os.path.relpath(lp, REPO)})", flush=True)
        if r.returncode not in ok_rc or "Traceback (most recent call last)" in out:
            raise Red(f"{step}: rc {r.returncode}: {(out.strip().splitlines() or [''])[-1][:200]}")
        return r.returncode, out

    def git(self, *args):
        return subprocess.run(["git", *args], cwd=REPO, capture_output=True, text=True).stdout

    def changed(self):
        return [p for p in self.git("diff", "--name-only", "src", "include").split() if p]

    def bins(self, files):
        """The binaries the changed files build into (a TU: its dir; a shared header: its includers' dirs)."""
        import delever as dl
        inc, b = dl.includers(), set()
        for f in files:
            for t in ([f] if f.endswith(".c") else inc.get(f, [])):
                p = t.split("/")
                b.add(p[1] if len(p) >= 3 else "main")
        return sorted(b)

    def steps(self):
        a, R = self.a, [PY, "tools/restruct.py"]
        if self.git("status", "--short", "src", "include").strip():
            raise Red("clean: `git status --short src include` is not empty (commit or restore first)")
        _, out = self.run("dry", R + ["--type-batch", a.keys, "--group", "file", "-j", str(a.j)], ok_rc=(0, 1))
        self.info["dry"] = [l for l in out.splitlines() if l.startswith("group:")]
        if not os.path.exists(os.path.join(REPO, "build/sig_evidence/census.jsonl")):
            raise Red("before_sources: build/sig_evidence/census.jsonl missing: run `tools/sig_evidence.py -j 16` first")
        st = self.reusable()
        if st:
            self.info["sources before"] = st["sources"]
            self.info["before"] = [f"reused: the AFTER numbers of {st['label']} at HEAD {st['head'][:10]} (sources --check, gate)"]
        else:
            _, out = self.run("before_sources", [PY, "tools/struct_twins.py", "--sources", "--check"])
            self.info["sources before"] = [l for l in out.splitlines() if " cast sites " in l][:1]
            self.run("before_gate", [PY, "tools/struct_twins.py", "--gate", "-j", "16"])
        _, out = self.run("write", R + ["--type-batch", a.keys, "--group", "file", "-j", str(a.j), "--write", "--label", a.label], ok_rc=(0, 1))
        self.info["write"] = [l for l in out.splitlines() if l.startswith("group:")]
        ch = self.changed()
        self.info["files changed"] = [str(len(ch))]
        if not ch:
            raise Red("write: nothing written (no key typed): nothing to gate or commit")
        self.r22("r22")
        if not self.sig_gate(""):
            fixed = self.decl_round()                                   # T22.c11: the DECL-PARAM round, then the gates once more
            self.info["decl round"] = [f"{fixed} declaration(s) respelled"]
            self.r22("r22_decl")
            if not self.sig_gate("_decl"):
                raise Red(f"sig_check_decl: rc 1 after the DECL-PARAM round (new DECL-PARAM {self.info['new DECL-PARAM'][0]})")
        tcmd = [PY, "tools/type_census.py", "-j", "16", "--check", "--check-structs", "--check-casts", "--residue", "--sites"]
        # T22.c14: rc 1 allowed here (sites.jsonl is the residue step's input); a red census is rerun after restamp and must be 0
        rc_tc, _ = self.run("type_census", tcmd, ok_rc=(0, 1))
        self.run("st_write", [PY, "tools/struct_twins.py", "--write"])
        # every batch (C0689): a src-only batch also moves types (a member insertion, a typedef alias between programs)
        rc, _ = self.run("ghidra_check", [PY, "tools/ghidra_types.py", "--check"], ok_rc=(0, 1))
        self.info["ghidra"] = ["current"]
        if rc:
            self.run("ghidra_write", [PY, "tools/ghidra_types.py", "--write"])
            self.run("ghidra_recheck", [PY, "tools/ghidra_types.py", "--check"])
            self.info["ghidra"] = ["stale -> --write, --check OK"]
        self.run("lever", [PY, "tools/lever_census.py", "--check", "--strict", "--residue", "config/lever_residue.tsv", "-j", "16", "--quiet"])
        bins = self.bins(ch)
        self.info["binaries"] = [str(len(bins))]
        # T22.c14: a changed shared header is its own census tu (`src/shared/ov/cls_<h>.h`): never matched by a binary dir (was: its
        # respelled raw sites, E8's `(u8 *)iVar2` base, unseen by residue/check_residue and uncovered in type_census)
        only = bins + sorted(f for f in ch if not f.endswith(".c"))
        res = a.label + "-res"
        self.run("residue", R + ["--rung", "S", "--residue", "--forms", "P,I,X,M", "--only", *only, "--label", res])
        self.run("restamp", R + ["--rung", "S", "--residue", "--restamp", "--forms", "P,I,X,M", "--only", *only, "--label", res])
        _, out = self.run("check_residue", R + ["--check-residue", "--forms", "P,I,X,M", "--only", *only])
        m = re.search(r"uncovered (\d+) sites", out)
        if not m or m.group(1) != "0":
            raise Red(f"check_residue: {m.group(0) if m else 'no uncovered line'}")
        if rc_tc:
            self.run("type_census_res", tcmd)                            # T22.c14: the census gate, after the residue rows
        _, out = self.run("after_sources", [PY, "tools/struct_twins.py", "--sources", "--check"])
        self.info["sources after"] = [l for l in out.splitlines() if " cast sites " in l][:1]
        rc, out = self.run("gate", [PY, "tools/struct_twins.py", "--gate", "--write-ratchet", "-j", "16"], ok_rc=(0, 1))
        fails = [l.strip() for l in out.splitlines() if "FAIL" in l and "ratchet stale" not in l]
        self.info["gate"] = [l.strip() for l in out.splitlines() if l.strip().startswith(("metrics:", "ratchet:"))][:2]
        if fails:
            raise Red(f"gate: {fails[0][:200]}")
        if not a.task:
            self.info["commit"] = ["none (no --task): the tree is left written, every gate green"]
            return
        if self.git("diff", "--name-only", "docs/struct-map.md").strip():
            subprocess.run(["git", "restore", "docs/struct-map.md"], cwd=REPO, check=True)  # only a stamp churns (the procedure, step 9)
        paths = sorted(set(self.changed() + [p for p in self.git("diff", "--name-only", "config", "docs/struct-twins.md").split() if p]))  # T22.c11: every config/ file
        self.run("commit", ["bash", "tools/commit_task.sh", a.task, a.msg, *paths])
        self.info["commit"] = [self.git("log", "-1", "--format=%h %s").strip()]
        with open(self.stamp(), "w") as f:      # this batch's AFTER numbers are the next batch's BEFORE at this HEAD
            json.dump({"head": self.git("rev-parse", "HEAD").strip(), "label": a.label, "sources": self.info["sources after"]}, f)

    def r22(self, step):
        """R22 alone: 218/218 (check-all's line) or red."""
        _, out = self.run(step, ["bash", "-c", "make clean && make extract-all JOBS=16 && make check-all JOBS=16"])
        m = re.search(r"check-all: (\d+) passed, (\d+) failed of (\d+)", out)
        if not m or m.group(2) != "0" or m.group(1) != m.group(3):
            raise Red(f"{step}: {m.group(0) if m else 'no check-all line'}")
        self.info["r22"] = [m.group(0)]

    def sig_gate(self, sfx):
        """sig_evidence census + --check (steps sig_census<sfx>, sig_check<sfx>): True green; False when the first check is red with new
        unledgered DECL-PARAM rows (the DECL-PARAM round follows); any other red raises."""
        self.run("sig_census" + sfx, [PY, "tools/sig_evidence.py", "-j", "16"])
        red = None
        try:
            self.run("sig_check" + sfx, [PY, "tools/sig_evidence.py", "--check", "-j", "16"])
        except Red as ex:
            red = ex
        sc = open(os.path.join(self.logs, f"{self.a.label}_sig_check{sfx}.log"), errors="replace").read()
        m = re.search(r"unledgered by rule:.*DECL-PARAM (\d+)", sc)
        self.info["new DECL-PARAM"] = [m.group(1) if m else "?"]
        self.info["sig_check"] = [l for l in sc.splitlines() if re.match(r"(failed cites|unused rows|unledgered disagreements) \d", l)]
        if red is None:
            return True
        if sfx or self.info["new DECL-PARAM"][0] in ("0", "?"):
            raise red
        return False

    def decl_round(self):
        """(T22.c11, C0628; port of c9's declnew/fixdecl/fixname) The new DECL-PARAM rows of build/sig_evidence/compare.jsonl (the
        definition's file at HEAD lacks the row's def_params) not covered by a config/lying_exceptions.tsv DECL-PARAM row (callee +
        def file): at decl_file:line, inside `name(...)`, decl_param -> def_param keeping the declaration's own name. Returns the
        number respelled; a line without exactly one such spelling raises (red)."""
        at_head, rows = {}, []
        for l in open(os.path.join(REPO, "build/sig_evidence/compare.jsonl")):
            r = json.loads(l)
            if r.get("rule") != "DECL-PARAM" or not r.get("def_params"):
                continue
            f = r["def_file"].rsplit(":", 1)[0]
            if f not in at_head:
                at_head[f] = subprocess.run(["git", "show", f"HEAD:{f}"], cwd=REPO, capture_output=True, text=True, errors="surrogateescape").stdout
            if r["def_params"] not in at_head[f]:
                rows.append(r)
        led = set()
        for l in open(os.path.join(REPO, "config/lying_exceptions.tsv"), errors="replace"):
            c = l.rstrip("\n").split("\t")
            if len(c) > 2 and c[2] == "DECL-PARAM":
                led.add((c[0], c[1]))
        by = collections.defaultdict(list)
        for r in rows:
            if (r["name"], r["def_file"].rsplit(":", 1)[0]) not in led:
                f, ln = r["decl_file"].rsplit(":", 1)
                by[f].append((int(ln), r))
        fixed, refused = 0, []
        for f, items in sorted(by.items()):
            p = os.path.join(REPO, f)
            with open(p, errors="surrogateescape") as fh:
                lines = fh.read().split("\n")
            for ln, r in sorted(items, key=lambda x: x[0]):
                t = decl_respell(lines[ln - 1], r["name"], r["decl_param"], r["def_param"], r.get("i"))
                if t is None:
                    refused.append(f"{f}:{ln} {lines[ln - 1].strip()[:100]}")
                    continue
                lines[ln - 1] = t
                fixed += 1
            with open(p, "w", errors="surrogateescape") as fh:
                fh.write("\n".join(lines))
        print(f"type_batch: decl round: new DECL-PARAM rows {len(rows)}, unledgered {sum(len(v) for v in by.values())}, "
              f"respelled {fixed}, refused {len(refused)}", flush=True)
        for x in refused:
            print(f"type_batch: decl round REFUSED {x}", flush=True)
        if refused:
            raise Red(f"decl round: {len(refused)} declaration(s) refused (first {refused[0]})")
        return fixed

    STAMP_CLEAN = ("src", "include", "config", "tools", "docs/struct-twins.md")

    def stamp(self):
        return os.path.join(self.logs, "type_batch_after.json")

    def reusable(self):
        """The last green batch's AFTER numbers when stamped at the current HEAD with a clean tree; else None (recompute)."""
        try:
            st = json.load(open(self.stamp()))
        except (OSError, ValueError):
            return None
        if st.get("head") != self.git("rev-parse", "HEAD").strip() or not st.get("sources"):
            return None
        if self.git("status", "--short", *self.STAMP_CLEAN).strip():
            return None
        return st

    def ledger_summary(self):
        """The label's latest rung-T rows: verdicts, typed by kind, casts by form, kept, pending heads, walls, compile errors."""
        import restruct as R
        lat = {}
        if os.path.exists(R.LEDGER):
            for l in open(R.LEDGER):
                r = json.loads(l)
                if r.get("rung") == "T" and r.get("label") == self.a.label:
                    lat[r["source"]] = r
        if not lat:
            return ["ledger: no rung-T row with this label"]
        ty = [r for r in lat.values() if r["verdict"] in ("IDENTICAL", "IDENTICAL-LINKED")]
        forms = collections.Counter()
        for r in ty:
            forms.update(r.get("forms") or {})
        pend = collections.Counter(R._t_reason(r["pending"][0]) for r in lat.values() if r["verdict"] == "PENDING" and r.get("pending"))
        ce = collections.Counter((r.get("err") or "").split("\n")[0].split(": ", 1)[-1][:60] for r in lat.values() if r["verdict"].startswith("COMPILE-"))
        out = [f"keys {len(lat)}: " + ", ".join(f"{k} {n}" for k, n in sorted(collections.Counter(r['verdict'] for r in lat.values()).items())),
               "typed by kind: " + ", ".join(f"{k} {n}" for k, n in sorted(collections.Counter(r['kind'] for r in ty).items())),
               f"casts removed {sum(r['casts_removed'] for r in ty)} by form {dict(sorted(forms.items()))}; kept {sum(r['kept'] for r in ty)}",
               "pending heads: " + ", ".join(f"{k} {n}" for k, n in pend.most_common(10)),
               "compile errors: " + (", ".join(f"{k} {n}" for k, n in ce.most_common(5)) or "0")]
        out += [f"wall {r['source']} {(r.get('wall') or {}).get('cls', '-')} {r['err'][:100]}" for r in lat.values() if r["verdict"] == "WALL-PENDING"]
        return out

    def summary(self, red):
        print("==== type_batch " + self.a.label + (" RED: " + red if red else " GREEN"))
        try:
            for l in self.ledger_summary():
                print("  " + l)
        except Exception as ex:      # noqa: BLE001 — the summary never hides the step result
            print(f"  ledger summary failed: {ex}")
        for k, v in self.info.items():
            for l in v:
                print(f"  {k}: {l}")
        print("  seconds: " + ", ".join(f"{k} {s:.0f}" for k, s in self.secs.items()) + f"; total {sum(self.secs.values()):.0f}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0], formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__.split("\n\n", 1)[1])
    ap.add_argument("--keys", required=True, help="the batch (restruct --type-check --emit-keys FILE: `# file` blocks; a line `<key>\\t--type T`: that key's own type)")
    ap.add_argument("--label", required=True, help="the ledger label of the --write run (log names <label>_<step>.log)")
    ap.add_argument("-j", type=int, default=16, help="restruct --group file workers (default 16)")
    ap.add_argument("--task", help="commit id (T<n>.c<k>) — commit only when every gate is green; absent: no commit")
    ap.add_argument("--msg", help="the one-line commit message (with --task)")
    a = ap.parse_args()
    if a.task and not a.msg:
        ap.error("--task needs --msg")
    b = Batch(a)
    red = None
    try:
        b.steps()
    except Red as ex:
        red = str(ex)
    b.summary(red)
    return 1 if red else 0


if __name__ == "__main__":
    sys.exit(main())
