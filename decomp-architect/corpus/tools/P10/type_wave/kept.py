"""type_wave kept: a KEPT row only after both spellings were replayed on today's tree (C0745). Types landed since an old attempt make some
of its DIFFs hold, and a compile error was never an attempt; so a row is written only when two different spellings compile and DIFF in the
function itself, and refused when one holds.

SPEC, one json object per line: {"source": S, "ctype": T, "where": [{"file": F, "fn": N, "va": "80016110", "attempts": [{"text": what was
tried, "edits": [[file, function or null, old, new, old, new, ...], ...]}, ...]}]}. S and T as the census' casts.tsv spells them; every
cast site of (S, T) must lie in one of the `where` functions; `va` only when N does not end in the address; `old` may be `re:<regex>`.

--reback: kept macro sites the type census counts as unbacked (their base was retyped) get a ledger row again, with the cause the
function's earlier rows carry."""
import collections
import copy
import json
import re
import time

from . import common as c
from . import judge as J
from .common import census, stop, tsv

SAMPLE = 14                                                               # objects judged per edited file, spread over its includers
PLAIN = {"SCHED-ALIAS": "typed member lets the scheduler move the access past a fixed-address load",
         "SIGN": "member of the other sign: the load form differs", "WIDTH": "access of another width than the member"}


def changed(w, edits):
    """{file: text} with the edits of one attempt; ValueError when a text is not there or a line count moves"""
    out = {}
    for f, fn, *e in edits:
        t = out.get(f) or c.read(w, f)
        s = c.span(t, f, fn) if fn else (0, len(t))
        if s is None:
            raise ValueError(f"no function {fn} in {f}")
        part = t[s[0]:s[1]]
        n0 = part.count("\n")
        for old, new in zip(e[::2], e[1::2]):
            part, k = re.subn(old[3:], new, part) if old.startswith("re:") else (part.replace(old, new), part.count(old))
            if not k:
                raise ValueError(f"no text {old[:80]!r} in {fn or f}")
        if part.count("\n") != n0:
            raise ValueError(f"the line count moved in {fn or f}")
        out[f] = t[:s[0]] + part + t[s[1]:]
    return out


def attempt(w, place, edits):
    """(HOLDS | DIFF | ERR, text, residual class): one spelling written, judged in the function itself, put back"""
    try:
        new = changed(w, edits)
    except ValueError as ex:
        return "ERR", str(ex), None
    old = {f: c.read(w, f) for f in new}
    if new == old:
        return "ERR", "the edits change nothing", None
    fn = place["fn"]
    names = sorted(c.R.t_shared_instances(place["file"], c.R.walk())) if fn == "SHARED_FN" else [fn]
    recs = {}
    for f in new:
        rs = sorted(c.R.recs_for(f), key=lambda r: r["obj"])
        recs.update({r["obj"]: r for r in rs[::max(1, len(rs) // SAMPLE)]})
    try:
        for f, t in new.items():
            c.put(w.tree / f, t)
        for o in sorted(recs):
            v, err, bad = J.body_holds(w, recs[o], names, tag="k")
            if v == "ERR":
                return "ERR", " / ".join(l[-140:] for l in err.split("\n"))[:400], None
            if v == "DIFF":
                if not bad:
                    return "ERR", f"{o} differs outside {fn}", None
                b, a = next(iter(bad.values()))
                k = J.residual(b, a)
                n = sum((collections.Counter(t for _, t in b) - collections.Counter(t for _, t in a)).values())
                return "DIFF", "order only" if k == "SCHED-ALIAS" else f"{n} of {len(b)} instructions", k
        return "HOLDS", "", None
    finally:
        for f, t in old.items():
            c.put(w.tree / f, t)


def replay(w, cen, spec, tag, out):
    c.engine(w)
    sites = collections.defaultdict(list)
    for r in tsv(census(cen, "casts") / "casts.tsv"):
        if len(r) > 9:
            sites[r[2], r[4]].append((r[1], r[9]))
    rows, refused = [], 0
    for ln, l in enumerate(open(spec), 1):
        if not l.strip():
            continue
        e = json.loads(l)
        src, ct, why = e["source"], e["ctype"], None
        S = sites.get((src, ct), [])
        left = [x for _, x in S]
        got, kinds, cites = [], collections.Counter(), []
        for p in e["where"]:
            s = c.span(c.read(w, p["file"]), p["file"], p["fn"])
            if not s:
                why = f"no function {p['fn']} in {p['file']}"
                break
            t = c.read(w, p["file"])
            lo, hi = t.count("\n", 0, s[0]) + 1, t.count("\n", 0, s[1]) + 1
            left = [x for x in left if not (x.rsplit(":", 1)[0] == p["file"] and lo <= int(x.rsplit(":", 1)[1]) <= hi)]
            diffs, seen = [], []
            for a in p["attempts"]:
                if a["edits"] in seen:
                    continue
                seen.append(a["edits"])
                v, msg, k = attempt(w, p, a["edits"])
                print(f"  {v} {p['fn']} {a['text']} {msg}", flush=True)
                if v == "HOLDS":
                    why = f"`{a['text']}` holds: type it"
                    break
                if v == "DIFF":
                    kinds[k] += 1
                    diffs.append(f"{a['text']} DIFF ({msg})")
            va = p.get("va") or (re.search(r"([0-9A-F]{8})$", p["fn"]) or [None, None])[1]
            if why or len(diffs) < 2 or not va:
                why = why or (f"{len(diffs)} spelling that compiles and DIFFs in {p['fn']}, two are needed" if len(diffs) < 2 else f"no `va` for {p['fn']}")
                break
            got.append((p["fn"], diffs))
            cites.append(f"{sorted(c.binaries(p['file']))[0]}/0x{va}")
        why = why or ("the census has no such site" if not S else f"{len(left)} sites outside the functions named: {left[0]}" if left else None)
        if why:
            refused += 1
            print(f"NO ROW {src} {ct}: {why}")
            continue
        k = "SCHED-ALIAS" if kinds["SCHED-ALIAS"] else sorted(kinds.items(), key=lambda x: (-x[1], x[0]))[0][0]
        n = min(len(d) for _, d in got)
        at = [" ; ".join((f"{fn} " if len(got) > 1 else "") + d[i] for fn, d in got) for i in range(n)]
        rows.append("\t".join((src, ct, S[0][0], f"WALL residual:{k} " + " ".join(f"attempt{i + 1}:{x}" for i, x in enumerate(at)), tag, " ".join(cites))))
        print("ROW", src, ct, len(S), "sites", k)
    open(out, "w").write("".join(r + "\n" for r in rows))
    print(len(rows), "rows in", out, "(config/cast_views.tsv's columns) |", refused, "refused")
    return 1 if refused else 0


def reback(w, causes, write):
    """causes: TSV of file, macro, cause, for sites whose cause the ledger does not know"""
    from .tree import has_gates
    c.engine(w)
    has_gates(w)
    R, tc = c.R, c.R.tc
    known = {tuple(r[:2]): r[2] for l in (open(causes) if causes else ()) if len(r := l.rstrip("\n").split("\t")) > 2}
    ledger = R.load_ledger()
    last = R.ledger_latest(ledger)
    js = c.need(w.tree / tc.OUT_DIR_DEFAULT / "type_census.json", f"tools/type_wave.py gates --work {w.dir}")
    sites = json.load(open(js))["summary"]["casts"]["macro_sites"]
    had = collections.defaultdict(dict)
    for x in ledger:
        if x.get("rung") in ("S", "T"):
            for s in x.get("sites") or x.get("kept_sites") or []:
                if isinstance(s, dict) and str(s.get("verdict", "")).startswith("KEPT(") and s.get("cause"):
                    had[x.get("tu"), x.get("fn")][s["verdict"][5:-1], s.get("off")] = s["cause"]
    rows, plain = {}, 0
    for m in sites:
        if m["cls"] in (tc.RET_VIEW, tc.KR_VIEW) or " (unbacked 0)" in tc.check_casts_verdict({}, [m], last, [], set())[1]:
            continue
        k = (m["tu"], m["fn"])
        cause = known.get((m["tu"], m["name"])) or had[k].get((m["cls"], m["off"]))
        plain += not cause
        print(*k, m["name"], m["base"], m["off"], "|", cause or f"no earlier cause: {PLAIN.get(m['cls'], m['cls'])}")
        if k not in rows:
            r = copy.deepcopy(last.get(("S",) + k)) or dict(rung="S", tu=k[0], unit=k[1], fn=k[1], header=k[0].endswith(".h"), bases=[], skips={}, sites=[])
            if r.get("verdict") not in tc.BACKED_S_VERDICTS:
                r["verdict"] = "KEPT"
            r.update(ts=time.strftime("%Y-%m-%d %H:%M:%S"), label="type_wave-reback")
            rows[k] = r
        rows[k].setdefault("sites", []).append(dict(form="K", line=m["line"], verdict=f"KEPT({m['cls']})", cause=cause or PLAIN.get(m["cls"], m["cls"]),
                                                    base=f"{m['bclass']}:{m['base']}", off=m["off"]))
    print(len(rows), "ledger rows,", plain, "sites with the class's plain cause only (name one with --causes)")
    if write and rows:
        R.ledger_append(list(rows.values()))
        print("appended to", R.LEDGER, "(the private tree's; the landing runs it again on the repo's ledger)")
    return 0


def run(w, a):
    if a.reback:
        return reback(w, a.causes, a.write)
    if not (a.census and a.replay and a.tag and a.out):
        stop("kept needs --census, --replay SPEC, --tag (e.g. \"P3.45 T23.c1\") and --out; or --reback")
    return replay(w, a.census, a.replay, a.tag, a.out)
