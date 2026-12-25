"""type_wave tree: a private tree WORK/wt. Everything is a link to the repo except what a wave or a gate writes, which is a real copy with its
mtimes (the walk cache then hits); asm/ is a copy because a gate's R22 empties the repo's (C0744)."""
import io
import os
import shutil
import subprocess
import tarfile

from .common import REPO, TREE_DIRS, need, stop, tree_cmd

FREE_GB = 3


def own(tree, rel, how="copy"):
    """tree/rel a real entry of its own: each linked folder on the way becomes a folder of links. how: copy | dir (a folder of links) | empty"""
    p = tree
    parts = rel.split("/")
    for i, part in enumerate(parts):
        p = p / part
        src = REPO.joinpath(*parts[:i + 1])
        last = i == len(parts) - 1
        if last and how in ("copy", "empty"):
            if p.is_symlink():
                p.unlink()
            elif p.exists():
                shutil.rmtree(p) if p.is_dir() else p.unlink()
            if how == "empty":
                p.mkdir()
            else:
                subprocess.run(["cp", "-a", str(src), str(p)], check=True)
        elif p.is_symlink():
            p.unlink()
            p.mkdir()
            for e in os.scandir(src):
                os.symlink(e.path, p / e.name)
        elif not p.exists():
            p.mkdir()


def at_rev(tree, rev):
    """src include config as REV has them; a file with the same bytes keeps its mtime. Files of today's index that REV lacks go."""
    blob = subprocess.run(["git", "archive", rev, *TREE_DIRS], cwd=REPO, capture_output=True)
    if blob.returncode:
        stop(f"git archive {rev}: {blob.stderr.decode()[-200:]}")
    names, n = set(), 0
    with tarfile.open(fileobj=io.BytesIO(blob.stdout)) as t:
        for m in t:
            if not m.isfile():
                continue
            names.add(m.name)
            p, b = tree / m.name, t.extractfile(m).read()
            if not p.exists() or p.read_bytes() != b:
                p.parent.mkdir(parents=True, exist_ok=True)
                p.unlink(missing_ok=True)
                p.write_bytes(b)
                n += 1
    now = subprocess.run(["git", "ls-files", *TREE_DIRS], cwd=REPO, capture_output=True, text=True, check=True).stdout.split("\n")
    gone = [f for f in now if f and f not in names and (tree / f).exists()]
    for f in gone:
        (tree / f).unlink()
    print(f"at {rev}: {n} files replaced, {len(gone)} removed")


def build(w, rev=None, gates=False):
    for need_, cmd in (("asm", "make extract"), (".run/P36/delever/recipes.json", "tools/delever_oracle.py --calibrate"),
                       (".run/P37/census/cache/walk_cache.json", "tools/type_census.py")):
        need(REPO / need_, cmd)
    for d in (w.tree, w.base, w.orig, w.plan, w.cand):                      # originals of an older tree would bring its texts back
        if d.exists():
            shutil.rmtree(d)
    if shutil.disk_usage(w.dir.parent).free < (FREE_GB + 3 + 2 * gates) << 30:
        stop(f"less than {FREE_GB} GB would stay free on this disk")
    w.tree.mkdir(parents=True)
    for e in os.scandir(REPO):
        if e.name != ".git":
            os.symlink(e.path, w.tree / e.name)
    steps = [(d, "copy") for d in (*TREE_DIRS, "asm")] + [("tools", "dir")]
    steps += [(f"tools/{p.name}", "copy") for p in sorted((REPO / "tools").glob("*.py"))]      # REPO of a tool = its real path's parent
    # the engine's own state: caches copied, scratch folders empty, the baseline objects linked
    steps += [(".run/P36/delever", "dir"), (".run/P36/delever/recipes.json", "copy"), (".run/P36/delever/obj", "empty"),
              (".run/P37/restruct", "dir"), (".run/P37/probe", "empty")] + ([] if gates else [(".run/P37/census", "dir"), (".run/P37/census/cache", "copy")])
    if (REPO / ".run/P36/delever/includers_cache.json").exists():
        steps.append((".run/P36/delever/includers_cache.json", "copy"))
    if gates:
        steps += [(d, "copy") for d in gate_dirs()]
    for i, (rel, how) in enumerate(steps):
        own(w.tree, rel, how)
        if how == "copy" and not rel.startswith("tools/"):
            print(f"PROGRESS: tree-steps {i + 1}/{len(steps)} ({rel})", flush=True)
    (w.tree / ".git").write_text(f"gitdir: {REPO}/.git\n")
    if rev:
        at_rev(w.tree, rev)
    w.base.mkdir()
    subprocess.run(["cp", "-a", *(str(w.tree / d) for d in TREE_DIRS), str(w.base)], check=True)      # what the patch is made against
    print(f"tree {w.tree}" + (f" at {rev}" if rev else " at the repo's files") + (", with the gates' folders" if gates else ""))


def gate_dirs():
    """every folder the cheap gates write, from the tools' own constants"""
    import sys
    sys.path.insert(0, str(REPO / "tools"))
    import lever_census
    import share_census
    import struct_twins as st
    ds = {st.LINKS_DIR, st.SOURCES_DIR, os.path.dirname(st.INVENTORY_DEFAULT), st.CENSUS_DEFAULT, lever_census.OUT_DIR_DEFAULT,
          getattr(share_census, "OUT_DIR_DEFAULT", ".run/P35/census"), "build/sig_evidence", "docs", ".run/P37/restruct/ledger.jsonl"}
    return sorted(d for d in ds if (REPO / d).exists())


def has_gates(w):
    p = w.tree / ".run/P37/restruct/ledger.jsonl"
    if not (w.tree / "build").is_dir() or (w.tree / "build").is_symlink() or p.is_symlink() or not p.exists():
        stop(f"this tree has no private gate folders (a gate would write the repo's); build it with: {tree_cmd(w)} --gates")
