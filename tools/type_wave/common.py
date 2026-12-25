"""type_wave common: the work folder (WORK/wt the private tree, WORK/base its src include config as built,
WORK/orig the texts the next plan starts from, WORK/plan planned texts, WORK/cand objects that
differ), the engine loaded from the private tree (so restruct.REPO is the tree and nothing writes the repo), texts, spans, key lists."""
import collections
import functools
import json
import os
import pathlib
import re
import sys

REPO = pathlib.Path(__file__).resolve().parents[2]
PY = sys.executable
TREE_DIRS = ("src", "include", "config")                 # what a wave edits: real copies in the tree, taken from --rev when given
R = None                                                 # the engine (restruct of the private tree) once engine() ran
Work = collections.namedtuple("Work", "dir tree base orig plan cand")


def stop(msg):
    raise SystemExit(f"type_wave: {msg}")


def work_of(path):
    d = pathlib.Path(path).resolve()
    if d == REPO or d in REPO.parents:
        stop(f"--work {d} is the repo or holds it: name a scratch folder")
    return Work(d, d / "wt", d / "base", d / "orig", d / "plan", d / "cand")


def tree_cmd(w):
    return f"tools/type_wave.py tree --work {w.dir}"


def need(path, cmd):
    """path, or a stop that names the command which builds it (house rule: a missing input is never skipped)."""
    if not pathlib.Path(path).exists():
        stop(f"{path} is missing; build it with: {cmd}")
    return pathlib.Path(path)


def engine(w):
    """restruct loaded from the private tree, cwd = the tree. The compile recipes are the copy the tree took: their stamp is the Makefile's
    and config/*.mk's mtimes, and a stamp that moved would make the oracle re-capture 4,284 recipes inside the tree, so that is a stop."""
    global R
    if R is not None:
        return R
    need(w.tree / "tools/restruct.py", tree_cmd(w))
    os.environ["GIT_OPTIONAL_LOCKS"] = "0"               # git inside the tree reads the repo's index and must not lock it
    sys.path.insert(0, str(w.tree / "tools"))
    os.chdir(w.tree)
    import restruct
    if restruct.REPO != w.tree:
        stop(f"the engine came from {restruct.REPO}, not from {w.tree}")
    o = restruct.oracle
    need(o.LINKS, "tools/delever_oracle.py --snapshot-baseline (after a green check-all)")
    d = json.loads(need(o.RECIPES, tree_cmd(w)).read_text())
    if d.get("stamp") != o.config_stamp():
        stop(f"the tree's compile recipes are stale (Makefile or config/*.mk moved); run tools/delever_oracle.py --calibrate, then {tree_cmd(w)}")
    R = restruct
    return R


def read(w, rel):
    return (w.tree / rel).read_text(errors="surrogateescape")


def pristine(w, rel):
    """the text before the wave: the saved original, else the tree's"""
    p = w.orig / rel
    return (p if p.exists() else w.tree / rel).read_text(errors="surrogateescape")


def put(path, text):
    """replaces a file; never writes through a link"""
    path = pathlib.Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    path.unlink(missing_ok=True)
    path.write_text(text, errors="surrogateescape")


def save_orig(w, rel):
    """keeps rel's pristine text and mtime (the walk cache is keyed on it) before the first change"""
    q, p = w.orig / rel, w.tree / rel
    if q.exists():
        return
    q.parent.mkdir(parents=True, exist_ok=True)
    st = p.stat()
    q.write_bytes(p.read_bytes())
    os.utime(q, ns=(st.st_mtime_ns, st.st_mtime_ns))


def write(w, rel, text):
    save_orig(w, rel)
    put(w.tree / rel, text)


def files_under(d):
    return sorted(p.relative_to(d).as_posix() for p in d.rglob("*") if p.is_file()) if d.exists() else []


def restore(w):
    """the tree back to its pristine texts; returns the files put back"""
    fs = files_under(w.orig)
    for rel in fs:
        q, p = w.tree / rel, w.orig / rel
        st = p.stat()
        q.unlink(missing_ok=True)
        q.write_bytes(p.read_bytes())
        os.utime(q, ns=(st.st_mtime_ns, st.st_mtime_ns))
    return fs


def changed(w):
    """the files of the tree that differ from the tree as built (by any command or by hand)"""
    import subprocess
    out = []
    for d in TREE_DIRS:
        r = subprocess.run(["diff", "-rqN", str(need(w.base / d, tree_cmd(w))), str(w.tree / d)], capture_output=True, text=True)
        out += [m[1] for m in re.finditer(r"(?m)^Files .*? and " + re.escape(str(w.tree)) + r"/(.*) differ$", r.stdout)]
    return sorted(out)


@functools.lru_cache(64)
def _defs(text, rel):
    return R.dl.line_starts(text), {r["name"]: r for r in reversed(R.dl.sc.scan_text(text, rel, shared_defs=None)) if r["form"] == "def"}


def span(text, rel, fn):
    """(start, end) of fn's definition in text, whole lines (the engine's scanner), or None"""
    ls, defs = _defs(text, rel)
    d = defs.get(fn)
    return (ls[d["line"] - 1], min(ls[d["end"]], len(text)) if d["end"] < len(ls) else len(text)) if d else None


def fn_names(text, rel):
    return list(reversed(_defs(text, rel)[1]))


def binaries(rel):
    """the binaries that compile rel: a TU's aliases, or those of a header's includers"""
    w = R.walk()
    if rel.endswith(".h"):
        return {a for t in R.t_includers(w).get(rel, ()) if t.endswith(".c") for a in binaries(t)}
    return set(w["tu_aliases"].get(rel, ())) or ({rel.split("/")[1]} if rel.count("/") >= 2 else {"main"})


def decl_binaries(rel, name):
    """the binaries a declaration of `name` in rel speaks for: rel's, but of a game.h / overlay.h line (one object for every includer) only
    those whose code names it"""
    return set(R.decl_bins(rel, name)) if R.decl_header(rel) == "fleet" else binaries(rel)


def read_keys(path):
    """[(key, type, by hand)] of a key list: `file:function:variable<TAB>--type T[<TAB>hand]`. `hand`: the body is typed in the tree's text
    already, only its declarations follow."""
    out = []
    for n, l in enumerate(open(path), 1):
        r = l.rstrip("\n").split("\t")
        if not l.strip() or l.startswith("#"):
            continue
        if len(r) < 2 or not r[1].startswith("--type "):
            stop(f"{path}:{n}: not a key line (file:function:variable<TAB>--type T)")
        out.append((r[0], r[1][7:], len(r) > 2 and r[2] == "hand"))
    return out


def first_column(paths):
    return {l.split("\t")[0].strip() for p in paths or () for l in open(p) if l.strip()}


def in_region(rel_or_region, regions):
    """a census region name (sources.tsv column 3) against the --region list; `md_*` style globs allowed"""
    import fnmatch
    return any(rel_or_region == r or fnmatch.fnmatchcase(rel_or_region, r) for r in regions)


def progress(word, n, m):
    print(f"PROGRESS: {word} {n}/{m}", flush=True)


def tsv(path):
    """the rows of a census table, header line left out"""
    for l in open(path, errors="replace").read().split("\n")[1:]:
        if l:
            yield l.split("\t")


def census(d, *names):
    d = pathlib.Path(d)
    for n in names:
        need(d / f"{n}.tsv", f"tools/type_wave.py gates --work WORK --census {d}")
    return d
