"""type_wave global: one global's type in every declaration of the binaries that use the object, with the respells of its uses, changed
together and judged; a DIFF or an ERR puts everything back (C0746). Never through a second name (`aX __asm__("X")`): that hides a cast.
State the end form in --sub, not the change, so that a second run finds nothing to do."""
import collections
import re

from . import common as c
from . import judge as J
from .common import stop


def reach(name, of):
    """({file that names it: its binaries}, the binaries asked for). A line of game.h / overlay.h is one object for every binary that names
    it: when it serves a binary asked for, all of them are asked for. A dir header's line is its own binaries' alone."""
    w = c.R.walk()
    files = {}
    rx = re.compile(r"\b%s\b" % re.escape(name))
    for rel in sorted(w["results"]):
        if rel.startswith(("src/", "include/")) and rx.search((c.R.REPO / rel).read_text(errors="surrogateescape")):
            files[rel] = c.decl_binaries(rel, name)
    if not of:
        want = set().union(*files.values()) if files else set()
    else:
        want = set().union(*(c.decl_binaries(x, name) if x.endswith((".h", ".c")) else {x} for x in of))
        known = set().union(*map(set, w["tu_aliases"].values()))
        if bad := sorted(want - known):
            stop(f"no binary {bad[0]}; --of takes binaries (ov_MAIN_012, main) or files that use the object")
        for h, b in files.items():
            if c.R.decl_header(h) == "fleet" and b & want and name in c.R.header_index(h)[1]:
                want |= b
    return {f: b for f, b in files.items() if b & want}, want


def respelled(text, name, decl, subs):
    """(new text, {line as it becomes: count}, declarations changed): line by line, comments left alone"""
    drx = re.compile(c.R.PLAIN_EXTERN_T.format(name=re.escape(name)))
    masked = c.R.dl.same_len_mask(text).split("\n")
    out, seen, nd = text.split("\n"), collections.Counter(), 0
    for i, (l, m) in enumerate(zip(out, masked)):
        if not re.search(r"\b%s\b" % re.escape(name), m):
            continue
        if d := drx.search(m):
            n = l[:d.start()] + f"extern {decl};" + l[d.end():]
            nd += n != l
        else:
            n = l
            for old, new in subs:
                n = re.sub(old[3:], new, n) if old.startswith("re:") else n.replace(old, new)
        seen[("  " if n != l or d else "* ") + n.strip()[:150]] += 1
        out[i] = n
    return "\n".join(out), seen, nd


def run(w, name, decl, of, subs, show, jobs):
    c.engine(w)
    if not re.search(r"\b%s\b" % re.escape(name), decl):
        stop(f"--decl must declare {name} (e.g. \"SVECTOR {name}[]\"), without extern and `;`")
    files, want = reach(name, of)
    if not files:
        stop(f"no file of {sorted(want) or 'the tree'} names {name}")
    new, uses, nd = {}, collections.Counter(), 0
    for f in files:
        t = c.read(w, f)
        u, seen, n = respelled(t, name, decl, subs)
        uses += seen
        nd += n
        if u != t:
            new[f] = u
    beyond = sorted(set().union(*files.values()) - want)
    print(name, "|", len(want), "binaries |", len(files), "files name it |", nd, "declarations and", len(new), "files change")
    if beyond:
        print("shared files also reach", len(beyond), "binaries not asked for:", " ".join(beyond[:8]))
    if show:                                                              # `*` = a use no --sub touches
        for l, n in sorted(uses.items(), key=lambda x: (x[0][0] != "*", -x[1], x[0]))[:show]:
            print(n, l)
        return 0
    if not new:
        print("nothing to change")
        return 0
    old = {f: c.read(w, f) for f in new}
    for f, t in new.items():
        c.write(w, f, t)
    n = J.report(w, J.judge(w, J.recs_of(new), jobs))
    if n.get("ERR") or n.get("DIFF"):
        for f, t in old.items():
            c.write(w, f, t)
        print("put back: not every object holds")
        return 1
    print("holds, left in the tree")
    return 0
