#!/usr/bin/python3
"""decl_headers.py -- moves the `extern` declarations of src/ into headers, every touched TU judged on cc1's assembly (3.45 T33).

What it does: writes include/game.h, include/overlay.h and one <dir>.h per source dir from decl_census's classes, deletes the per-file
declarations those headers replace and every unused one, and keeps a symbol per file where the compiler or the bytes refuse the move.
What exists: decl_census measures and projects, it writes nothing; family_remap / share_body only prepend externs to a carried body.
The delta: the writer, and its byte judge.

  decl_headers.py plan  --binary B [--binary B2 ...] | --all     # writes nothing: symbols per header, kept-local by cause, lines
  decl_headers.py apply --binary B [...] | --all [--dry-run] [--out DIR] [--keep] [--retry] [--allow-shrink REASON] [-j 16]
  decl_headers.py hoist [--dry-run] [-j 16]                      # only the engData_ names the plan puts in overlay.h, out of all other files (THE HOIST)
  decl_headers.py --check [--binary B] [--write-ratchet [--raise REASON]] [-j 16]     # rc 1 when a declaration came back into a .c file
  decl_headers.py remap [--apply]                                # the ledgers' file:line cites, after apply or any edit of src/ (THE CITES)
  decl_headers.py --selftest

plan, apply and hoist need a census of the current tree (tools/decl_census.py) and its build/src/*.d; they stop when it is stale. After `apply`: build, then
run the census again before the next `apply` or `plan`.

THE HEADERS
  include/game.h      objects of main and resident, and unowned ones, with one type over the whole fleet, used by some .c of the fleet
  include/overlay.h   engine data `engData_<8 hex>` with one type in every overlay that declares it, however few and at whatever address (it is in
                      config/symbols.<ov>.txt; an overlay without the object sees a line it does not use, and a use there fails at link); and
                      engine functions used by 100+ overlays: one address, one type and a shared C body in every overlay that names them
  src/<dir>/<dir>.h   (src/main.h) that dir's other symbols, and fleet objects whose type differs between binaries. Every .c of the dir
                      includes this one, also when it uses none of its symbols, unless the judge refuses the include.
Only extern lines are managed. An existing header is edited line by line: a line stays as written while its type still agrees, comments,
typedefs and hand-made order stay; a line goes when no .c of its scope uses the symbol any more. A declaration's trailing comment comes along
only when it says what the object is (object_comment); a comment that is already in a header is never touched.

WHAT AGREES. One type over the declarations that survive the run: an unused extern is deleted, so it has no vote (decl_census's class
counts it). Exceptions: overlay.h also asks every declaration of the overlays not yet applied, used or not. A binary not yet applied votes
on game.h with the declarations it uses, so game.h is complete from the first run. A line already in a header is the header's own vote.
A line that stands may be the only declaration of its name (T23). So an asm-label alias has no vote against it, and a dir whose vote ends without
a type, or whose new type is refused, keeps the line of today: the ledger row then says `today's line stays`, and rule d of the check accepts
the two together for as long as apply would try another type.
A shared body (any src/ header outside the canonical ones) loses an extern only when every TU that includes it is in an applied dir.

NOT IN game.h, in the dir headers instead: engine-type (the type lives in src/shared/engine_types.h, which main, resident and most modules
do not include; 4 symbols at T33) and name-collision (an overlay or module has its own object of that name;
a binary whose ELF lacks the name has none, also when a macro of the engine types mentions it).
KEPT PER FILE, by cause: decl_census's causes, and
  def-conflict             the callers agree with each other, not with the C definition, and the definition's type was refused
  data-and-function        one name declared both ways
  placeholder              SHARED_SLOT and its like: a macro that each including site of a shared body defines, no object
  compile | asm            refused by the judge (config/decl_local.tsv)
  includer-without-header  the extern of a shared body that some TU outside the applied dirs includes
  held                     other text on the declaration's lines
  include-refused          the .c does not compile to HEAD's assembly with the header included
config/decl_local.tsv: `scope name kind cause evidence`, scope game | overlay | <dir>. A refusal in game or overlay sends the name to the
dir headers, one in a dir leaves it per file. Rows are never retried without --retry. Evidence `unused in ...`: even the deletion failed.
Kind `include`: name is a .c file of the dir that refused the #include itself; it keeps every declaration it uses.

THE JUDGE. A TU's cc1 output (the build's own command, cut after cc1) from a scratch tree against the one from HEAD's. All TUs at once; the
symbols that compile errors name are refused together; what is left is bisected on the TU's preprocessed HEAD text, edited in memory.
Results are kept in cache/decl_headers/judge by sha256 of tools, command and preprocessed text. The last round is always the real tree.

THE GUARD. The judge cannot see a name that leaves game.h or overlay.h: the files just keep their externs. So before anything is written each leaver
needs a reason found in the scans, not only the plan's word for it: a decl_local row, no use left, types that disagree, a binary with its own object,
a type the header cannot show, too few overlays (functions only). One without a reason stops the run; so do more than 5% of a header without --allow-shrink REASON.

THE HOIST. How a new shared name (rename_sym --bulk, share_twins --land) reaches overlay.h: plan's vote over the whole fleet, and of its result only
the engData_ lines. overlay.h gains them in their own words; the dir headers lose the same names; a .c file or shared body loses its externs of them,
the unused ones of another type too. A used one of another type is a vote and keeps the name out, unless the header lines all agree and it compiles
beside them (line_votes: an asm alias, or `()` whose dir header has the line): then the name goes up and the file keeps its extern. No other line moves, no #include comes. It does not compile: the
bytes are scratch_cmp's to judge, and it prints that and the other steps. A second run (after a new census) writes nothing.

THE CHECK. For the source dirs that have a header, from the files at hand: no census, only decl_census's scans (kept by content), the
TU list of build/src/*.d, the #include lines and the ELFs' names. It fails on
  (a) a plain extern in a .c file for a symbol its header, game.h or overlay.h declares with an agreeing type
  (b) a .c file whose count of declaration lines is not its row in config/decl_ratchet.tsv (no row = 0), or a row whose file is gone
  (c) a header line whose symbol no .c uses (game.h, overlay.h: no .c of any binary); an extern of a shared body that every includer has from
      its header (with --binary only bodies that no other binary includes: the rest needs the full run)
  (d) a config/decl_local.tsv row whose symbol its scope no longer declares, or whose header declares it after all; an `include` row whose file
      is gone or includes the header
  (e) a .c file that does not include its dir's header and has no `include` row
  (f) an engData_ name in an overlay's own header that overlay.h declares too, whatever its type; and (in the full run) one that overlay.h lacks though
      the declarations agree by apply's own vote. That vote also hears the .c files, the shared bodies and the overlay rows of config/decl_local.tsv
`apply` writes the ratchet rows of a dir that gets its first header and lowers the others; it never raises one.

THE CITES. `remap`, before the commit: `git diff -U0 HEAD` of src/ and include/ says where each of HEAD's lines is now. It renumbers every cite of
config/ (`path:3,5-7`, and `:9` or `lines 9-12` after it; names cut short are resolved) and appends the restruct ledger's rows whose KEPT sites
type_census matches by line. A cite of a deleted extern goes to the header line that declares the name; a range keeps its surviving lines and
gains the header line of every extern that left it. What it cannot carry it lists, unchanged, and exits 1: a line that is gone and in no
header, and a `lines N` in prose, away from the file it may mean, when that file's line N moved. config/ghidra/types/ is generated: tools/ghidra_types.py --write.
"""
import argparse, bisect, collections, concurrent.futures, difflib, functools, gc, hashlib, json, multiprocessing, os, pathlib, pickle, posixpath, re, shutil, \
    subprocess, sys, threading, time, zlib

REPO = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
import cache_data
import decl_census as D
import lint_symbol_refs as lsr
import scratch_cmp as S
import share_census as sc

GAME, OVERLAY, LOCAL = "include/game.h", "include/overlay.h", "config/decl_local.tsv"
RATCHET = "config/decl_ratchet.tsv"
PRELUDE = "src/shared/engine_prelude.h"
CACHE = REPO / "cache/decl_headers"
MIN_OVERLAYS = 100           # of a function of overlay.h; an engData_ name has no minimum
MAX_SHRINK = 0.05            # of game.h's or overlay.h's symbols, in one run without --allow-shrink
COMMON = ("include_asm", "common", "gte_inline", "struct_types")      # common.h and what it brings
MAX_ROUNDS = 40
FN = {"func": 1, "data": 0}
OTHER = {"func": "data", "data": "func"}
STANDS = "today's line stays; "                                       # evidence of a dir's row: the new type was refused, not the header line that is there
PLACEHOLDER = re.compile(r"SHARED_[A-Z]")                             # a macro each including site of a shared body defines (SHARED_SLOT): no object


# ----------------------------------------------------------------------------------------------------------------------
# names, types, lines
# ----------------------------------------------------------------------------------------------------------------------
def header_of(d):
    return "src/main.h" if d == "src" else f"{d}/{posixpath.basename(d)}.h"


def scope_of(d):
    return "main" if d == "src" else posixpath.basename(d)


def refused_files(ledger, dirs):
    """The .c files of the dirs that the ledger leaves without their header (kind `include`)."""
    at = {scope_of(d): d for d in dirs}
    return {f"{at[s]}/{n}" for s, n, k in ledger if k == "include" and s in at}


def is_overlay(d):
    return posixpath.basename(d).startswith("ov_")


def is_engine_data(k):
    """An engData_ object: one name in all overlays, each overlay's own address in its symbol file, so overlay.h only says its type."""
    return k[1] == "data" and bool(lsr.ENG_DATA_RE.match(k[0]))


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


# What a trailing comment loses first: the task that wrote it, asides on its history or on where things stand, how the code reads the object.
ASIDE = re.compile(r"^T\d+\.c\d+: | \((?:was |judge |defined |[\w.]+\.c:\d)[^()]*\)|[,;:] (?:address-of form|read through .*|lhu?)$")
# Notes on the matching work, on another declaration or on one use; meaningless in a header.
NOTE = re.compile(r"""\bTUs?\b | § | :\d | \bL\d{3} | K&R | INCLUDE_ASM | \bS\d+\ \# | \bov_\w | ->\ (?!1\.12|header)
    | \b(?:canon|fleet|modal|verbatim|spel|match|proto|decl|defin|cast|arity|conflict|def=|sibling|slate|unified|widened|signature|sig\b|return
      |reloc|codegen|semantics|addressing|own\ symbol|address[- ](?:only|taken|of)|passed\ by\ address|OR'd|engine[-_]core)
    | \b(?:lhu?|lbu?|lw|sh|sw|sb|lui|addu|lw[lr])\b
    | ^(?:was|live|shadow|case\ 0x\w+|set\ to)\b | ^==?\ \S+\ [+-]\ \w+$ | ^[\w.]+$""", re.X | re.I)


# The mark of a byte-proven call through an empty parameter list. argcheck and type_census count such a `()` line apart from the lies, in a
# header too, so it stays on it (3.45 T34.c3), without the task that wrote it.
KR_MARK = re.compile(r"// K&R: [\d/]+ of \d+ args")


@functools.lru_cache(maxsize=None)
def object_comment(cm):
    """A declaration's trailing comment as its header line carries it: "" unless it tells a reader what the object is."""
    if cm.startswith("// Names ledger: "):
        return cm.rstrip()
    a, z = ("/* ", " */") if cm.startswith("/*") else ("// ", "")
    t = " ".join((cm[2:-2] if z else cm[2:]).split())
    while t != (t := ASIDE.sub("", t)):
        pass
    return a + t + z if t and not NOTE.search(t) else ""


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
        self.vis = visibility(r, [(f"include/{h}.h", 0) for h in COMMON] + [(c, 1) for c in D.CANON])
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
Entry = collections.namedtuple("Entry", "idt addrs led names rows use defs own hdr comments n_alias said")
# rows: [(resolved tree, label?, block?, M2C_UNK?, ((spelling, n), ...), used in a .c that has it, ((header, used by an includer here), ...))]
# defs: ((tree, file), ...) C definitions this dir's TUs see; own: a C definition stands in them; hdr: {generated header: resolved tree}
# said: {generated header: the type as its line spells it}, of engData_ names only: a line that moves up keeps its words


def dir_scans(w, d):
    """(files, {file: scan}, {file: its TUs}, late(tree, file)) of one source dir."""
    deps_of = w.dir_tus[d]
    files = sorted({f for deps in deps_of.values() for f in deps})
    scans = {f: w.load(f) for f in files}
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
    return files, scans, inc, lambda tree, f: D.late_type(tree, deps_of[inc[f][0]], hdr_types)


def dir_uses(deps_of, scans):
    """{declared name: the TUs that use it}, an asm-label alias counted for its label."""
    declared = {x[0] for s in scans.values() for x in s["decls"]}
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
    return use


def dir_defs(deps_of, scans, late):
    """{(name, kind): {(resolved type, file)}} of the C definitions the TUs see."""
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
    return defs


def analyze(w, d):
    deps_of = w.dir_tus[d]
    files, scans, inc, late = dir_scans(w, d)
    gen = {GAME, OVERLAY, header_of(d)}
    rec = {}
    for a in w.dirs[d]:
        for r in w.records(a):
            for n in r["names"]:
                e = rec.setdefault((n, r["kind"]), dict(idt=r["identity"], addrs=set(), led=False, names=set(), n=0))
                e["addrs"].add(None if r["addr"] is None else int(r["addr"], 16))
                e["led"] |= bool(r.get("ledgered"))
                e["names"] |= set(r["names"])
                e["n"] += 1
    use, defs = dir_uses(deps_of, scans), dir_defs(deps_of, scans, late)
    rows, hdr, said = (collections.defaultdict(dict) for _ in range(3))
    comments = collections.defaultdict(collections.Counter)
    for f in files:
        ls = None
        for name, cname, kind, spelled, tree, block, n, ln in scans[f]["decls"]:
            tree = late(tree, f)
            if f in gen:
                hdr[name, kind][f] = tree
                if is_engine_data((name, kind)):
                    said[name, kind][f] = spelled
                    ls = ls or read(w.root, f).split("\n")
                    m = f != OVERLAY and HLINE.match(ls[ln - 1])
                    if m and m.group(2):
                        comments[name, kind][m.group(2)] += 1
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
                       tuple(sorted(comments.get(k, {}).items())), r["n"], dict(said.get(k, {})))
    return out


def _analyze_worker(d):
    w = G["w"]
    p = CACHE / "index" / (d.replace("/", "__") + ".pkl")
    try:
        k, r = pickle.loads(p.read_bytes())
        if k == w.stamp:
            return d
    except (OSError, EOFError, pickle.UnpicklingError, AttributeError, TypeError):     # TypeError: an Entry of another shape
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
NAME_LIST = re.compile(r"\(\w+(?:, \w+)*\)$")                          # `s32 (a0)`: the spelling of `extern s32 f(a0);`, whose type is `()`


def kr_prototype(w, f, name):
    """The type of the K&R definition of `name` in file f with its parameter declarations as the parameter list, or None when they do not say it.
    A name-list extern becomes `()` in a header, which hides from the type gates that the parameters are known (3.45 T34.c4)."""
    raw, scan = read(w.root, f), w.load(f)
    t, starts = D.split_text(f, raw)[1:3]
    own = {n: tr for n, tr, _, where in scan["typedefs"] if not where}
    out = set()
    for n, kind, tree, ln in scan["defs"]:
        if n not in (name, "SHARED_FN") or kind != "func" or tree[1] is not None:
            continue
        m = re.compile(r"[^\n(){};]*\b\w+[ \t]*\(([\w\s,]*)\)([^{}()]*)\{").match(t, starts[ln - 1])   # its name may be an asm-label alias
        if not m or not m[1].strip():
            return None
        ps = dict.fromkeys(m[1].replace(",", " ").split(), ("b", "int", ""))      # an undeclared parameter is an int
        try:
            for x in m[2].split(";"):
                for pn, pt, _ in D.parse_decl(re.sub(r"\s+", " ", x).strip()) if x.strip() else ():
                    if pn not in ps:
                        return None
                    ps[pn] = pt
        except D.Unparsed:
            return None
        out.add(D.resolve(("f", tuple(ps.values()), tree[2]), lambda n: own.get(n) or w.canon.get(n)))
    return out.pop() if len(out) == 1 else None


Line = collections.namedtuple("Line", "key name kind tree resolved via_def comment reach")


def choose(rows, header, defs, vis, led, canon, strict_def=False, fixed=()):
    """((tree to write, its resolved type, via_def, reach), None) or (None, cause). rows: Entry rows that have a vote; header: the resolved type
    of the line a header already has, or None; defs: the resolved types of the C definitions that count here; fixed: the resolved types that
    shared bodies used outside the applied dirs go on declaring. An asm-label alias has no vote on a line that stands: it compiles beside it."""
    if header is not None:
        rows = [r for r in rows if not r[1]]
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


def line_votes(votes):
    """The rows that vote on an engData_ name's line in overlay.h. votes: [(rows of the files, row of the header line or [])], one per overlay. Where the
    header lines all say one type, an extern that says another has no vote if it compiles beside the line: an asm alias, or `()` in an overlay
    whose header has the line already. cc1 refuses any other, at file or block scope: it keeps the name out."""
    lines = [r for _, ln in votes for r in ln]
    ts = D.distinct({r[0] for r in lines})
    aside = lambda r, ln: r[1] or ln and D.agrees({r[0]}, ts[0]) == "kr-only"
    return lines + [r for rs, ln in votes for r in rs if len(ts) != 1 or not aside(r, ln)]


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
                if (k[1] == "func" or is_engine_data(k)) and is_overlay(d) and x.idt not in D.FLEET:
                    self.over[k].append((d, x))
        self.eng_func = {k[0] for k, v in self.over.items() if k[1] == "func" and lsr.ENG_DATA_RE.match(k[0]) and any(x.rows or x.hdr for _, x in v)}
        self.over = {k: v for k, v in self.over.items() if sum(x.n_alias for _, x in v if x.use) >= (1 if is_engine_data(k) else MIN_OVERLAYS)}
        self.old = {h: header_lines(read(w.root, h)) if (w.root / h).is_file() else {} for h in [GAME, OVERLAY] + [header_of(d) for d in self.D]}
        self.seen = {k: tuple([(d, e[q]) for d, e in idx.items() if q in e] for q in (k, (k[0], OTHER[k[1]]))) for h in (GAME, OVERLAY) for k in self.old[h]}
        tu_d = {c for d in self.D for c in w.dir_tus[d]}
        self.tu_d = tu_d
        self.dir_of = {c: d for d in self.D for c in w.dir_tus[d]}
        self.without_refused()

    def without_refused(self):
        """refused: the files the ledger leaves without their header; closed: the headers that only files with a header include."""
        self.refused = refused_files(self.ledger, self.D)
        self.closed = {h for h, cs in self.w.includers.items() if cs <= self.tu_d - self.refused}

    def lacks_header(self, f):
        """f is a .c file of D that does not include its dir's header."""
        return f in self.dir_of and header_of(self.dir_of[f]) not in self.w.dir_tus[self.dir_of[f]][f]

    def needs_header(self, f):
        """The .c file f uses a symbol that a header declares and a declaration of the files at hand does too."""
        d = self.dir_of[f]
        return any(x.rows and f in x.use and self.visible(d, k) for k, x in self.E[d].items())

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

    @staticmethod
    def onlooker(x):
        """The binary only sees a declaration (a line of game.h, an unused extern): its ELF has no such name, so it has no object to disagree about.
        x.use proves nothing here: a macro of engine_types.h that the TU never expands counts as a use."""
        return x.idt == "noaddr" and not x.own

    def voted(self, d, x, h=None):
        """What d's own header (or h) already says of the symbol, as a row for the vote on game.h and overlay.h."""
        h = h or header_of(d)
        t, sp = x.hdr.get(h) if x.use else None, x.said.get(h)
        return [(t, False, False, "M2C_UNK" in (sp or ""), ((sp or D.render(t), 1),), True, ())] if t else []

    def game_rows(self, k, votes):
        """[(dir, row)] of the declarations that vote on game.h."""
        return [(d, r) for d, x in votes for r in (self.surviving(d, k, x) if d in self.E else
                                                   [r for r in x.rows if r[5] or any(u for _, u in r[6])]) + self.voted(d, x)]

    def overlay_rows(self, k, votes):
        """[(dir, row)] of the declarations that vote on overlay.h. Its own line of an engData_ name votes too, for every overlay that has the type
        from it: one extern that says something else is a disagreement, not the new type."""
        return [(d, r) for d, x in votes for r in self.surviving(d, k, x) + self.overlay_line(d, k, x)]

    def overlay_line(self, d, k, x):
        return self.voted(d, x, OVERLAY if is_engine_data(k) and header_of(d) not in x.hdr else None)

    def fixed(self, x):
        return {r[0] for r in x.rows if not r[1] and any(h not in self.closed for h, _ in r[6])}

    def standing(self, d, k):
        """The line of the header that gives d's TUs k today, or None. It may be the only declaration some of them have."""
        x = self.E[d].get(k)
        for h in (header_of(d), OVERLAY, GAME) if x else ():
            if h in x.hdr and k in self.old[h]:
                tree = self.old[h][k][1]
                return self._line(k, (tree, D.resolve(tree, self.w.canon.get), False, reach(tree, self.w.vis) or 0), x.addrs[0] if x.addrs else None, [x.comments])
        return None

    def _ledger_cause(self, scope, k):
        r = self.ledger.get((scope, *k))
        return r and r[0]

    def _line(self, k, got, addr, comments):
        c, kr = collections.Counter(), collections.Counter()
        for x in comments:
            for t, n in x:
                c[object_comment(t)] += n
                if m := KR_MARK.match(t):
                    kr[m[0]] += n
        if kr and got[0][0] == "f" and got[0][1] is None:              # `()`: its mark says more than any other comment
            c = kr
        c.pop("", None)
        cm = min(c, key=lambda t: (-c[t], t)) if c else ""
        return Line((addr is None, addr or 0, k[0]), k[0], k[1], got[0], got[1], got[2], cm, got[3])

    def build(self):
        self.without_refused()
        self.game, self.game_no = {}, {}
        w = self.w
        for k, votes in self.fleet.items():
            fl = [x for _, x in votes if x.idt in D.FLEET]
            if not fl or not any(x.use for x in fl):
                continue
            why = self._ledger_cause("game", k)
            if not why and any(x.idt not in D.FLEET and not self.onlooker(x) and (x.idt or x.own and d not in ("src", "src/resident")) for d, x in votes):
                why = "name-collision"                             # an overlay or module has its own object of this name
            if not why and len(self.any_kind[k[0]]) > 1:
                why = "data-and-function"
            if not why and any(len(x.names) > 1 for x in fl):
                why = "asm-alias"
            got = None
            if not why:
                rows = [r for _, r in self.game_rows(k, votes)]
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
            votes = [(d, x) for d, x in votes if not (self.onlooker(x) and not self.surviving(d, k, x))]
            why, eng = self._ledger_cause("overlay", k), is_engine_data(k)
            if not why and eng and k[0] in self.eng_func:
                why = "data-and-function"
            if not why and not eng and len({a for _, x in votes for a in x.addrs}) != 1:
                why = "address"
            if not why and not eng and not all(x.defs and all(f.startswith("src/shared/") for _, f in x.defs) for _, x in votes):
                why = "no-shared-body"
            got = None
            if not why:
                rows = line_votes([(self.surviving(d, k, x), self.overlay_line(d, k, x)) for d, x in votes]) if eng else [r for _, r in self.overlay_rows(k, votes)]
                h = next((x.hdr[OVERLAY] for _, x in votes if OVERLAY in x.hdr), None)
                got, why = choose(rows, h, {t for _, x in votes for t, _ in x.defs}, w.vis, any(x.led for _, x in votes), w.canon, True)
            if got:
                at = int(k[0][-8:], 16) if eng else next(a for _, x in votes for a in x.addrs)
                self.overlay[k] = self._line(k, got, at, [x.comments for _, x in votes])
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
                row = self.ledger.get((scope_of(d), *k))
                why = row and row[0]
                if not why and PLACEHOLDER.match(k[0]):
                    why = "placeholder"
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
                    if rows and all(r[0][0] == "f" and r[0][1] is None and all(NAME_LIST.search(sp) for sp, _ in r[4]) for r in rows):
                        protos = {kr_prototype(w, f, k[0]) if t[1] is None else t for t, f in x.defs}
                        defs = defs if None in protos else protos or defs
                    got, why = choose(rows, h, defs, w.vis, x.led, w.canon, fixed=self.fixed(x))
                if got:
                    own[k] = self._line(k, got, x.addrs[0] if x.addrs else None, [x.comments])
                elif (not row or row[1].startswith(STANDS)) and (ln := self.standing(d, k)):
                    own[k] = ln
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

    def leaver(self, h, k, was):
        """(reason, detail) why k leaves h, from the scans; None when they do not bear out the plan's cause. was: the ledger before the run."""
        scope, cause = ("game", self.game_no.get(k)) if h == GAME else ("overlay", self.overlay_no.get(k))
        seen, other = self.seen[k]
        fleet = ("src", "src/resident")
        first = lambda xs: "; ".join(xs[:3]) + (f"; {len(xs) - 3} more" if len(xs) > 3 else "")
        row = self.ledger.get((scope, *k))
        if row:
            return f"{'an old' if (scope, *k) in was else 'a new'} {LOCAL} row", f"{row[0]}: {row[1]}"
        if not any(x.use for _, x in seen + other):
            return "no .c of the fleet uses it", ""
        if cause in (None, "data-and-function"):
            at = [scope_of(d) for d, x in other if x.rows or x.own or set(x.hdr) - {GAME, OVERLAY}]
            if at:
                return "data in one binary, a function in another", f"{OTHER[k[1]]} in {first(at)}"
        if scope == "game":
            if cause in (None, "name-collision"):              # an onlooker is no witness: its ELF has no such name
                at = [f"{scope_of(d)} ({next((f'{a:#x}' for a in x.addrs if a is not None), 'defined there')})"
                      for d, x in seen if x.idt not in D.FLEET and (any(a is not None for a in x.addrs) or x.own and d not in fleet)]
                return ("name-collision: a binary has its own object of this name", first(at)) if at else None
            two = [x.names for _, x in seen if x.idt in D.FLEET and len(x.names) > 1]
            if cause == "asm-alias" and two:
                return "asm-alias: two names of one address", ", ".join(two[0])
            rows, defs = self.game_rows(k, seen), [(t, f) for d, x in seen if d in fleet for t, f in x.defs]
        else:
            live = [(d, x) for d, x in seen if is_overlay(d) and x.idt not in D.FLEET and (x.use or x.own or self.surviving(d, k, x))]
            n = sum(x.n_alias for d, x in seen if is_overlay(d) and x.use)
            if cause is None and not is_engine_data(k):
                return (f"used by fewer than {MIN_OVERLAYS} overlays", str(n)) if n < MIN_OVERLAYS else None
            if cause == "address":
                at = {a: d for d, x in live for a in x.addrs}
                return ("not at one address", first([f"{'none' if a is None else hex(a)} in {scope_of(d)}" for a, d in at.items()])) if len(at) > 1 else None
            if cause == "no-shared-body":
                at = [scope_of(d) for d, x in live if not (x.defs and all(f.startswith("src/shared/") for _, f in x.defs))]
                return ("no shared body in some overlay", first(at)) if at else None
            rows, defs = self.overlay_rows(k, live), [df for _, x in live for df in x.defs]
        if cause in ("engine-type", "file-local-type"):
            cand = [(D.render(t), t and reach(t, self.w.vis), at) for d, r in rows for at in (scope_of(d),)
                    for t in [abstract(sp) for sp, _ in r[4]] + [written_out(r[0]) or r[0]]] \
                + [(D.render(t), reach(written_out(t) or t, self.w.vis), f) for t, f in defs]
            at = [f"{t} in {b}" for t, lv, b in cand if lv == (1 if cause == "engine-type" else None)]
            return (f"{cause}: {posixpath.basename(h)} cannot show the type", first(list(dict.fromkeys(at)))) if at else None
        types = {}
        for t, at in [(r[0], scope_of(d)) for d, r in rows] + [(t, f"the definition in {f}") for t, f in defs]:
            types.setdefault(D.render(t), at)
        return (f"its declarations or definition disagree ({cause})", first([f"{t} in {at}" for t, at in types.items()])) if cause and len(types) > 1 else None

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
                return f in x.use, 0 if f not in self.refused and self.visible(d, (n, k)) else 2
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
        if f in self.refused:
            return "include-refused"
        return "includer-without-header" if f not in self.dir_of and f not in self.closed else "other"


def edit(plan, f, only=None):
    """(new text or None when unchanged, groups that go [(first, last, names)], counts, blanks collapsed) of one file. only: the symbols whose
    declarations may go, with their header lines; then the file gets no #include, keeps what it uses when it has none, and keeps a used `()` beside
    a prototype (line_votes)."""
    raw = read(plan.w.root, f)
    kinds, groups = D.line_info(f, raw)
    look = plan.look(f)
    if only is not None:
        every, bare = look, plan.lacks_header(f)
        kr = {(x[0], x[2]) for x in plan.w.load(f)["decls"] if (x[0], x[2]) in only and not x[1] and "kr-empty" in D.diff(x[4], only[x[0], x[2]].resolved)}
        look = lambda n, k: (True, 2) if (n, k) not in only else (True, 2) if (bare or (n, k) in kr) and (every(n, k) or (0,))[0] else every(n, k)
    why = D.judge(groups, look, 0)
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
    if only is None and plan.lacks_header(f) and f not in plan.refused:
        at = D.include_line(raw)
        st["include"], st["only the include"] = 1, int(not gone)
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
         OVERLAY: ["The shared engine's data and functions, for the overlays. Included by their own headers, after the shared engine types.",
                   "engData_<hex>: one object of the engine, at an address of its own in each overlay (config/symbols.<overlay>.txt; the hex is its",
                   "address in ov_SC01_000, else in the first overlay that has it). Not every overlay has every one: a use where it is missing does not link.",
                   "Functions: every overlay carries them at the same address, each from one shared body in src/shared/.",
                   "Data by the hex in the name, then functions by address."]}


def header_text(path, old, lines, includes, title, env):
    """The text of one header: a new one from the lines, an existing one edited in place. env: the canonical types by name."""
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
    new, drop = {}, set()
    for k, (i, tree, cm) in have.items():
        if k not in lines:
            drop.add(i)
        elif D.diff(D.resolve(tree, env.get), lines[k].resolved):
            new[i] = decl(k, cm)
    add = collections.defaultdict(list)                  # line index -> declarations that go before it
    at = {k: i for k, (i, _, _) in have.items()}
    pos = [k for k in order if k in at]
    end = next((i for i in range(len(L) - 1, -1, -1) if L[i].startswith("#endif")), len(L))
    first = min((at[k] for k in pos if k[1] == "func"), default=end)              # data goes before the functions
    for k in order:
        if k in at:
            continue
        same = [x for x in pos if x[1] == k[1]]
        nxt = next((x for x in same if lines[x].key > lines[k].key), None)
        add[at[nxt] if nxt else at[same[-1]] + 1 if same else first if k[1] == "data" else end].append(decl(k))
    if add.get(first) and first < end and not any(x[1] == "data" for x in pos):    # the first data of a header that had functions only
        add[first].append("")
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
    out[GAME] = header_text(GAME, old(GAME), plan.game, ['#include "common.h"'], TITLE[GAME], w.canon)
    if any(is_overlay(d) for d in plan.D):
        out[OVERLAY] = header_text(OVERLAY, old(OVERLAY), plan.overlay, [], TITLE[OVERLAY], w.canon)
    for d in plan.D:
        h, ov = header_of(d), is_overlay(d)
        pre = ov or any(l.reach for l in plan.own[d].values())
        what = "the main executable" if d == "src" else " and ".join(w.dirs[d])
        out[h] = header_text(h, old(h), plan.own[d], [f'#include "../{PRELUDE[4:]}"'] * pre + ['#include "game.h"'] + ['#include "overlay.h"'] * ov,
                             [f"Symbols of {what}, and fleet symbols that other binaries declare differently.",
                              "Ordered by address: data first, then functions."], w.canon)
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
            self.want.update(self._each(lambda c: self.cc1(c, self.pp(self.base, c)), todo, "base-units"))
            bad = [c for c in todo if self.want[c]["rc"]]
            if bad:
                sys.exit(f"decl_headers: HEAD's {bad[0]} does not compile: {(self.want[bad[0]]['err'] or ['?'])[0]}")

    def round(self, new, tus):
        """{c: result} of the TUs of the edited tree that are not HEAD's."""
        self.baseline(tus)
        got = self._each(lambda c: self.cc1(c, self.pp(new, c)), sorted(tus), "units")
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


LINE_DIRECTIVE = re.compile(rb"(?m)^[ \t]*#[ \t]*line\b.*$")


def real_lines(judge, c, lines):
    """pp_lines of a .c file with `#line` directives, at the places the source has: cpp numbers its lines by the directives. The directives stay in what
    cc1 reads, its code depends on them (ov_SC07_002_jr_8017C8D0.c); a copy without them only gives the numbers."""
    raw = (judge.base / c).read_bytes()
    if not LINE_DIRECTIVE.search(raw):
        return lines
    flat = f"{c[:-2]}.{threading.get_ident()}.c"
    (judge.base / flat).write_bytes(LINE_DIRECTIVE.sub(b"", raw))
    cpp = judge.cmds[c][0]
    r = subprocess.run(["bash", "-c", cpp[:cpp.rindex(" ") + 1] + flat], cwd=judge.base, capture_output=True, stdin=subprocess.DEVNULL)
    (judge.base / flat).unlink()
    text = lambda ls: [(i, l) for i, l in enumerate(ls) if l[0] and l[2].strip()]
    at, was = text(lines), text(pp_lines(r.stdout))
    if [l[2] for _, l in at] != [l[2] for _, l in was]:
        sys.exit(f"decl_headers: {c}: its text differs without its #line directives (does it use __LINE__?), so its lines cannot be placed")
    out = [(None, 0, t) for _, _, t in lines]
    for (i, _), (_, (f, n, t)) in zip(at, was):
        out[i] = (c if f == flat else f, n, t)
    return out


class Trial:
    """One failing TU: its HEAD preprocessed text, with any subset of its symbols moved."""

    def __init__(self, plan, judge, c):
        self.c, self.j, self.d = c, judge, plan.dir_of[c]
        pp = judge.pp(judge.base, c)
        cpp_lines = pp_lines(pp)
        self.lines = real_lines(judge, c, cpp_lines)
        self.want = judge.want[c]["sha"]
        deps = plan.w.dir_tus[self.d][c]
        self.gone = []
        for f in deps:
            if f.startswith("src/") and f not in D.CANON and f != header_of(self.d) and (f in plan.dir_of or f in plan.closed):
                self.gone += [(f, a + 1, b + 1, names) for a, b, names in edit(plan, f)[1]]
        self.new = {} if c in plan.refused else plan.scope_lines(self.d)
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
            self.at = next((i for i, l in enumerate(self.lines) if l[0] == c and l[1] >= after), len(self.lines))
        self.back = cpp_lines[self.at][:2] if self.at < len(self.lines) and cpp_lines[self.at][0] else None
        adds = self.new and (is_overlay(self.d) or any(l.reach for _, l in self.new.values()))
        self.prelude = [t for f, t in judge.prelude(c) if f not in deps] if adds and PRELUDE not in deps else []

    def text(self, moved, bare=False):
        """HEAD's text with the symbols moved; bare: their declarations go, and nothing of the header comes."""
        out_of = set(self.symbols) - set(moved)
        cut = collections.defaultdict(set)
        for f, a, b, names in self.gone:
            if not names & out_of:
                cut[f].update(range(a, b + 1))
        for f, i, k in self.drop:
            if k not in out_of:
                cut[f].add(i)
        ins = [] if bare else [f"extern {D.render(l.tree, k[0])};".encode() for k, (_, l) in self.new.items() if k not in out_of and k not in self.kept]
        out = [b"" if f and n in cut.get(f, ()) else t for f, n, t in self.lines]
        back = [f'# {self.back[1]} "{self.back[0]}"'.encode()] if self.back else []
        return b"\n".join(out[:self.at] + (self.prelude if not bare else []) + [b'# 1 "headers"'] + ins + back + out[self.at:])

    def bad(self, moved, bare=False):
        r = self.j.cc1(self.c, self.text(moved, bare))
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
        return next(filter(None, map(self.differs, ([k], [x for x in self.symbols if x == k or x not in culprits], self.symbols))), ("asm", "?"))

    def differs(self, moved):
        """(cause, evidence) of the TU with the symbols moved; None when it is HEAD's."""
        t = self.text(moved)
        r = self.j.cc1(self.c, t)
        if r["rc"]:
            return "compile", (r["err"] or ["cc1 failed"])[0]
        if r["sha"] == self.want:
            return None
        a, b = (self.j.cc1(self.c, x, True).split("\n") for x in (self.text([], True), t))
        i = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))
        fn = next((l.split()[1] for l in reversed(a[:i + 1]) if l.startswith("\t.ent\t")), "?")
        show = lambda s: " ".join(s[i].split()) if i < len(s) else "(end)"
        return "asm", f"{fn}: {show(a)} -> {show(b)}"


def header_of_scope(scope, d):
    return {"game": GAME, "overlay": OVERLAY}.get(scope) or header_of(d)


def _prelude(self, c):
    """[(file, line)]: the preprocessed lines the engine prelude adds after common.h."""
    if self.pre is None:
        cpp = self.cmds[c][0]
        r = subprocess.run(["bash", "-c", cpp[:cpp.rindex(" ")] + " -"], cwd=self.base, input=f'#include "common.h"\n#include "{PRELUDE}"\n'.encode(),
                           capture_output=True)
        self.pre = [(f, t) for f, _, t in pp_lines(r.stdout) if f in (PRELUDE, *D.CANON)]
    return self.pre


Judge.prelude = _prelude
NAMED = re.compile(r"`(\w+)'")


def refusals(plan, judge, failed):
    """{(scope, name, kind): (cause, evidence)} of one round's failing TUs: the symbols the compile errors name, else the bisected ones.
    (dir, file, "include") when the #include itself is at fault: always for a file that uses no header symbol, so that it moves no declaration."""
    out = {}

    def add(t_, c, k, cause, ev):
        d = plan.dir_of[c]
        v = plan.visible(d, k)
        scope, line = v if v else (scope_of(d), None)
        if line and line.via_def:
            cause = "def-conflict"
        used = k in plan.E[d] and c in plan.E[d][k].use
        pre = "unused in " if not used and not v else ""
        old = plan.standing(d, k) if scope == scope_of(d) and line else None
        if old and D.diff(old.resolved, line.resolved):
            pre = STANDS
        with judge.lock:
            out.setdefault((scope, *k), (cause, re.sub(r"\s+", " ", f"{pre}{c}: {ev}").replace(f"{c}: {c}:", f"{c}:")[:240]))

    def no_include(t, c, got):
        rc, err = failed[c]["rc"], failed[c]["err"]
        cause, ev = got or (("compile", (err or ["cc1 failed"])[0]) if rc else t.differs(t.symbols) or ("asm", "?"))
        with judge.lock:
            out[scope_of(plan.dir_of[c]), posixpath.basename(c), "include"] = (cause, re.sub(r"\s+", " ", f"{c}: {ev}").replace(f"{c}: {c}:", f"{c}:")[:240])

    def one(c):
        t = Trial(plan, judge, c)
        syms = set(t.symbols)
        added = plan.lacks_header(c) and c not in plan.refused
        if added:
            alone = plan.needs_header(c)                              # then only what the header brings besides the symbols counts
            if t.prelude and t.bad([]) if alone else not t.bad(t.symbols, True):
                return no_include(t, c, t.differs([]) if alone else None)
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
        if cs == [] and added:                                       # every symbol may move: a macro or the place of the include
            return no_include(t, c, None)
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
# kind `include`: name is a .c file of the dir that refused the #include of the header itself.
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


def guard(plan, texts, was, allow=None, say=print):
    """THE GUARD: prints what leaves game.h and overlay.h, by reason; SystemExit when a symbol has none, or when too many leave. was: the ledger before."""
    size, out, stop = [], [], []
    for h in (GAME, OVERLAY):
        old = plan.old[h]
        new = header_lines(texts[h]) if h in texts else old
        names, by = {k[0] for k in new}, collections.defaultdict(list)
        for k in sorted(old):
            if k[0] not in names:
                why, detail = plan.leaver(h, k, was) or ("NO REASON", f"the plan says {(plan.game_no if h == GAME else plan.overlay_no).get(k)}")
                by[why].append(f"{k[0]}  {detail[:200]}".rstrip())
        size.append(f"{posixpath.basename(h)} {len(old)} -> {len(new)}")
        for why, ls in sorted(by.items()):
            out += [f"leave {h}, {why}: {len(ls)}"] + [f"  {x}" for x in ls[:20]] + ([f"  and {len(ls) - 20} more"] if len(ls) > 20 else [])
        n = sum(map(len, by.values()))
        if "NO REASON" in by:
            stop.append(f"{len(by['NO REASON'])} symbols leave {h} without a reason: a fault of this tool, or lines to delete by hand if they are wrong")
        if n > MAX_SHRINK * len(old):
            if allow:
                out.append(f"{h} loses {n} of {len(old)}, allowed: {allow}")
            else:
                stop.append(f"{h} loses {n} of {len(old)} symbols, more than {MAX_SHRINK:.0%}: --allow-shrink REASON if that is meant")
    for x in [", ".join(size)] + out:
        say(x)
    if stop:
        raise SystemExit("decl_headers: stopped, nothing written:\n  " + "\n  ".join(stop))


def run_apply(w, wanted, work, retry=False, say=print, allow=None):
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
        say(f"round {n}: {len(tus)} TUs, {len(tus) - len(failed)} identical, {kinds['compile']} compile errors, {kinds['asm']} asm diffs; "
            f"{sum(k[2] != 'include' for k in got)} symbols and {sum(k[2] == 'include' for k in got)} includes refused")
        if not failed:
            break
        fresh = {k: v for k, v in got.items() if k not in ledger}
        if not fresh:
            raise SystemExit(f"decl_headers: {len(failed)} units still fail and refusing no further symbol helps:\n  " + "\n  ".join(
                (lost + [f"{' '.join(k)}, refused already: {': '.join(v)}" for k, v in sorted(got.items())])[:20]))
        ledger.update(fresh)
    else:
        raise SystemExit(f"decl_headers: still failing after {MAX_ROUNDS} rounds")
    guard(plan, texts, read_ledger(w.root), allow, say)
    if ledger_text(ledger) != (read(w.root, LOCAL) if (w.root / LOCAL).is_file() else None) and (ledger or (w.root / LOCAL).is_file()):
        texts[LOCAL] = ledger_text(ledger)
    ratchet = {f: n for f, n in read_ratchet(w.root).items() if (w.root / f).is_file()}
    for f, st in stats.items():
        if f in plan.dir_of:
            n = sum(v for k, v in st.items() if k.startswith("stays"))
            ratchet[f] = n if not (w.root / header_of(plan.dir_of[f])).is_file() else min(n, ratchet.get(f, 0))
    if ratchet_text(ratchet) != (read(w.root, RATCHET) if (w.root / RATCHET).is_file() else None):
        texts[RATCHET] = ratchet_text(ratchet)
    return texts, ledger, dict(plan=plan, stats=stats, rounds=rounds, seconds=time.time() - t0, tus=len(tus), externs=judge.externs, ran=judge.ran)


def engine_data_report(plan):
    """The engData_ names by where the plan puts them: overlay.h, or the dir headers with the cause and the types that disagree."""
    n = lambda ks: sum(k in plan.old[header_of(d)] for d in plan.D if is_overlay(d) for k in ks)
    up, no = [k for k in plan.overlay if is_engine_data(k)], sorted(k for k in plan.overlay_no if is_engine_data(k))
    out = [f"engData_ in overlay.h: {len(up)} names, {sum(k not in plan.old[OVERLAY] for k in up)} of them new; their {n(up)} lines leave the dir headers",
           f"engData_ kept out of overlay.h: {len(no)} names, {n(no)} lines in dir headers"]
    for k in no:
        types = collections.defaultdict(set)
        for d, r in plan.overlay_rows(k, plan.over[k]):
            types[D.render(r[0])].add(d)
        out.append(f"  {k[0]}  {plan.overlay_no[k]}: " + "; ".join(f"{t} in {sum(len(plan.w.dirs[d]) for d in ds)} ({scope_of(min(ds))})"
                                                                 for t, ds in sorted(types.items(), key=lambda x: (-len(x[1]), x[0]))))
    return out


def report(plan, stats, texts=None):
    """The counts of a plan, as text."""
    out, H = [], headers(plan)
    kd = lambda ls: "{0} data + {1} functions".format(*(sum(k[1] == x for k in ls) for x in ("data", "func")))
    for h, ls in [(GAME, plan.game), (OVERLAY, plan.overlay)] + [(header_of(d), plan.own[d]) for d in plan.D]:
        if h in H and (h in (GAME, OVERLAY) or posixpath.dirname(h) in plan.wanted):
            out.append(f"{h}: {len(ls)} symbols ({kd(ls)}), {H[h].count(chr(10))} lines")
    for nm, no in (("game.h", plan.game_no), ("overlay.h", plan.overlay_no)):
        out.append(f"kept out of {nm}: " + ", ".join(f"{c} {n}" for c, n in collections.Counter(no.values()).most_common()))
    if any(is_engine_data(k) for k in plan.over):
        out += engine_data_report(plan)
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
    new = [st for f, st in stats.items() if f in plan.dir_of and st["include"]]
    out.append(f"#include of the dir's header: added to {len(new)} .c files, {sum(st['only the include'] for st in new)} of them change nothing else; "
               f"refused by {len(plan.refused)}")
    out += [f"  {f}  " + ": ".join(plan.ledger[scope_of(posixpath.dirname(f)), posixpath.basename(f), "include"]) for f in sorted(plan.refused)]
    return "\n".join(out)


def _hoist_worker(f):
    t, out, _ = edit(G["plan"], f, G["up"]) if "engData_" in read(G["w"].root, f) else (None, [], None)
    return f, t, sorted({n for _, _, names in out for n, _ in names})


def run_hoist(w, say=print):
    """THE HOIST: {file: new text}. A line of overlay.h that is no engData_ line of the plan stays as it is, whatever the plan says of it."""
    plan = G["plan"] = Plan(w, set(w.dirs), read_ledger(w.root)).build()
    up = G["up"] = {k: ln for k, ln in plan.overlay.items() if is_engine_data(k)}
    have, texts, left = plan.old[OVERLAY], {}, 0
    pin = lambda k, tree: Line((False, int(k[0][-8:], 16) if is_engine_data(k) else 0, k[0]), *k, tree, D.resolve(tree, w.canon.get), False, "", 0)
    old = read(w.root, OVERLAY) if (w.root / OVERLAY).is_file() else None
    if up:
        t = header_text(OVERLAY, old, {**{k: pin(k, x[1]) for k, x in have.items()}, **up}, [], TITLE[OVERLAY], w.canon)
        if t != old:
            texts[OVERLAY] = t
    for d in filter(is_overlay, plan.D):
        h = header_of(d)
        drop = {i for k, (i, _, _) in plan.old[h].items() if k in up}
        if drop:
            texts[h], left = "\n".join(ln for i, ln in enumerate(read(w.root, h).split("\n")) if i not in drop), left + len(drop)
    files = [(f, t, names) for f, t, names in pool_map(_hoist_worker, plan.files(), w.jobs, "files") if t is not None]
    texts.update((f, t) for f, t, _ in files)
    for ln in engine_data_report(plan):
        say(ln)
    for k in sorted(k for k in have if is_engine_data(k) and k not in up):
        say(f"  {k[0]}  stays in {OVERLAY}, though its declarations no longer agree or no .c uses it")
    say(f"hoist: {sum(k not in have for k in up)} names into {OVERLAY}, {left} lines out of dir headers, externs out of {len(files)} other files")
    for f, _, names in files:
        say(f"  {f}  {' '.join(names)}")
    return texts


HOIST_NEXT = f"""Next (docs/ops/decl-headers.md, A landing, from step 3):
  tools/scratch_cmp.py --full -j 16                  0 differ, 0 fail; else restore src/ and include/
  tools/decl_headers.py remap --apply                once, before the commit
  make clean && make extract-all && make check-all, then tools/sig_evidence.py -j 16
  tools/decl_headers.py --check --write-ratchet -j 16
  the ledger gates and generated docs, make tools-health, one commit; {D.CENSUS_HOW} before the next plan, apply or hoist"""


def make_patch(texts, work, out):
    """A `git apply`-able patch of the texts against HEAD, without writing the repo or its object store."""
    if not texts:                                                        # nothing left to move: an empty patch
        pathlib.Path(out).write_bytes(b"")
        return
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


# ----------------------------------------------------------------------------------------------------------------------
# --check: no declaration comes back
# ----------------------------------------------------------------------------------------------------------------------
RATCHET_HEAD = """# Declaration lines left in the .c files of the source dirs that have a header (3.45 T33). `tools/decl_headers.py --check` fails when a
# file's count is not its row; a file without a row has none. Written by `apply` and by `--check --write-ratchet`, never by hand.
file\tcount
"""
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]+"([^"]+)"', re.M)


def read_ratchet(root):
    p = root / RATCHET
    rows = [ln.split("\t") for ln in p.read_text().splitlines() if ln and ln[0] != "#"][1:] if p.is_file() else []
    return {f: int(n) for f, n in rows}


def ratchet_text(rows):
    return RATCHET_HEAD + "".join(f"{f}\t{n}\n" for f, n in sorted(rows.items()) if n)


CENSUS_SCANS, OWN_SCANS = REPO / D.OUT_DIR_DEFAULT / "cache", CACHE / "scan"


def _fresh_worker(rel):
    """(file, its #include names, where its scan is). The census's own cache is only read: its readers trust it to be the census's tree."""
    raw = (REPO / rel).read_bytes()
    D.G["cache"], hit = CENSUS_SCANS, False
    try:
        hit = pickle.loads(zlib.decompress(D.cache_file(rel).read_bytes()))[0] == hashlib.sha1(raw + D.G["stamp"]).hexdigest()
    except (OSError, zlib.error, EOFError, pickle.UnpicklingError):
        pass
    if not hit:
        D.G["cache"] = OWN_SCANS
        D._scan_worker(rel)
    return rel, INCLUDE.findall(raw.decode("utf-8", "surrogateescape")), D.G["cache"]


class Here(World):
    """The files at hand, without a census: every scan is refreshed, the include graph follows the #include lines (a .d is one build old)."""

    def __init__(self, jobs):
        self.root, self.jobs, self.cached = REPO, jobs, False
        self.aliases, _ = sc.fleet_and_dirs()
        self.tus = D.load_tus(self.aliases)
        self.canon = D.canon_env()
        D.G.update(stamp=D.stamp(), canon=self.canon)
        OWN_SCANS.mkdir(parents=True, exist_ok=True)
        files = D.source_files()
        self.files, self.inc, self.scan_at = set(files), {}, {}
        gc.freeze()
        with concurrent.futures.ProcessPoolExecutor(jobs, mp_context=multiprocessing.get_context("fork")) as ex:
            for f, names, self.scan_at[f] in ex.map(_fresh_worker, files, chunksize=8):
                at = [[p for p in (posixpath.normpath(f"{posixpath.dirname(f)}/{n}"), f"include/{n}") if p in self.files] for n in names]
                self.inc[f] = [p[0] for p in at if p]
        gone = [c for v in self.tus.values() for c, _ in v if c not in self.files]
        if gone:
            sys.exit(f"decl_headers: build/src/*.d names {gone[0]}, which is gone ({len(gone)} such files): run {D.BUILD_HOW}")
        self.tus = {a: [(c, self.closure(c)) for c, _ in v] for a, v in self.tus.items()}
        self.vis = visibility(lambda rel: read(REPO, rel), [(f"include/{h}.h", 0) for h in COMMON] + [(c, 1) for c in D.CANON])
        self.finish()
        self.ledgers = D.load_ledgers()

    def closure(self, c):
        out, seen = [c], {c}
        for f in out:
            for p in self.inc[f]:
                if p not in seen:
                    seen.add(p)
                    out.append(p)
        return out

    def load(self, rel):
        D.G["cache"] = self.scan_at[rel]
        return D.load_scan(rel)

    def records(self, a):
        """What analyze() asks of a census record: each declared symbol's address, whose object it is, and the other names of it."""
        syms, r = D.load_syms(a), D.load_ranges(sorted({"main", "resident", a}))
        spans = [(r["main"][0][0], r["main"][-1][1])], r["resident"], []
        by = collections.defaultdict(set)
        for f in {f for _, deps in self.tus[a] for f in deps}:
            for name, _, kind, *_ in self.load(f)["decls"]:
                by[syms.get(name, name), kind].add(name)
        srcs = {c for c, _ in self.tus[a]}
        for (addr, kind), names in by.items():
            addr = None if isinstance(addr, str) else addr
            idt = D.identity(addr, a, r, spans)[0]
            led = any(n in self.ledgers and (idt in D.FLEET or self.ledgers[n] & srcs) for n in names)
            yield dict(names=sorted(names), kind=kind, addr=addr if addr is None else hex(addr), identity=idt, ledgered=led)


def one_type(a, b):
    return len(D.distinct({a, b})) == 1


def _survey_worker(d):
    """(names used, {(name, kind)} declared, {(name, kind): definitions' types} of main and resident) of one source dir."""
    w = G["w"]
    _, scans, _, late = dir_scans(w, d)
    deps_of = w.dir_tus[d]
    defs = {k: {t for t, _ in v} for k, v in dir_defs(deps_of, scans, late).items()} if d in ("src", "src/resident") else {}
    asked = G["asked"]
    return (set(dir_uses(deps_of, scans)) & asked, {(x[0], x[2]) for f, s in scans.items() if f not in (GAME, OVERLAY) for x in s["decls"] if x[0] in asked}, defs)


def group_cause(causes):
    return min(causes or {"other"}, key=lambda c: (c in ("other", "includer-without-header"), c))


def _check_worker(d):
    """(fails, rows, causes, bodies, engData_ votes {name: ((rows, header line's row), C definitions' types, header line or None, a function too)}) of one dir with a header."""
    w, ledger = G["w"], G["ledger"]
    E, scope, own = analyze(w, d), scope_of(d), header_of(d)
    fails, rows, causes, have = [], {}, collections.Counter(), {}
    stands = lambda k, r: r[5] or any(u or h not in G["closed"] for h, u in r[6])

    def retype_refused(k, tree):
        """The ledger row says that the header's line stands because a new type was refused, and apply would still try one."""
        if k not in E or not ledger[scope, *k][1].startswith(STANDS):
            return False
        x = E[k]
        defs = {t for t, _ in x.defs} or (G["fleet_defs"].get(k, set()) if x.idt in D.FLEET else set())
        got = choose([r for r in x.rows if stands(k, r)], tree, defs, w.vis, x.led, w.canon)[0]
        return got is None or bool(D.diff(got[1], tree))
    for h in w.closure(own):
        if h in (own, GAME, OVERLAY):
            for name, cname, kind, _, tree, _, _, ln in w.load(h)["decls"]:
                if not cname:
                    have.setdefault((name, kind), (tree, h))
                if h == own and not (E.get((name, kind)) or Entry(*[()] * 12)).use:
                    fails.append((h, ln, f"no .c of {scope} uses {name}: delete the line"))
                if h == own and is_overlay(d) and is_engine_data((name, kind)) and name in G["eng_up"]:
                    fails.append((h, ln, f"{name} is declared in {OVERLAY} (line {G['eng_up'][name]}) for every overlay: delete the line"))
                if h == own and (scope, name, kind) in ledger and not retype_refused((name, kind), tree):
                    fails.append((LOCAL, G["ledger_at"][scope, name, kind], f"{name} was refused in {h}, which declares it (line {ln}): delete one of the two"))
    for s, n, k in ledger:
        if s == scope and k == "include":
            deps = w.dir_tus[d].get(f"{d}/{n}")
            if deps is None or own in deps:
                fails.append((LOCAL, G["ledger_at"][s, n, k], f"{d}/{n} " + ("is gone" if deps is None else f"includes {own}") + ": delete the row"))
        elif s == scope and have.get((n, k), (0, 0))[1] != own and not ((n, k) in E and E[n, k].rows):
            fails.append((LOCAL, G["ledger_at"][s, n, k], f"no file of {scope} declares {n} any more: delete the row"))
    keep = lambda k: ledger.get((scope, *k), ("", ""))[1].startswith("unused ")

    @functools.lru_cache(maxsize=None)
    def cause(k):
        """Why apply leaves k in the files: its ledger row, or choose()'s answer to the declarations that stand and the header's."""
        x, o = E[k], E.get((k[0], OTHER[k[1]]))
        if (scope, *k) in ledger:
            return ledger[scope, *k][0]
        if PLACEHOLDER.match(k[0]):
            return "placeholder"
        if o and (o.rows or o.hdr):
            return "data-and-function"
        rs = [r for n in x.names if (n, k[1]) in E for r in E[n, k[1]].rows if stands((n, k[1]), r)]
        if k in have:
            t = have[k][0]
            rs.append((t, False, False, False, ((D.render(t), 1),), True, ()))
        defs = {t for t, _ in x.defs} or (G["fleet_defs"].get(k, set()) if x.idt in D.FLEET else set())
        fixed = {r[0] for r in x.rows if not r[1] and any(h not in G["closed"] for h, _ in r[6])}
        return choose(rs, None, defs, w.vis, x.led, w.canon, fixed=fixed)[1] or "movable"

    files, scans, inc, late = dir_scans(w, d)
    for f in w.dir_tus[d]:
        types = collections.defaultdict(dict)
        for name, _, kind, _, tree, _, _, ln in scans[f]["decls"]:
            types[name, kind].setdefault(late(tree, f), ln)
        if own not in w.dir_tus[d][f] and f not in G["refused"]:
            fails.append((f, 1, f'does not include "{posixpath.basename(own)}", the header of its dir: add the #include after the prelude'))
        _, groups = D.line_info(f, read(w.root, f))
        rows[f] = [ln + 1 for a, b, *_ in groups for ln in range(a, b + 1)]
        for g in groups:
            a, b = g[:2]

            def agrees(k):
                ts = types.get(k, {})
                here = [t for t, ln in ts.items() if a < ln <= b + 1] if len(ts) > 1 else ()
                return k in have and bool(ts) and all(one_type(t, have[k][0]) for t in here or ts)

            def look(n, kind):
                k = n, kind
                return None if k not in E else (True, 0) if agrees(k) and not keep(k) and f not in G["refused"] else (f in E[k].use or keep(k), 2)
            r = D.judge([g], look, 0)[0]
            names = {(n, k) for ds in g[3] for n, k, _ in ds}
            if r == "moved":
                for k in sorted(k for k in names if agrees(k)):
                    fails.append((f, a + 1, f"{k[0]} is declared in {have[k][1]} with this type: delete the declaration"))
                r = "in the header"
            elif r == "disagree":
                r = group_cause({"include-refused" if f in G["refused"] and agrees(k) else cause(k) for k in names if k in E and look(*k) == (True, 2)})
            causes[D.region_of_file(f), {"label": "asm-alias"}.get(r, r)] += b - a + 1
    bodies = {}
    for f in files:
        if f in G["bodies"]:
            for name, _, kind, _, tree, _, _, _ in scans[f]["decls"]:
                k = name, kind
                used = any(c in E[k].use for c in inc[f])
                covered = k in have and one_type(late(tree, f), have[k][0]) and not keep(k)
                bodies.setdefault(f, {}).setdefault(k, set()).add((used, covered, cause(k) if used and not covered else None))
    eng = {}
    for k, x in E.items() if is_overlay(d) else ():
        if is_engine_data(k) and x.use and (x.rows or x.hdr):
            o, t, sp = E.get((k[0], "func")), x.hdr.get(own) or x.hdr.get(OVERLAY), x.said.get(own) or x.said.get(OVERLAY)
            line = [(t, False, False, "M2C_UNK" in sp, ((sp, 1),), True, ())] if t else []
            at = next((ln for n, _, kind, _, _, _, _, ln in w.load(own)["decls"] if (n, kind) == k), None) if own in x.hdr else None
            eng[k[0]] = (([r for r in x.rows if stands(k, r)], line), {t for t, _ in x.defs}, at, bool(o and (o.rows or o.hdr)))
    return fails, rows, causes, bodies, eng


def _body_worker(f):
    """(fails, causes) of one shared body, from what each including dir said of its externs."""
    said, fails, causes = G["bodies"][f], [], collections.Counter()

    def look(n, kind):
        s = said.get((n, kind))
        if s is None:
            return None
        if f not in G["closed"]:
            return True, 2
        return any(u for u, _, _ in s), 0 if all(c for u, c, _ in s if u) else 2
    _, groups = D.line_info(f, read(G["w"].root, f))
    for i, r in D.judge(groups, look, 0).items():
        a, b, _, sts, _ = groups[i]
        names = {(n, k) for ds in sts for n, k, _ in ds}
        if r == "moved":
            fails.append((f, a + 1, f"every includer has {', '.join(sorted(n for n, _ in names))} from its header: delete the declaration"))
            r = "in the header"
        elif r == "disagree":
            r = group_cause({c for k in names for _, _, c in said.get(k, ()) if c} | ({"includer-without-header"} if f not in G["closed"] else set()))
        causes["shared", {"label": "asm-alias"}.get(r, r)] += b - a + 1
    return fails, causes


def run_check(w, only=None, write_ratchet=False, reason=None, say=print):
    """--check over the dirs that have a header, or those of `only`. The exit code."""
    headed = sorted(d for d in w.dirs if (w.root / header_of(d)).is_file())
    dirs = [d for d in headed if only is None or d in only]
    n_bin = sum(len(w.dirs[d]) for d in dirs)
    if not dirs:
        say("decl_headers --check: PASS (0 binaries with a header)")
        return 0
    if w.root == REPO:                                     # a .c the last build did not see has no TU
        for d in dirs:
            new = sorted({p.relative_to(REPO).as_posix() for p in (REPO / d).glob("*.c")} - set(w.dir_tus[d]))
            if new:
                sys.exit(f"decl_headers: build/src has no .d for {new[0]}: run {D.BUILD_HOW}")
    ledger, fails = read_ledger(w.root), []
    at = {}
    for i, ln in enumerate(read(w.root, LOCAL).split("\n") if ledger else (), 1):
        at[tuple(ln.split("\t")[:3])] = i
    lines = {h: [(x[0], x[2], x[7]) for x in w.load(h)["decls"]] if (w.root / h).is_file() else [] for h in (GAME, OVERLAY)}
    G["eng_up"] = {n: ln for n, k, ln in lines[OVERLAY] if is_engine_data((n, k))}
    G.update(w=w, ledger=ledger, ledger_at=at, asked={x[0] for v in lines.values() for x in v} | {k[1] for k in ledger if k[0] in ("game", "overlay")})
    used, declared, fleet_defs = set(), set(), {}
    for u, dc, df in pool_map(_survey_worker, sorted(w.dirs, key=lambda d: -len(w.dir_tus[d])), w.jobs):
        used |= u
        declared |= dc
        for k, t in df.items():
            fleet_defs.setdefault(k, set()).update(t)
    for h, scope in ((GAME, "game"), (OVERLAY, "overlay")):
        fails += [(h, ln, f"no .c of any binary uses {n}: delete the line") for n, _, ln in lines[h] if n not in used]
        there = {(n, k): ln for n, k, ln in lines[h]}
        for s, n, k in ledger:
            if s == scope and (n, k) in there:
                fails.append((LOCAL, at[s, n, k], f"{n} was refused in {h}, which declares it (line {there[n, k]}): delete one of the two"))
            elif s == scope and (n, k) not in declared:
                fails.append((LOCAL, at[s, n, k], f"no file declares {n} any more: delete the row"))
    tu_d, gen = {c for d in dirs for c in w.dir_tus[d]}, {header_of(d) for d in w.dirs}
    bodies = {h: {} for h in w.includers if h.startswith("src/") and h not in D.CANON and h not in gen and w.includers[h] & tu_d}
    refused = refused_files(ledger, w.dirs)
    G.update(fleet_defs=fleet_defs, bodies=bodies, refused=refused, closed={h for h in bodies if w.includers[h] <= tu_d - refused})
    have, causes, eng = {}, collections.Counter(), collections.defaultdict(list)
    order = sorted(dirs, key=lambda d: -len(w.dir_tus[d]))
    for d, (fl, rows, cs, bd, en) in zip(order, pool_map(_check_worker, order, w.jobs)):
        for n, x in en.items():
            eng[n].append((d, x))
        fails += fl
        have.update(rows)
        causes.update(cs)
        for f, ks in bd.items():
            for k, v in ks.items():
                bodies[f].setdefault(k, set()).update(v)
    for n, vs in sorted(eng.items()) if only is None else ():
        at = [(header_of(d), x[2]) for d, x in vs if x[2]]
        if at and n not in G["eng_up"] and ("overlay", n, "data") not in ledger and not any(x[3] for _, x in vs) and \
                choose(line_votes([x[0] for _, x in vs]), None, {t for _, x in vs for t in x[1]}, w.vis, False, w.canon, True)[0]:
            fails.append((*min(at), f"{n} has one type in the {len(at)} overlay headers that declare it: its one line belongs in {OVERLAY}, "
                                    "theirs go: decl_headers.py hoist"))
    for fl, cs in pool_map(_body_worker, sorted(bodies), w.jobs):
        fails += fl
        causes.update(cs)
    old = read_ratchet(w.root)
    if write_ratchet:
        up = {f: (old.get(f, 0), len(v)) for f, v in have.items() if len(v) > old.get(f, 0)}
        for f, (a, b) in sorted(up.items()):
            say(f"{f}: {a} -> {b}" + (f" raised: {reason}" if reason else ""))
        if up and not reason:
            say(f"decl_headers --check: FAIL (--write-ratchet does not raise {len(up)} rows without --raise REASON; nothing written)")
            return 1
        old = {f: n for f, n in old.items() if f not in have and (w.root / f).is_file()} | {f: len(v) for f, v in have.items() if v}
        write(w.root, RATCHET, ratchet_text(old))
        say(f"{RATCHET}: written, {len(old)} rows")
    for f, v in have.items():
        n, r = len(v), old.get(f, 0)
        if n > r:
            fails.append((f, v[0], f"{n} declaration lines, {r} in {RATCHET} (lines {', '.join(map(str, v[:12]))}{', ...' * (len(v) > 12)}): declare it in the header"))
        elif n < r:
            fails.append((f, 1, f"{n} declaration lines, {r} in {RATCHET}: lower the row with --check --write-ratchet"))
    for f in old:
        if f not in have and (only is None or posixpath.dirname(f) in only):
            fails.append((f, 1, f"has a row in {RATCHET} but " + ("no header in its dir" if (w.root / f).is_file() else "is gone") + ": rerun --check --write-ratchet"))
    say(f"{n_bin} binaries with a header, {len(have)} .c files, {len(bodies)} shared bodies they include")
    for what, sel in ((".c files", lambda r: r != "shared"), ("shared bodies", lambda r: r == "shared")):
        c = collections.Counter()
        for (r, x), n in causes.items():
            if sel(r):
                c[x] += n
        say(f"declaration lines left in {what}: {sum(c.values())}" + "".join(f"{', ' if i else ': '}{x} {n}" for i, (x, n) in enumerate(sorted(c.items(), key=lambda t: (-t[1], t[0])))))
    c = collections.Counter()
    for (r, _), n in causes.items():
        c[r] += n
    say("by region: " + ", ".join(f"{r} {c[r]}" for r in D.REGIONS + sorted(set(c) - set(D.REGIONS)) if c[r]))
    for f, ln, why in sorted(set(fails)):
        say(f"{f}:{ln}: {why}")
    say(f"decl_headers --check: FAIL ({len(set(fails))})" if fails else "decl_headers --check: PASS")
    return 1 if fails else 0


# ----------------------------------------------------------------------------------------------------------------------
# remap: the `file:line` cites of config/ and the restruct ledger follow the lines of src/ and include/
# ----------------------------------------------------------------------------------------------------------------------
HUNK = re.compile(r"@@ -(\d+)(?:,(\d+))? \+(\d+)(?:,(\d+))? @@")
EXTERN_AT = re.compile(r"\bextern\b[^;{}]*;?")
RESTRUCT = "ledgers/restruct.jsonl"
LINES = r"\d+(?:-\d+)?(?:[,/]:?\d+(?:-\d+)?)*"
CITE = re.compile(rf"(?P<path>\w[\w./+-]*\.(?:[a-z]{{1,5}}|[CHS]))\b(?::(?P<list>{LINES})(?!\w))?"               # a.c:3,5-7, or a file named alone
                  rf"|\blines? (?P<lines>{LINES})(?!\w)|(?:(?<=[\s(,;/>])|^):(?P<bare>{LINES})(?!\w)")      # and what follows it: `lines 3-5`, `:9`


def diff_hunks(text):
    """{path: [(old line, [old lines], new line, [new lines])]} of a -U0 diff; an insertion has no old lines and stands before `old line`."""
    out, rows, i, path = {}, text.split("\n"), 0, None
    while i < len(rows):
        m = HUNK.match(rows[i])
        if m:
            a, n, b, k = int(m[1]), int(m[2] or 1), int(m[3]), int(m[4] or 1)
            body, i = [], i + 1
            while len(body) < n + k:
                if rows[i][:1] != "\\":                                  # "\ No newline at end of file"
                    body.append(rows[i][1:])
                i += 1
            if path:                                                     # a new file (staged, or `git add -N`) has no lines of HEAD's
                out[path].append((a + (n == 0), body[:n], b + (k == 0), body[n:]))
            continue
        if rows[i].startswith("--- "):
            path = None if rows[i].startswith("--- /dev/null") else rows[i].split("\t")[0][6:]
            if path:
                out[path] = []
        i += 1
    return out


def extern_at(lines, i):
    """The names declared by the extern statements that touch lines[i]; for a comment, those of the next one of the hunk."""
    text = sc.mask_text("\n".join(lines))                                  # as many lines, but a blanked one (a macro) is shorter
    at = text.split("\n")
    a = sum(len(x) + 1 for x in at[:i])
    b = a + len(at[i])
    names = []
    for m in EXTERN_AT.finditer(text):
        if m.end() > a and (m.start() <= b or (not names and not text[a:b].strip() and lines[i].strip())):
            try:
                names += [g[0] for g in D.parse_decl(m.group(0))]
            except D.Unparsed:
                pass
    return names


class Lines:
    """Where HEAD's lines are now. `declared`: {header: {name: line}} and `text(path)`: [line], both of the files at hand; `carriers`:
    {shared body: the dirs whose TUs include it}."""
    def __init__(self, hunks, declared, text, carriers):
        self.carriers = carriers
        self.hunks, self.declared, self.text = hunks, declared, functools.lru_cache(maxsize=None)(text)
        self.at, self.shift = {}, {}
        for f, hs in hunks.items():
            self.at[f] = [h[0] for h in hs]
            self.shift[f] = [h[2] + len(h[3]) - h[0] - len(h[1]) for h in hs]

    def hunk(self, f, n):
        """(line now, None), or (None, (hunk, index)) of a line a hunk took."""
        k = bisect.bisect_right(self.at[f], n) - 1
        if k < 0:
            return n, None
        h = self.hunks[f][k]
        return (None, (h, n - h[0])) if n < h[0] + len(h[1]) else (n + self.shift[f][k], None)

    def line(self, f, n):
        """HEAD's line n of f as it is numbered now; None when it is gone. A line edited in place keeps its place."""
        now, x = self.hunk(f, n)
        if not x:
            return now
        (_, old, b, new), i = x
        want = " ".join(old[i].split())
        if not want:
            return b + len(new)                                           # a blank line said nothing; what follows it stands
        if not new:
            return None
        same = [j for j, t in enumerate(new) if " ".join(t.split()) == want]
        if same:
            return b + min(same, key=lambda j: abs(j - i))
        names = set(extern_at(old, i))
        if names:
            return next((b + j for j in range(len(new)) if names & set(extern_at(new, j)) and new[j].strip()), None)
        score, j = max((difflib.SequenceMatcher(None, want, " ".join(t.split())).ratio(), -j) for j, t in enumerate(new))
        return b - j if score >= 0.6 else None

    def header(self, f, names, row):
        """[(header, line)] that declare `names`, which stood on one line of HEAD's f: those the ledger row speaks of, else all of them.
        None: no header declares one of them."""
        own = [] if f.startswith("src/shared/") else [header_of(posixpath.dirname(f))]
        # another dir may have an object of its own under this name: only the headers of dirs that include the body (3.45 T34.c4)
        rest = [] if own else sorted((h for h in set(self.declared) - {GAME, OVERLAY} if posixpath.dirname(h) in self.carriers.get(f, ())), key=lambda h: (posixpath.dirname(h) + "/" not in row, h))
        got = [next(((h, self.declared[h][x]) for h in own + [GAME, OVERLAY] + rest if x in self.declared.get(h, ())), None)      # a shared body: the dir the row names first
               for x in [x for x in names if re.search(rf"\b{re.escape(x)}\b", row)] or names]
        return got if got and all(got) else None

    def span(self, f, a, z, row):
        """((first, last) now or None, [(header, line)] of the externs that left, [lines gone], the first line is still in f) of the cite a-z."""
        kept, heads, gone, first = [], [], [], None
        for n in range(a, z + 1):
            m, (_, x) = self.line(f, n), self.hunk(f, n)
            t = x[0][1][x[1]] if x else "".join(self.text(f)[m - 1:m])
            if a != z and not t.strip():                                  # a range neither ends on a blank line nor stands on blanks alone
                continue
            first = bool(m) if first is None else first
            if m:
                kept.append(m)
                continue
            got = self.header(f, extern_at(x[0][1], x[1]), row)            # a range lost these without a word before 3.45 T34.c5
            heads += [h for h in got or () if h not in heads]
            gone += [n] if got is None else []
        if first is None:                                                  # blanks alone
            kept = [self.line(f, a) or a, self.line(f, z) or z]
        return (min(kept), max(kept)) if kept else None, heads, gone, first is not False


class Files:
    """The file a cite means: a path as written, `src/x/../shared/y.h`, or the tail of a name, the file named before it and the row deciding."""
    def __init__(self, files):
        self.files, self.by, self.seen = set(files), collections.defaultdict(list), {}
        for f in sorted(files):
            base = posixpath.basename(f)
            for i in [0] + [m.end() for m in re.finditer("_", base)]:
                self.by[base[i:]].append(f)

    def find(self, path, near, row):
        if path not in self.seen:
            i = min((k for k in (path.find("src/"), path.find("include/")) if k >= 0), default=0)
            p = posixpath.normpath(path[i:])
            self.seen[path] = [p] if p in self.files else [f for f in self.by.get(posixpath.basename(path), ()) if "/" not in path or f.endswith("/" + path)]
        c = self.seen[path]
        if len(c) > 1:
            c = [f for f in c if posixpath.basename(f) == path] or c
        for d in ({posixpath.dirname(near)} if near else (), {f"src/{x}" for x in re.findall(r"\b(?:ov|md)_[A-Z]+\d*_\d+", row)}):
            if len(c) > 1:
                c = [f for f in c if posixpath.dirname(f) in d] or c
        return c


def runs(ns):
    """[3, 4, 5, 9] as `3-5,9`, in the order given."""
    out = []
    for n in ns:
        if out and n == out[-1][1] + 1:
            out[-1][1] = n
        else:
            out.append([n, n])
    return ",".join(f"{a}-{b}" if b > a else str(a) for a, b in out)


def remap_row(row, lines, files, count, lost):
    """One ledger row with its cites on the lines at hand. A cite the rules cannot carry stays as written, its reason in `lost`."""
    cells = row.split("\t")
    moves = lambda f, nums: any(lines.line(f, int(n)) != int(n) for n in re.findall(r"\d+", nums))
    for ci, cell in enumerate(cells):
        out, pos, here, wrote = [], 0, None, None                        # here: the file cited last; wrote: the same, as the new text reads
        end, many = -9, 0                                                  # many: the files the last name may mean, when more than one
        for m in CITE.finditer(cell):
            spelled, nums = m["path"], m["list"] or m["lines"] or m["bare"]
            if spelled:
                c = files.find(spelled, here, row)
                if len(c) > 1 and nums and set(c) & set(lines.hunks):
                    count["cites"] += 1
                    lost.append((m[0], f"names {len(c)} files"))
                here = wrote = c[0] if len(c) == 1 else None
                many = len(c) if len(c) > 1 and set(c) & set(lines.hunks) else 0
            elif many and nums:
                lost.append((m[0], f"follows a name of {many} files"))
            if m["lines"] and re.search(r" at commit [0-9a-f]{7,} $", cell[:m.start()]):
                continue                                                  # history: `a.c at commit 1eb733efd7 line 3`
            if m["lines"] and cell[end:m.start()].strip(" (,"):           # `lines` of something else, or of the file named last: a reader decides
                if here in lines.hunks and (wrote != here or moves(here, nums)):
                    count["cites"] += 1
                    lost.append((f"{here} {m[0]}", "prose: the lines moved, if it means this file"))
                continue
            end = m.end()
            more = re.match(r" (?:\.\.|and|to|&|\+) (\d+)(?![\w.])", cell[end:]) if m["lines"] else None
            if more and here in lines.hunks and moves(here, nums + "," + more[1]):
                count["cites"] += 1
                lost.append((f"{here} {m[0]}{more[0]}", "a list in words"))
                continue
            if not nums or here not in lines.hunks or (m["bare"] and re.search(r"rekeyed $|:\d+ -> $", cell[:m.start()])):
                continue
            count["cites"] += 1
            kept, heads, gone, short, stays = [], [], [], 0, None           # stays: the first line, the one a gate checks, is still in the file
            for x in re.split(r"([,/]:?)", nums):
                if not x[0].isdigit():
                    kept.append(x)
                    continue
                a, _, z = x.partition("-")
                if z and int(z) < int(a):
                    z = a[:-len(z)] + z if len(z) < len(a) else z          # 3306-9
                back = bool(z) and int(z) < int(a)                         # written last-first; 1005-987 would read as 1005-1987
                a, z = (z, a) if back else (a, z)
                now, hs, no, first = lines.span(here, int(a), int(z or a), row)
                stays = first if stays is None else stays
                heads += [h for h in hs if h not in heads]
                gone += no
                if now:
                    short += now[1] - now[0] < int(z or a) - int(a)
                    kept.append("-".join(map(str, now[::-1] if back and len(str(now[0])) == len(str(now[1])) else now)) if now[0] < now[1] else str(now[0]))
                else:
                    kept.append(None)
            if gone or (heads and ci == 0):                                # a key never changes its file
                lost.append((m[0] if spelled else f"{here}{'' if m[0][0] == ':' else ' '}{m[0]}", "its line is gone, no header declares it" if gone else "a key's line went to a header"))
                continue
            if heads:
                kept = [x for x in kept if x and x[0].isdigit()]
                kept = [y for x in kept for y in (",", x)][1:]
            new = "".join(kept)
            # struct_twins --gate checks the first line of every `path:line`: only what was one may come out as one (3.45 T34.c3)
            at = lambda h, i: ":" if spelled and not i and not stays else " lines "
            to = ", ".join(f"{h}{at(h, i)}{runs([n for g, n in heads if g == h])}" for i, h in enumerate(dict.fromkeys(h for h, _ in heads)))
            if new:
                new = (f"{spelled}{':' if stays else ' lines '}{new}" if spelled and m["list"] else f"{here} lines {new}" if wrote != here
                       else f":{new}" if m["bare"] else m[0].split(" ")[0] + " " + new)
            text = [x for x in ((new, to) if stays or not spelled else (to, new)) if x]
            wrote = None if to and text[-1] == to else here                # what follows `H lines 3` would read as H's
            new = ", ".join(text)
            count["to a header"] += bool(heads)
            count["shortened"] += bool(short)
            count["moved"] += new != m[0] and not heads
            out += [cell[pos:m.start()], new]
            pos = m.end()
        cells[ci] = "".join(out) + cell[pos:]
    return "\t".join(cells)


def remap_kept(rows, lines, head, count, lost, since="9"):
    """The latest S and T rows (raw jsonl) whose KEPT sites are matched by line and moved, again with today's lines. What type_census reads:
    a REINTERP site of any row, and every kept site of a T row. A row already carried from this HEAD is left alone, and so is one share_body
    re-keyed to a shared header after `since` (HEAD's commit time): it was written against these lines (3.45 T35)."""
    last = {}
    for raw in rows:
        m = re.match(r'.{0,400}?"tu": "([^"]+)"', raw)
        if m and m[1] in lines.hunks and ('"rung": "S"' in raw or '"rung": "T"' in raw):
            r = json.loads(raw)
            last[r["rung"], r["tu"], r["unit"]] = r
    out = []
    for (rung, tu, unit), r in sorted(last.items(), key=lambda x: tuple(map(str, x[0]))):
        key = "sites" if rung == "S" else "kept_sites"
        if r.get("remap") == head or (rung == "T" and r.get("verdict") != "IDENTICAL"):
            continue
        if str(r.get("label", "")).startswith("rekey_") and r.get("ts", "") > since:
            continue
        sites, moved = [], 0
        for e in r.get(key) or []:
            if str(e.get("verdict", "")).startswith("KEPT(") and isinstance(e.get("line"), int):
                n = lines.line(tu, e["line"])
                by_line = rung == "T" or e["verdict"] == "KEPT(REINTERP)"
                if n is None and by_line:
                    lost.append((f"{rung} {tu}:{e['line']} {unit} {e['verdict']}", "its line is gone"))
                moved += by_line and n not in (None, e["line"])
                e = dict(e, line=n or e["line"])
            sites.append(e)
        if moved:
            count["cites"] += moved
            count["moved"] += moved
            out.append(dict(r, **{key: sites}, ts=time.strftime("%Y-%m-%d %H:%M:%S"), label="decl_headers-remap", remap=head))
    return out


def carriers_of(root):
    """{shared body: the src dirs whose files include it, directly or through another body} of the files at hand."""
    got = subprocess.run(["git", "grep", "--untracked", "-E", r'^[ \t]*#[ \t]*include[ \t]+"', "--", "src"], cwd=root, capture_output=True)
    by, out = collections.defaultdict(set), {}
    for x in got.stdout.decode("utf-8", "surrogateescape").splitlines():
        f, _, inc = x.partition(":")
        by[posixpath.normpath(posixpath.join(posixpath.dirname(f), inc.split('"')[1]))].add(f)
    for body in [b for b in by if b.startswith("src/shared/")]:
        seen, todo = {body}, [body]
        while todo:
            new = by.get(todo.pop(), set()) - seen
            seen |= new
            todo += [f for f in new if f.startswith("src/shared/")]
        out[body] = {posixpath.dirname(f) for f in seen if not f.startswith("src/shared/")}
    return out


def run_remap(root, apply=False, say=print):
    """Every `file:line` cite under config/ and the restruct ledger's line-matched sites, from HEAD's lines to the lines at hand. A row that is
    not in HEAD's version of its ledger was written since, against these lines: it stays, so a second run changes nothing."""
    git = lambda *a: subprocess.run(["git", *a], cwd=root, check=True, capture_output=True).stdout.decode("utf-8", "surrogateescape")
    t0 = time.time()
    hunks = diff_hunks(git("diff", "-U0", "--no-color", "--no-ext-diff", "--no-renames", "--src-prefix=a/", "--dst-prefix=b/", "HEAD", "--", "src", "include"))
    if not hunks:
        say("remap: src/ and include/ are HEAD's; nothing to do")
        return 0
    heads = [GAME, OVERLAY] + [header_of(p.relative_to(root).as_posix()) for p in [root / "src", *sorted((root / "src").iterdir())] if p.is_dir()]
    declared = {h: {k[0]: v[0] + 1 for k, v in header_lines(read(root, h)).items()} for h in heads if (root / h).is_file()}
    tracked = git("ls-tree", "-r", "--name-only", "HEAD", "--", "src", "include", "config").splitlines()
    lines, files = Lines(hunks, declared, lambda f: read(root, f).split("\n") if (root / f).is_file() else [], carriers_of(root)), Files([f for f in tracked if not f.startswith("config/")])
    say(f"remap: {len(hunks)} files changed since HEAD, {len(declared)} declaration headers")
    lost, total = [], 0
    for rel in tracked:
        if not rel.startswith("config/") or rel.startswith("config/ghidra/types/") or not (root / rel).is_file():      # types/: generated
            continue
        text = read(root, rel)
        if not re.search(r"\.[ch]\b", text):
            continue
        was = set(git("show", f"HEAD:{rel}").split("\n"))
        count, bad, new = collections.Counter(), [], []
        for i, row in enumerate(text.split("\n"), 1):
            if row in was:
                b = []
                to = remap_row(row, lines, files, count, b)
                bad += [(f"{rel}:{i}", row.split("\t")[0], *x) for x in b]
                count["rows"] += to != row
                row = to
            else:
                count["rows written since HEAD"] += 1
            new.append(row)
        if count["cites"]:
            say(f"  {rel}: rows {count['rows']}; cites into changed files {count['cites']}: moved {count['moved']}, to a header {count['to a header']}, "
                f"shortened {count['shortened']}, not carried {len(bad)}; rows written since HEAD {count['rows written since HEAD']}")
        lost += bad
        total += count["rows"]
        if apply and count["rows"]:
            write(root, rel, "\n".join(new))
    if (root / RESTRUCT).is_file():
        count, bad = collections.Counter(), []
        with open(root / RESTRUCT) as f:
            rows = remap_kept(f, lines, git("rev-parse", "HEAD").strip()[:12], count, bad,
                              git("log", "-1", "--date=format-local:%Y-%m-%d %H:%M:%S", "--format=%cd").strip())
        say(f"  {RESTRUCT}: rows {len(rows)} to append; line-matched sites moved {count['moved']}, not carried {len(bad)}")
        lost += [(RESTRUCT, "", *x) for x in bad]
        total += len(rows)
        if apply and rows:
            with open(root / RESTRUCT, "a") as f:
                f.write("".join(json.dumps(r) + "\n" for r in rows))
    for x in lost:
        say("  not carried: " + " | ".join(x))
    say(f"remap: {total} rows {'written' if apply else 'to change (dry run; --apply writes them)'}, {len(lost)} cites not carried, {time.time() - t0:.0f} s")
    return 1 if lost else 0


def main():
    ap = argparse.ArgumentParser(description="Moves src/'s extern declarations into headers, judged on cc1's assembly.")
    ap.add_argument("cmd", nargs="?", choices=["plan", "apply", "hoist", "remap"])
    ap.add_argument("--binary", action="append", default=[])
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--dry-run", action="store_true", help="judge in the scratch tree, write DIR/apply.patch, leave the repo; with hoist: count only")
    ap.add_argument("--out", help="where --dry-run leaves apply.patch (default .run/<phase>/decl_headers)")
    ap.add_argument("--keep", action="store_true", help="keep the scratch trees (base/, new/)")
    ap.add_argument("--retry", action="store_true", help="forget the ledger's refusals for game, overlay and the named binaries first")
    ap.add_argument("--allow-shrink", metavar="REASON", help=f"let more than {MAX_SHRINK * 100:.0f}%% of game.h or overlay.h leave (THE GUARD)")
    ap.add_argument("-j", "--jobs", type=int, default=16)
    ap.add_argument("--check", action="store_true", help="rc 1 when a declaration came back into a .c file (THE CHECK)")
    ap.add_argument("--write-ratchet", action="store_true", help=f"with --check: write the counts to {RATCHET}; refuses to raise a row")
    ap.add_argument("--raise", dest="reason", metavar="REASON", help="with --write-ratchet: raise rows too")
    ap.add_argument("--apply", action="store_true", help="with remap: write the ledgers (default: count)")
    ap.add_argument("--selftest", action="store_true")
    a = ap.parse_args()
    if a.selftest:
        return selftest()
    if a.apply and a.cmd != "remap":
        ap.error("--apply goes with remap")
    if a.cmd == "remap":
        return run_remap(REPO, a.apply)
    if (a.write_ratchet and not a.check) or (a.reason is not None and not (a.write_ratchet and a.reason.strip())):
        ap.error("--write-ratchet goes with --check, --raise REASON with --write-ratchet")
    if a.allow_shrink is not None and not (a.cmd and a.allow_shrink.strip()):
        ap.error("--allow-shrink REASON goes with plan or apply")
    if a.check:
        w = Here(a.jobs)
        bad = [b for b in a.binary if b not in w.aliases]
        if bad:
            sys.exit(f"decl_headers: no binary {bad[0]}")
        return run_check(w, {d for d, al in w.dirs.items() if set(al) & set(a.binary)} if a.binary else None, a.write_ratchet, a.reason)
    if a.cmd == "hoist":
        if a.binary or a.all:
            ap.error("hoist speaks for the whole fleet: no --binary, no --all")
        texts = run_hoist(World(a.jobs))
        for f, t in {} if a.dry_run else texts.items():
            write(REPO, f, t)
        print(f"{'dry run: would write' if a.dry_run else 'written:'} {len(texts)} files" + ("" if a.dry_run or not texts else "\n" + HOIST_NEXT))
        return 0
    if not a.cmd or not (a.binary or a.all):
        ap.error("plan or apply, with --binary B or --all")
    if a.cmd == "apply" and subprocess.run(["git", "status", "--porcelain", "--", "src", "include", LOCAL, RATCHET], cwd=REPO, capture_output=True, text=True).stdout.strip():
        sys.exit("decl_headers: src/, include/, the ledger or the ratchet has uncommitted changes; the judge's baseline is HEAD")
    w = World(a.jobs)
    bad = [b for b in a.binary if b not in w.aliases]
    if bad:
        sys.exit(f"decl_headers: no binary {bad[0]}")
    wanted = {d for d, al in w.dirs.items() if a.all or set(al) & set(a.binary)}
    if a.cmd == "plan":
        plan = G["plan"] = Plan(w, wanted, read_ledger(REPO)).build()
        print(report(plan, {f: st for f, _, st in pool_map(_edit_worker, plan.files(), a.jobs, "files")}))
        guard(plan, headers(plan), read_ledger(REPO), a.allow_shrink)
        return 0
    out = pathlib.Path(a.out).resolve() if a.out else pathlib.Path(S.temp_root()).parent / "decl_headers"
    work = out / "w"
    shutil.rmtree(work, ignore_errors=True)
    work.mkdir(parents=True)
    try:
        texts, ledger, r = run_apply(w, wanted, work, a.retry, allow=a.allow_shrink)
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
        cs = {a: sorted(p.relative_to(root).as_posix() for p in (root / d).glob("*.c")) for a, d in (("main", "src"), ("ov_T1", "src/ov_T1"), ("ov_T2", "src/ov_T2"))}
        self.tus = {a: [(c, self.closure(c)) for c in v] for a, v in cs.items()}
        inc = sorted(p.relative_to(root).as_posix() for p in (root / "include").glob("*.h")) + list(D.CANON)
        self.canon = D.canon_env({rel: read(root, rel) for rel in inc})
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
        # as in a linked ELF, a name that this binary only declares has no address
        names = {m for _, deps in self.tus[a] for f in deps for ln in read(self.root, f).split("\n") for m in re.findall(r"\b(?:D|func|engData)_80\w+", re.sub(r"extern [^;]*;|^#define .*", "", ln))}
        ident = lambda ad: ("noaddr", None) if ad is None else ("main", None) if ad < 0x80100000 else ("binary", "own")
        return D.join_binary(a, self.tus[a], self.load, {n: int(n[-8:], 16) + 0x100 * (n[0] == "e" and a == "ov_T2") for n in names if n != "D_800110a0"}, ident, {})[0]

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
                return run_apply(Fixture(root), dirs, work, **{"say": hush, **kw})
            finally:
                sys.stdout = keep

    def put(root, texts):
        for f, t in texts.items():
            write(root, f, t)
    for cm, want in (("// Names ledger: config/names.tsv x", None), ("/* word-stride table of dispatch fn pointers; each takes the ctl block */", None),
                     ("/* this loader's CdlReadN ready-callback (defined below) */", "/* this loader's CdlReadN ready-callback */"),
                     ("/* T21.c19: a u8 table of the text query (was declared as a row) */", "/* a u8 table of the text query */"),
                     ("/* record +0x5, u8  */", "/* record +0x5, u8 */"), ("/* matrix pool end */", None),
                     *((x, "") for x in ("/* TU:4203 */", "/* fleet modal x2791 */", "/* not in TU */", "/* §376: def takes u8 */", "/* derive-decl, arity 0 */",
                                         "/* defined */", "/* CdFlush          */", "/* :1193 */", "// K&R: 0/2 of 2 args", "/* lhu */", "/* 0x800747A0 */"))):
        ok("a header line's comment", object_comment(cm) == (cm if want is None else want), (cm, object_comment(cm)))
    decls = lambda t: {k[0]: D.render(v[1]) for k, v in header_lines(t).items()}
    kr = [collections.Counter({"// K&R: 0/2 of 2 args (P37 rung D t4_D1)": 1, "/* matrix pool end */": 5})]
    for ps, want in ((None, "// K&R: 0/2 of 2 args"), ([], "/* matrix pool end */")):
        tree = ("f", ps, ("b", "void", ""))
        ok("a `()` header line keeps its K&R mark, a prototype has none", Plan._line(None, ("f", "func"), (tree, tree, False, 0), 1, [[*kr[0].items()]]).comment == want)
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
        rat = read_ratchet(root)
        ok("the ratchet of a dir that gets its header: the lines left per file", rat == {"src/ov_T1/a.c": 5, "src/ov_T1/b.c": 1}, rat)

        def check(what, rc, want=(), **edits):
            """--check's exit code with some files edited ({path: old text -> new text}), and what its failure lines say; edits are undone."""
            kw, was, out = edits.pop("kw", {}), {}, []
            for f, change in edits.pop("files", {}).items():
                was[f] = read(root, f)
                write(root, f, change(was[f]))
            got = run_check(Fixture(root), say=out.append, **kw)
            bad = [x for x in out if re.match(r"\S+:\d+: ", x)]
            ok(what, got == rc and len(bad) == len(want) and all(any(x in b for b in bad) for x in want), out)
            for f, x in was.items():
                write(root, f, x)
            return out
        A, B, HT = "src/ov_T1/a.c", "src/ov_T1/b.c", "src/ov_T1/ov_T1.h"
        plus = lambda x: lambda text: text + x
        line = lambda x: lambda text: text.replace("\n#endif", f"\n{x}\n#endif")
        over = f"in {RATCHET} (lines"
        out = check("--check passes on what apply wrote", 0)
        ok("--check counts what apply left, by cause", any(x.startswith("declaration lines left in .c files: 6:") and "def-conflict 1" in x and "asm 1" in x
                                                         and "held 1" in x and "compile 1" not in x for x in out), out)
        check("--check a: an agreeing extern, from game.h", 1, ["D_80011018 is declared in include/game.h", over], files={A: plus("extern u8 D_80011018;\n")})
        check("--check a: an open array agrees, at block scope", 1, ["D_80011020 is declared in include/game.h", over],
              files={B: plus("void func_80120400(void) {\n    extern s32 D_80011020[];\n}\n")})
        check("--check a: overlay.h and the dir header", 1, ["func_80130000 is declared in include/overlay.h", "D_80200020 is declared in src/ov_T1/ov_T1.h", over],
              files={A: plus("extern void func_80130000(s32);\nextern Eng D_80200020;\n")})
        check("--check b: a disagreeing extern", 1, [over], files={A: plus("extern s16 D_80011018;\n")})
        check("--check b: a count below its row", 1, ["lower the row"], files={A: lambda x: x.replace("extern s32 D_80200040;\n", "")})
        check("--check b: a row whose file is gone", 1, ["is gone"], files={RATCHET: plus("src/ov_T1/z.c\t1\n")})
        check("--check c: a dir header's line no .c uses", 1, ["no .c of ov_T1 uses D_80200070"], files={HT: line("extern s32 D_80200070;")})
        check("--check c: a game.h line no .c uses", 1, ["no .c of any binary uses D_80011030"], files={GAME: line("extern s32 D_80011030;")})
        row = lambda *x: plus("\t".join((*x, "asm", "e")) + "\n")
        check("--check d: a row whose symbol is gone", 1, ["no file of ov_T1 declares D_80200080"], files={LOCAL: row("ov_T1", "D_80200080", "data")})
        check("--check d: a row whose symbol its header declares", 1, ["D_80200020 was refused in src/ov_T1/ov_T1.h"], files={LOCAL: row("ov_T1", "D_80200020", "data")})
        check("--check d: the same for game.h", 1, ["D_80011018 was refused in include/game.h", "no file declares D_80011040"],
              files={LOCAL: lambda x: row("game", "D_80011040", "data")(row("game", "D_80011018", "data")(x))})
        more = {A: plus("extern s16 D_80011018;\n")}
        check("--write-ratchet refuses to raise a row", 1, files=more, kw=dict(write_ratchet=True))
        ok("and writes nothing then", read_ratchet(root) == rat)
        keep = read(root, RATCHET)
        out = check("--write-ratchet --raise raises it", 0, files=more, kw=dict(write_ratchet=True, reason="why not"))
        ok("and prints the reason", f"{A}: 5 -> 6 raised: why not" in out and read_ratchet(root)[A] == 6, out)
        check("--write-ratchet lowers a row", 0, kw=dict(write_ratchet=True))
        ok("back to apply's text", read(root, RATCHET) == keep)
        t2, led2, _ = go(root, one, 2)
        ok("a second run changes nothing", not t2 and led2 == led, sorted(t2))
        make_patch(t2, tmp, tmp / "none.patch")
        ok("its patch is empty", (tmp / "none.patch").read_bytes() == b"")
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
        check("--check passes after the second dir", 0)
        check("--check c: a shared body's extern that every includer has", 1, ["every includer has D_80011010"],
              files={"src/shared/ov/body.h": lambda x: "extern s32 D_80011010;\n" + x})
        t5, _, _ = go(root, {"src/ov_T2"}, 5)
        ok("the second run after it changes nothing", not t5, sorted(t5))
        t6, led6, r6 = go(root, one, 6, retry=True)
        ok("--retry judges the refused names again, on top of the headers", not t6 and led6 == led4 and len(r6["rounds"]) > 1, (sorted(t6), sorted(led6), r6["rounds"]))
        ok("no .extern in cc1's output", r["externs"] == 0)
        # the guard: 30 objects only ov_T2 uses, and one whose name ov_T2 takes for a type of its own
        root, c, xs = tmp / "g", "src/ov_T2/c.c", [f"D_800111{i:02X}" for i in range(30)]
        more = "".join(f"extern s32 {x};\n" for x in xs) + "s32 func_80120500(void) { return " + " + ".join(xs) + "; }\n"
        put(root, {**FIXTURE, c: FIXTURE[c] + "typedef s32 D_80011020;\n" + more})

        def guarded(what, n, stop, want, dirs=("src/ov_T2",), **kw):
            """A run's texts; `stop`: parts of the message that ends it ("" = it passes); `want`: lines the guard prints."""
            out, got, msg = [], None, ""
            try:
                got = go(root, set(dirs), n, say=out.append, **kw)[0]
            except SystemExit as e:
                msg = str(e.code)
            ok(what, bool(msg) == bool(stop) and all(x in msg for x in stop) and all(any(x in ln for ln in out) for x in want), (msg, out))
            return got
        put(root, go(root, one, 7)[0])
        n0 = len(header_lines(read(root, GAME)))
        real, Plan.onlooker = Plan.onlooker, staticmethod(lambda x: False)
        try:                                                             # T33.c8's fault: a name ov_T1 only sees in game.h taken for a collision
            for i, kw in enumerate((dict(), dict(allow="x"))):
                guarded("guard: names dropped by a fault stop the run, --allow-shrink or not", 8 + i, ["without a reason"],
                        [f"game.h {n0} -> ", "NO REASON", "D_80011100  the plan says name-collision"], **kw)
        finally:
            Plan.onlooker = staticmethod(real)
        t = guarded("guard: a refusal passes, printed with its row", 10, "", [f"game.h {n0} -> {n0 - 1}, overlay.h 1 -> 1", f"a new {LOCAL} row: 1", "D_80011020  compile: "])
        ok("guard: the refused name goes to the dir header", t and "D_80011020" not in decls(t[GAME]) and "D_80011020" in decls(t["src/ov_T1/ov_T1.h"]), t and sorted(t))
        src = read(root, c)
        write(root, c, src.replace(xs[0] + " + ", "", 1).replace(f"extern s32 {xs[1]};", f"extern s16 {xs[1]};").replace("+ " + xs[2] + " ", ""))
        write(root, "src/ov_T1/b.c", read(root, "src/ov_T1/b.c") + f"extern s32 {xs[1]};\ns32 func_80120600(void) {{ return {xs[1]}; }}\n")
        want = ["no .c of the fleet uses it: 2", "disagree (width-sign): 1", f"{xs[1]}  s32 in ov_T1; s16 in ov_T2"]
        guarded("guard: more than 5% stops the run, reasons or not", 11, [f"loses 4 of {n0}", "--allow-shrink"], want)
        guarded("guard: --allow-shrink lets it pass", 12, "", want + ["allowed: why not"], allow="why not")
        # engData_: one type and any addresses go to overlay.h, also when one overlay lacks the name; two types, a type out of reach or a ledger row do not
        root, E1, E2, A, C = tmp / "e", {"0": "s32 %s", "4": "u8 %s[4]", "8": "s32 %s", "C": "Loc %s", "10": "s32 %s"}, {"4": "u8 %s[]", "8": "s16 %s", "10": "s32 %s"}, \
            "src/ov_T1/a.c", "src/ov_T2/c.c"
        en = lambda x: f"engData_802010{int(x, 16):02X}"
        ext = lambda m: "".join(f"extern {t % en(x)};\n" for x, t in m.items())
        put(root, {**FIXTURE, LOCAL: LEDGER_HEAD + f"overlay\t{en('10')}\tdata\tasm\tplanted\n",
                   A: FIXTURE[A] + "typedef struct { s32 q; } Loc;\n" + ext(E1) + f"s32 func_80120E00(void) {{ return {en('0')} + {en('4')}[1] + {en('8')} + {en('C')}.q + {en('10')}; }}\n",
                   C: FIXTURE[C] + ext(E2) + f"s32 func_80120F00(void) {{ return {en('4')}[1] + {en('8')} + {en('10')}; }}\n"})
        two = {"src/ov_T1", "src/ov_T2"}
        t, led, r = go(root, two, 23)
        o, hs = t.get(OVERLAY, ""), [decls(t.get(f"src/{x}/{x}.h", "")) for x in ("ov_T1", "ov_T2")]
        eng = lambda m: {n: x for n, x in m.items() if n[0] == "e"}
        ok("overlay.h takes the engData_ names with one type: absent from an overlay, or at two addresses", eng(decls(o)) == {en("0"): "s32", en("4"): "u8 [4]"}, o)
        ok("engData_ lines sort by the hex, before the functions", o.index(en("0")) < o.index(en("4")) < o.index("func_80130000"), o)
        ok("two types or a ledger row leave an engData_ name in the dir headers, a type out of reach in the file",
           [eng(x) for x in hs] == [{en("8"): "s32", en("10"): "s32"}, {en("8"): "s16", en("10"): "s32"}] and f"extern Loc {en('C')};" in t[A] and t[C].count("extern") == 0, (hs, t[C]))
        no = {k[0]: v for k, v in r["plan"].overlay_no.items() if is_engine_data(k)}
        ok("with their causes", no == {en("8"): "width-sign", en("C"): "file-local-type", en("10"): "asm"}, no)
        txt = report(r["plan"], r["stats"])
        ok("the report counts and lists them", "engData_ in overlay.h: 2 names, 2 of them new; their 0 lines" in txt and "kept out of overlay.h: 3 names" in txt
           and f"  {en('8')}  width-sign: s16 in 1 (ov_T2); s32 in 1 (ov_T1)" in txt, txt)
        put(root, t)
        ok("a second run changes nothing", not go(root, two, 24)[0])
        check("--check passes on engData_ names in both places", 0)
        h1, h2 = "src/ov_T1/ov_T1.h", "src/ov_T2/ov_T2.h"
        check("--check f: an engData_ name of overlay.h in a dir header, with its type or another", 1, [f"{en('4')} is declared in include/overlay.h"],
              files={h1: line(f"extern u8 {en('4')}[];")})
        check("--check f: the same with another type", 1, [f"{en('0')} is declared in include/overlay.h"], files={h1: line(f"extern s16 {en('0')};")})
        drop = lambda x: lambda text: "\n".join(ln for ln in text.split("\n") if x not in ln)
        moved = {OVERLAY: drop(en("4")), h1: line(f"extern u8 {en('4')}[4];"), h2: line(f"extern u8 {en('4')}[];")}
        check("--check f: one type in every dir header that has it, no line in overlay.h", 1, [f"{en('4')} has one type in the 2 overlay headers"], files=moved)
        check("--check f: also when one overlay has the name", 1, [f"{en('0')} has one type in the 1 overlay headers"], files={OVERLAY: drop(en("0")), h1: line(f"extern s32 {en('0')};")})
        check("--check f: also when a file has an asm alias of it", 1, [f"{en('0')} has one type in the 1 overlay headers", "7 declaration lines, 6 in"], files={
            OVERLAY: drop(en("0")), h1: line(f"extern s32 {en('0')};"), A: lambda text: text + f"extern u8 gSeen[] __asm__(\"{en('0')}\");\ns32 func_80121300(void) {{ return gSeen[1]; }}\n"})
        check("--check f: two types are no finding", 0, files={**moved, h1: line(f"extern s16 {en('4')}[4];")})
        check("--check f: a refused name is no finding", 0, files={**moved, LOCAL: row("overlay", en("4"), "data")})
        check("--check f: a part of the fleet can't say that all agree", 0, files=moved, kw=dict(only={"src/ov_T1"}))
        # a landed tree whose overlay.h has functions only: the lines move, the first data goes before the functions
        up = [f"extern {t % en(x)};" for x, t in E1.items() if x in "04"]
        first = "\n" + "\n".join(up) + "\n\n"
        ok("the fixture's data block", first in o, o)
        write(root, OVERLAY, o.replace(first, "\n"))
        up[0] = f"extern int {en('0')}; /* a count */"
        first = "\n" + "\n".join(up) + "\n\n"
        for x, ls in (("ov_T1", up), ("ov_T2", up[1:])):
            write(root, f"src/{x}/{x}.h", t[f"src/{x}/{x}.h"].replace("\n#endif", "\n".join(["", *ls, "#endif"])))
        # hoist on that tree: the same move and nothing else; g.c has externs of its own beside it
        rv, g, fn = tmp / "v", "src/ov_T2/g.c", lambda x: f"extern s32 (*{en(x)}[])(s32);"
        shutil.copytree(root, rv)
        put(rv, {A: read(rv, A) + f"s32 func_80121100(void) {{ return {en('14')} + {en('18')} + {en('1C')} + {en('20')}[0](1) + {en('24')}[0](1); }}\n", g: '#include "common.h"\n#include "../shared/engine_prelude.h"\n#include "ov_T2.h"\n'
                 f"extern s32 D_80011004;\nextern u8 {en('4')}[];\nextern s32 {en('14')}[];\nextern s16 {en('18')};\n"
                 f"extern u8 gView[] __asm__(\"{en('1C')}\");\nextern s32 (*{en('20')}[])();\nextern s32 (*{en('24')}[])();\n"
                 f"s32 func_80121200(void) {{ return {en('4')}[1] + {en('18')} + gView[1] + {en('20')}[0](2) + {en('24')}[0](2); }}\n",
                 "src/ov_T1/ov_T1.h": read(rv, "src/ov_T1/ov_T1.h").replace("\n#endif", f"\nextern s32 {en('14')};\nextern s32 {en('18')};\nextern s32 {en('1C')};\n{fn('20')}\n{fn('24')}\n#endif"),
                 "src/ov_T2/ov_T2.h": read(rv, "src/ov_T2/ov_T2.h").replace("\n#endif", f"\n{fn('20')}\n#endif"),
                 OVERLAY: read(rv, OVERLAY).replace("extern void func_80130000(s32);", "extern void func_80130000(int); /* mine */\nextern s32 func_80139999(void);")})
        was, out = {f: read(rv, f) for f in (OVERLAY, A, C, g, "src/ov_T1/ov_T1.h", "src/ov_T2/ov_T2.h")}, []

        def hoist():
            with open(os.devnull, "w") as null:
                keep, sys.stdout = sys.stdout, null
                try:
                    return run_hoist(Fixture(rv), out.append)
                finally:
                    sys.stdout = keep
        t2 = hoist()
        cut = lambda f, *xs: "\n".join(ln for ln in was[f].split("\n") if not (ln.startswith("extern") and any(en(x) in ln for x in xs)))
        ok("hoist: overlay.h gains the lines in their own words, its functions stay as they are, used or not", t2.get(OVERLAY) ==
           was[OVERLAY].replace("extern void func_80130000", "\n".join([*up, f"extern s32 {en('14')};", f"extern s32 {en('1C')};", fn("20")]) + "\n\nextern void func_80130000"), t2.get(OVERLAY))
        ok("hoist: the dir headers lose those names; one with two types, a ledger row or a used extern of another type stays",
           [t2.get(f) for f in ("src/ov_T1/ov_T1.h", "src/ov_T2/ov_T2.h")] == [cut("src/ov_T1/ov_T1.h", "0", "4", "14", "1C", "20"), cut("src/ov_T2/ov_T2.h", "4", "20")]
           and all(en(x) in t2["src/ov_T1/ov_T1.h"] for x in ("8", "10", "18")), t2)
        ok("hoist: an asm alias, or `()` where the dir header has the line, doesn't keep a name out; `()` in an overlay without the line does",
           all(en(x) in t2.get(OVERLAY, "") for x in ("1C", "20")) and en("24") not in t2[OVERLAY] and en("24") in t2["src/ov_T1/ov_T1.h"], t2.get(OVERLAY))
        ok("hoist: a file loses the agreeing extern and the unused one of another type; its asm alias and its used `()` stay", t2.get(g) == cut(g, "4", "14"), t2.get(g))
        ok("hoist: nothing else is written", set(t2) == {OVERLAY, g, "src/ov_T1/ov_T1.h", "src/ov_T2/ov_T2.h"}, sorted(t2))
        ok("hoist: the count", f"hoist: 5 names into {OVERLAY}, 7 lines out of dir headers, externs out of 1 other files" in out, out)
        put(rv, t2)
        t2 = hoist()
        ok("hoist: a second run writes nothing", not t2, sorted(t2))
        t2, _, r = go(root, two, 25, allow="x")
        ok("lines move from landed dir headers in their own words, the data before the functions", first + "extern void func_80130000" in t2.get(OVERLAY, "") and
           not any(en("4") in t2[f"src/{x}/{x}.h"] for x in ("ov_T1", "ov_T2")), t2)
        ok("the count of lines that left", "engData_ in overlay.h: 2 names, 2 of them new; their 3 lines" in report(r["plan"], r["stats"]))
        put(root, t2)
        write(root, "src/ov_T2/g.c", f'#include "common.h"\nextern s16 {en("0")};\ns32 func_80121000(void) {{ return {en("0")}; }}\n')
        guarded("guard: an engData_ name leaves for its types", 26, "", ["disagree (width-sign): 1", f"{en('0')}  s32 in ov_T1; s16 in ov_T2"], allow="x", dirs=two)
        (root / "src/ov_T2/g.c").unlink()
        real = Plan.build
        Plan.build = lambda self: (self.over.pop((en("0"), "data"), None), real(self))[1]
        try:                                                             # a fault that loses a name of one overlay
            guarded("guard: too few overlays is no reason for an engData_ name", 27, ["without a reason"], [f"{en('0')}  the plan says None"], allow="x", dirs=two)
        finally:
            Plan.build = real
        # every .c includes its header: d.c uses no header symbol, e.c has a type of its own under an engine type's name, f.c under a header symbol's
        root, X = tmp / "i", {x: f"src/ov_T1/{x}.c" for x in "def"}
        put(root, {**FIXTURE, X["d"]: '#include "common.h"\n\ns32 func_80120700(void) { return 1; }\n',
                   X["e"]: '#include "common.h"\ntypedef struct { s32 z; } Eng;\nextern s32 D_80011000;\nextern s32 D_80011010;\n'
                           "s32 func_80120800(void) { return D_80011000 + D_80011010; }\n",
                   X["f"]: '#include "common.h"\ntypedef u8 D_80011018;\nextern s32 D_80011004;\nD_80011018 func_80120900(void) { return 1; }\n'})
        every = {"src", "src/ov_T1", "src/ov_T2"}
        t, led, r = go(root, every, 13)
        ok("a file with no header symbol gets the include, after common.h", t.get(X["d"], "").startswith('#include "common.h"\n#include "ov_T1.h"\n\ns32'), t.get(X["d"]))
        ok("a dir with no symbol of its own gets a header", '#include "game.h"' in t.get("src/main.h", "") and "extern" not in t["src/main.h"]
           and '#include "main.h"' in t.get("src/m.c", ""), t.get("src/main.h"))
        ok("a refused include is recorded, with its cause", {k: v[0] for k, v in led.items() if k[2] == "include"} == {("ov_T1", f"{x}.c", "include"): "compile" for x in "ef"}
           and "`Eng'" in led["ov_T1", "e.c", "include"][1] and "`D_80011018'" in led["ov_T1", "f.c", "include"][1], led)
        ok("a refused file keeps what it uses, loses what it does not, and refuses no symbol", X["e"] not in t and "include-refused" in str(r["stats"][X["e"]])
           and "ov_T1.h" not in t[X["f"]] and "D_80011004" not in t[X["f"]] and "D_80011018" in decls(t[GAME]) and ("game", "D_80011018", "data") not in led, t.get(X["f"]))
        txt = report(r["plan"], r["stats"])
        ok("the report names the refused files", "refused by 2" in txt and all(f"  {X[x]}  compile: " in txt for x in "ef"), txt)
        put(root, t)
        out = check("--check passes with refused files", 0)
        ok("and counts their declarations by that cause", any("include-refused 2" in x for x in out), out)
        check("--check e: a file without the include", 1, [f"{X['d']}:1: does not include \"ov_T1.h\""], files={X["d"]: lambda x: x.replace('#include "ov_T1.h"\n', "")})
        check("--check d: an include row whose file includes the header, or is gone", 1, [f"{X['d']} includes src/ov_T1/ov_T1.h", "src/ov_T1/z.c is gone"],
              files={LOCAL: lambda x: row("ov_T1", "z.c", "include")(row("ov_T1", "d.c", "include")(x))})
        t, led2, _ = go(root, every, 14)
        ok("a second run with refused files changes nothing", not t and led2 == led, (sorted(t), led2))
        # a `#line` left in a file does not lead the judge to other lines
        root, LB = tmp / "l", "src/ov_T1/b.c"
        put(root, {**FIXTURE, LB: FIXTURE[LB].replace("\ns32 func_80120200", '\n#line 3 "src/ov_T1/b.c"\ns32 func_80120200')})
        t, led, _ = go(root, one, 20)
        ok("#line directives do not mislead the judge", {k: v[0] for k, v in led.items()} == {("ov_T1", "D_80200010", "data"): "compile",
           ("ov_T1", "func_80200100", "func"): "asm", ("ov_T1", "func_80200200", "func"): "def-conflict"} and '#line 3 "src' in t[LB], led)
        # a K&R name list (`extern s32 f(a0);`) takes the parameter types of the K&R definition; a plain `()` stays what it is
        root = tmp / "k"
        put(root, {**FIXTURE, X["d"]: '#include "common.h"\n\ns32 func_80120A00(a0, a1)\nvoid *a0; /* { */\nVec *a1;\n{ return a1->x; }\n'
                                      's32 aF1(void *) __asm__("func_80120B00");\ns32 aF1(p)\nvoid *p;\n{ return 2; }\ns32 func_80120C00(p)\nvoid *p;\n{ return 3; }\n',
                   X["e"]: '#include "common.h"\nextern s32 func_80120A00(a0, a1);\nextern s32 func_80120B00(param_1);\nextern s32 func_80120C00();\n'
                           "s32 func_80120D00(void *a, Vec *b) { return func_80120A00(a, b) + func_80120B00(a) + func_80120C00(a); }\n"})
        t, led, _ = go(root, one, 21)
        got = {n: x for n, x in decls(t["src/ov_T1/ov_T1.h"]).items() if n[:11] == "func_80120A" or n[:11] in ("func_80120B", "func_80120C")}
        ok("a K&R name list takes the definition's parameter types, `()` does not", got == {"func_80120A00": "s32 (void *, Vec *)", "func_80120B00": "s32 (void *)",
           "func_80120C00": "s32 ()"} and not any(k[1].startswith("func_80120") for k in led), (got, led))
        put(root, t)
        t, _, _ = go(root, one, 22)
        ok("a second run leaves those lines alone", not t, sorted(t))
        # lines that stand in a header and nowhere else (T23): an asm alias beside one, a macro nobody expands, a definition's type the caller refuses
        root, two, A, B, C = tmp / "s", {"src/ov_T1", "src/ov_T2"}, "src/ov_T1/a.c", "src/ov_T1/b.c", "src/ov_T2/c.c"
        slot = '#define SHARED_SLOT %s\n#define SHARED_FN %s\n#include "../shared/ov/slot.h"\n#undef SHARED_SLOT\n#undef SHARED_FN\n'
        put(root, {**FIXTURE, "src/shared/ov/slot.h": "extern s32 SHARED_SLOT;\nvoid SHARED_FN(void) { SHARED_SLOT = 1; }\n",
                   C: FIXTURE[C] + "s32 D_80200090;\ns32 D_80200094;\n" + slot % ("D_80200090", "func_80121400") + slot % ("D_80200094", "func_80121500")})
        t, led, _ = go(root, two, 40)
        ok("a shared body's placeholder is no object", not any("SHARED_SLOT" in x for f, x in t.items() if f.endswith(".h")) and not any(k[1] == "SHARED_SLOT" for k in led), led)
        put(root, t)
        check("--check passes on a placeholder", 0)
        write(root, D.CANON[0], FIXTURE[D.CANON[0]] + "#define SEEN D_80011018\n")
        write(root, A, read(root, A) + 'extern u8 gPair[1] __asm__("D_80200098");\ns32 func_80121600(void) { return gPair[0]; }\n')
        write(root, B, read(root, B) + "s32 func_80121700(void) { return D_80200098 + func_80121800(1, 2); }\n")
        write(root, "src/ov_T1/h.c", '#include "common.h"\n#include "../shared/engine_prelude.h"\n#include "ov_T1.h"\ns32 func_80121800(s32 a) { return a; }\n')
        HT, F = "src/ov_T1/ov_T1.h", ("ov_T1", "func_80121800", "func")
        write(root, HT, read(root, HT).replace("\n#endif", "\nextern s32 D_80200098;\nextern s32 func_80121800();\n#endif"))
        run_check(Fixture(root), write_ratchet=True, reason="planted", say=hush)
        try:
            t, led2, r = go(root, two, 41)
        except SystemExit as e:
            t, led2, r = {}, {}, str(e.code)
        ok("a line that only a header has stands: beside an asm alias, and when the definition's type is refused", set(t) == {LOCAL} and set(led2) - set(led) == {F}
           and led2[F][0] == "def-conflict" and led2[F][1].startswith(STANDS) and "too many arguments" in led2[F][1], (sorted(t), led2, r))
        ok("a macro of the engine types makes no name collision", isinstance(r, dict) and ("D_80011018", "data") in r["plan"].game, r)
        put(root, t)
        ok("a second run leaves them alone", not go(root, two, 42)[0])
        check("--check d: the row of a refused new type stands beside its line", 0)
        check("--check d: until the types agree", 1, ["func_80121800 was refused in src/ov_T1/ov_T1.h"],
              files={HT: lambda x: x.replace("func_80121800()", "func_80121800(s32)"), B: lambda x: x.replace("(1, 2)", "(1)")})
        # a shared body loses its externs when every includer has a header, and keeps them when one of them refused it
        own = '#include "common.h"\n' + "typedef struct { s32 z; } Eng;\n" + '#include "../shared/ov/body.h"\n'
        for i, (text, gone) in enumerate(((own.replace("Eng", "Mine"), True), (own, False))):
            root = tmp / f"j{i}"
            put(root, {**FIXTURE, X["e"]: text})
            t, led, _ = go(root, every, 15 + i)
            ok("a body with a refused includer keeps its externs", ("src/shared/ov/body.h" in t and "D_80011010;" not in t["src/shared/ov/body.h"]) == gone
               and (("ov_T1", "e.c", "include") in led) != gone and not any(k[1] == "D_80011010" for k in led), (gone, sorted(t), led))
            put(root, t)
            check("--check passes on it", 0)
        # remap: a commit, an edit, the ledgers follow
        rm = tmp / "r"
        gitr = lambda *a: subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@t", "-c", "commit.gpgsign=false", *a], cwd=rm, check=True, capture_output=True)
        F, G, Q = "src/ov_T1/ov_T1_jr_8.c", "src/ov_T1/g.c", "src/shared/ov/q.h"
        kept = dict(rung="S", tu=F, unit="f", fn="f", verdict="KEPT", sites=[dict(form="P", line=8, verdict="KEPT(REINTERP)"), dict(line=8, verdict="MEMBER")])
        put(rm, {F: '#include "common.h"\nextern s32 D_1;\nextern s32 D_2;\nextern s32 D_3;\n\nvoid f(void) {\n    D_1 = 0;\n    D_2 = 1;\n}\nend\n', Q: "a\nb\n",
                 "config/x.tsv": "\n".join((
                     f"K@{F}:6\t{F}:7-8 f; :10, then (jr_8.c:9) and src/ov_T1/../shared/ov/q.h:2; {F}:8 (lines 8-9)", f"D_2\t{F}:2-3,8 b; :9", f"r\t{F}:2-7 {F}:4-6",
                     f"D_3\t{F}:4", "n\ttools/a.c:7 :7 rekeyed :7 -> :8 " + F, f"q\t{F} lines 2 b, :7; {F}:7,2", "")), RESTRUCT: json.dumps(dict(kept, sites=[])) + "\n" + json.dumps(kept) + "\n"})
        put(rm, {"src/shared/ov/w.h": "extern s32 D_9;\nint w;\n", "src/shared/ov/v.h": "extern s32 D_9;\nint v;\n", "src/ov_T1/w.c": '#include "../shared/ov/w.h"\n',
                 "config/y.tsv": "a\tsrc/shared/ov/w.h:1 s\nb\tsrc/shared/ov/v.h:1 s\n",
                 G: "#define M \\\n  1\nextern s32 D_1;\nextern s32 D_2;\n\nvoid g(void) {\n    D_1 = 0;\n}\n",
                 "config/z.tsv": f"a\t{G}:3-7 (lines 6-7), :8\nb\t{G}:2-4 (lines 6-7), :8\nc\t{G}:3 (lines 6-7); see lines 8\nd\t{G}:6, lines 7 and 8\ne\tov_T1.c:3, :5\nf\t{G} at commit 1234567 line 3\n",
                 "src/ov_T2/x_ov_T1.c": "extern s32 D_1;\nint x;\n", "src/ov_T3/y_ov_T1.c": "int y;\n"})
        gitr("init", "-q"), gitr("add", "-A"), gitr("commit", "-q", "-m", "x")
        ok("remap: nothing changed", run_remap(rm, True, hush) == 0)
        put(rm, {F: '#include "common.h"\n#include "ov_T1.h"\n\nvoid f(void) {\n    D_1 = 0;\n    D_2 = 1;\n}\nend\n', Q: "new\na\nb\n",
                 GAME: "extern s32 D_1;\n", "src/ov_T1/ov_T1.h": "/* x */\nextern s32 D_2;\nextern s32 D_9;\n",
                 "src/ov_T0/ov_T0.h": "extern void (*D_9[])(void);\n", "src/shared/ov/w.h": "int w;\n", "src/shared/ov/v.h": "int v;\n",
                 G: "#define M \\\n  1\n\nvoid g(void) {\n    D_1 = 0;\n}\n", "src/ov_T2/x_ov_T1.c": "int x;\n"})
        gitr("add", "-N", GAME)                                          # one new header in the diff, one not in it
        out, was = [], read(rm, "config/x.tsv")
        ok("remap: a dry run writes nothing", run_remap(rm, False, hush) == 1 and read(rm, "config/x.tsv") == was)
        ok("remap: the unused extern's cite is listed, and one of a body that no dir with the header includes", run_remap(rm, True, out.append) == 1 and
           [x for x in out if "not carried:" in x] == [f"  not carried: config/x.tsv:3 | r | {F}:2-7 | its line is gone, no header declares it",
                                                       f"  not carried: config/x.tsv:3 | r | {F}:4-6 | its line is gone, no header declares it",
                                                       f"  not carried: config/x.tsv:4 | D_3 | {F}:4 | its line is gone, no header declares it",
                                                       "  not carried: config/y.tsv:2 | b | src/shared/ov/v.h:1 | its line is gone, no header declares it",
                                                       f"  not carried: config/z.tsv:3 | c | {G} lines 8 | prose: the lines moved, if it means this file",
                                                       f"  not carried: config/z.tsv:4 | d | {G} lines 7 and 8 | a list in words",
                                                       "  not carried: config/z.tsv:5 | e | ov_T1.c:3 | names 2 files", "  not carried: config/z.tsv:5 | e | :5 | follows a name of 2 files"], out)
        got = f"a\t{GAME}:1, src/ov_T1/ov_T1.h lines 2, {G} lines 4-5 (lines 4-5), :6\nb\t{G}:2, {GAME} lines 1, src/ov_T1/ov_T1.h lines 2 ({G} lines 4-5), :6\n" \
              f"c\t{GAME}:1 ({G} lines 4-5); see lines 8\nd\t{G}:4, lines 7 and 8\ne\tov_T1.c:3, :5\nf\t{G} at commit 1234567 line 3\n"
        ok("remap: a moved extern in a range is cited in its header, and a cite that follows names its own file", read(rm, "config/z.tsv") == got, read(rm, "config/z.tsv"))
        ok("remap: a shared body's extern is cited in the header of a dir that includes the body", read(rm, "config/y.tsv") == "a\tsrc/ov_T1/ov_T1.h:3 s\nb\tsrc/shared/ov/v.h:1 s\n",
           read(rm, "config/y.tsv"))
        got = read(rm, "config/x.tsv").split("\n")
        for i, want in enumerate((f"K@{F}:4\t{F}:5-6 f; :8, then (jr_8.c:7) and src/ov_T1/../shared/ov/q.h:3; {F}:6 (lines 6-7)",
                                  f"D_2\t{GAME}:1, src/ov_T1/ov_T1.h lines 2, {F} lines 6 b; :7", f"r\t{F}:2-7 {F}:4-6", f"D_3\t{F}:4", "n\ttools/a.c:7 :7 rekeyed :7 -> :8 " + F,
                                  f"q\t{F} {GAME} lines 1 b, {F} lines 5; {F}:5, {GAME} lines 1")):   # prose stays prose
            ok("remap: a row's cites", got[i] == want, (got[i], want))
        led = [json.loads(x) for x in read(rm, RESTRUCT).splitlines()]
        ok("remap: the latest kept row again, its lines moved", len(led) == 3 and [e["line"] for e in led[-1]["sites"]] == [6, 8] and led[-1]["verdict"] == "KEPT", led[2:])
        now = read(rm, "config/x.tsv"), read(rm, RESTRUCT)
        ok("remap: a second run changes nothing", run_remap(rm, True, hush) == 1 and now == (read(rm, "config/x.tsv"), read(rm, RESTRUCT)))
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    print(f"decl_headers --selftest: {sum(res)}/{len(res)} OK")
    return 0 if all(res) else 1


if __name__ == "__main__":
    sys.exit(main())
