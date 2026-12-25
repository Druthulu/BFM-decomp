#!/usr/bin/python3
"""decl_headers.py -- moves the `extern` declarations of src/ into headers, every touched TU judged on cc1's assembly (3.45 T33).

What it does: writes include/game.h, include/overlay.h and one <dir>.h per source dir from decl_census's classes, deletes the per-file
declarations those headers replace and every unused one, and keeps a symbol per file where the compiler or the bytes refuse the move.
What exists: decl_census measures and projects, it writes nothing; family_remap / share_body only prepend externs to a carried body.
The delta: the writer, and its byte judge.

  decl_headers.py plan  --binary B [--binary B2 ...] | --all     # writes nothing: symbols per header, kept-local by cause, lines
  decl_headers.py apply --binary B [...] | --all [--dry-run] [--out DIR] [--keep] [--retry] [-j 16]
  decl_headers.py --selftest

Needs a census of the current tree (tools/decl_census.py) and its build/src/*.d; stops when they are stale. After `apply`: build, then
run the census again before the next `apply` or `plan`.

THE HEADERS
  include/game.h      objects of main and resident, and unowned ones, with one type over the whole fleet, used by some .c of the fleet
  include/overlay.h   engine functions used by 100+ overlays: one address, one type and a shared C body in every overlay that names them
  src/<dir>/<dir>.h   (src/main.h) that dir's other symbols, and fleet objects whose type differs between binaries. A .c includes this one.
Only extern lines are managed. An existing header is edited line by line: a line stays as written while its type still agrees, comments,
typedefs and hand-made order stay; a line goes when no .c of its scope uses the symbol any more.

WHAT AGREES. One type over the declarations that survive the run: an unused extern is deleted, so it has no vote (decl_census's class
counts it). Exceptions: overlay.h also asks every declaration of the overlays not yet applied, used or not. A binary not yet applied votes
on game.h with the declarations it uses, so game.h is complete from the first run. A line already in a header is the header's own vote.
A shared body (any src/ header outside the canonical ones) loses an extern only when every TU that includes it is in an applied dir.

NOT IN game.h, in the dir headers instead: engine-type (the type lives in src/shared/engine_types.h, which main, resident and most modules
do not include; 4 symbols at T33) and name-collision (an overlay or module has its own object of that name).
KEPT PER FILE, by cause: decl_census's causes, and
  def-conflict             the callers agree with each other, not with the C definition, and the definition's type was refused
  data-and-function        one name declared both ways
  compile | asm            refused by the judge (config/decl_local.tsv)
  includer-without-header  the extern of a shared body that some TU outside the applied dirs includes
  held                     other text on the declaration's lines
config/decl_local.tsv: `scope name kind cause evidence`, scope game | overlay | <dir>. A refusal in game or overlay sends the name to the
dir headers, one in a dir leaves it per file. Rows are never retried without --retry. Evidence `unused in ...`: even the deletion failed.

THE JUDGE. A TU's cc1 output (the build's own command, cut after cc1) from a scratch tree against the one from HEAD's. All TUs at once; the
symbols that compile errors name are refused together; what is left is bisected on the TU's preprocessed HEAD text, edited in memory.
Results are kept in cache/decl_headers/judge by sha256 of tools, command and preprocessed text. The last round is always the real tree.
"""
import argparse, collections, concurrent.futures, gc, hashlib, json, multiprocessing, os, pathlib, pickle, posixpath, re, shutil, \
    subprocess, sys, threading, time

REPO = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
import cache_data
import decl_census as D
import scratch_cmp as S
import share_census as sc

GAME, OVERLAY, LOCAL = "include/game.h", "include/overlay.h", "config/decl_local.tsv"
PRELUDE = "src/shared/engine_prelude.h"
CACHE = REPO / "cache/decl_headers"
MIN_OVERLAYS = 100
MAX_ROUNDS = 40
FN = {"func": 1, "data": 0}
OTHER = {"func": "data", "data": "func"}


# ----------------------------------------------------------------------------------------------------------------------
# names, types, lines
# ----------------------------------------------------------------------------------------------------------------------
def header_of(d):
    return "src/main.h" if d == "src" else f"{d}/{posixpath.basename(d)}.h"


def scope_of(d):
    return "main" if d == "src" else posixpath.basename(d)


def is_overlay(d):
    return posixpath.basename(d).startswith("ov_")


def abstract(text):
    """The type tree of decl_census's rendering of a type (a declarator without a name)."""
    p = D._P(D.TOK.findall(text))
    return p.declarator(p.specifiers())[1]


def written_out(t):
    """A resolved type as C source: a scalar's name back to its spelling; None when a part has no name to write."""
    k = t[0]
    if k == "e":
        return t
    if k == "b":
        return None if t[1] == "enum" or t[1][0] == "?" else ("b", {"ulong": "unsigned long"}.get(t[1], t[1]), t[2])
    if k in ("s", "S"):
        return None if k == "S" or t[2] or " of " in t[1] else t
    if k == "p":
        x = written_out(t[1])
        return x and ("p", x, t[2])
    if k == "a":
        x = written_out(t[2])
        return x and ("a", t[1], x)
    ps, r = None if t[1] is None else tuple(map(written_out, t[1])), written_out(t[2])
    return None if r is None or (ps and None in ps) else ("f", ps, r)


def reach(tree, vis):
    """How far a spelled type reaches: 0 = common.h's names, 1 = the shared engine types too, None = a name no common header has."""
    n, toks = 0, re.findall(r"[A-Za-z_]\w*", D.render(tree))
    for i, w in enumerate(toks):
        if w in D.RESERVED:
            continue
        w = f"{toks[i - 1]} {w}" if i and toks[i - 1] in D.AGG else w
        if w not in vis:
            return None
        n = max(n, vis[w])
    return n


def visibility(read, files):
    """{type name: 0 | 1}: 0 what common.h brings, 1 what the engine prelude adds."""
    out = {}
    for rel, lv in files:
        for name, _, _, _ in D.scan_text(rel, read(rel), {}, canon=True)["typedefs"]:
            out.setdefault(name, lv)
    return out


def read(root, rel):
    return (root / rel).read_bytes().decode("utf-8", "surrogateescape")


def write(root, rel, text):
    (root / rel).parent.mkdir(parents=True, exist_ok=True)
    (root / rel).write_bytes(text.encode("utf-8", "surrogateescape"))


HLINE = re.compile(r"^\s*(extern\b[^;]*;)[ \t]*(//.*|/\*.*\*/)?[ \t]*$")


def header_lines(text):
    """{(name, kind): (line index, tree, comment)} of a header's one-line extern declarations."""
    out = {}
    for i, ln in enumerate(text.split("\n")):
        m = HLINE.match(ln)
        if not m:
            continue
        try:
            got = D.parse_decl(m.group(1))
        except D.Unparsed:
            continue
        if len(got) == 1 and not got[0][2]:
            out[got[0][0], "func" if got[0][1][0] == "f" else "data"] = (i, got[0][1], m.group(2) or "")
    return out


# ----------------------------------------------------------------------------------------------------------------------
# the world: a source tree, its TUs, its symbols and its compile commands
# ----------------------------------------------------------------------------------------------------------------------
class World:
    """The repo, seen through the last census."""

    def __init__(self, jobs):
        self.root, self.jobs, self.cached = REPO, jobs, True
        out = REPO / D.OUT_DIR_DEFAULT
        fi = json.loads(cache_data.need(out / "files.json", D.CENSUS_HOW).read_text())
        cache_data.need(out / "symbols.jsonl", D.CENSUS_HOW)
        D.G["cache"] = out / "cache"
        self.aliases, _ = sc.fleet_and_dirs()
        self.tus = D.load_tus(self.aliases)
        with concurrent.futures.ProcessPoolExecutor(jobs, mp_context=multiprocessing.get_context("fork")) as ex:
            digest = D.sources_sha1(ex, D.source_files())
        if digest != fi["sources_sha1"] or {a: [c for c, _ in v] for a, v in self.tus.items()} != fi["tus"]:
            sys.exit(f"decl_headers: {D.OUT_DIR_DEFAULT} is stale (src/, include/ or build/src/*.d changed since). Build, then: {D.CENSUS_HOW}")
        self.index, pos = {}, 0
        with open(out / "symbols.jsonl", "rb") as f:
            for ln in f:
                b = re.search(rb'"binary": "(\w+)"', ln).group(1).decode()
                self.index.setdefault(b, [pos, pos])
                pos += len(ln)
                self.index[b][1] = pos
        self.symbols = out / "symbols.jsonl"
        self.stamp = hashlib.sha256(digest.encode() + pathlib.Path(__file__).read_bytes() + D.stamp()).hexdigest()
        self.canon = D.canon_env()
        r = lambda rel: read(REPO, rel)
        self.vis = visibility(r, [(f"include/{h}.h", 0) for h in ("include_asm", "common", "gte_inline", "struct_types")] + [(c, 1) for c in D.CANON])
        self.finish()

    def finish(self):
        self.dirs = collections.defaultdict(list)
        for a in self.aliases:
            self.dirs[posixpath.dirname(self.tus[a][0][0])].append(a)
        self.includers, self.dir_tus = collections.defaultdict(set), collections.defaultdict(dict)
        for a in self.aliases:
            for c, deps in self.tus[a]:
                self.dir_tus[posixpath.dirname(c)][c] = deps
                for h in deps[1:]:
                    self.includers[h].add(c)

    def load(self, rel):
        return D.load_scan(rel)

    def records(self, a):
        with open(self.symbols, "rb") as f:
            lo, hi = self.index[a]
            f.seek(lo)
            return [json.loads(x) for x in f.read(hi - lo).splitlines()]

    def base_tree(self, path):
        S.make_base(str(path), "HEAD")

    def commands(self, d):
        """{c file: (cpp command, cc1 command)} of a dir's TUs."""
        out = {}
        for a in self.dirs[d][:1]:                       # twins compile the same files with the same flags
            objs = {"build/src/" + ("" if a == "main" else a + "/") + posixpath.basename(c)[:-2] + ".o": c for c, _ in self.tus[a]}
            cmds, missing = S.compile_cmds(sorted(objs))
            if missing:
                sys.exit(f"decl_headers: make has no command for {missing[0]} ({len(missing)} objects)")
            for o, cmd in cmds:
                out[objs[o]] = split(cmd)
        return out


def split(cmd):
    cpp, rest = S.split_cmd(cmd)
    return re.sub(r" -MMD| -MP| -MT \S+| -MF \S+", "", cpp), rest.split(" | ")[0]


# ----------------------------------------------------------------------------------------------------------------------
# stage 1: every (name, kind) one source dir declares or defines (cached on the census and this file)
# ----------------------------------------------------------------------------------------------------------------------
Entry = collections.namedtuple("Entry", "idt addrs led names rows use defs own hdr comments n_alias")
# rows: [(resolved tree, label?, block?, M2C_UNK?, ((spelling, n), ...), used in a .c that has it, ((header, used by an includer here), ...))]
# defs: ((tree, file), ...) C definitions this dir's TUs see; own: a C definition stands in them; hdr: {generated header: resolved tree}


def analyze(w, d):
    deps_of = w.dir_tus[d]
    files = sorted({f for deps in deps_of.values() for f in deps})
    scans = {f: w.load(f) for f in files}
    gen = {GAME, OVERLAY, header_of(d)}
    inc = collections.defaultdict(list)
    for c, deps in deps_of.items():
        for f in deps:
            inc[f].append(c)
    hdr_types = {}
    for f in files:
        if f not in D.CANON and not f.startswith("include/"):
            for n, tr, _, where in scans[f]["typedefs"]:
                if not where:
                    hdr_types.setdefault(f, {})[n] = tr
    late = lambda tree, f: D.late_type(tree, deps_of[inc[f][0]], hdr_types)
    rec = {}
    for a in w.dirs[d]:
        for r in w.records(a):
            for n in r["names"]:
                e = rec.setdefault((n, r["kind"]), dict(idt=r["identity"], addrs=set(), led=False, names=set(), n=0))
                e["addrs"].add(None if r["addr"] is None else int(r["addr"], 16))
                e["led"] |= bool(r.get("ledgered"))
                e["names"] |= set(r["names"])
                e["n"] += 1
    declared = {x[0] for f in files for x in scans[f]["decls"]}
    use = collections.defaultdict(set)
    for c, deps in deps_of.items():
        amap = {}
        for f in deps[1:]:
            amap.update(scans[f]["aliases"])
        amap.update(scans[c]["aliases"])
        for n in {n for f in deps for n in scans[f]["uses"]}:
            t = n if n in declared else amap.get(n)
            if t:
                use[t].add(c)
    defs = collections.defaultdict(set)
    for c, deps in deps_of.items():
        for f in deps:
            for n, kind, tree, _ in scans[f]["defs"]:
                if n != "SHARED_FN":
                    defs[n, kind].add((late(tree, f), f))
        for n, h in scans[c]["binds"]:
            for dn, kind, tree, _ in scans[h]["defs"] if h in scans else ():
                if dn == "SHARED_FN":
                    defs[n, kind].add((late(tree, h), h))
    rows, hdr = collections.defaultdict(dict), collections.defaultdict(dict)
    comments = collections.defaultdict(collections.Counter)
    for f in files:
        ls = None
        for name, cname, kind, spelled, tree, block, n, ln in scans[f]["decls"]:
            tree = late(tree, f)
            if f in gen:
                hdr[name, kind][f] = tree
                continue
            row = rows[name, kind].setdefault((tree, bool(cname), block, "M2C_UNK" in spelled), dict(sp=collections.Counter(), c=False, h={}))
            row["sp"][spelled] += n
            here = use.get(name, ())
            if f in deps_of:
                live = f in here
                row["c"] |= live
            else:
                live = any(c in here for c in inc[f])
                row["h"][f] = live
            if live and not cname:
                ls = ls or read(w.root, f).split("\n")
                m = HLINE.match(ls[ln - 1])
                if m and m.group(2):
                    comments[name, kind][m.group(2)] += 1
    out = {}
    for k in set(rows) | set(hdr) | set(defs):
        r = rec.get(k) or dict(idt=None, addrs=set(), led=False, names={k[0]}, n=0)
        out[k] = Entry(r["idt"], tuple(sorted(r["addrs"], key=lambda a: a or 0)), r["led"], tuple(sorted(r["names"])),
                       tuple((*t, tuple(sorted(x["sp"].items())), x["c"], tuple(sorted(x["h"].items())))
                             for t, x in sorted(rows.get(k, {}).items(), key=repr)),
                       frozenset(use.get(k[0], ())), tuple(sorted(defs.get(k, ()), key=repr)), k in defs, dict(hdr.get(k, {})),
                       tuple(sorted(comments.get(k, {}).items())), r["n"])
    return out


def _analyze_worker(d):
    w = G["w"]
    p = CACHE / "index" / (d.replace("/", "__") + ".pkl")
    try:
        k, r = pickle.loads(p.read_bytes())
        if k == w.stamp:
            return d
    except (OSError, EOFError, pickle.UnpicklingError, AttributeError):
        pass
    r = analyze(w, d)
    p.parent.mkdir(parents=True, exist_ok=True)
    tmp = p.with_suffix(".tmp")
    tmp.write_bytes(pickle.dumps((w.stamp, r), protocol=4))
    os.replace(tmp, p)
    return d


G = {}


def pool_map(fn, items, jobs, word=None):
    """fn over items in forked workers that see G; inline for one job. Prints `PROGRESS: <word> n/m`."""
    items, last = list(items), time.time()
    if jobs <= 1 or len(items) < 2:
        yield from map(fn, items)
        return
    gc.freeze()
    with concurrent.futures.ProcessPoolExecutor(min(jobs, len(items)), mp_context=multiprocessing.get_context("fork")) as ex:
        for i, r in enumerate(ex.map(fn, items), 1):
            if word and (time.time() - last > 15 or i == len(items)):
                last = time.time()
                print(f"PROGRESS: {word} {i}/{len(items)}", flush=True)
            yield r


# ----------------------------------------------------------------------------------------------------------------------
# stage 2: which header declares what
# ----------------------------------------------------------------------------------------------------------------------
Line = collections.namedtuple("Line", "key name kind tree resolved via_def comment reach")


def choose(rows, header, defs, vis, led, canon, strict_def=False, fixed=()):
    """((tree to write, its resolved type, via_def, reach), None) or (None, cause). rows: Entry rows that have a vote; header: the resolved type
    of the line a header already has, or None; defs: the resolved types of the C definitions that count here; fixed: the resolved types that
    shared bodies used outside the applied dirs go on declaring."""
    trees = {r[0] for r in rows}
    ts = D.distinct(trees)
    if len(ts) > 1:
        return None, D.causes_of([r[:4] for r in rows], led)[0]
    if rows and header is None and all(r[1] for r in rows):
        return None, "asm-alias"
    t = ts[0] if ts else header
    if t is None:
        return None, "other"
    ds, via = D.distinct({x for x in defs if "?" not in D.render(x)}), False
    if len(ds) > 1:
        return None, "def-conflict"
    if ds:
        v = D.agrees({t}, ds[0])
        if v != "yes" and strict_def:
            return None, "def-conflict"
        if v != "yes":
            via = True
            if not (v == "kr-only" and ds[0][1] is None):         # a K&R definition has no parameter types to give: the callers' prototype
                t = ds[0]
                if any(D.agrees({x}, t) == "no" for x in fixed):  # not a refusal: it may pass once the body's other includers are applied
                    return None, "def-conflict"
    if header is not None and not D.diff(header, t):
        t = header if not ts else t
    cand = collections.Counter()
    for r in rows:
        if r[0] == t and not r[1]:
            cand.update(dict(r[4]))
    for sp, n in sorted(cand.items(), key=lambda x: (-x[1], x[0])):
        tree = abstract(sp)
        lv = reach(tree, vis)
        if lv is not None and D.resolve(tree, canon.get) == t:    # the file's own typedef may hide behind a common name
            return (tree, t, via, lv), None
    tree = written_out(t)
    lv = reach(tree, vis) if tree else None
    if lv is None:
        return None, "def-conflict" if via else "file-local-type"
    return (tree, t, via, lv), None


class Plan:
    """G["plan"]: what each header declares and why the rest stays, for the dirs of D."""

    def __init__(self, w, wanted, ledger):
        self.w, self.ledger = w, ledger
        applied = {d for d in w.dirs if (w.root / header_of(d)).is_file()}
        self.D = sorted(set(wanted) | applied)
        self.wanted = set(wanted)
        G["w"] = w
        n = list(pool_map(_analyze_worker, sorted(w.dirs), w.jobs, "dirs")) if w.cached else sorted(w.dirs)
        self.E, self.fleet, self.over = {}, collections.defaultdict(list), collections.defaultdict(list)
        self.any_kind = collections.defaultdict(set)
        inD = set(self.D)
        idx = {}
        fleet_names = set()
        for d in n:
            idx[d] = e = pickle.loads((CACHE / "index" / (d.replace("/", "__") + ".pkl")).read_bytes())[1] if w.cached else analyze(w, d)
            fleet_names |= {k[0] for k, x in e.items() if x.idt in D.FLEET}
            if d in inD:
                self.E[d] = e
        for d, e in idx.items():
            for k, x in e.items():
                if k[0] in fleet_names:
                    self.fleet[k].append((d, x))
                    if x.rows or x.hdr:
                        self.any_kind[k[0]].add(k[1])
                if k[1] == "func" and is_overlay(d) and x.idt not in D.FLEET:
                    self.over[k].append((d, x))
        self.over = {k: v for k, v in self.over.items() if sum(x.n_alias for _, x in v if x.use) >= MIN_OVERLAYS}
        self.old = {h: header_lines(read(w.root, h)) if (w.root / h).is_file() else {} for h in [GAME, OVERLAY] + [header_of(d) for d in self.D]}
        tu_d = {c for d in self.D for c in w.dir_tus[d]}
        self.closed = {h for h, cs in w.includers.items() if cs <= tu_d}
        self.dir_of = {c: d for d in self.D for c in w.dir_tus[d]}

    def used_by_includer(self, h, name, kind):
        for c in self.w.includers[h]:
            e = self.E[self.dir_of[c]]
            x = e.get((name, kind)) or e.get((name, OTHER[kind]))
            if x and c in x.use:
                return True
        return False

    def surviving(self, d, k, x):
        """The rows of x that stand after this run if the symbol is not moved: all of them outside the dirs of D."""
        if d not in self.E:
            return list(x.rows)
        return [r for r in x.rows if r[5] or any(h not in self.closed or self.used_by_includer(h, *k) for h, _ in r[6])]

    def voted(self, d, x):
        """What d's own header already says of the symbol, as a row for the vote on game.h and overlay.h."""
        t = x.hdr.get(header_of(d)) if x.use else None
        return [(t, False, False, False, ((D.render(t), 1),), True, ())] if t else []

    def fixed(self, x):
        return {r[0] for r in x.rows if not r[1] and any(h not in self.closed for h, _ in r[6])}

    def _ledger_cause(self, scope, k):
        r = self.ledger.get((scope, *k))
        return r and r[0]

    def _line(self, k, got, addr, comments):
        c = collections.Counter()
        for x in comments:
            c.update(dict(x))
        cm = min(c, key=lambda t: (-c[t], t)) if c else ""
        return Line((addr is None, addr or 0, k[0]), k[0], k[1], got[0], got[1], got[2], cm, got[3])

    def build(self):
        self.game, self.game_no = {}, {}
        w = self.w
        for k, votes in self.fleet.items():
            fl = [x for _, x in votes if x.idt in D.FLEET]
            if not fl or not any(x.use for x in fl):
                continue
            why = self._ledger_cause("game", k)
            if not why and any(x.idt not in D.FLEET and (x.idt or x.own and d not in ("src", "src/resident")) for d, x in votes):
                why = "name-collision"                             # an overlay or module has its own object of this name
            if not why and len(self.any_kind[k[0]]) > 1:
                why = "data-and-function"
            if not why and any(len(x.names) > 1 for x in fl):
                why = "asm-alias"
            got = None
            if not why:
                rows = [r for d, x in votes for r in (self.surviving(d, k, x) if d in self.E else
                                                      [r for r in x.rows if r[5] or any(u for _, u in r[6])]) + self.voted(d, x)]
                defs = {t for d, x in votes if d in ("src", "src/resident") for t, _ in x.defs}
                h = next((x.hdr[GAME] for _, x in votes if GAME in x.hdr), None)
                got, why = choose(rows, h, defs, w.vis, any(x.led for x in fl), w.canon,
                                  fixed={t for d, x in votes if d in self.E for t in self.fixed(x)})
            if got and got[3]:
                got, why = None, "engine-type"                     # game.h is also for TUs that do not include the engine prelude
            if got:
                self.game[k] = self._line(k, got, fl[0].addrs[0] if fl[0].addrs else None, [x.comments for x in fl])
            else:
                self.game_no[k] = why
        self.overlay, self.overlay_no = {}, {}
        for k, votes in self.over.items():
            why = self._ledger_cause("overlay", k)
            if not why and len({a for _, x in votes for a in x.addrs}) != 1:
                why = "address"
            if not why and not all(x.defs and all(f.startswith("src/shared/") for _, f in x.defs) for _, x in votes):
                why = "no-shared-body"
            got = None
            if not why:
                rows = [r for d, x in votes for r in self.surviving(d, k, x) + self.voted(d, x)]
                h = next((x.hdr[OVERLAY] for _, x in votes if OVERLAY in x.hdr), None)
                got, why = choose(rows, h, {t for _, x in votes for t, _ in x.defs}, w.vis, any(x.led for _, x in votes), w.canon, True)
            if got:
                self.overlay[k] = self._line(k, got, next(a for _, x in votes for a in x.addrs), [x.comments for _, x in votes])
            else:
                self.overlay_no[k] = why
        fleet_defs = {}
        for k, votes in self.fleet.items():
            for d, x in votes:
                if d in ("src", "src/resident") and x.defs:
                    fleet_defs.setdefault(k, {t for t, _ in x.defs})
        self.own, self.local = {}, {}
        for d in self.D:
            own, local = {}, {}
            for k, x in self.E[d].items():
                if not x.use or not (x.rows or x.hdr) or self.visible(d, k):
                    continue
                o = self.E[d].get((k[0], OTHER[k[1]]))
                why = self._ledger_cause(scope_of(d), k)
                if not why and o and (o.rows or o.hdr):
                    why = "data-and-function"
                got = None
                if not why:
                    h = next((x.hdr[f] for f in (header_of(d), OVERLAY, GAME) if f in x.hdr), None)
                    rows = self.surviving(d, k, x)
                    if len(x.names) > 1:                            # two names of one address: the census's record holds both
                        rows = [r for n in x.names if (n, k[1]) in self.E[d] for r in self.surviving(d, (n, k[1]), self.E[d][n, k[1]])]
                    if not rows and h is None:                     # used where it is defined, declared nowhere it is used
                        continue
                    defs = {t for t, _ in x.defs} or (fleet_defs.get(k, set()) if x.idt in D.FLEET else set())
                    got, why = choose(rows, h, defs, w.vis, x.led, w.canon, fixed=self.fixed(x))
                if got:
                    own[k] = self._line(k, got, x.addrs[0] if x.addrs else None, [x.comments])
                else:
                    local[k] = why
            self.own[d], self.local[d] = own, local
        return self

    def visible(self, d, k):
        """(scope, Line) of the header line a TU of d gets for k, or None."""
        if k in self.game:
            return "game", self.game[k]
        if is_overlay(d) and k in self.overlay:
            return "overlay", self.overlay[k]
        own = getattr(self, "own", {}).get(d, {})
        return (scope_of(d), own[k]) if k in own else None

    def scope_lines(self, d):
        out = {k: ("game", v) for k, v in self.game.items()}
        if is_overlay(d):
            out.update((k, ("overlay", v)) for k, v in self.overlay.items())
        out.update((k, (scope_of(d), v)) for k, v in self.own[d].items())
        return out

    # ---- the files
    def look(self, f):
        """decl_census.judge()'s question for one file: (name, kind) -> (used, 0 = the header has it, 2 = it stays)."""
        keep = lambda d, k: (self.ledger.get((scope_of(d), *k)) or ("", ""))[1].startswith("unused ")
        if f in self.dir_of:
            d = self.dir_of[f]

            def one(n, k):
                x = self.E[d].get((n, k))
                if x is None:
                    return None
                if keep(d, (n, k)):
                    return True, 2
                return f in x.use, 0 if self.visible(d, (n, k)) else 2
            return one

        def body(n, k):
            if f not in self.closed:
                return True, 2
            used, rank, seen = False, 0, False
            for c in self.w.includers[f]:
                d = self.dir_of[c]
                x = self.E[d].get((n, k))
                if x is None:
                    continue
                seen = True
                if keep(d, (n, k)):
                    return True, 2
                if c in x.use:
                    used, rank = True, max(rank, 0 if self.visible(d, (n, k)) else 2)
            return (used, rank) if seen else None
        return body

    def files(self):
        """The files whose declarations may go: the .c files of D and the src/ headers they include."""
        cs = set(self.dir_of)
        gen = {header_of(d) for d in self.w.dirs}
        hs = {h for c, d in self.dir_of.items() for h in self.w.dir_tus[d][c][1:] if h.startswith("src/")} - set(D.CANON) - gen
        return sorted(cs) + sorted(hs)

    def cause(self, f, k):
        ds = [self.dir_of[f]] if f in self.dir_of else sorted({self.dir_of[c] for c in self.w.includers[f] if c in self.dir_of})
        for d in ds:
            for kk in (k, (k[0], OTHER[k[1]])):
                if kk in self.local[d]:
                    return self.local[d][kk]
        return "includer-without-header" if f not in self.dir_of and f not in self.closed else "other"


def edit(plan, f):
    """(new text or None when unchanged, groups that go [(first, last, names)], counts, blanks collapsed) of one file."""
    raw = read(plan.w.root, f)
    kinds, groups = D.line_info(f, raw)
    why = D.judge(groups, plan.look(f), 0)
    st, gone, out = collections.Counter(), set(), []
    st["lines before"] = len(kinds)
    for i, (a, b, _, sts, _) in enumerate(groups):
        names = {(n, k) for ds in sts for n, k, _ in ds}
        r = why[i]
        if r in ("unused", "moved"):
            gone.update(range(a, b + 1))
            out.append((a, b, names))
        elif r == "disagree":
            cs = {plan.cause(f, k) for k in names if (plan.look(f)(*k) or (0, 0))[1]} or {"other"}
            r = "stays: " + min(cs, key=lambda c: (c in ("other", "includer-without-header"), c))
        else:
            r = "stays: " + {"label": "asm-alias"}.get(r, r)
        st[r] += b - a + 1
    at = None
    if f in plan.dir_of:
        d = plan.dir_of[f]
        h = header_of(d)
        # a name only a header declares is no reason: a file that needed it got the include when its declaration left
        if h not in plan.w.dir_tus[d][f] and any(x.rows and f in x.use and plan.visible(d, k) for k, x in plan.E[d].items()):
            at = D.include_line(raw)
    if not gone and at is None:
        st["lines after"] = len(kinds)
        return None, out, st
    lines, _ = D.rewrite(kinds, gone, (), at)
    L = raw.split("\n")
    inc = f'#include "{posixpath.basename(header_of(posixpath.dirname(f)))}"'
    st["lines after"] = len(lines)
    return "\n".join(L[x] if x is not None else inc for _, x, _ in lines) + ("\n" if raw.endswith("\n") else ""), out, st


def _edit_worker(f):
    t, _, st = edit(G["plan"], f)
    return f, t, st


TITLE = {GAME: ["Objects of the main executable and the resident module that every binary declares the same way.",
                "Ordered by address: data first, then functions. Included by each binary's own header."],
         OVERLAY: ["Engine functions that every overlay carries at the same address, each from one shared body in src/shared/.",
                   "Ordered by address. Included by the overlays' own headers, after the shared engine types."]}


def header_text(path, old, lines, includes, title):
    """The text of one header: a new one from the lines, an existing one edited in place."""
    order = sorted(lines, key=lambda k: (FN[k[1]], lines[k].key))
    decl = lambda k, cm=None: f"extern {D.render(lines[k].tree, k[0])};" + (" " + (cm or lines[k].comment) if cm or lines[k].comment else "")
    if old is None:
        g = re.sub(r"\W", "_", posixpath.basename(path)).upper()
        blocks = [[decl(k) for k in order if k[1] == kd] for kd in ("data", "func")]
        out = [*(("/* " if i == 0 else " * ") + t + (" */" if i == len(title) - 1 else "") for i, t in enumerate(title)),
               f"#ifndef {g}", f"#define {g}", *includes]
        for b in blocks:
            out += [""] + b if b else []
        return "\n".join(out + ["", "#endif", ""])
    L, have = old.split("\n"), header_lines(old)
    env = D.G["canon"].get
    new, drop = {}, set()
    for k, (i, tree, cm) in have.items():
        if k not in lines:
            drop.add(i)
        elif D.diff(D.resolve(tree, env), lines[k].resolved):
            new[i] = decl(k, cm)
    add = collections.defaultdict(list)                  # line index -> declarations that go before it
    at = {k: i for k, (i, _, _) in have.items()}
    pos = [k for k in order if k in at]
    end = next((i for i in range(len(L) - 1, -1, -1) if L[i].startswith("#endif")), len(L))
    for k in order:
        if k in at:
            continue
        same = [x for x in pos if x[1] == k[1]]
        nxt = next((x for x in same if lines[x].key > lines[k].key), None)
        add[at[nxt] if nxt else at[same[-1]] + 1 if same else end].append(decl(k))
    out = []
    for i, ln in enumerate(L):
        out += add.get(i, [])
        if i not in drop:
            out.append(new.get(i, ln))
    text = "\n".join(out)
    for inc in reversed(includes):
        if inc not in out:
            text = re.sub(r"(?m)^(#define \w+)$", lambda m: m.group(1) + "\n" + inc, text, count=1)
    return text


def headers(plan):
    """{path: text} of every generated header the plan's dirs need."""
    w, out = plan.w, {}
    old = lambda p: read(w.root, p) if (w.root / p).is_file() else None
    out[GAME] = header_text(GAME, old(GAME), plan.game, ['#include "common.h"'], TITLE[GAME])
    if any(is_overlay(d) for d in plan.D):
        out[OVERLAY] = header_text(OVERLAY, old(OVERLAY), plan.overlay, [], TITLE[OVERLAY])
    for d in plan.D:
        h, ov = header_of(d), is_overlay(d)
        pre = ov or any(l.reach for l in plan.own[d].values())
        what = "the main executable" if d == "src" else " and ".join(w.dirs[d])
        out[h] = header_text(h, old(h), plan.own[d], [f'#include "../{PRELUDE[4:]}"'] * pre + ['#include "game.h"'] + ['#include "overlay.h"'] * ov,
                             [f"Symbols of {what}, and fleet symbols that other binaries declare differently.",
                              "Ordered by address: data first, then functions."])
    return out


# ----------------------------------------------------------------------------------------------------------------------
# stage 3: the judge
# ----------------------------------------------------------------------------------------------------------------------
class Judge:
    def __init__(self, w, base):
        self.w, self.base, self.stamp, self.lock, self.externs, self.ran = w, base, S.tool_stamp(), threading.Lock(), 0, 0
        self.cmds, self.want, self.pre = {}, {}, None
        self.memo = CACHE / "judge"

    def pp(self, root, c):
        r = subprocess.run(["bash", "-c", self.cmds[c][0]], cwd=root, capture_output=True, stdin=subprocess.DEVNULL)
        return r.stdout if r.returncode == 0 else b"#error cpp failed\n" + r.stderr

    def cc1(self, c, pp, text=False):
        """dict(rc, sha, err) of one preprocessed text, or the assembly itself."""
        cmd = self.cmds[c][1]
        key = hashlib.sha256(self.stamp.encode() + b"\0" + cmd.encode() + b"\0" + hashlib.sha256(pp).digest()).hexdigest()
        p = self.memo / key[:2] / key
        if not text:
            try:
                return json.loads(p.read_text())
            except (OSError, ValueError):
                pass
        r = subprocess.run(["bash", "-c", cmd], cwd=self.base, input=pp, capture_output=True)
        with self.lock:
            self.ran += 1
            self.externs += len(re.findall(rb"^\s*\.extern\b", r.stdout, re.M))
        if text:
            return r.stdout.decode("utf-8", "replace")
        err = [l for l in r.stderr.decode("utf-8", "replace").splitlines() if re.search(r":\d+: ", l) and "warning:" not in l]
        out = dict(rc=r.returncode, sha=hashlib.sha256(r.stdout).hexdigest(), err=err[:400] if r.returncode else [])
        p.parent.mkdir(parents=True, exist_ok=True)
        tmp = p.with_name(f"{key}.{threading.get_ident()}")
        tmp.write_text(json.dumps(out))
        os.replace(tmp, p)
        return out

    def load(self, ds):
        with concurrent.futures.ThreadPoolExecutor(self.w.jobs) as ex:
            for got in ex.map(self.w.commands, ds):
                self.cmds.update(got)

    def _each(self, fn, items, word):
        out, last = {}, time.time()
        with concurrent.futures.ThreadPoolExecutor(self.w.jobs) as ex:
            for i, (c, r) in enumerate(zip(items, ex.map(fn, items)), 1):
                out[c] = r
                if time.time() - last > 15 or i == len(items):
                    last = time.time()
                    print(f"PROGRESS: {word} {i}/{len(items)}", flush=True)
        return out

    def baseline(self, tus):
        todo = sorted(set(tus) - set(self.want))
        if todo:
            self.want.update(self._each(lambda c: self.cc1(c, self.pp(self.base, c)), todo, "base-tus"))
            bad = [c for c in todo if self.want[c]["rc"]]
            if bad:
                sys.exit(f"decl_headers: HEAD's {bad[0]} does not compile: {(self.want[bad[0]]['err'] or ['?'])[0]}")

    def round(self, new, tus):
        """{c: result} of the TUs of the edited tree that are not HEAD's."""
        self.baseline(tus)
        got = self._each(lambda c: self.cc1(c, self.pp(new, c)), sorted(tus), "tus")
        return {c: r for c, r in got.items() if r["rc"] or r["sha"] != self.want[c]["sha"]}


MARK = re.compile(rb'^# (\d+) "([^"]*)"')


def pp_lines(pp):
    """[(file, line, text)] of a preprocessed text; (None, 0, marker) for its line markers."""
    out, f, n, names = [], None, 0, {}
    for t in pp.split(b"\n"):
        m = MARK.match(t)
        if m:
            f = names.setdefault(m.group(2), posixpath.normpath(m.group(2).decode("utf-8", "surrogateescape")))
            n = int(m.group(1))
            out.append((None, 0, t))
        else:
            out.append((f, n, t))
            n += 1
    return out


class Trial:
    """One failing TU: its HEAD preprocessed text, with any subset of its symbols moved."""

    def __init__(self, plan, judge, c):
        self.c, self.j, self.d = c, judge, plan.dir_of[c]
        pp = judge.pp(judge.base, c)
        self.lines = pp_lines(pp)
        self.want = judge.want[c]["sha"]
        deps = plan.w.dir_tus[self.d][c]
        self.gone = []
        for f in deps:
            if f.startswith("src/") and f not in D.CANON and f != header_of(self.d) and (f in plan.dir_of or f in plan.closed):
                self.gone += [(f, a + 1, b + 1, names) for a, b, names in edit(plan, f)[1]]
        self.new = plan.scope_lines(self.d)
        mine = {k for *_, names in self.gone for k in names}
        words = {x.decode() for x in re.findall(rb"[A-Za-z_]\w*", pp)}         # any mention: a typedef or a local may collide too
        see = {k for k in self.new if k[0] in words}
        # what the headers already say, and whether this plan changes it
        self.kept, self.drop = set(), []
        for h in (GAME, OVERLAY, header_of(self.d)):
            if h in deps:
                for k, (i, tree, _) in plan.old[h].items():
                    v = self.new.get(k)
                    if v and header_of_scope(v[0], self.d) == h and not D.diff(D.resolve(tree, plan.w.canon.get), v[1].resolved):
                        self.kept.add(k)
                    else:
                        self.drop.append((h, i + 1, k))
        self.symbols = sorted((mine | see | {k for *_, k in self.drop}) - self.kept)
        hs = {GAME, OVERLAY, header_of(self.d)} & set(deps)
        raw = read(plan.w.root, c)
        after = D.include_line(raw) + 2
        if hs:
            self.at = max(i for i, l in enumerate(self.lines) if l[0] in hs) + 1
        else:
            self.at = next(i for i, l in enumerate(self.lines) if l[0] == c and l[1] >= after)
        self.back = self.lines[self.at][:2] if self.at < len(self.lines) and self.lines[self.at][0] else None
        self.prelude = judge.prelude(c) if PRELUDE not in deps and (is_overlay(self.d) or any(l.reach for _, l in self.new.values())) else []

    def text(self, moved):
        out_of = set(self.symbols) - set(moved)
        cut = collections.defaultdict(set)
        for f, a, b, names in self.gone:
            if not names & out_of:
                cut[f].update(range(a, b + 1))
        for f, i, k in self.drop:
            if k not in out_of:
                cut[f].add(i)
        ins = [f"extern {D.render(l.tree, k[0])};".encode() for k, (_, l) in self.new.items() if k not in out_of and k not in self.kept]
        out = [b"" if f and n in cut.get(f, ()) else t for f, n, t in self.lines]
        back = [f'# {self.back[1]} "{self.back[0]}"'.encode()] if self.back else []
        return b"\n".join(out[:self.at] + self.prelude + [b'# 1 "headers"'] + ins + back + out[self.at:])

    def bad(self, moved):
        r = self.j.cc1(self.c, self.text(moved))
        return bool(r["rc"]) or r["sha"] != self.want

    def culprits(self):
        """A smallest-effort set of symbols without which the TU is HEAD's again; None when it is not even then."""
        if self.bad([]):
            return None

        def find(ctx, s):
            if not self.bad(ctx + s):
                return []
            if len(s) == 1:
                return s
            m = len(s) // 2
            left = find(ctx, s[:m])
            return left + find(ctx + [x for x in s[:m] if x not in left], s[m:])
        return find([], list(self.symbols))

    def evidence(self, k, culprits):
        """(cause, evidence) of one refused symbol: it alone against HEAD, or with every innocent symbol when it takes company."""
        for moved in ([k], [x for x in self.symbols if x == k or x not in culprits], self.symbols):
            t = self.text(moved)
            r = self.j.cc1(self.c, t)
            if r["rc"]:
                return "compile", (r["err"] or ["cc1 failed"])[0]
            if r["sha"] != self.want:
                a, b = (self.j.cc1(self.c, x, True).split("\n") for x in (self.text([]), t))
                i = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))
                fn = next((l.split()[1] for l in reversed(a[:i + 1]) if l.startswith("\t.ent\t")), "?")
                show = lambda s: " ".join(s[i].split()) if i < len(s) else "(end)"
                return "asm", f"{fn}: {show(a)} -> {show(b)}"
        return "asm", "?"


def header_of_scope(scope, d):
    return {"game": GAME, "overlay": OVERLAY}.get(scope) or header_of(d)


def _prelude(self, c):
    """The preprocessed lines the engine prelude adds after common.h."""
    if self.pre is None:
        cpp = self.cmds[c][0]
        r = subprocess.run(["bash", "-c", cpp[:cpp.rindex(" ")] + " -"], cwd=self.base, input=f'#include "common.h"\n#include "{PRELUDE}"\n'.encode(),
                           capture_output=True)
        self.pre = [t for f, _, t in pp_lines(r.stdout) if f in (PRELUDE, *D.CANON)]
    return self.pre


Judge.prelude = _prelude
NAMED = re.compile(r"`(\w+)'")


def refusals(plan, judge, failed):
    """{(scope, name, kind): (cause, evidence)} of one round's failing TUs: the symbols the compile errors name, else the bisected ones."""
    out = {}

    def add(t_, c, k, cause, ev):
        d = plan.dir_of[c]
        v = plan.visible(d, k)
        scope, line = v if v else (scope_of(d), None)
        if line and line.via_def:
            cause = "def-conflict"
        used = k in plan.E[d] and c in plan.E[d][k].use
        pre = "unused in " if not used and not v else ""
        with judge.lock:
            out.setdefault((scope, *k), (cause, re.sub(r"\s+", " ", f"{pre}{c}: {ev}").replace(f"{c}: {c}:", f"{c}:")[:240]))

    def one(c):
        t = Trial(plan, judge, c)
        syms = set(t.symbols)
        if failed[c]["rc"]:
            named = {}
            for e in failed[c]["err"]:
                for n in NAMED.findall(e):
                    for k in ((n, "data"), (n, "func")):
                        if k in syms:
                            named.setdefault(k, e)
            for k, e in named.items():
                add(t, c, k, "compile", e)
            if named:
                return None
        cs = t.culprits()
        if not cs:
            return f"{c}: " + ("the TU fails with no symbol moved" if cs is None else "fails in the tree, not in the trial text") + \
                f" | {(failed[c]['err'] or ['asm differs'])[0]}"
        for k in cs:
            add(t, c, k, *t.evidence(k, cs))
        return None
    lost = [x for x in judge._each(one, sorted(failed), "isolated").values() if x]
    return out, lost


# ----------------------------------------------------------------------------------------------------------------------
# the ledger, the run
# ----------------------------------------------------------------------------------------------------------------------
LEDGER_HEAD = """# Declarations tools/decl_headers.py leaves out of a header because the judge refused them there (3.45 T33).
# scope: game (include/game.h), overlay (include/overlay.h) or a source dir. A game / overlay refusal sends the name to the dir headers;
# a dir refusal leaves it in the files that use it. cause: compile | asm | def-conflict (the callers' type is not the C definition's).
# evidence: the TU and its first error, or its function and first differing asm line. `unused in`: the unused extern cannot even go.
scope\tname\tkind\tcause\tevidence
"""


def read_ledger(root):
    p, out = root / LOCAL, {}
    if p.is_file():
        for ln in p.read_text().splitlines():
            if ln and not ln.startswith("#") and not ln.startswith("scope\t"):
                s, n, k, cause, ev = ln.split("\t")
                out[s, n, k] = (cause, ev)
    return out


def ledger_text(ledger):
    first = {"game": 0, "overlay": 1}
    return LEDGER_HEAD + "".join("\t".join((*k, *ledger[k])) + "\n" for k in sorted(ledger, key=lambda k: (first.get(k[0], 2), k)))


def run_apply(w, wanted, work, retry=False, say=print):
    """Plan, edit a scratch tree, judge, refuse, again until every touched TU is HEAD's. ({file: new text}, ledger, report dict)."""
    t0 = time.time()
    ledger = read_ledger(w.root)
    if retry:
        names = {"game", "overlay"} | {scope_of(d) for d in wanted}
        ledger = {k: v for k, v in ledger.items() if k[0] not in names}
    base, new = work / "base", work / "new"
    w.base_tree(base)
    w.base_tree(new)
    judge = Judge(w, base)
    plan = Plan(w, wanted, ledger)
    judge.load(plan.D)
    on_disk, rounds = {}, []
    for n in range(1, MAX_ROUNDS + 1):
        plan.build()
        G["plan"] = plan
        texts, stats = {}, {}
        for f, t, st in pool_map(_edit_worker, plan.files(), w.jobs, "files"):
            stats[f] = st
            if t is not None:
                texts[f] = t
        for h, t in headers(plan).items():
            if not (w.root / h).is_file() or read(w.root, h) != t:
                texts[h] = t
        for f in set(on_disk) - set(texts):
            if (w.root / f).is_file():
                write(new, f, read(w.root, f))
            else:
                (new / f).unlink()
        for f, t in texts.items():
            if on_disk.get(f) != t:
                write(new, f, t)
        on_disk = texts
        tus = {c for d in plan.D for c, deps in w.dir_tus[d].items() if c in texts or any(h in texts for h in deps)}
        failed = judge.round(new, tus)
        kinds = collections.Counter("compile" if r["rc"] else "asm" for r in failed.values())
        got, lost = refusals(plan, judge, failed) if failed else ({}, [])
        rounds.append((len(tus), kinds["compile"], kinds["asm"], len(got)))
        say(f"round {n}: {len(tus)} TUs, {len(tus) - len(failed)} identical, {kinds['compile']} compile errors, {kinds['asm']} asm diffs; {len(got)} symbols refused")
        if not failed:
            break
        fresh = {k: v for k, v in got.items() if k not in ledger}
        if not fresh:
            raise SystemExit("decl_headers: no symbol to refuse for:\n  " + "\n  ".join(lost[:10] or sorted(failed)[:10]))
        ledger.update(fresh)
    else:
        raise SystemExit(f"decl_headers: still failing after {MAX_ROUNDS} rounds")
    if ledger_text(ledger) != (read(w.root, LOCAL) if (w.root / LOCAL).is_file() else None) and (ledger or (w.root / LOCAL).is_file()):
        texts[LOCAL] = ledger_text(ledger)
    return texts, ledger, dict(plan=plan, stats=stats, rounds=rounds, seconds=time.time() - t0, tus=len(tus), externs=judge.externs, ran=judge.ran)


def report(plan, stats, texts=None):
    """The counts of a plan, as text."""
    out, H = [], headers(plan)
    kd = lambda ls: "{0} data + {1} functions".format(*(sum(k[1] == x for k in ls) for x in ("data", "func")))
    for h, ls in [(GAME, plan.game), (OVERLAY, plan.overlay)] + [(header_of(d), plan.own[d]) for d in plan.D]:
        if h in H and (h in (GAME, OVERLAY) or posixpath.dirname(h) in plan.wanted):
            out.append(f"{h}: {len(ls)} symbols ({kd(ls)}), {H[h].count(chr(10))} lines")
    for nm, no in (("game.h", plan.game_no), ("overlay.h", plan.overlay_no)):
        out.append(f"kept out of {nm}: " + ", ".join(f"{c} {n}" for c, n in collections.Counter(no.values()).most_common()))
    for d in sorted(plan.wanted):
        E, loc = plan.E[d], plan.local[d]
        got = collections.Counter(plan.visible(d, k)[0] for k, x in E.items() if x.use and plan.visible(d, k))
        out.append(f"{d}: used symbols from headers: " + ", ".join(f"{s} {n}" for s, n in sorted(got.items())) + f"; kept per file {len(loc)}: "
                   + ", ".join(f"{c} {n}" for c, n in collections.Counter(loc.values()).most_common()))
    for what, sel in ((".c files", lambda f: f in plan.dir_of and plan.dir_of[f] in plan.wanted), ("shared bodies they include", lambda f: f not in plan.dir_of)):
        tot = collections.Counter()
        for f, st in stats.items():
            if sel(f):
                tot.update(st)
        out.append(f"{what}: lines {tot['lines before']} -> {tot['lines after']}; declaration lines: unused {tot['unused']}, moved {tot['moved']}, "
                   + ", ".join(f"{k} {n}" for k, n in tot.most_common() if k.startswith("stays")))
    return "\n".join(out)


def make_patch(texts, work, out):
    """A `git apply`-able patch of the texts against HEAD, without writing the repo or its object store."""
    t = work / "patch"
    for f, x in texts.items():
        write(t, f, x)
    (work / "objects").mkdir()
    env = dict(os.environ, GIT_DIR=str(REPO / ".git"), GIT_INDEX_FILE=str(work / "index"), GIT_WORK_TREE=str(t), GIT_OBJECT_DIRECTORY=str(work / "objects"),
               GIT_ALTERNATE_OBJECT_DIRECTORIES=str(REPO / ".git/objects"))
    g = lambda *a, **k: subprocess.run(["git", *a], cwd=t, env=env, check=True, **k)
    g("read-tree", "HEAD")
    g("add", "-f", "--pathspec-from-file=-", input="\n".join(texts).encode())
    with open(out, "wb") as f:
        g("diff", "--cached", "--no-color", "--no-ext-diff", "HEAD", stdout=f)


def main():
    ap = argparse.ArgumentParser(description="Moves src/'s extern declarations into headers, judged on cc1's assembly.")
    ap.add_argument("cmd", nargs="?", choices=["plan", "apply"])
    ap.add_argument("--binary", action="append", default=[])
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--dry-run", action="store_true", help="judge in the scratch tree, write DIR/apply.patch, leave the repo")
    ap.add_argument("--out", help="where --dry-run leaves apply.patch (default .run/<phase>/decl_headers)")
    ap.add_argument("--keep", action="store_true", help="keep the scratch trees (base/, new/)")
    ap.add_argument("--retry", action="store_true", help="forget the ledger's refusals for game, overlay and the named binaries first")
    ap.add_argument("-j", "--jobs", type=int, default=16)
    ap.add_argument("--selftest", action="store_true")
    a = ap.parse_args()
    if a.selftest:
        return selftest()
    if not a.cmd or not (a.binary or a.all):
        ap.error("plan or apply, with --binary B or --all")
    if a.cmd == "apply" and subprocess.run(["git", "status", "--porcelain", "--", "src", "include", LOCAL], cwd=REPO, capture_output=True, text=True).stdout.strip():
        sys.exit("decl_headers: src/, include/ or the ledger has uncommitted changes; the judge's baseline is HEAD")
    w = World(a.jobs)
    bad = [b for b in a.binary if b not in w.aliases]
    if bad:
        sys.exit(f"decl_headers: no binary {bad[0]}")
    wanted = {d for d, al in w.dirs.items() if a.all or set(al) & set(a.binary)}
    if a.cmd == "plan":
        plan = G["plan"] = Plan(w, wanted, read_ledger(REPO)).build()
        print(report(plan, {f: st for f, _, st in pool_map(_edit_worker, plan.files(), a.jobs, "files")}))
        return 0
    out = pathlib.Path(a.out).resolve() if a.out else pathlib.Path(S.temp_root()).parent / "decl_headers"
    work = out / "w"
    shutil.rmtree(work, ignore_errors=True)
    work.mkdir(parents=True)
    try:
        texts, ledger, r = run_apply(w, wanted, work, a.retry)
        print(report(r["plan"], r["stats"]))
        print(f"files written {len(texts)}; ledger rows {len(ledger)}; TUs judged {r['tus']}, cc1 runs {r['ran']}, `.extern` lines in them {r['externs']}; "
              f"{r['seconds']:.0f} s, {r['seconds'] / max(1, r['tus']):.2f} s per TU")
        if a.dry_run:
            make_patch(texts, work, out / "apply.patch")
            print(f"dry run: {out / 'apply.patch'}")
        else:
            for f, t in texts.items():
                write(REPO, f, t)
            print(f"written. Next: build, then {D.CENSUS_HOW}")
    finally:
        if not a.keep:
            shutil.rmtree(work, ignore_errors=True)
    return 0


# ----------------------------------------------------------------------------------------------------------------------
# --selftest: a planted tree of three binaries, compiled with the real cpp and cc1
# ----------------------------------------------------------------------------------------------------------------------
FIXTURE = {
    "include/common.h": "#ifndef C_H\n#define C_H\ntypedef unsigned char u8;\ntypedef short s16;\ntypedef int s32;\ntypedef struct { s32 x, y; } Vec;\n#endif\n",
    D.CANON[0]: "typedef struct { s32 a; } Eng;\n",
    D.CANON[1]: '#ifndef P_H\n#define P_H\n#include "common.h"\n#include "engine_types.h"\n#endif\n',
    "src/shared/ov/body.h": "extern s32 D_80011010;\nextern s32 D_80011014;\nvoid func_80130000(s32 a) { D_80011010 = a; }\n",
    "src/m.c": '#include "common.h"\n\ns32 D_80011000 = 1;\nextern s32 D_80011020[4];\ns32 func_80010000(void) { return D_80011020[1]; }\n',
    "src/ov_T1/a.c": """#include "common.h"
#include "../shared/engine_prelude.h"

extern s32 D_80011000; // Names ledger: keep me
extern s32 D_80011004;
extern s32 D_80011020[];
extern s32 D_80200010; extern u8 func_80200100(s32);
extern s32 func_80200200(void);
extern s32 func_80200300(s32);
extern Eng D_80200020;
extern u8 D_80200030; /* same line */ typedef u8 Local;
extern s32 D_80200040;
extern Local D_80200050;
extern s32 D_800110a0 __asm__("D_80011000");
#include "../shared/ov/body.h"
/* stays */
s32 func_80120000(void) {
    extern s32 D_80200060;
    func_80200300(D_80011000);
    return D_80200010 + func_80200100(1) + func_80200200() + D_80011020[2] + D_80200020.a + D_80200060 + D_80200050 + D_80200030;
}
s32 func_80120100(void) { return D_800110a0 + D_80200040; }
""",
    "src/ov_T1/b.c": """#include "common.h"
#include "../shared/engine_prelude.h"
extern s16 D_80200040;
extern void func_80130000(s32);
extern void func_80010000(void);

typedef s32 D_80200010;
s32 func_80120200(void) { return func_80200100(1); }
void func_80200200(s32 a) { D_80200040 = a; }
void func_80200300(s32 a) { func_80130000(a); func_80010000(); }
""",
    "src/ov_T2/c.c": """#include "common.h"
#include "../shared/engine_prelude.h"
extern u8 D_80011018;
extern void func_80130000(s32);
extern s32 func_80200700(void);
#include "../shared/ov/body.h"
void func_80120300(void) { func_80130000(D_80011018); }
""",
}


class Fixture(World):
    def __init__(self, root):
        self.root, self.jobs, self.cached = root, 4, False
        self.aliases = ["main", "ov_T1", "ov_T2"]
        cs = {"main": ["src/m.c"], "ov_T1": ["src/ov_T1/a.c", "src/ov_T1/b.c"], "ov_T2": ["src/ov_T2/c.c"]}
        self.tus = {a: [(c, self.closure(c)) for c in v] for a, v in cs.items()}
        inc = sorted(p.relative_to(root).as_posix() for p in (root / "include").glob("*.h")) + list(D.CANON)
        self.canon = D.G["canon"] = D.canon_env({rel: read(root, rel) for rel in inc})
        self.vis = visibility(lambda rel: read(root, rel), [("include/common.h", 0)] + [(c, 1) for c in D.CANON])
        self.finish()

    def closure(self, c):
        out = [c]
        for f in out:
            for n in re.findall(r'^#include "([^"]+)"', read(self.root, f), re.M):
                for p in (posixpath.normpath(f"{posixpath.dirname(f)}/{n}"), f"include/{n}"):
                    if (self.root / p).is_file():
                        out += [p] if p not in out else []
                        break
        return out

    def load(self, rel):
        return D.scan_text(rel, read(self.root, rel), self.canon, canon=rel in D.CANON or rel.startswith("include/"))

    def records(self, a):
        names = {m for v in self.tus.values() for _, deps in v for f in deps for m in re.findall(r"\b(?:D|func)_80\w+", read(self.root, f))}
        ident = lambda ad: ("main", None) if ad < 0x80100000 else ("binary", "own")
        return D.join_binary(a, self.tus[a], self.load, {n: int(n[-8:], 16) for n in names if n != "D_800110a0"}, ident, {})[0]

    def base_tree(self, path):
        shutil.copytree(self.root, path)

    def commands(self, d):
        cc1 = f"{REPO}/tools/bin/gcc-2.7.2-psx/cc1 -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fgnu-linker"
        return {c: (f"mipsel-linux-gnu-cpp -lang-c -Iinclude -undef -D__GNUC__=2 {c}", cc1) for c in self.dir_tus[d]}


def selftest():
    global MIN_OVERLAYS
    MIN_OVERLAYS, res = 2, []

    def ok(what, cond, note=""):
        res.append(bool(cond))
        if not cond:
            print(f"FAIL {what} {note}")
    tmp = CACHE / f"selftest.{os.getpid()}"
    hush = lambda *a: None

    def go(root, dirs, n, **kw):
        work = tmp / f"w{n}"
        work.mkdir()
        with open(os.devnull, "w") as null:
            keep, sys.stdout = sys.stdout, null
            try:
                return run_apply(Fixture(root), dirs, work, say=hush, **kw)
            finally:
                sys.stdout = keep

    def put(root, texts):
        for f, t in texts.items():
            write(root, f, t)
    decls = lambda t: {k[0]: D.render(v[1]) for k, v in header_lines(t).items()}
    try:
        root = tmp / "t"
        for f, t in FIXTURE.items():
            write(root, f, t)
        one = {"src/ov_T1"}
        t, led, r = go(root, one, 1)
        g, o, h, a, b = (t.get(f, "") for f in (GAME, OVERLAY, "src/ov_T1/ov_T1.h", "src/ov_T1/a.c", "src/ov_T1/b.c"))
        ok("game.h: the fleet objects some .c of any binary uses, sized arrays first, main's own definition against its callers",
           decls(g) == {"D_80011000": "s32", "D_80011010": "s32", "D_80011018": "u8", "D_80011020": "s32 [4]",
                        "func_80010000": "s32 (void)"}, decls(g))
        ok("overlay.h: one shared body, one type", decls(o) == {"func_80130000": "void (s32)"}, decls(o))
        ok("a compile break is isolated", led.get(("ov_T1", "D_80200010", "data"), ("",))[0] == "compile", led)
        ok("an asm change is isolated, with its function", led.get(("ov_T1", "func_80200100", "func"), ("", ""))[0] == "asm" and
           "func_80120200:" in led["ov_T1", "func_80200100", "func"][1], led)
        ok("a definition's type refused: def-conflict", led.get(("ov_T1", "func_80200200", "func"), ("",))[0] == "def-conflict", led)
        ok("nothing else is refused", len(led) == 3, sorted(led))
        ok("a definition's type accepted", decls(h).get("func_80200300") == "void (s32)", decls(h))
        ok("the dir header's symbols", set(decls(h)) == {"D_80200020", "D_80200030", "D_80200050", "D_80200060", "func_80200300"}, decls(h))
        ok("a file's own typedef is written out", decls(h).get("D_80200050") == "u8", decls(h))
        ok("refused and disagreeing declarations stay", all(x in a for x in ("s32 D_80200010; extern u8 func_80200100", "func_80200200(void);", "s32 D_80200040"))
           and "s16 D_80200040" in b, a)
        ok("an unused extern is deleted, not moved", "D_80011004" not in a and "D_80011004" not in g + h)
        ok("a block-scope declaration that agrees goes", "extern s32 D_80200060" not in a)
        ok("text beside a declaration holds it", "extern u8 D_80200030; /* same line */" in a)
        ok("the include follows the prelude", b.startswith('#include "common.h"\n#include "../shared/engine_prelude.h"\n#include "ov_T1.h"\n'), b)
        ok("a body another binary includes keeps its externs", "src/shared/ov/body.h" not in t)
        ok("the asm-label alias stays with its label", 'extern s32 D_800110a0 __asm__("D_80011000");' in a and "extern s32 D_80011000;" not in a)
        ok("a trailing comment goes with the line, once", g.count("extern s32 D_80011000; // Names ledger: keep me\n") == 1 and "keep me" not in a + h, g)
        put(root, t)
        t2, led2, _ = go(root, one, 2)
        ok("a second run changes nothing", not t2 and led2 == led, sorted(t2))
        # a hand edit that still agrees stays; a hand-written line stays
        hand = read(root, h_ := "src/ov_T1/ov_T1.h").replace("extern s32 D_80200060;", "extern int D_80200060; /* mine */").replace("\n#endif", "\n/* note */\n#endif")
        write(root, h_, hand)
        t3, _, _ = go(root, one, 3)
        ok("an agreeing header line keeps its spelling", not t3, sorted(t3))
        t4, led4, _ = go(root, {"src/ov_T1", "src/ov_T2"}, 4)
        ok("a body whose includers are all applied loses its externs", "extern" not in t4.get("src/shared/ov/body.h", "extern"), t4.get("src/shared/ov/body.h"))
        ok("the header edited in place", h_ not in t4, t4.get(h_))
        ok("game.h was complete from the first run", GAME not in t4 and "D_80011018;" not in t4["src/ov_T2/c.c"], t4.get(GAME))
        put(root, t4)
        t5, _, _ = go(root, {"src/ov_T2"}, 5)
        ok("the second run after it changes nothing", not t5, sorted(t5))
        t6, led6, r6 = go(root, one, 6, retry=True)
        ok("--retry judges the refused names again, on top of the headers", not t6 and led6 == led4 and len(r6["rounds"]) > 1, (sorted(t6), sorted(led6), r6["rounds"]))
        ok("no .extern in cc1's output", r["externs"] == 0)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    print(f"decl_headers --selftest: {sum(res)}/{len(res)} OK")
    return 0 if all(res) else 1


if __name__ == "__main__":
    sys.exit(main())
