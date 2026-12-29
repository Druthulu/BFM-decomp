#!/usr/bin/env python3
"""tools/type_wave.py -- type many sources at once in a private tree and judge them there (Phase 3.45 T22; docs/ops/type-wave.md).

Exists: restruct.py types key by key in the repo's tree (rungs T, S, D); scratch_cmp.py compares the repo's tree. Delta: every body planned
at once with all declarations after them (C0735), inference that refuses (C0737), a private tree with its own fleet judge, the replay of
attempts before a KEPT row (C0745). Nothing here writes the repo: a wave lands as `apply --patch`, through the usual gates.

    tree    --work W [--rev REV] [--gates]          W/wt: a private tree (its own asm/); --gates: also the folders the cheap gates write
    infer   --work W --census D --base D --region R... --out KEYS [--have FILE...]    keys that rest on a hard fact, refused ones apart
    infer   --work W --check KEYS [--out FILE]      the refusals alone, over any key list
    plan    --work W KEYS OUT [--drop FILE...] [--keep SOLVED] [--fixes TSV]    every key planned at once -> W/plan, OUT.tsv/.files/.add
    apply   --work W [--restore | --settle | --patch OUT]    the planned files into the tree | the texts before the plan back | keep the
                                                    tree's texts as the next plan's start | everything since `tree` as a patch
    solve   --work W KEYS OUT --drop FILE           second attempt, site by site, for the keys in --drop; OUT feeds plan --keep
    respell --work W (--files FILE | --region R... --census D) --out OUT [--judge]    raw accesses through typed bases; --judge: what holds stays
    judge   --work W [FILE...] [--fleet] [--object O...] [--blame OUT.tsv]    per object IDENTICAL / LINKED (as HEAD) / NEW / DIFF / ERR
    global  --work W --name N --decl "T N[]" [--of BIN|HEADER...] [--sub OLD NEW]... [--show N]   one global, every declaration
    kept    --work W --census D --replay SPEC --tag TAG --out ROWS     KEPT rows, only where two spellings compile and DIFF today
    kept    --work W --reback [--causes TSV] [--write]                 KEPT macro sites whose base was retyped get their row again
    gates   --work W [--census D]                   the cheap gates on the private tree | its signature and cast-source census -> D
    open    --work W --census D --region R... --out OUT [--later TSV]  cast sites by region, source and end (KEPT, REINTERP, later, open, address)
    silent  --work W [--base DIR | --rev REV] --out OUT                conversions without a cast that the base (WORK/base) has not; rc 1 in shared code
    casts   --work W | --repo [--region R...] --out OUT                every pointer cast in the text (default: the shared bodies), type to and type from
    idle    --work W --region R... --out OUT [--judge]     takes away the pointer casts that change nothing; OUT.left: why each other one stays
    owner   [--work W] --region R... --out OUT [--check [KEYS]] | --planted    the object pool of a first argument, proven from the game's own handler
                                                    tables; --check: declared records (of KEYS, or of the texts) that a proven owner contradicts, rc 1
    selftest --work W [--proof KEYS REV]            controls on a tree of a landed commit's parent | a landed plan's texts compared with REV

Key lists: `file:function:variable<TAB>--type T[<TAB>hand]`. @FILE arguments are lists of files. rc 1: a DIFF, an ERR, a NEW, a red gate."""
import argparse
import pathlib
import sys

if __package__ is None and __name__ == "__main__":
    sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
from type_wave import common as c   # noqa: E402  (the package type_wave/ beside this file)


def listed(xs):
    return [y for x in xs or () for y in (open(x[1:]).read().split() if x.startswith("@") else [x])]


def parser():
    ap = argparse.ArgumentParser(prog="type_wave.py", description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)

    def cmd(name, repo=False):
        p = sub.add_parser(name)
        g = p.add_mutually_exclusive_group(required=True)
        g.add_argument("--work", help="the work folder (scratch); the private tree is WORK/wt")
        if repo:
            g.add_argument("--repo", action="store_true", help="read the repo's files instead")
        p.add_argument("-j", type=int, default=8)
        return p
    p = cmd("tree")
    p.add_argument("--rev")
    p.add_argument("--gates", action="store_true")
    p = cmd("infer")
    p.add_argument("--census")
    p.add_argument("--base")
    p.add_argument("--region", nargs="+")
    p.add_argument("--have", nargs="*")
    p.add_argument("--check")
    p.add_argument("--out")
    p = cmd("plan")
    p.add_argument("keys")
    p.add_argument("out")
    p.add_argument("--drop", nargs="*")
    p.add_argument("--keep")
    p.add_argument("--fixes")
    p = cmd("apply")
    p.add_argument("--restore", action="store_true")
    p.add_argument("--settle", action="store_true")
    p.add_argument("--patch")
    p = cmd("solve")
    p.add_argument("keys")
    p.add_argument("out")
    p.add_argument("--drop", nargs="+", required=True)
    p = cmd("respell")
    p.add_argument("--files")
    p.add_argument("--region", nargs="+")
    p.add_argument("--census")
    p.add_argument("--out", required=True)
    p.add_argument("--judge", action="store_true")
    p = cmd("judge")
    p.add_argument("files", nargs="*")
    p.add_argument("--fleet", action="store_true")
    p.add_argument("--object", nargs="+")
    p.add_argument("--blame")
    p = cmd("global")
    p.add_argument("--name", required=True)
    p.add_argument("--decl", required=True)
    p.add_argument("--of", nargs="*")
    p.add_argument("--sub", nargs=2, action="append", default=[], metavar=("OLD", "NEW"))
    p.add_argument("--show", type=int, default=0)
    p = cmd("kept")
    p.add_argument("--census")
    p.add_argument("--replay")
    p.add_argument("--tag")
    p.add_argument("--out")
    p.add_argument("--reback", action="store_true")
    p.add_argument("--causes")
    p.add_argument("--write", action="store_true")
    p = cmd("gates")
    p.add_argument("--census")
    p = cmd("open")
    p.add_argument("--census", required=True)
    p.add_argument("--region", nargs="+", required=True)
    p.add_argument("--out", required=True)
    p.add_argument("--later")
    p = cmd("silent")
    g = p.add_mutually_exclusive_group()
    g.add_argument("--base")
    g.add_argument("--rev")
    p.add_argument("--out", required=True)
    p = cmd("casts", repo=True)
    p.add_argument("--region", nargs="+", default=["shared"])
    p.add_argument("--out", required=True)
    p = cmd("idle")
    p.add_argument("--region", nargs="+", required=True)
    p.add_argument("--out", required=True)
    p.add_argument("--judge", action="store_true")
    p = sub.add_parser("owner")
    p.add_argument("--work", help="read WORK/wt's sources (never written); without it the repo's")
    p.add_argument("--region", nargs="+")
    p.add_argument("--out")
    p.add_argument("--check", nargs="?", const="")
    p.add_argument("--planted", action="store_true", help="the planted cases alone")
    p.add_argument("-j", type=int, default=8)
    p = cmd("selftest")
    p.add_argument("--proof", nargs=2, metavar=("KEYS", "REV"))
    return ap


def main(argv=None):
    a = parser().parse_args(argv)
    for k in ("out", "keys", "census", "base", "check", "keep", "fixes", "files", "patch", "blame", "replay", "causes", "later"):
        if isinstance(v := getattr(a, k, None), str) and v:               # the engine's cwd is the private tree
            setattr(a, k, str(pathlib.Path(v).resolve()))
    for k in ("have", "drop"):
        if v := getattr(a, k, None):
            setattr(a, k, [str(pathlib.Path(x).resolve()) for x in v])
    if a.cmd == "casts" and a.repo:
        from type_wave import casts
        return casts.run(c.REPO, a.region, a.out, a.j)
    if a.cmd == "owner":
        from type_wave import owner
        if a.planted:
            return owner.planted()
        if not a.region or not a.out:
            c.stop("owner needs --region R... and --out OUT (or --planted)")
        return owner.run(c.work_of(a.work).tree if a.work else c.REPO, a.region, a.out, a.check, a.j)
    w = c.work_of(a.work)
    if a.cmd != "tree" and a.cmd != "selftest":
        c.need(w.tree / "tools/restruct.py", c.tree_cmd(w))
    if a.cmd == "tree":
        from type_wave import tree
        return tree.build(w, a.rev, a.gates)
    if a.cmd == "infer":
        from type_wave import infer
        return infer.run(w, a)
    if a.cmd in ("plan", "apply", "solve"):
        from type_wave import plan
        if a.cmd == "plan":
            plan.plan(w, a.keys, a.out, a.drop, a.j, a.keep, a.fixes)
            return 0
        if a.cmd == "solve":
            return plan.solve(w, a.keys, a.out, a.drop, a.j)
        if a.patch:
            return plan.patch(w, a.patch)
        if a.settle:
            return plan.settle(w)
        if a.restore:
            return print("put back", len(c.restore(w)), "files")
        return plan.apply(w)
    if a.cmd == "respell":
        from type_wave import respell
        return respell.run(w, a)
    if a.cmd == "judge":
        from type_wave import judge
        return judge.run(w, listed(a.files), a.fleet, a.j, a.blame, a.object)
    if a.cmd == "global":
        from type_wave import retype
        return retype.run(w, a.name, a.decl, a.of, a.sub, a.show, a.j)
    if a.cmd == "kept":
        from type_wave import kept
        return kept.run(w, a)
    if a.cmd == "gates":
        from type_wave import gates
        return gates.run(w, a.census, a.j)
    if a.cmd == "open":
        from type_wave import opensites
        return opensites.run(w, a.census, a.region, a.out, a.later)
    if a.cmd == "silent":
        from type_wave import silent
        return silent.run(w, a.base, a.rev, a.out, a.j)
    if a.cmd == "casts":
        from type_wave import casts
        return casts.run(w.tree, a.region, a.out, a.j)
    if a.cmd == "idle":
        from type_wave import idle
        return idle.run(w, a.region, a.out, a.judge, a.j)
    from type_wave import selftest
    return selftest.run(w, a)


if __name__ == "__main__":
    sys.exit(main())
