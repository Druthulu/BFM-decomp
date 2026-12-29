#!/usr/bin/env python3
"""share_census.py — the census of duplicate function bodies across the fleet, and the S1 invariant checker:
"ONE SOURCE PER UNIQUE FUNCTION" (Phase 35 T1, 2026-09-08).

    tools/share_census.py                      # the census: summary + controls to stdout; cache/census/share/{share_census.json,share_census.txt}
    tools/share_census.py --check              # S1: every same-address byte-identical class with >=2 instances shares ONE source,
                                               #     is twin-covered, or is ledgered in config/dedup_exceptions.tsv -> exit 1 otherwise;
                                               #     a ledger row no violation needs any more is STALE -> exit 1 too (stale_exceptions, 3.45 T35)
    tools/share_census.py --check --strict-macros --strict-text   # the post-conversion form of S1 (T7 wires it into tools-health)
    tools/share_census.py --selftest           # the R39 fixture: every verdict/flag exercised in memory, no tree needed
    tools/share_census.py --copies             # types masked: does a private copy differ from its class's text only in types? (3.45 T32)
    tools/share_census.py --twins              # shape twins: same-address functions that differ only in the symbols they name (3.45 T40)
    tools/share_census.py --check-twins        # the gate of the shape twins: a private copy without a row in config/twin_exceptions.tsv -> exit 1 (3.45 T40)
    tools/share_census.py --scope all          # count the deferred cross-address / cross-space classes as violations too

WHAT IT MEASURES (keyed by h_exact = SHA1 of the raw instruction bytes, tools/sig_image.py; relocated immediates INCLUDED, so two
instances with one h_exact reference identical addresses and their derived names coincide). A CLASS is one h_exact with >=2 instances
fleet-wide (218 binaries). Every instance gets exactly ONE source form from the binary's own translation units:
    macro          DEFINE_func_X()                       (the Phase-15 shared-body form; retired at T4)
    macro-param    SETTER(func_X,..)/RETCONST/CLEAR_TBL40  (the three legacy name-parameterized headers)
    include        #include "../shared/<..>.h" that DEFINES the function   (the Phase-35 form; sotn's shape)
    param-include  #define SHARED_FN func_X / #include ../shared/<..>.h / #undef   (the cross-address form; clearTbl40 after T4)
    def            an inline C definition (a private copy)
    stub           INCLUDE_ASM(...)  (none left in game code; kept so the census can never mistake one for a copy)
    asm-verbatim   the assembly bodies config/verbatim_manifest.json lists (the authoritative list, never a regex): Sony's and one hand-written
and a sig instance with ZERO or >=2 forms is a COVERAGE DEFECT that fails the run (R32) — a silent skip is exactly the defect class
this project has paid for most often.

--copies (3.45 T32) writes cache/census/share/{copies.jsonl,copies.txt} and nothing else: the ledgered classes of
config/dedup_exceptions.tsv plus any other class with >=2 text forms. One `copy` record per private definition (a copy = one TU
of a class; a few TUs hold several), compared with the shared text its members include, else with share_body.cross_texts' best-ranked
one. Verdicts same-text (_norm), type-only, differs, under two maskings, each reported alone:
    strict   the written text without type spellings (declarations, parameters, returns) and casts
    member   the preprocessed text with every memory access as M[base+offset]:width (struct_layout's layouts), so a member, an
             element and a cast of one base and offset are one form; an access that does not resolve makes the copy `differs`
All members of a class hold the same instruction bytes, so `type-only` means "one source text can PROBABLY serve", not proof: the
byte gate decides. Masked casts include value casts ((s16)x). A renamed local is `differs in local-names`, never type-only. The
declarations a copy carries are no body text: decl_conflicts lists those cc1 would refuse beside the text's (cdecl.compatible).
One `row` record per exception row: reproduces / cleared / not-checkable / class-gone, whether its reason still holds at HEAD.

--twins (3.45 T40) writes cache/census/share/twins/ and nothing else, from the placed objects (build/src/**/*.o) and each overlay's map
and elf; a stale object, sig row or relocation stops the run with the command that rebuilds it.
    family   one address, one instruction count, one byte string with the relocated fields zeroed, in 2 or more overlays (ov_* only)
    slot     the relocation positions of a family that hold one target in every member; HI16/LO16 = one position; varying or constant.
             A jump inside the function stays in the bytes. A jump table (words that point inside the function) and an unnamed constant
             of the file are no slot: their contents are compared (tables_equal, rodata_equal)
    group    same address, count and opcodes: symbol-only (one byte string) / plain-address (an address spelled as a number, or relocated in
             some members only) / plain-constant (immediates only) / code; list t35 = one h_norm, opcodes = the ones h_norm keeps apart
    object   varying slots joined by address per overlay (twin_objects); conflicts.tsv lists what one name per object cannot cover:
             two-names (two objects, one address in one overlay), constant, space-mix, names-differ / named-in-some, near (one struct?)

--check-twins (3.45 T40; in tools-health) reads the same objects and writes no report. A private copy = one source site; it fails in either unit
unless a row of config/twin_exceptions.tsv lists it (family address, file), and a row that lists no such copy is stale and fails too:
    family   a family of --twins with more than one h_exact (its data or callees differ by overlay) and at least one private member
    moved    the function's shape (instruction count, masked bytes with its own jump targets relative to its start, relocations, contents of its
             jump tables and unnamed constants) is that of a shared body with varying symbols at another address, and that body FITS: the copy has
             the body's target at every relocation the body's sites agree on, and one target wherever they have one. A body that would need one
             more slot does not fit and is no failure: a function of a single call has the shape of every other one.

VERDICT per class      A  registered (config/dedup.us.yaml) and every instance is a member whose site is a shared form
                       B  registered but an instance is missing from the group, or a member's site is still a private copy
                       C  unregistered; every copy is a private definition with the SAME normalized text (name-blind, comment-free)
                       D  unregistered; the copies' texts DIFFER (matched independently) — one text must be chosen and re-gated
                       M  unregistered, MIXED forms (a shared-form site without a group — e.g. a macro instantiated in one binary)
FLAGS (orthogonal)     E  cross-address (the member's own name differs per site -> the name-parameterized form; DEFERRED by decision)
                       F  cross-space (instances in different address spaces: the overlay slot, a module slot base, main, resident)
                       TWIN-COVERED  every instance's source dir is one directory (a twin binary built from its primary, T3)
                       TWIN-PENDING  every instance lives in binaries of ONE identical-payload twin set (T3 will cover it)
                       TYPEDEF / PINS / ALIAS  the copy carries a local type definition / register pins / an asm-label alias
S1 (--check): violations = classes with verdict != A that are neither TWIN-COVERED nor (E or F, unless --scope all) nor ledgered in
config/dedup_exceptions.tsv (h_exact  reason  nins  instances  note). --strict-macros adds "no DEFINE_func_ token under src/";
--strict-text adds the SECOND, sig-blind oracle (R34): no name-blind normalized definition text appears in >1 translation unit
outside src/shared/. Both are informational until T7.

ORACLES (derived, never hand-listed — R33): the fleet and each binary's source dir from the Makefile (`compile_only.src_dirs`, asserted
equal to the set of config/check.*.sha contracts, R32); address spaces from `<alias>_VRAM_BASE`; twin sets from equal contracts;
names from each binary's own symbol stack (`corpus.symbols`) else func_<ADDR>; groups through the ONE registry parser
`dedup_integrate.group_members`. Outputs: the small summary JSON + the human table are tracked evidence; classes.jsonl (every class, its
`groups` as registry ids: the full rows, `binaries` lists included, made the file 5.2 GB, 3.45 T47)
and the per-TU scan cache stay ignored scratch. R41: every number in the summary names its denominator.
"""
import argparse
import collections
import hashlib
import json
import os
import pathlib
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor

REPO = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))

SHARED_FORMS = {"macro", "macro-param", "include", "param-include"}
KEYWORDS = {"if", "while", "for", "switch", "return", "else", "goto", "case", "sizeof", "do", "typedef",
            "struct", "union", "enum", "defined", "break", "continue", "default"}
FUNC_RE = re.compile(r"func_([0-9A-Fa-f]{8})$")
OUT_DIR_DEFAULT = "cache/census/share"

# ----------------------------------------------------------------------------------------------------------------------
# text masking: comments, dead preprocessor halves, macro-continuation blocks -> spaces (newlines kept, so line numbers hold)
# ----------------------------------------------------------------------------------------------------------------------
_TOK = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)


def _blank_keep_newlines(s):
    return re.sub(r"[^\n]", " ", s)


def mask_text(text):
    """Comments become spaces (string/char literals are KEPT — include paths and asm labels live in them; the brace walk skips them);
    dead `#if 0` blocks and the `#ifdef NON_MATCHING` half are blanked; `#define ... \\` continuation blocks are blanked (a
    definition inside a macro body is macro text, not a definition)."""
    def repl(m):
        s = m.group(0)
        if s.startswith("/*") or s.startswith("//"):
            return _blank_keep_newlines(s)
        return s
    t = _TOK.sub(repl, text)
    lines = t.split("\n")
    out, i, n = [], 0, len(lines)
    depth_stack = []        # entries: 'dead' (blank until the matching #endif) / 'live' (an #if we do not evaluate)
    in_macro = False
    for ln in lines:
        s = ln.strip()
        if in_macro:
            out.append("")
            in_macro = ln.rstrip().endswith("\\")
            continue
        if s.startswith("#"):
            d = s[1:].strip()
            if re.match(r"if\s+0\b", d) or d.startswith("ifdef NON_MATCHING"):
                depth_stack.append("dead")
                out.append("")
                continue
            if d.startswith(("if", "ifdef", "ifndef")):
                depth_stack.append("live")
                out.append("")
                continue
            if d.startswith("else") or d.startswith("elif"):
                if depth_stack and depth_stack[-1] == "dead":
                    depth_stack[-1] = "live-else"          # the #else half of a dead block is live
                elif depth_stack and depth_stack[-1] == "live-else":
                    depth_stack[-1] = "dead"
                out.append("")
                continue
            if d.startswith("endif"):
                if depth_stack:
                    depth_stack.pop()
                out.append("")
                continue
            if d.startswith("define") and ln.rstrip().endswith("\\"):
                in_macro = True
                out.append("")
                continue
        if any(x == "dead" for x in depth_stack):
            out.append("")
            continue
        out.append(ln)
    return "\n".join(out)


# ----------------------------------------------------------------------------------------------------------------------
# the per-TU scanner
# ----------------------------------------------------------------------------------------------------------------------
# a head may follow a line start OR a ';' on the same line (a one-line `extern …; int f(…) { … }` is a real shape in the tree)
HEAD = re.compile(r"(?:^|(?<=;))[ \t]*([A-Za-z_][\w \t\*]*?)\b([A-Za-z_]\w*)[ \t]*\(", re.M)
# a name at line start with NO type prefix (implicit int / the type on the line above); the body-extent check decides
BARE_HEAD = re.compile(r"^[ \t]*([A-Za-z_]\w*)[ \t]*\(", re.M)
MACRO_SITE = re.compile(r"^[ \t]*DEFINE_(func_[0-9A-Fa-f]{8})\(\)", re.M)
MACRO_PARAM_SITE = re.compile(r"^[ \t]*(SETTER|RETCONST|CLEAR_TBL40)\(\s*([A-Za-z_]\w*)", re.M)
INCLUDE_LINE = re.compile(r'^[ \t]*#[ \t]*include[ \t]+"([^"]+)"', re.M)
STUB = re.compile(r"INCLUDE_ASM\([^)]*,\s*([A-Za-z_]\w*)\s*\)")
# the parameter list may not contain parentheses (a function-pointer parameter would surface as an unaccounted instance, loudly)
# the label may be any identifier: after a rename `__asm__("func_<8 hex>")` reads `__asm__("guess_<Name>")` (3.43 T9.c12);
# alias_decls() keeps a label that is a func_ placeholder or a renamed one (names.tsv) and drops the rest (memcpy, GsSortLine, data)
ALIAS_DECL = re.compile(r"\b([A-Za-z_]\w*)\s*\([^;{}()]*\)\s*(?:__asm__|asm)\s*\(\s*\"([A-Za-z_]\w*)\"\s*\)")
_RENAMED = None


def alias_decls(text):
    """[(alias ident, emitted label)] of ALIAS_DECL in text, for a label that is a func_<8hex> placeholder or a name whose
    config/names.tsv history starts at one (lever_census.RENAMED, C0572). The label is kept as spelled, as a def named by it
    would be (T9.c12: mapping it to the placeholder left the restruct ledger's renamed keys unmatched, 7 P sites uncovered)."""
    global _RENAMED
    out = []
    for a, s in ALIAS_DECL.findall(text):
        if not FUNC_RE.match(s):
            if _RENAMED is None:
                import lever_census                                         # lazy: lever_census imports this module
                _RENAMED = lever_census.RENAMED
            if not FUNC_RE.match(_RENAMED.get(s, "")):
                continue
        out.append((a, s))
    return out
SHARED_FN_DEF = re.compile(r"^[ \t]*#[ \t]*define[ \t]+SHARED_FN[ \t]+([A-Za-z_]\w*)", re.M)
SHARED_FN_UNDEF = re.compile(r"^[ \t]*#[ \t]*undef[ \t]+SHARED_FN\b", re.M)
PIN_RE = re.compile(r'register [^;]*__asm__\("\$?[a-z0-9]+"\)')
TYPEDEF_RE = re.compile(r"\b(typedef\b|(struct|union|enum)\s+\w*\s*\{)")
_BRACE = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|[{}]')     # literals are matched and ignored


def _body_extent(masked, head_end):
    """From the '(' at head_end-1: walk the parameter parens, then decide prototype / definition; return (kind, open_idx, close_idx).
    kind: 'proto' or 'def'. For a def, open_idx/close_idx index the body's braces in `masked`."""
    i, depth, n = head_end - 1, 0, len(masked)
    while i < n:
        c = masked[i]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                break
        i += 1
    if i >= n:
        return ("proto", None, None)
    j = i + 1
    # after the parameter list: whitespace, then ';' (prototype), '{' (definition) or K&R declarations / an asm label
    while j < n and masked[j] in " \t\r\n":
        j += 1
    if j >= n:
        return ("proto", None, None)
    if masked[j] == ";":
        return ("proto", None, None)
    if masked[j] != "{":
        # Something stands between the parameter list and the next '{'. It is a DEFINITION only if that something is K&R
        # parameter declarations (`type name;` parts, nothing after the last ';'); an asm label, a directive, a call statement,
        # or the head of the NEXT function all make this a declaration/statement, not a body.
        seg_end_brace = masked.find("{", j)
        if seg_end_brace == -1:
            return ("proto", None, None)
        seg = masked[j:seg_end_brace]
        if "__asm__" in seg or "asm(" in seg or "#" in seg:
            return ("proto", None, None)
        parts = seg.split(";")
        if len(parts) < 2 or parts[-1].strip() or not all(re.fullmatch(r"\s*[A-Za-z_][\w \t\*\[\],]*\s*", p) for p in parts[:-1]):
            return ("proto", None, None)
        j = seg_end_brace
    # brace walk from j
    depth = 0
    for m in _BRACE.finditer(masked, j):
        tok = m.group(0)
        if tok == "{":
            depth += 1
        elif tok == "}":
            depth -= 1
            if depth == 0:
                return ("def", j, m.start())
    return ("proto", None, None)


def _norm(body, names):
    t = body
    for nm in sorted(set(names), key=len, reverse=True):
        t = re.sub(r"\b%s\b" % re.escape(nm), "@FN@", t)
    t = re.sub(r"\s+", " ", t).strip()
    return hashlib.sha1(t.encode("utf-8", "surrogateescape")).hexdigest()


INLINE = re.compile(r"\b(?:inline|__inline|__inline__)\b")


INLINE_ONLY = re.compile(r"\b(?:static|extern)\b")


def is_inline(masked, end):
    """Is the head whose `(` ends at `end` a static or extern inline? The whole head is read, from the end of the statement, block or directive
    before it: the word may stand on a line above the name (T40.c13). A plain inline is a definition: gcc 2.7.2 also emits it out of line, so
    it owns an address (3.45 T45.c14, func_80177784 and func_801777BC)."""
    k = max(masked.rfind(c, 0, end) for c in ";{}")
    head = re.sub(r"(?m)^[ \t]*#.*$", "", masked[k + 1:end])
    return bool(INLINE.search(head) and INLINE_ONLY.search(head))


def def_spans(masked):
    """[(start, index after the head's `(`, name, index of `{`, index of `}`)] of every function definition in one masked text."""
    out = []
    seen_heads = set()
    heads = [(m.start(), m.end(), m.group(2)) for m in HEAD.finditer(masked)]
    heads += [(m.start(), m.end(), m.group(1)) for m in BARE_HEAD.finditer(masked)]
    for start, end, name in heads:
        if name in KEYWORDS or end in seen_heads:
            continue
        seen_heads.add(end)
        kind, o, c = _body_extent(masked, end)
        if kind != "def" or is_inline(masked, end):
            continue        # an inline helper is expanded into its callers: it owns no address and is no sig instance
        out.append((start, end, name, o, c))
    return out


def scan_text(text, rel, shared_defs=None):
    """All site records of one file. Records: dict(form, name, line, ...). shared_defs: header path -> defined names (for includes)."""
    masked = mask_text(text)
    recs = []
    line_of = lambda idx: masked.count("\n", 0, idx) + 1
    aliases = {a: s for a, s in alias_decls(masked)}                    # alias ident -> real symbol (placeholder)
    for m in MACRO_SITE.finditer(masked):
        recs.append(dict(form="macro", name=m.group(1), line=line_of(m.start())))
    for m in MACRO_PARAM_SITE.finditer(masked):
        recs.append(dict(form="macro-param", name=m.group(2), line=line_of(m.start()), via=m.group(1)))
    for m in STUB.finditer(masked):
        recs.append(dict(form="stub", name=m.group(1), line=line_of(m.start())))
    # includes (resolved by the caller through shared_defs), with the SHARED_FN state
    if shared_defs is not None:
        events = [(m.start(), "def", m.group(1)) for m in SHARED_FN_DEF.finditer(masked)]
        events += [(m.start(), "undef", None) for m in SHARED_FN_UNDEF.finditer(masked)]
        events += [(m.start(), "inc", m.group(1)) for m in INCLUDE_LINE.finditer(masked)]
        cur = None
        for pos, kind, val in sorted(events):
            if kind == "def":
                cur = val
            elif kind == "undef":
                cur = None
            else:
                key = os.path.normpath(os.path.join(os.path.dirname(rel), val))
                defs = shared_defs.get(key)
                if not defs:
                    continue
                for nm in defs:
                    if nm == "SHARED_FN":
                        if cur:     # `#define SHARED_FN aF<ADDR>` names an alias: record its real symbol, as defs do
                            recs.append(dict(form="param-include", name=aliases.get(cur, cur), line=line_of(pos), header=key))
                    else:
                        recs.append(dict(form="include", name=nm, line=line_of(pos), header=key))
    # definitions
    for start, end, name, o, c in def_spans(masked):
        body = masked[start:c + 1]
        real = aliases.get(name, name)
        recs.append(dict(form="def", name=real, line=line_of(start), end=line_of(c), alias=(real != name),
                         text_hash=_norm(body, [name, real]), pins=bool(PIN_RE.search(body)),
                         typedef=bool(TYPEDEF_RE.search(body)), nlines=body.count("\n") + 1,
                         empty=(not masked[o + 1:c].strip())))
    return recs


def header_defined_names(path):
    """The function names a shared header DEFINES (masked: macro bodies never count)."""
    return sorted({n for n, _ in header_defs(path)})


def header_defs(path):
    """[(name, empty)] for every function a shared header DEFINES, in file order — the one reader every consumer of the
    Phase-35 include form shares (progress.py, overlay_src_split.py, dedup_integrate.py); `empty` = nothing between the braces.
    A header that only defines macros (engine_core.h) defines no function here, by masking."""
    p = pathlib.Path(path)
    if not p.is_absolute():
        p = REPO / p
    if not p.exists():
        return []
    text = p.read_text(errors="surrogateescape")
    rel = p.relative_to(REPO).as_posix() if p.is_relative_to(REPO) else str(p)
    recs = scan_text(text, rel, shared_defs=None)
    return [(r["name"], r["empty"]) for r in recs if r["form"] == "def"]


def _scan_worker(args):
    rel, mtime, size, shared_defs = args
    p = REPO / rel
    text = p.read_text(errors="surrogateescape")
    return rel, scan_text(text, rel, shared_defs)


# ----------------------------------------------------------------------------------------------------------------------
# oracles
# ----------------------------------------------------------------------------------------------------------------------
def contracts():
    """alias -> its config/check.<x>.sha path, from the Makefile's `<alias>_CHECK_SHA :=` (main's contract is check.us.sha)."""
    out = {}
    texts = [(REPO / "Makefile").read_text()] + [p.read_text() for p in sorted((REPO / "config").glob("*.mk"))]
    for t in texts:
        for m in re.finditer(r"^(\w+)_CHECK_SHA\s*:?=\s*(\S+)", t, re.M):
            out[m.group(1)] = m.group(2)
    return out


def fleet_and_dirs():
    import compile_only
    dirs = compile_only.src_dirs()
    con = contracts()
    on_disk = {p.relative_to(REPO).as_posix() for p in (REPO / "config").glob("check.*.sha")}
    if set(dirs) != set(con) or set(con.values()) != on_disk:
        sys.exit("share_census: the Makefile's binaries, its _CHECK_SHA contracts and config/check.*.sha DISAGREE (R32): "
                 f"dirs-only {sorted(set(dirs) - set(con))[:8]}, contracts-only {sorted(set(con) - set(dirs))[:8]}, "
                 f"files-not-declared {sorted(on_disk - set(con.values()))[:8]}, declared-not-on-disk {sorted(set(con.values()) - on_disk)[:8]}")
    return sorted(dirs), dirs


def vram_bases():
    out = {}
    texts = [(REPO / "Makefile").read_text()] + [p.read_text() for p in sorted((REPO / "config").glob("*.mk"))]
    for t in texts:
        for m in re.finditer(r"^(\w+)_VRAM_BASE\s*:?=\s*(0x[0-9A-Fa-f]+)", t, re.M):
            out[m.group(1)] = int(m.group(2), 16)
    return out


def twin_sets(aliases):
    by_sha = collections.defaultdict(list)
    con = contracts()
    for a in aliases:
        sha = (REPO / con[a]).read_text().split()[0]
        by_sha[sha].append(a)
    sets = {}
    for sha, members in by_sha.items():
        if len(members) > 1:
            for a in members:
                sets[a] = tuple(sorted(members))
    return sets


def twin_of_map():
    out = {}
    for p in sorted((REPO / "config").glob("*.mk")):
        for m in re.finditer(r"^(\w+)_TWIN_OF\s*:?=\s*(\w+)", p.read_text(), re.M):
            out[m.group(1)] = m.group(2)
    return out


def sig_rows(alias):
    p = REPO / f"cache/sig.{alias}.jsonl"
    if not p.exists():
        sys.exit(f"share_census: {p.relative_to(REPO)} is missing — run `make tools-health` (or the sig-* targets) first; the census "
                 f"refuses to measure a fleet it cannot see (R43)")
    rows = []
    for ln in p.read_text().splitlines():
        if not ln.strip():
            continue
        r = json.loads(ln)
        rows.append((int(r["addr"], 16), int(r.get("nins", 0)), r["h_exact"], r.get("name")))
    return rows


def curated_names(alias):
    import corpus
    try:
        syms = corpus.symbols(alias)
    except Exception:
        syms = {}
    return {addr: nm for nm, addr in syms.items()}


def load_groups():
    import yaml
    d = yaml.safe_load((REPO / "config" / "dedup.us.yaml").read_text())
    return d["groups"] if isinstance(d, dict) else d


def verbatim_instances():
    """{(binary, addr)} of the manifest's rows with a concrete binary and address. The Phase-36 in-function rows keyed by the
    fleet-wide wildcard binary "ov_*" (and any row without an address) are matched BY NAME by their consumers, never here."""
    d = json.loads((REPO / "config" / "verbatim_manifest.json").read_text())
    return {(r["binary"], int(r["addr"], 16)) for r in d["rows"] if r.get("addr") and r["binary"] != "ov_*"}


def load_exceptions(path):
    out = {}
    p = REPO / path
    if not p.exists():
        return out
    for ln in p.read_text().splitlines():
        if not ln.strip() or ln.startswith("#") or ln.startswith("h_exact\t"):
            continue
        parts = ln.split("\t")
        out[parts[0]] = dict(reason=parts[1] if len(parts) > 1 else "?", note=parts[-1])
    return out


# ----------------------------------------------------------------------------------------------------------------------
# the census
# ----------------------------------------------------------------------------------------------------------------------
def build_forms(aliases, dirs, jobs, use_cache=True, out_dir=None):
    """(alias -> {addr: rec}), coverage notes. One scan per TU, cached by (mtime, size)."""
    import compile_only
    # shared headers: which function names each defines (masked, so macro-only headers define nothing)
    shared_defs = {}
    for p in sorted((REPO / "src" / "shared").rglob("*.h")):
        shared_defs[p.relative_to(REPO).as_posix()] = header_defined_names(p)
    cache_p = (REPO / (out_dir or OUT_DIR_DEFAULT) / "cache" / "scan_cache.json")
    cache = {}
    if use_cache and cache_p.exists():
        try:
            cache = json.loads(cache_p.read_text())
        except Exception:
            cache = {}
    work, tu_of = [], {}
    for a in aliases:
        for p in compile_only.tus_of(a, dirs):
            rel = p.relative_to(REPO).as_posix()
            st = p.stat()
            tu_of.setdefault(a, []).append(rel)
            key = f"{rel}|{int(st.st_mtime)}|{st.st_size}"
            if key not in cache:
                work.append((rel, int(st.st_mtime), st.st_size, shared_defs))
    scanned = {}
    if work:
        with ProcessPoolExecutor(max_workers=jobs) as ex:
            for rel, recs in ex.map(_scan_worker, work, chunksize=8):
                scanned[rel] = recs
    new_cache = {}
    forms, notes = {}, dict(unresolved_names=[], multi_form=[], stubs_unsigned=0)
    for a in aliases:
        names = curated_names(a)
        rev = {nm: addr for addr, nm in names.items()}
        per = {}
        for rel in tu_of.get(a, []):
            st = (REPO / rel).stat()
            key = f"{rel}|{int(st.st_mtime)}|{st.st_size}"
            recs = scanned.get(rel) if rel in scanned else cache.get(key)
            if recs is None:
                recs = scan_text((REPO / rel).read_text(errors="surrogateescape"), rel, shared_defs)
            new_cache[key] = recs
            for r in recs:
                nm = r["name"]
                m = FUNC_RE.match(nm)
                addr = int(m.group(1), 16) if m else rev.get(nm)
                if addr is None:
                    if r["form"] != "stub":
                        notes["unresolved_names"].append(f"{a}:{rel}:{r['line']}:{nm}:{r['form']}")
                    continue
                rec = dict(r, tu=rel)
                if addr in per and per[addr]["form"] != "stub" and rec["form"] != "stub":
                    notes["multi_form"].append(f"{a}:0x{addr:08X}:{per[addr]['form']}@{per[addr]['tu']}:{per[addr]['line']} vs "
                                               f"{rec['form']}@{rel}:{rec['line']}")
                    continue
                if addr in per and rec["form"] == "stub":
                    continue
                per[addr] = rec
        forms[a] = per
    if use_cache:
        cache_p.parent.mkdir(parents=True, exist_ok=True)
        cache_p.write_text(json.dumps(new_cache))
    return forms, notes


def classify(sigs, forms, groups, spaces, dirs, twins, twin_of, verbatim, exceptions, scope="same-vram", keep_instances=False):
    """Pure: sigs {alias: [(addr,nins,h,name)]}, forms {alias: {addr: rec}}, groups (registry list), spaces {alias: base},
    dirs {alias: src dir}, twins {alias: twin-set tuple}, twin_of {alias: primary}, verbatim {(alias,addr)}, exceptions {h: ...}."""
    from dedup_integrate import group_members
    # registry index
    reg = collections.defaultdict(list)
    reg_text = {}                     # (binary, vram) -> the h_text group listing that site (Phase 35 T5b: groups keyed by TEXT, not bytes)
    for g in groups:
        if g.get("tier") == "h_text":
            for b, addr, _ in group_members(g):
                reg_text[(b, addr)] = g
            continue
        reg[g.get("hash")].append(g)
    # instances
    classes = collections.defaultdict(list)
    unaccounted = []
    n_inst = 0
    for a, rows in sigs.items():
        per = forms.get(a, {})
        for addr, nins, h, name in rows:
            n_inst += 1
            rec = per.get(addr)
            if rec is None and (a, addr) in verbatim:
                rec = dict(form="asm-verbatim", name=name, tu=None, line=None)
            if rec is None:
                unaccounted.append(f"{a}:0x{addr:08X}:{name}:nins={nins}")
                continue
            classes[h].append(dict(alias=a, addr=addr, nins=nins, name=name, form=rec["form"], tu=rec.get("tu"),
                                   text_hash=rec.get("text_hash"), pins=rec.get("pins", False), typedef=rec.get("typedef", False),
                                   alias_form=rec.get("alias", False), line=rec.get("line"), end=rec.get("end"),
                                   nlines=rec.get("nlines", 0)))
    out = []
    for h, insts in classes.items():
        if len(insts) < 2:
            continue
        gs = reg.get(h, [])
        members = set()
        text_tier = False
        for g in gs:
            for b, addr, _ in group_members(g):
                members.add((b, addr))
        inst_set = {(i["alias"], i["addr"]) for i in insts}
        if not gs:
            tgs = {id(reg_text[s]): reg_text[s] for s in inst_set if s in reg_text}
            if tgs:                        # the sites share by TEXT (h_text tier): registered iff every site is listed
                gs = list(tgs.values()); text_tier = True
                members = {s for s in inst_set if s in reg_text}
        forms_seen = collections.Counter(i["form"] for i in insts)
        addrs = sorted({i["addr"] for i in insts})
        aliases = sorted({i["alias"] for i in insts})
        space_set = {spaces.get(i["alias"], -1) for i in insts}
        flags = []
        if len(addrs) > 1:
            flags.append("E")
        if len(space_set) > 1:
            flags.append("F")
        src_dirs = {dirs.get(i["alias"]) for i in insts}
        if len(aliases) > 1 and len(src_dirs) == 1:
            flags.append("TWIN-COVERED")
        elif len(aliases) > 1 and all(a in twins for a in aliases) and len({twins[a] for a in aliases}) == 1:
            flags.append("TWIN-PENDING")
        if any(i["typedef"] for i in insts):
            flags.append("TYPEDEF")
        if any(i["pins"] for i in insts):
            flags.append("PINS")
        if any(i["alias_form"] for i in insts):
            flags.append("ALIAS")
        if any(i["form"] == "stub" for i in insts):
            flags.append("STUB")
        if gs:
            missing = sorted(inst_set - members)
            extra = [] if text_tier else sorted(members - inst_set)
            bad_site = [i for i in insts if (i["alias"], i["addr"]) in members and i["form"] not in SHARED_FORMS]
            verdict = "A" if not missing and not bad_site and not extra else "B"
            detail = dict(groups=[g.get("id") for g in gs], missing=len(missing), extra=len(extra), bad_site=len(bad_site))
        else:
            defs = [i for i in insts if i["form"] == "def"]
            if len(defs) == len(insts):
                texts = {i["text_hash"] for i in insts}
                verdict = "C" if len(texts) == 1 else "D"
                detail = dict(texts=len(texts))
            else:
                verdict = "M"
                detail = dict(forms=dict(forms_seen))
        nins = max(i["nins"] for i in insts)
        band = "1-7" if nins < 8 else "8-15" if nins < 16 else "16-31" if nins < 32 else "32+"
        excepted = exceptions.get(h)
        deferred = ("E" in flags or "F" in flags) and scope != "all"
        unshared = (verdict != "A") and ("TWIN-COVERED" not in flags)      # what an exceptions row excuses, at any scope
        violation = unshared and not deferred and not excepted
        # copies = DISTINCT private-definition sites (a twin's instance resolves to its primary's TU — one source, not two)
        copies = len({i["tu"] for i in insts if i["form"] == "def" and i["tu"]})
        row = dict(h=h, verdict=verdict, flags=flags, nins=nins, band=band, instances=len(insts), copies=copies,
                   aliases=aliases, addrs=[f"0x{x:08X}" for x in addrs], forms=dict(forms_seen), detail=detail,
                   excepted=(excepted or {}).get("reason"), deferred=deferred, unshared=unshared, violation=violation,
                   names=sorted({i["name"] for i in insts})[:4])
        if keep_instances:
            row["insts"] = insts                      # for share_body.py and --copies: the per-instance records
            row["groups"] = gs                         # full registry rows, in memory only (class_line)
        out.append(row)
    out.sort(key=lambda c: (-c["instances"] * c["nins"], c["h"]))
    return out, dict(instances=n_inst, classified=n_inst - len(unaccounted), unaccounted=unaccounted)


def class_line(c):
    """One classes.jsonl line: the class with its groups as registry ids, never the rows (they repeat per class; config/dedup.us.yaml has them)."""
    return json.dumps(dict(c, groups=[g.get("id") for g in c.get("groups") or []])) + "\n"


def stale_exceptions(classes, exceptions):
    """Pure (3.45 T35). [(h, why)] of the exception rows that excuse nothing: deleting one would raise no S1 violation. Judged on
    `unshared`, the violation's own test without its scope, so a cross-address row stays live under --scope same-vram."""
    by_h = {c["h"]: c for c in classes}
    out = []
    for h in sorted(exceptions):
        c = by_h.get(h)
        if c is None:
            out.append((h, "the class no longer exists (no two instances have this h_exact)"))
        elif not c["unshared"]:
            out.append((h, f"all {c['instances']} instances share one source" if c["verdict"] == "A"
                        else "one source: twin binaries compile the same files"))
    return out


def summarize(classes, cov, notes, aliases):
    by_v = collections.Counter(c["verdict"] for c in classes)
    by_f = collections.Counter(f for c in classes for f in c["flags"])
    inst_by_v = collections.Counter()
    ins_by_v = collections.Counter()
    for c in classes:
        inst_by_v[c["verdict"]] += c["instances"]
        ins_by_v[c["verdict"]] += c["instances"] * c["nins"]
    same_vram_unreg = [c for c in classes if c["verdict"] in ("B", "C", "D", "M") and "E" not in c["flags"] and "F" not in c["flags"]
                       and "TWIN-COVERED" not in c["flags"]]
    twin_covered = [c for c in classes if "TWIN-COVERED" in c["flags"] and c["verdict"] != "A"]
    cross = [c for c in classes if ("E" in c["flags"] or "F" in c["flags"]) and c["verdict"] != "A"]
    return dict(
        binaries=len(aliases), sig_instances=cov["instances"], classified=cov["classified"], unaccounted=len(cov["unaccounted"]),
        classes_ge2=len(classes), verdicts=dict(by_v), instances_by_verdict=dict(inst_by_v), ins_by_verdict=dict(ins_by_v),
        flags=dict(by_f),
        # the backlog = same-vram classes NOT yet one source: `copies` counts distinct private sites, `collapsible` the sites
        # that will disappear when each class has one source (copies − 1), never instances (a twin's instance is no site)
        same_vram_unregistered=dict(classes=len(same_vram_unreg), instances=sum(c["instances"] for c in same_vram_unreg),
                                    copies=sum(c["copies"] for c in same_vram_unreg),
                                    collapsible=sum(max(c["copies"] - 1, 0) for c in same_vram_unreg),
                                    ins=sum(c["instances"] * c["nins"] for c in same_vram_unreg),
                                    twin_pending=sum(1 for c in same_vram_unreg if "TWIN-PENDING" in c["flags"]),
                                    twin_pending_instances=sum(c["instances"] for c in same_vram_unreg if "TWIN-PENDING" in c["flags"])),
        twin_covered=dict(classes=len(twin_covered), instances=sum(c["instances"] for c in twin_covered)),
        cross_address_deferred=dict(classes=len(cross), instances=sum(c["instances"] for c in cross),
                                    copies=sum(c["copies"] for c in cross)),
        violations=sum(1 for c in classes if c["violation"]),
        multi_form=len(notes.get("multi_form", [])), unresolved_names=len(notes.get("unresolved_names", [])),
    )


def controls(classes, sigs, forms):
    """The known-true cases (R39). Each returns (name, got, expected)."""
    out = []
    # func_80144B9C: the -O0 whale — 141 include sites, registered for 134 (never extended to the 7 later-onboarded overlays)
    w = [c for c in classes if "0x80144B9C" in c["addrs"] and "ov_SC01_077" in c["aliases"]]
    out.append(("func_80144B9C", f"{w[0]['verdict']}/{w[0]['instances']}/{w[0]['forms']}/missing {w[0]['detail'].get('missing')}" if w else "absent",
                "B/141/{'include': 141}/missing 7  (the registry lists 134; T5 bucket 0 extends it)"))
    # clearTbl40: main 0x80037004 + 0x80037334, one class, registered, cross-vram
    ct = [c for c in classes if "0x80037004" in c["addrs"] and "main" in c["aliases"]]
    out.append(("clearTbl40", f"{ct[0]['verdict']}+{'E' if 'E' in ct[0]['flags'] else '-'}/{ct[0]['instances']}" if ct else "absent", "A+E/2"))
    # ov_setters: the three SC01_005/006 groups — registered for 2 of the 141 instances each (the same trivial body sits at that
    # vram in every overlay); B by construction until T5 extends them
    # Measured S94: the 2-instruction bodies of two of them also sit at OTHER vrams (282 and 145 instances, cross-address), the
    # third only at its own (141) — so the known-true answer is three B classes of 282(E) / 145(E) / 141 instances.
    st = sorted([c for c in classes if any(x in c["addrs"] for x in ("0x8012AD64", "0x8012BF4C", "0x8012E27C")) and "ov_SC01_005" in c["aliases"]],
                key=lambda c: -c["instances"])
    out.append(("ov_setters x3", ",".join(f"{c['verdict']}/{c['instances']}{'(E)' if 'E' in c['flags'] else ''}" for c in st) or "absent",
                "B/282(E),B/145(E),B/141"))
    # twin symmetry: ov_SC01_005 and ov_SC01_006 are one payload, so their unregistered-class counts must be EQUAL (a known-true
    # invariant rather than a remembered number: S75 counted 557 at 174 binaries, the S94 Explore 657 at 218, this census's rule differs)
    def unreg(alias):
        return sum(1 for c in classes if c["verdict"] in ("C", "D", "M") and alias in c["aliases"])
    a5, a6 = unreg("ov_SC01_005"), unreg("ov_SC01_006")
    out.append(("twin symmetry SC01_005 / SC01_006", f"{a5} / {a6}", "equal (each = the twin's unregistered classes)"))
    return out


def render_table(classes, summary, cov_notes, ctrl):
    L = []
    s = summary
    L.append(f"share_census: {s['binaries']} binaries · {s['sig_instances']:,} sig instances · {s['classified']:,} classified · "
             f"{s['unaccounted']} UNACCOUNTED · {s['classes_ge2']:,} h_exact classes with >=2 instances")
    L.append(f"  verdicts (classes): " + " · ".join(f"{k} {v:,}" for k, v in sorted(s['verdicts'].items())))
    L.append(f"  instances by verdict: " + " · ".join(f"{k} {v:,}" for k, v in sorted(s['instances_by_verdict'].items())))
    L.append(f"  flags: " + " · ".join(f"{k} {v:,}" for k, v in sorted(s['flags'].items())))
    u = s["same_vram_unregistered"]
    L.append(f"  SAME-VRAM UNREGISTERED (the phase's backlog): {u['classes']:,} classes · {u['instances']:,} instances · {u['copies']:,} private "
             f"copies · {u['collapsible']:,} collapsible · {u['ins']:,} ins; of which twin-pending {u['twin_pending']:,} classes / "
             f"{u['twin_pending_instances']:,} instances")
    t = s.get("twin_covered", {})
    if t:
        L.append(f"  TWIN-COVERED (one source directory per payload, T3): {t.get('classes', 0):,} classes · {t.get('instances', 0):,} instances")
    d = s["cross_address_deferred"]
    L.append(f"  CROSS-ADDRESS / CROSS-SPACE (deferred to the names phase): {d['classes']:,} classes · {d['instances']:,} instances · "
             f"{d['copies']:,} private copies")
    L.append(f"  S1 violations (scope as run): {s['violations']:,} · multi-form instances {s['multi_form']} · unresolved names {s['unresolved_names']}")
    L.append("  controls (R39):")
    for name, got, exp in ctrl:
        L.append(f"    {name:34s} got {got:40s} expected {exp}")
    L.append("  top classes by instances x nins (verdict flags instances nins addrs names):")
    for c in classes[:25]:
        L.append(f"    {c['verdict']} {','.join(c['flags']) or '-':22s} {c['instances']:4d} x {c['nins']:5d}  {','.join(c['addrs'][:3])}  {','.join(c['names'][:2])}")
    if cov_notes.get("unaccounted"):
        L.append("  UNACCOUNTED (first 20): " + "; ".join(cov_notes["unaccounted"][:20]))
    return "\n".join(L)


# ----------------------------------------------------------------------------------------------------------------------
# the second oracle: duplicate definition TEXT across translation units (sig-blind)
# ----------------------------------------------------------------------------------------------------------------------
def text_duplicates(forms):
    """ANY-address duplicates: a name-blind normalized definition text present in >1 TU (the cross-address ones are the names
    phase's — reported as a count, never a violation here)."""
    by_text = collections.defaultdict(set)
    for a, per in forms.items():
        for addr, rec in per.items():
            if rec["form"] == "def" and rec.get("text_hash") and rec.get("nlines", 0) >= 2:
                by_text[rec["text_hash"]].add((a, rec["tu"], addr))
    return {h: sorted(v) for h, v in by_text.items() if len({(a, tu) for a, tu, _ in v}) > 1}


def text_classes(forms, classes, exceptions):
    """Phase 35 T5b — the classes the TEXT tier shares: the same normalized definition text, still a private `def`, at the SAME
    address in >=2 distinct TUs, outside the E/F-deferred byte classes and the ledgered ones. Each: dict(text_hash, addr, sites=[(alias,
    tu, rec)], nins). The byte tier cannot register these (their bytes differ per binary through the TU's declarations)."""
    exc_sites = {(al, int(s, 16)) for c in classes if c["excepted"] for s in c["addrs"] for al in c["aliases"]}
    def_sites = {(al, int(s, 16)) for c in classes if ("E" in c["flags"] or "F" in c["flags"]) for s in c["addrs"] for al in c["aliases"]}
    nins_of = {(i["alias"], i["addr"]): i["nins"] for c in classes for i in c.get("insts", [])}
    by_key = collections.defaultdict(list)
    for a, per in forms.items():
        for addr, rec in per.items():
            if rec["form"] == "def" and rec.get("text_hash") and rec.get("nlines", 0) >= 2 and (a, addr) not in exc_sites | def_sites:
                by_key[(rec["text_hash"], addr)].append((a, rec["tu"], rec))
    out = []
    for (th, addr), sites in by_key.items():
        if len({tu for _, tu, _ in sites}) < 2:
            continue
        nins = max((nins_of.get((a, addr), 0) for a, _, _ in sites), default=0)
        out.append(dict(text_hash=th, addr=addr, sites=sorted(sites, key=lambda s: (s[0], s[1])), nins=nins))
    out.sort(key=lambda c: (-len(c["sites"]), -c["nins"], c["text_hash"]))
    return out


def text_duplicates_same_addr(forms, excepted_sites=frozenset()):
    """S1's SECOND, sig-blind oracle (R34; --strict-text): the same normalized definition text, at the SAME address, still a private
    `def` in >1 TU — exactly what the h_exact join must have shared and did not. Ledgered sites (the exception ledger's classes) are
    excluded, as they are from the first oracle. Keyed by (text, addr) so the deferred cross-address duplicates never count."""
    by_key = collections.defaultdict(set)
    for a, per in forms.items():
        for addr, rec in per.items():
            if rec["form"] == "def" and rec.get("text_hash") and rec.get("nlines", 0) >= 2 and (a, addr) not in excepted_sites:
                by_key[(rec["text_hash"], addr)].add((a, rec["tu"]))
    # distinct TUs, not distinct aliases: a twin's instance resolves to its primary's TU (one source already)
    return {k: sorted(v) for k, v in by_key.items() if len({tu for _, tu in v}) > 1}


# ----------------------------------------------------------------------------------------------------------------------
# --copies (3.45 T32): the type-blind comparison of private copies. One small C parser, two renderings of the tree.
# ----------------------------------------------------------------------------------------------------------------------
_CTOK = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|[A-Za-z_]\w*|0[xX][0-9A-Fa-f]+[uUlL]*|(?:\d+\.\d*|\.\d+|\d+)(?:[eE][-+]?\d+)?'
                   r'[uUlLfF]*|->|\+\+|--|<<=|>>=|<<|>>|[<>=!+\-*/%&|^]=|&&|\|\||\.\.\.|\S')
_IDTOK = re.compile(r"[A-Za-z_]\w*$")
_BASEKW = {"void", "char", "short", "int", "long", "float", "double", "signed", "unsigned"}
_TAGKW = {"struct", "union", "enum"}
_QUALKW = {"const", "volatile", "__const", "__volatile__"}
_STORKW = {"register", "static", "extern", "typedef", "auto", "inline", "__inline__"}
_ASMKW = {"asm", "__asm__", "__asm"}
_PREC = {"*": 10, "/": 10, "%": 10, "+": 9, "-": 9, "<<": 8, ">>": 8, "<": 7, ">": 7, "<=": 7, ">=": 7, "==": 6, "!=": 6, "&": 5,
         "^": 4, "|": 3, "&&": 2, "||": 1}
_ASSIGN = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}
_S32 = ("s", 4, "s")
_STMT_CACHE = {}


class CopyParseError(Exception):
    pass


def _number(t):
    """int of an integer/char literal, else None (a float)."""
    if t[0] == "'":
        try:
            return ord(t[1:-1].encode("latin-1", "replace").decode("unicode_escape"))
        except Exception:
            return None
    try:
        u = t.rstrip("uUlL")
        return int(u, 16) if u[:2].lower() == "0x" else int(u, 8) if len(u) > 1 and u[0] == "0" and u.isdigit() else int(u)
    except ValueError:
        return None


class _Env:
    """One TU's file scope as the compiler sees it: its typedefs, struct definitions and declarations, from its cpp output.
    Types: ('s',width,sign) scalar, ('v',) void, ('p',T) pointer, ('a',T,n) array, ('g',def) aggregate, ('f',ret,params) function,
    ('vol',T) volatile-qualified, None unknown."""

    def __init__(self, cpp_text):
        import cdecl
        import struct_layout as sl
        import type_census as tc
        self.sl, self.cdecl = sl, cdecl
        self.defs, self.decls, self.fndefs, self.enums, self._names, self._mem, self._size = {}, {}, {}, set(), {}, {}, {}
        text = "\n".join("" if ln.startswith("#") else ln for ln in cpp_text.split("\n"))
        for st in cdecl.split_statements(text):
            t = st.text
            hit = _STMT_CACHE.get(t)
            if hit is None:
                try:
                    ds = cdecl.parse(t)
                except cdecl.CDeclError:
                    ds = []
                isdef = bool(ds) and ds[0].is_definition and ds[0].kind == "func"
                types = ([], [])
                if not isdef and re.search(r"\btypedef\b|\{", t):
                    f, al, _ = tc.find_definitions(t, "", {}, lambda i: 1)
                    types = (f, al)
                hit = (ds, isdef, types)
                if not isdef:
                    _STMT_CACHE[t] = hit
            ds, isdef, (found, aliases) = hit
            if isdef:
                self.fndefs.setdefault(ds[0].name, t)
                continue
            for d in found:
                if d["tag"]:
                    self.defs[f"{d['kind']} {d['tag']}"] = d
                for n in d["names"]:
                    self.defs[n] = d
            for a in aliases:
                self.defs.setdefault(a["name"], a)
            if re.search(r"\benum\b", t):
                for body in re.findall(r"\benum\b[^{;]*\{([^}]*)\}", t):
                    self.enums |= set(re.findall(r"(?:^|,)\s*([A-Za-z_]\w*)", body))
            for d in ds:
                if d.storage != "typedef":
                    self.decls.setdefault(d.name, []).append(t)
        self.res = sl.Resolver(self.defs)

    def is_type(self, name):
        return name in self.defs or name in self.sl.SCALARS

    def from_text(self, text, stars=0, dims=()):
        """A type spelled in a struct field or typedef -> a type."""
        t = self.sl._norm_type(text)
        while t.endswith("*"):
            t, stars = t[:-1].strip(), stars + 1
        T = self.named(t)
        for _ in range(stars):
            T = ("p", T)
        for n in reversed(list(dims)):
            T = ("a", T, n)
        return T

    def named(self, t):
        if t in self.sl.SCALARS:
            w, s = self.sl.SCALARS[t]
            return ("s", w, s) if w else ("v",)
        d = self.defs.get(t)
        if d is None:
            return _S32 if t.startswith("enum") else None
        if d.get("fnptr"):
            return ("p", ("f", None, None))
        if d.get("alias_of"):
            return self.from_text(d["alias_of"], d.get("alias_stars", 0), d.get("alias_dims", ()))
        return _S32 if d["kind"] == "enum" else ("g", d)

    def size(self, T):
        T = _unvol(T)
        if T is None or T[0] in ("v", "f"):
            return None
        if T[0] == "s":
            return T[1]
        if T[0] == "p":
            return 4
        if T[0] == "a":
            e = self.size(T[1])
            return None if e is None or T[2] is None else e * T[2]
        k = id(T[1])
        if k not in self._size:
            d = T[1]
            lay = self.res.layout_of_fields(d["fields"], d["kind"], packed="packed" in (d.get("attrs") or "")) if d["fields"] else None
            self._size[k] = (lay[0] if lay else None, d)
        return self._size[k][0]

    def step(self, T):
        """The byte step of arithmetic on a pointer to T: GNU C steps `void *` and function pointers by 1."""
        t = _unvol(T)
        return 1 if t and t[0] in ("v", "f") else self.size(t)

    def member(self, d, name):
        """(offset, type) of a member path's next step, through anonymous members; None when the layout does not give it (R32)."""
        k = id(d)
        if k not in self._mem:
            fs = [dict(f, name=f["name"] or (f"@{i}" if f.get("bits") is None else "")) for i, f in enumerate(d["fields"])]
            offs = dict(self.sl.field_offsets(self.res, dict(d, fields=fs)))
            table = {}
            for f in fs:
                if f["name"] not in offs or f.get("bits") is not None:
                    continue
                if f.get("nested"):
                    T = ("g", f["nested"]) if f["nested"]["kind"] != "enum" else _S32
                    for _ in range(f["stars"]):
                        T = ("p", T)
                    for n in reversed(f["dims"]):
                        T = ("a", T, n)
                else:
                    T = self.from_text(f["type"], f["stars"], f["dims"])
                if f["name"][0] == "@":
                    if T and T[0] == "g":
                        for sub in T[1]["fields"]:
                            for nm, (o, t2) in (self.member(T[1], None) or {}).items():
                                table.setdefault(nm, (offs[f["name"]] + o, t2))
                else:
                    table[f["name"]] = (offs[f["name"]], T)
            self._mem[k] = (table, d)
        return self._mem[k][0] if name is None else self._mem[k][0].get(name)

    def name_type(self, name):
        """(type, asm label) of a file-scope name; (None, None) when undeclared."""
        if name not in self._names:
            out = (None, None)
            for text in self.decls.get(name, []) + ([self.fndefs[name].split("{", 1)[0] + ";"] if name in self.fndefs else []):
                try:
                    p = _Parser(text, self, "cpp")
                    for nm, T, label, _s in p.declaration():
                        # an array's sized declaration wins over an unsized one; a label wins over none
                        if nm == name and (out[0] is None or (T and T[0] == "a" and T[2] is not None and out[0][0] == "a" and out[0][2] is None)):
                            out = (T, label or out[1])
                except CopyParseError:
                    pass
            self._names[name] = out
        return self._names[name]


def _unvol(T):
    while T is not None and T[0] == "vol":
        T = T[1]
    return T


class _Parser:
    """Recursive descent over one function definition (mode 'cpp': preprocessed; 'src': the written text, macros as calls)."""

    def __init__(self, text, env, mode):
        self.t = [m.group(0) for m in _CTOK.finditer(text)] + [""] * 4
        self.i, self.env, self.mode = 0, env, mode
        self.scopes, self.locals, self.externs, self.tags = [{}], [], [], [{}]

    def pk(self, k=0):
        return self.t[self.i + k] if self.i + k < len(self.t) else ""

    def tk(self):
        t = self.pk()
        if not t:
            raise CopyParseError("unexpected end")
        self.i += 1
        return t

    def ex(self, s):
        t = self.tk()
        if t != s:
            raise CopyParseError(f"expected {s} got {t} near `{' '.join(self.t[max(self.i - 8, 0):self.i + 4])}`")

    def acc(self, s):
        if self.pk() == s:
            self.i += 1
            return True
        return False

    def look(self, name):
        for s in reversed(self.scopes):
            if name in s:
                return s[name]
        return None

    def type_start(self, k=0):
        t = self.pk(k)
        if t in _BASEKW or t in _TAGKW or t in _QUALKW or t in _STORKW:
            return True
        if not _IDTOK.match(t):
            return False
        hit = self.look(t)
        return hit[0] == "type" if hit else self.env.is_type(t)

    def skip_group(self, a="(", b=")"):
        self.ex(a)
        d, out = 1, []
        while d:
            t = self.tk()
            d += (t == a) - (t == b)
            if d:
                out.append(t)
        return out

    def specifiers(self):
        """(type, storage set) of the declaration specifiers; the spelling is dropped, `volatile` stays on the type."""
        stor, words, T, vol, have = set(), [], None, False, False
        while True:
            t = self.pk()
            if t in _STORKW:
                stor.add(self.tk())
            elif t in _QUALKW:
                vol |= "volatile" in self.tk()
            elif t in _BASEKW:
                words.append(self.tk())
            elif t in _TAGKW and not words and not have:
                kind, tag, have = self.tk(), None, True
                if _IDTOK.match(self.pk()) and self.pk() != "__attribute__":
                    tag = self.tk()
                if self.pk() == "{":
                    body = " ".join(self.skip_group("{", "}"))
                    d = dict(kind=kind, tag=tag, attrs="", fields=self.env.sl.parse_struct_body(body) if kind != "enum" else [])
                    T = _S32 if kind == "enum" else ("g", d)
                    if tag:
                        self.tags[-1][f"{kind} {tag}"] = T
                else:
                    T = next((s[f"{kind} {tag}"] for s in reversed(self.tags) if f"{kind} {tag}" in s), None) or self.env.named(f"{kind} {tag}")
            elif t == "__attribute__":
                self.tk(), self.skip_group()
            elif t == "__extension__":
                self.tk()
            elif not words and not have and _IDTOK.match(t) and self.type_start():
                hit = self.look(self.tk())
                T, have = (hit[1] if hit else self.env.named(t)), True
            else:
                break
        if words:
            T = self.env.named(" ".join(sorted(words, key=lambda w: {"unsigned": 0, "signed": 0}.get(w, 2 if w == "int" else 1))))
        elif not have:
            T = _S32
        return (("vol", T) if vol else T), stor

    def declarator(self):
        """(name or None, wrap: type -> type)"""
        if self.acc("*"):
            vol = False
            while self.pk() in _QUALKW:
                vol |= "volatile" in self.tk()
            nm, f = self.declarator()
            return nm, (lambda T: f(("vol", ("p", T)) if vol else ("p", T)))
        nm, inner = None, (lambda T: T)
        if self.pk() == "(" and self.pk(1) in ("*", "("):
            self.tk()
            nm, inner = self.declarator()
            self.ex(")")
        elif _IDTOK.match(self.pk()) and self.pk() not in _ASMKW and self.pk() != "__attribute__":
            nm = self.tk()
        suf = []
        while self.pk() in ("[", "("):
            if self.pk() == "[":
                dim = " ".join(self.skip_group("[", "]"))
                n = self.env.sl._eval_dim(dim, {}) if dim else None
                suf.append(lambda T, n=n: ("a", T, n))
            else:
                ps = self.params()
                suf.append(lambda T, ps=ps: ("f", T, ps))

        def wrap(T):
            for s in reversed(suf):
                T = s(T)
            return inner(T)
        return nm, wrap

    def params(self):
        self.ex("(")
        out = []
        while not self.acc(")"):
            if self.type_start():
                T, _ = self.specifiers()
                nm, w = self.declarator()
                T = w(T)
                if not (T == ("v",) and nm is None):
                    out.append([nm, _decay(T)])
            else:
                out.append([self.tk(), None])
            self.acc(",")
        return out

    def label(self):
        """The asm label / register pin and attributes after a declarator."""
        lab = None
        while self.pk() in _ASMKW or self.pk() == "__attribute__":
            t = self.tk()
            g = self.skip_group()
            if t in _ASMKW:
                lab = "".join(g).strip('"')
        return lab

    def declaration(self):
        """One declaration outside the function-body path: [(name, type, label, storage)]."""
        T0, stor = self.specifiers()
        out = []
        while self.pk() and self.pk() != ";":
            nm, w = self.declarator()
            out.append((nm, w(T0), self.label(), stor))
            if self.pk() == "=":
                break
            if not self.acc(","):
                break
        return out

    # -- the definition ------------------------------------------------------------------------------------------------
    def new_local(self, name, T, param=False):
        uid = len(self.locals)
        self.locals.append((name, T, param))
        self.scopes[-1][name] = ("loc", uid)
        return uid

    def function(self):
        T0, stor = self.specifiers()
        self.head, w = self.declarator()
        T = _unvol(w(T0))
        if T is None or T[0] != "f":
            raise CopyParseError("no function head")
        self.label()
        kr = {}
        while self.pk() and self.pk() != "{":
            for nm, PT, _l, _s in self.declaration():
                kr[nm] = _decay(PT)
            self.ex(";")
        self.kr, self.ret = bool(kr) or any(t is None and n for n, t in T[2]), T[1]
        for nm, PT in T[2]:
            self.new_local(nm or "@unnamed", kr.get(nm, _S32) if PT is None and (nm in kr or self.kr) else PT, param=True)
        return self.block()

    def block(self):
        self.ex("{")
        self.scopes.append({})
        self.tags.append({})
        out = []
        while not self.acc("}"):
            out += self.stmt()
        self.scopes.pop()
        self.tags.pop()
        return out

    def body(self):
        s = self.stmt()
        return s[0][1] if len(s) == 1 and s[0][0] == "block" else s

    def stmt(self):
        t = self.pk()
        if t == "{":
            return [("block", self.block())]
        if self.acc(";"):
            return []
        if t in _ASMKW:
            return [self.asm()]
        if t == "if":
            self.tk(), self.ex("(")
            c = self.expr()
            self.ex(")")
            a = self.body()
            return [("if", c, a, self.body() if self.acc("else") else None)]
        if t in ("while", "switch"):
            self.tk(), self.ex("(")
            c = self.expr()
            self.ex(")")
            return [(t, c, self.body())]
        if t == "do":
            self.tk()
            b = self.body()
            self.ex("while"), self.ex("(")
            c = self.expr()
            self.ex(")"), self.acc(";")
            return [("do", c, b)]
        if t == "for":
            self.tk(), self.ex("(")
            p = []
            for end in (";", ";", ")"):
                p.append(None if self.pk() == end else self.expr())
                self.ex(end)
            return [("for", p, self.body())]
        if t == "return":
            self.tk()
            e = None if self.pk() == ";" else self.expr()
            self.ex(";")
            return [("return", e)]
        if t == "goto":
            self.tk()
            n = self.tk()
            self.ex(";")
            return [("goto", n)]
        if t in ("break", "continue"):
            self.tk(), self.ex(";")
            return [(t,)]
        if t == "case":
            self.tk()
            e = self.expr()
            self.ex(":")
            return [("case", e)]
        if self.pk(1) == ":" and _IDTOK.match(t):
            self.tk(), self.tk()
            return [("case", None) if t == "default" else ("label", t)]
        if self.type_start():
            return self.local_decl()
        e = self.expr()
        if not self.acc(";") and not (self.mode == "src" and e[0] == "call"):
            self.ex(";")
        return [("expr", e)]

    def asm(self):
        out = [self.tk()]
        while self.pk() in _QUALKW:
            out.append("volatile" if "volatile" in self.tk() else "const")
        self.ex("(")
        while not self.acc(")"):
            if self.acc("("):
                out.append(self.expr())
                self.ex(")")
            else:
                out.append(self.tk())
        self.acc(";")
        return ("asm", out)

    def local_decl(self):
        T0, stor = self.specifiers()
        out = []
        while self.pk() != ";":
            nm, w = self.declarator()
            T, lab = w(T0), self.label()
            if nm is None:
                raise CopyParseError("declaration with no name")
            if "typedef" in stor:
                self.scopes[-1][nm] = ("type", T)
            elif "extern" in stor or (T and T[0] == "f"):
                self.scopes[-1][nm] = ("ext", nm, T, lab)
                self.externs.append(nm)
            else:
                uid = self.new_local(nm, T)
                init = self.init() if self.acc("=") else None
                out.append(("decl", uid, T, sorted(stor & {"register", "static"}), lab, init))
            if not self.acc(","):
                break
        self.ex(";")
        return out

    def init(self):
        if not self.acc("{"):
            return self.assign()
        out = []
        while not self.acc("}"):
            out.append(self.init())
            self.acc(",")
        return ("init", out)

    # -- expressions ---------------------------------------------------------------------------------------------------
    def expr(self):
        e = self.assign()
        while self.acc(","):
            e = ("comma", e, self.assign())
        return e

    def assign(self):
        c = self.binary(1)
        if self.acc("?"):
            a = self.expr()
            self.ex(":")
            c = ("cond", c, a, self.assign())
        if self.pk() in _ASSIGN:
            op = self.tk()
            return ("as", op, c, self.assign())
        return c

    def binary(self, lo):
        a = self.unary()
        while _PREC.get(self.pk(), 0) >= lo:
            op = self.tk()
            a = ("bin", op, a, self.binary(_PREC[op] + 1))
        return a

    def type_name(self):
        T, _ = self.specifiers()
        nm, w = self.declarator()
        if nm:
            raise CopyParseError(f"name {nm} in a type name")
        return w(T)

    def unary(self):
        t = self.pk()
        if t in ("*", "&", "-", "+", "~", "!", "++", "--"):
            self.tk()
            return ("un", t, self.unary())
        if t == "__extension__":
            self.tk()
            return self.unary()
        if t == "sizeof":
            self.tk()
            if self.pk() == "(" and self.type_start(1):
                self.tk()
                a = self.i
                T = self.type_name()
                spelled = " ".join(self.t[a:self.i])
                self.ex(")")
                return ("sizeof", T, spelled, None)
            return ("sizeof", None, None, self.unary())
        if t == "(" and (self.type_start(1) or (self.mode == "src" and self.pk(1) == ")")):
            save = self.i
            self.tk()
            if self.acc(")"):
                return ("tyarg",)
            T = self.type_name()
            if self.pk() == "," and self.mode == "src":          # `(s32, void *)`: a macro's parameter-list argument
                self.i = save
                self.skip_group()
                return ("tyarg",)
            self.ex(")")
            if self.pk() in (")", ",", ";", "]"):
                return ("tyarg",)
            return ("cast", T, self.unary())
        return self.postfix()

    def postfix(self):
        t = self.tk()
        if t == "(":
            if self.pk() == "{":
                e = ("stexpr", self.block())
            else:
                e = self.expr()
            self.ex(")")
        elif t[0] == '"':
            while self.pk()[:1] == '"':
                t += self.tk()
            e = ("str", t)
        elif t[0].isdigit() or t[0] in ".'" and len(t) > 1:
            e = ("num", t)
        elif _IDTOK.match(t) and t not in KEYWORDS:
            hit = self.look(t)
            if hit and hit[0] == "loc":
                e = ("loc", hit[1])
            elif hit and hit[0] == "ext":
                e = ("glo", t, hit)
            else:
                e = ("glo", t, None)
        else:
            raise CopyParseError(f"unexpected {t} near `{' '.join(self.t[max(self.i - 8, 0):self.i + 4])}`")
        while True:
            t = self.pk()
            if t == "[":
                self.tk()
                e = ("idx", e, self.expr())
                self.ex("]")
            elif t == "(":
                self.tk()
                args = []
                while not self.acc(")"):
                    if self.mode == "src" and self.type_start():
                        self.type_name()
                        args.append(("tyarg",))
                    else:
                        args.append(self.assign())
                    if self.pk() != ")":
                        self.ex(",")
                e = ("call", e, args)
            elif t in ("->", "."):
                self.tk()
                e = ("mem", e, self.tk(), t)
            elif t in ("++", "--"):
                self.tk()
                e = ("post", t, e)
            else:
                return e


def _decay(T):
    t = _unvol(T)
    return ("p", t[1]) if t and t[0] == "a" else ("p", t) if t and t[0] == "f" else T


def _uncast(e):
    while e[0] == "cast":
        e = e[2]
    return e


class _Strict:
    """The `strict` rendering: the written text with type spellings and casts gone, everything else as spelled."""

    def __init__(self, p, own, alpha):
        self.p, self.own, self.alpha, self.env = p, own, alpha, p.env
        self.f = collections.defaultdict(list)          # what the body holds, by kind: the source of `differs in`
        self.unres = []
        self.out = []

    def lname(self, uid):
        return f"v{uid}" if self.alpha else self.p.locals[uid][0]

    def gname(self, e, call=False):
        n = "@FN@" if e[1] in self.own else e[1]
        self.f["call" if call else "data"].append(n)
        return n

    def lab(self, n):
        if not self.alpha:
            return n
        return f"L{self.labels.setdefault(n, len(self.labels))}"

    def top(self, e):
        return self.x(e)

    def dims(self, T):
        T, s = _unvol(T), ""
        while T and T[0] == "a":
            s += f"[{'' if T[2] is None else T[2]}]"
            T = _unvol(T[1])
        return s

    def isvol(self, T):
        while T:
            if T[0] == "vol":
                return True
            T = T[1] if T[0] in ("p", "a") else None
        return False

    def lines(self, tree):
        self.labels = {}
        self.out = ["params " + ",".join(self.lname(u) for u, l in enumerate(self.p.locals) if l[2])]
        self.stmts(tree)
        return self.out

    def add(self, s):
        self.out.append(s)

    def sub(self, b):
        self.add("{")
        self.stmts(b)
        self.add("}")

    def stmts(self, ss):
        for s in ss:
            k = s[0]
            if k not in ("expr", "decl", "asm", "block"):
                self.f["ctrl"].append(k)
            if k == "block":
                self.stmts(s[1])
            elif k == "expr":
                self.add(self.top(s[1]))
            elif k == "decl":
                _, uid, T, stor, lab, init = s
                q = " ".join(stor + (["volatile"] if self.isvol(T) else []) + ([f"asm({lab})"] if lab else []))
                if q:
                    self.f["qual"].append(q)
                self.f["local"].append(self.p.locals[uid][0])
                self.add(f"decl {q + ' ' if q else ''}{self.lname(uid)}{self.dims(T)}" + (f"={self.x(init)}" if init else ""))
            elif k == "asm":
                a = "".join(x if isinstance(x, str) else f"({self.top(x)})" for x in s[1])
                self.f["qual"].append("asm")
                self.add(a)
            elif k == "if":
                self.add(f"if {self.top(s[1])}")
                self.sub(s[2])
                if s[3] is not None:
                    self.f["ctrl"].append("else")
                    self.add("else")
                    self.sub(s[3])
            elif k in ("while", "switch", "do"):
                self.add(f"{k} {self.top(s[1])}")
                self.sub(s[2])
            elif k == "for":
                self.add("for " + ";".join("" if e is None else self.top(e) for e in s[1]))
                self.sub(s[2])
            elif k == "return":
                self.add("return" + ("" if s[1] is None else " " + self.top(s[1])))
            elif k in ("goto", "label"):
                self.add(f"{k} {self.lab(s[1])}")
            elif k == "case":
                self.add("default" if s[1] is None else f"case {self.top(s[1])}")
            else:
                self.add(k)

    def x(self, e):
        k = e[0]
        if k == "num":
            self.f["num"].append(e[1])
            return e[1]
        if k == "str":
            return e[1]
        if k == "loc":
            return self.lname(e[1])
        if k == "glo":
            return self.gname(e)
        if k == "cast":
            return self.x(e[2])
        if k == "tyarg":
            return "@T@"
        if k == "sizeof":
            return f"sizeof({e[2] if e[3] is None else self.x(e[3])})"
        if k == "call":
            f, args = _uncast(e[1]), e[2]
            if f[0] != "glo":
                return f"{self.x(f)}({','.join(self.x(a) for a in args)})"
            fn = f[1] in self.own or f[2] or f[1] in self.env.decls or f[1] in self.env.fndefs or f[1].lower().startswith("func_")
            if not fn:                                            # a macro is a spelling, not a callee; RET_AS(T, fn, ..) views one
                self.f["macro"].append(f[1])
                view = f[1] in ("RET_AS", "KR_AS") and len(args) > 1 and args[1][0] == "glo"
                return f"{f[1]}({','.join(self.gname(a, True) if view and k == 1 else self.x(a) for k, a in enumerate(args))})"
            return f"{self.gname(f, True)}({','.join(self.x(a) for a in args)})"
        if k == "mem":
            self.f["member"].append(e[2])
            return f"{self.x(e[1])}{e[3]}{e[2]}"
        if k == "idx":
            return f"{self.x(e[1])}[{self.x(e[2])}]"
        if k == "un":
            if e[1] == "*":
                self.f["deref"].append("*")
            return f"{e[1]}({self.x(e[2])})"
        if k == "post":
            return f"({self.x(e[2])}){e[1]}"
        if k in ("bin", "as"):
            return f"({self.x(e[2])}{e[1]}{self.x(e[3])})"
        if k == "cond":
            return f"({self.x(e[1])}?{self.x(e[2])}:{self.x(e[3])})"
        if k == "comma":
            return f"({self.x(e[1])},{self.x(e[2])})"
        if k == "init":
            return "{" + ",".join(self.x(a) for a in e[1]) + "}"
        if k == "stexpr":
            keep, self.out = self.out, []
            self.stmts(e[1])
            r, self.out = "({" + ";".join(self.out) + "})", keep
            return r
        raise CopyParseError(k)


class _N:
    """A value: its flattened sum (terms [(text, factor)] + constant) and its text as written. A pointer's text is its sum."""
    __slots__ = ("terms", "c", "txt", "ptr")

    def __init__(self, terms, c, txt=None, ptr=False):
        self.terms, self.c, self.txt, self.ptr = terms, c, txt, ptr

    def sum(self):
        s = "".join(("+" if f > 0 else "-") + t + (f"*{abs(f)}" if abs(f) != 1 else "") for t, f in self.terms)
        s = s[1:] if s[:1] == "+" else s
        if not self.terms:
            return str(self.c)
        return s + (f"{'+' if self.c > 0 else '-'}{abs(self.c):#x}" if self.c else "")

    def __str__(self):
        return self.sum() if self.ptr or self.txt is None else self.txt


def _atom(s, ptr=False):
    return _N([(s, 1)], 0, None, ptr)


class _Member(_Strict):
    """The `member` rendering of the preprocessed body: every memory access is M[base+offset]:width, whatever spells it."""

    def bad(self, why):
        self.unres.append(why)
        return _atom(f"?{len(self.unres)}")

    def top(self, e):
        return str(self.ev(e)[0])

    x = top

    def dims(self, T):
        t = _unvol(T)
        if t is None:
            self.unres.append("a local of unknown type")
            return ":?"
        if t[0] in ("a", "g"):
            n = self.env.size(t)
            if n is None and not (t[0] == "a" and t[2] is None):
                self.unres.append("a local of unknown size")
            return f":{n}"
        return ""

    def gtype(self, e):
        """(type, linker name) of a global name node."""
        if e[1] in self.own:
            T, lab = ("f", self.p.ret, None), None
        elif e[2]:
            T, lab = e[2][2], e[2][3]
        else:
            T, lab = self.env.name_type(e[1])
        return T, lab or e[1]

    def glo(self, e, call=False):
        T, n = self.gtype(e)
        n = "@FN@" if n in self.own else n
        self.f["call" if call else "data"].append(n)
        return T, n

    def lv(self, e):
        """An lvalue: (kind, address _N or name, type); kind mem | var | fn | bad."""
        k = e[0]
        if k == "loc":
            T, n = self.p.locals[e[1]][1], self.lname(e[1])
            t = _unvol(T)
            if t is None:
                return "bad", self.bad(f"the type of {self.p.locals[e[1]][0]}"), None
            return ("mem", _atom("&" + n, True), T) if t[0] in ("a", "g") else ("var", n, T)
        if k == "glo":
            if e[1] in self.env.enums:
                return "fn", e[1], _S32
            T, n = self.glo(e)
            if T is None:
                return "bad", self.bad(f"the type of {e[1]}"), None
            return ("fn", n, T) if _unvol(T)[0] == "f" else ("mem", _atom("&" + n, True), T)
        if k == "mem":
            self.f["member"].append(e[2])
            if e[3] == "->":
                n, T = self.ev(e[1])
                T = _unvol(T)
                T = T[1] if T and T[0] == "p" else None
            else:
                kind, n, T = self.lv(e[1])
                if kind != "mem":
                    T = None
            v, t = T and T[0] == "vol", _unvol(T)
            m = self.env.member(t[1], e[2]) if t and t[0] == "g" else None
            if m is None:
                return "bad", self.bad(f"the offset of {e[2]}"), None
            return "mem", _N(n.terms, n.c + m[0], None, True), (("vol", m[1]) if v else m[1])
        if k == "idx":
            n, T = self.ev(e[1])
            i, _ = self.ev(e[2])
            T = _unvol(T)
            z = self.env.step(T[1]) if T and T[0] == "p" else None
            if z is None:
                return "bad", self.bad("the element size of an index"), None
            return "mem", self.plus(n, i, z), T[1]
        if k == "un" and e[1] == "*":
            n, T = self.ev(e[2])
            t = _unvol(T)
            if t and t[0] == "f":
                return "fn", str(n), t
            if not t or t[0] != "p":
                return "bad", self.bad("a dereference of an unknown type"), None
            if _unvol(t[1]) and _unvol(t[1])[0] == "f":
                return "fn", str(n), _unvol(t[1])
            return "mem", n, t[1]
        if k == "cast":
            kind, n, _ = self.lv(e[2])
            return kind, n, e[1]
        return "bad", self.bad(f"an lvalue of kind {k}"), None

    @staticmethod
    def plus(a, b, scale):
        return _N(a.terms + [(t, f * scale) for t, f in b.terms], a.c + b.c * scale, None, True)

    def load(self, lv):
        kind, n, T = lv
        t = _unvol(T)
        if kind == "bad":
            return n, None
        if kind in ("fn", "var"):
            return _atom(n, bool(t) and t[0] == "p"), T
        if t and t[0] == "a":
            return _N(n.terms, n.c, None, True), ("p", t[1])
        z = self.env.size(t)
        if z is None:
            return self.bad("the width of an access"), None
        if len(n.terms) == 1 and n.c == 0 and n.terms[0][1] == 1 and n.terms[0][0][0] == "&":       # *(T *)&x of a scalar local is x
            for uid, (nm, LT, _p) in enumerate(self.p.locals):
                if n.terms[0][0] == "&" + self.lname(uid) and _unvol(LT) and _unvol(LT)[0] in ("s", "p") and self.env.size(LT) == z:
                    return _atom(n.terms[0][0][1:], t[0] == "p"), T
        self.f["access"].append(f"{n.c:#x}:{z}")
        return _atom(f"M[{n.sum()}]:{z}{'v' if T[0] == 'vol' else ''}", t[0] == "p"), T

    def step(self, T):
        """What one unit of ++ / += adds to a value of this type."""
        t = _unvol(T)
        if t and t[0] == "p":
            z = self.env.step(t[1])
            if z is None:
                self.unres.append("the step of a pointer")
            return z or 0
        return 1

    def ev(self, e):
        k = e[0]
        if k == "num":
            v = _number(e[1])
            self.f["num"].append(str(v) if v is not None else e[1])
            return (_N([], v), _S32) if v is not None else (_atom(e[1]), ("s", 8, "f"))
        if k == "str":
            return _atom(e[1], True), ("p", ("s", 1, "s"))
        if k in ("loc", "glo", "mem", "idx") or (k == "un" and e[1] == "*"):
            return self.load(self.lv(e))
        if k == "cast":
            n, _ = self.ev(e[2])
            t = _unvol(e[1])
            return (_N(n.terms, n.c, n.txt, True) if t and t[0] == "p" else n), e[1]
        if k == "tyarg":
            return self.bad("a type argument"), None
        if k == "sizeof":
            if e[3] is None:
                z = self.env.size(e[1])
            else:
                keep = {a: list(b) for a, b in self.f.items()}
                kind, _n, T = self.lv(e[3]) if e[3][0] in ("loc", "glo", "mem", "idx", "un") else ("", 0, self.ev(e[3])[1])
                self.f = collections.defaultdict(list, keep)
                z = self.env.size(T)
            return (_N([], z), ("s", 4, "u")) if z is not None else (self.bad("a sizeof"), None)
        if k == "call":
            f, T = _uncast(e[1]), None
            if f[0] == "glo" and not (f[2] and f[2][2] and f[2][2][0] != "f"):
                T, n = self.glo(f, True)
                T = _unvol(T)
                if T is None:
                    T = ("f", _S32, None)                        # C89: an undeclared function returns int
                elif T[0] != "f":
                    n, T = self.load(("mem", _atom("&" + n, True), T))
                if e[1][0] == "cast":
                    T = e[1][1]
            else:
                n, T = self.ev(e[1])
            T = _unvol(T)
            if T and T[0] == "p":
                T = _unvol(T[1])
            args = ",".join(str(self.ev(a)[0]) for a in e[2])
            R = T[1] if T and T[0] == "f" else None
            return _atom(f"{n}({args})", bool(R) and R[0] == "p"), R
        if k == "un":
            if e[1] == "&":
                kind, n, T = self.lv(e[2])
                if kind == "bad":
                    return n, None
                if kind == "fn":
                    return _atom(n, True), ("p", T)
                return (n if kind == "mem" else _atom("&" + n, True)), ("p", T)
            if e[1] in ("++", "--"):
                n, T = self.load(self.lv(e[2]))
                return _atom(f"({e[1]}{n}@{self.step(T)})"), T
            n, T = self.ev(e[2])
            if e[1] == "+":
                return n, T
            if e[1] == "-" and not n.terms:
                return _N([], -n.c), T
            return _atom(f"{e[1]}({n})"), _S32 if e[1] == "!" else T
        if k == "post":
            n, T = self.load(self.lv(e[2]))
            return _atom(f"({n}{e[1]}@{self.step(T)})"), T
        if k == "as":
            n, T = self.load(self.lv(e[2]))
            r, _ = self.ev(e[3])
            if e[1] in ("+=", "-="):
                r = self.plus(_N([], 0), r, self.step(T)) if self.step(T) != 1 else r
            return _atom(f"({n}{e[1]}{r})"), T
        if k == "cond":
            c, (a, T), (b, U) = self.ev(e[1])[0], self.ev(e[2]), self.ev(e[3])
            return _atom(f"({c}?{a}:{b})"), T if _unvol(T) and _unvol(T)[0] == "p" else U if _unvol(U) else T
        if k == "comma":
            a, (b, T) = self.ev(e[1])[0], self.ev(e[2])
            return _atom(f"({a},{b})"), T
        if k in ("init", "stexpr"):
            return _atom(_Strict.x(self, e)), None
        if k != "bin":
            raise CopyParseError(k)
        op, (a, T), (b, U) = e[1], self.ev(e[2]), self.ev(e[3])
        t, u = _unvol(T), _unvol(U)
        pa, pb = bool(t) and t[0] == "p", bool(u) and u[0] == "p"
        if op in "+-":
            if t is None or u is None:
                return self.bad("a sum of an unknown type"), None
            sg = 1 if op == "+" else -1
            if pa and pb:
                z = self.env.step(t[1])
                return _atom(f"(({a}-{b})/{z})") if z else self.bad("a pointer difference"), _S32
            if pa or pb:
                z = self.env.step((t if pa else u)[1])
                if z is None:
                    return self.bad("the element size of a pointer sum"), None
                return (self.plus(a, b, z * sg), T) if pa else (_N([(x, f * z) for x, f in a.terms] + b.terms, a.c * z + b.c, None, True), U)
            r = self.plus(a, b, sg)
            r.ptr = a.ptr or b.ptr
            # an integer sum prints as a pointer's does (`t + x` whatever t's type) unless flattening it would drop a grouping
            one = len(b.terms) == 1 and b.c == 0 and str(b) in (b.terms[0][0], f"({b.terms[0][0]}*{b.terms[0][1]})")
            if str(a) != a.sum() or not a.terms or (b.terms and (a.c or not one)):
                r.txt = str(r.c) if not a.terms and not b.terms else f"({a}{op}{b})"
            return r, T
        if op in ("*", "<<") and not b.terms and (op == "*" or 0 <= b.c < 31):
            m = b.c if op == "*" else 1 << b.c
            if not a.terms:
                return _N([], a.c * m), T
            return _N([(x, f * m) for x, f in a.terms], a.c * m, f"({a}{op}{b})"), T
        if not a.terms and not b.terms and op in ("*", "|", "&", "<<", ">>"):
            v = {"*": a.c * b.c, "|": a.c | b.c, "&": a.c & b.c, "<<": a.c << max(b.c, 0), ">>": a.c >> max(b.c, 0)}[op]
            return _N([], v), T
        return _atom(f"({a}{op}{b})"), _S32 if op in ("==", "!=", "<", ">", "<=", ">=", "&&", "||") else (T if op in ("<<", ">>") else _S32)


def _used_globals(p_tokens, p):
    loc = {n for n, _t, _p in p.locals}
    return {t for t in p_tokens if _IDTOK.match(t) and t not in loc and t not in KEYWORDS}


def copy_facts(env, src_def, cpp_def, own, head, want=()):
    """Everything the comparison needs of one body: src_def the definition as written (masked), cpp_def the same preprocessed,
    own the names of the function itself, want extra names whose file-scope declarations are asked for."""
    out = dict(err=None, unres=[], src_lines=src_def.count("\n") + 1)
    for mode, text, cls in (("strict", src_def, _Strict), ("member", cpp_def, _Member)):
        try:
            p = _Parser(text, env, "src" if mode == "strict" else "cpp")
            tree = p.function()
            r = {}
            for alpha in (False, True):
                rd = cls(p, own, alpha)
                r["alpha" if alpha else "lines"] = rd.lines(tree)
                r["feat"] = {k: list(v) for k, v in rd.f.items()}
                out["unres"] = sorted(set(rd.unres))
            out[mode] = r
        except (CopyParseError, RecursionError, IndexError, KeyError, TypeError) as x:
            out["err"] = f"{mode}: {type(x).__name__}: {str(x)[:160]}"
            out[mode] = None
            continue
        if mode == "member":
            # the declarations in effect: block-scope ones of the body, the TU's file-scope ones of every name it (or the shared text) uses
            block = {}
            for st in re.finditer(r"\bextern\b[^;{}]*;", text):
                try:
                    for d in env.cdecl.parse(st.group(0)):
                        block.setdefault(d.name, st.group(0))
                except env.cdecl.CDeclError:
                    pass
            used = (_used_globals(p.t, p) | set(want)) - set(own)
            out["file_decls"] = {n: env.decls[n][0].strip() for n in sorted(used) if n in env.decls}
            out["block_decls"] = {n: re.sub(r"\s+", " ", s) for n, s in sorted(block.items())}
            for n in sorted(own):
                if n in env.decls:
                    out["file_decls"]["@FN@"] = re.sub(rf"\b{re.escape(n)}\b", "@FN@", env.decls[n][0].strip())
            h = re.sub(r"\s+", " ", text.split("{", 1)[0]).strip()
            h = (h[:h.index("(")] + "()") if p.kr else h
            out["head"] = re.sub(rf"\b{re.escape(head)}\b", "@FN@", h) + ";"
            out["ret"] = _ret_key(h[:h.index("(")].rsplit(head, 1)[0], env)
    return out


def _ret_key(text, env=None):
    """A return type as one comparable word: s32 and int are one type, a pointer keeps its pointee's spelling."""
    import struct_layout as sl
    t = sl._norm_type(re.sub(r"\b(static|extern|__inline__|inline)\b", " ", text)) or "int"
    s = sl.scalar_of(t)
    if t == "void":
        return "void"
    return re.sub(r"\s*\*", " *", t) if s is None or s[1] == "p" else sl.TYPE_OF.get(s, t)


def _constants(r, member):
    """The constants of a rendering; under `member` those outside the M[...] addresses (an offset is `access`, not a constant)."""
    if not member:
        return sorted(r["feat"].get("num", []))
    s, out, d = "\n".join(r["alpha"]), [], 0
    for m in re.finditer(r"M\[|\[|\]|(?<![\w:@*])(?:0x[0-9a-f]+|\d+)\b", s):
        t = m.group(0)
        if t[-1] == "[":
            d += 1
        elif t == "]":
            d -= 1
        elif not d:
            out.append(str(int(t, 0)))
    return sorted(out)


def _in_categories(a, b, member):
    """What two renderings differ in, as far as their inventories tell."""
    fa, fb = a["feat"], b["feat"]
    g = lambda f, k: f.get(k, [])
    ms = lambda f, k: sorted(g(f, k))
    cats = []
    pa, pb = (r["alpha"][0] for r in (a, b))
    if pa != pb:
        cats.append("parameters")
    if ms(fa, "local") != ms(fb, "local") or (pa == pb and a["lines"][0] != b["lines"][0]):
        cats.append("local-count" if len(g(fa, "local")) != len(g(fb, "local")) else "local-names")
    elif g(fa, "local") != g(fb, "local"):
        cats.append("local-order")
    if ms(fa, "call") != ms(fb, "call"):
        cats.append("callee")
    if ms(fa, "macro") != ms(fb, "macro"):
        cats.append("macro-spelling")
    if ms(fa, "data") != ms(fb, "data") and set(g(fa, "data")) != set(g(fb, "data")):
        cats.append("data-symbol")
    if g(fa, "ctrl") != g(fb, "ctrl"):
        cats.append("control-flow")
    if ms(fa, "qual") != ms(fb, "qual"):
        cats.append("pins/qualifiers")
    if member:
        if ms(fa, "access") != ms(fb, "access"):
            cats.append("access")
    elif len(g(fa, "member")) != len(g(fb, "member")):
        cats.append("member-vs-cast")
    elif ms(fa, "member") != ms(fb, "member"):
        cats.append("member-name")
    na, nb = _constants(a, member), _constants(b, member)
    if na != nb and "member-vs-cast" not in cats:                 # a cast's offset is a constant only in the cast form
        cats.append("constant" if sorted(str(_number(x)) for x in na) != sorted(str(_number(x)) for x in nb) else "constant-spelling")
    return cats if set(cats) - {"local-names"} else cats + ["expression"]


def compare_copies(ref, cp, mode):
    """(verdict, [what it differs in], first differing pair) of one copy against its class's text under one masking."""
    if ref.get(mode) is None or cp.get(mode) is None:
        return "differs", ["unparsed"], (ref.get("err") or cp.get("err") or "")
    if mode == "member" and (ref["unres"] or cp["unres"]):
        why = (["shared text: " + u for u in ref["unres"]] + ["copy: " + u for u in cp["unres"]])[:3]
        return "differs", ["unresolved-offset"], "; ".join(why)
    a, b = ref[mode], cp[mode]
    if a["lines"] == b["lines"]:
        return "type-only", [], ""
    if a["alpha"] == b["alpha"]:
        return "differs", ["local-names"], ""
    # the first differing pair is read with locals numbered, so a rename does not hide the real difference
    pair = next(((x, y) for x, y in zip(a["alpha"], b["alpha"]) if x != y), None) or ("(end)", "(more statements)")
    return "differs", _in_categories(a, b, mode == "member"), f"{pair[0][:150]}  <>  {pair[1][:150]}"


def decl_conflicts(ref, cp):
    """[(name, scope, the copy's, the text's)]: the declarations in effect for the copy that cc1 would refuse beside the text's
    (cdecl.compatible). Scope `file` when both stand at file scope, `block` when one is a block-scope view."""
    import cdecl
    out = []

    def one(text, name):
        try:
            return next((d for d in cdecl.parse(text) if d.name == name), None)
        except cdecl.CDeclError:
            return None
    carried = ref.get("carried")
    tx = dict(ref.get("file_decls") or {})
    if carried is not None:                                       # a shared header carries its own externs; the rest is its TU's
        tx = {n: s for n, s in carried.items()}
    tx.pop("@FN@", None)
    tx = {n: (s, "file") for n, s in tx.items()}
    tx.update({n: (s, "block") for n, s in (ref.get("block_decls") or {}).items()})
    mine = {n: (s, "file") for n, s in (cp.get("file_decls") or {}).items()}
    for n, s in (cp.get("block_decls") or {}).items():
        mine.setdefault(n, (s, "block"))                          # a file-scope one is what a shared text would meet
    if ref.get("head"):
        tx["@FN@"] = (ref["head"], "file")
    for n in sorted(set(tx) & set(mine)):
        (ts, tsc), (ms, msc) = tx[n], mine[n]
        key = "FN__" if n == "@FN@" else n
        a, b = one(ms.replace("@FN@", key), key), one(ts.replace("@FN@", key), key)
        if a and b and not cdecl.compatible(a, b):
            out.append((n, "file" if (tsc, msc) == ("file", "file") else "block", re.sub(r"\s+", " ", ms), re.sub(r"\s+", " ", ts)))
    return out


def _copy_worker(job):
    """(tu, [(key, line, header or None, sig name, want)]) -> [(key, facts)]: one cpp run per TU."""
    import cdecl
    import subprocess
    tu, items = job
    raw = (REPO / tu).read_text(errors="surrogateescape")
    masked = mask_text(raw)
    r = subprocess.run(cdecl.CPP + [tu], capture_output=True, cwd=REPO)
    if r.returncode:
        return [(k, dict(err=f"cpp failed: {r.stderr.decode(errors='replace')[-160:]}", strict=None, member=None, unres=[]))
                for k, *_ in items]
    env = _Env(r.stdout.decode(errors="surrogateescape"))
    alias = dict(alias_decls(masked))
    spans = {masked.count("\n", 0, s) + 1: (s, c, nm) for s, _e, nm, _o, c in def_spans(masked)}
    out = []
    for key, line, header, signame, want in items:
        carried = None
        if header:
            hm = mask_text((REPO / header).read_text(errors="surrogateescape"))
            hd = [(s, c, nm) for s, _e, nm, _o, c in def_spans(hm)]
            sfn = None
            for ln in masked.split("\n")[:line]:
                m = SHARED_FN_DEF.match(ln)
                sfn = m.group(1) if m else sfn
            s, c, nm = next((x for x in hd if x[2] == "SHARED_FN" or x[2].lower() == signame.lower()), hd[0])
            src, head = hm[s:c + 1], (sfn if nm == "SHARED_FN" else nm)
            own = {nm, head, alias.get(head, head)}
            carried = {}
            for st in cdecl.split_statements(hm[:s] + hm[c + 1:]):
                try:
                    for d in cdecl.parse(st.text):
                        if d.storage != "typedef":
                            carried.setdefault(d.name, st.text.strip())
                except cdecl.CDeclError:
                    pass
        else:
            s, c, head = spans[line]
            src, own = masked[s:c + 1], {head, alias.get(head, head)}
        own |= {signame} if signame else set()
        cpp_def = env.fndefs.get(head)
        if cpp_def is None:
            out.append((key, dict(err=f"{head}: no definition in the cpp output", strict=None, member=None, unres=[])))
            continue
        f = copy_facts(env, src.lstrip(), cpp_def, own, head, want)
        f["carried"] = carried
        f["fakes"] = 0 if header else "\n".join(raw.split("\n")[line - 1:line - 1 + src.count("\n") + 1]).count("!FAKE")
        if header:
            f["fakes"] = (REPO / header).read_text(errors="surrogateescape").count("!FAKE")
        out.append((key, f))
    return out


def _ret_worker(job):
    """(file, names) -> (file, {name: [return types its plain declarations and definitions give it]}, included shared headers)."""
    import type_census as tc
    rel, names = job
    masked = mask_text((REPO / rel).read_text(errors="surrogateescape"))
    got = collections.defaultdict(set)
    for m in tc.EXTERN_FN.finditer(masked):
        if m.group(2).lower() in names and not m.group(5):       # a labelled view (`f_v(..) __asm__("f")`) is a declared exception
            got[m.group(2).lower()].add(_ret_key(m.group(1)))
    inc = [os.path.normpath(os.path.join(os.path.dirname(rel), x)) for x in INCLUDE_LINE.findall(masked)]
    return rel, {k: sorted(v) for k, v in got.items()}, sorted({x for x in inc if x.startswith("src/shared/")})


def _named_types(note):
    return sorted(set(re.findall(r"dead type (\w+): no user", note)))


def run_copies(classes, forms, exc, aliases, dirs, jobs, out_dir):
    """The --copies report: cache/census/share/{copies.jsonl,copies.txt}. Read-only on the tree."""
    import subprocess
    import compile_only
    import share_body as sb
    by_h = {c["h"]: c for c in classes}
    picked, other = [], collections.Counter()
    for c in classes:
        heads = {forms[i["alias"]][i["addr"]].get("header") for i in c["insts"] if i["form"] in SHARED_FORMS} - {None}
        c["ntexts"] = len({i["text_hash"] for i in c["insts"] if i["form"] == "def"}) + len(heads)
        if c["h"] in exc:
            picked.append(c)
        elif c["ntexts"] >= 2:
            why = "twin-covered" if "TWIN-COVERED" in c["flags"] else "every site shared, two headers" if c["verdict"] == "A" else \
                "text tier" if any(g.get("tier") == "h_text" for g in c["groups"]) else "unexplained"
            other[why] += 1
            if c["copies"]:
                picked.append(c)
    picked.sort(key=lambda c: c["h"])
    # one site per distinct definition; the reference of each class
    sites, refs, jobs_by_tu = {}, {}, collections.defaultdict(list)
    for c in picked:
        h = c["h"]
        c["insts"].sort(key=lambda i: (i["addr"], i["alias"]))
        for i in c["insts"]:
            if i["form"] == "def":
                sites.setdefault((h, i["tu"], i["line"]), i)
        n = collections.Counter(forms[i["alias"]][i["addr"]]["header"] for i in c["insts"] if i["form"] in SHARED_FORMS)
        if n:
            hdr = min(n, key=lambda x: (-n[x], x))
            i = next(i for i in c["insts"] if i["form"] in SHARED_FORMS and forms[i["alias"]][i["addr"]]["header"] == hdr)
            refs[h] = dict(kind="shared", src=hdr, tu=i["tu"], line=i["line"], key=(h, "@ref"), text=(REPO / hdr).read_text(errors="surrogateescape"),
                           nhash=[r["text_hash"] for r in scan_text((REPO / hdr).read_text(errors="surrogateescape"), hdr) if r["form"] == "def"])
            jobs_by_tu[i["tu"]].append((refs[h]["key"], i["line"], hdr, i["name"], ()))
        elif any(i["form"] == "def" for i in c["insts"]):
            cands = sb.cross_texts(c, [])
            tu, line = cands[0]["src"].rsplit(":", 1)
            refs[h] = dict(kind="best-ranked", src=cands[0]["src"], key=(h, tu, int(line)), ntexts=len(cands), text=cands[0]["body"],
                           nhash=[sites[(h, tu, int(line))]["text_hash"]], cands=cands)
    for (h, tu, line), i in sites.items():
        want = tuple(sorted(set(re.findall(r"\b[A-Za-z_]\w*\b", refs[h]["text"])) - KEYWORDS))
        jobs_by_tu[tu].append(((h, tu, line), line, None, i["name"], want))
    facts = {}
    with ProcessPoolExecutor(max_workers=min(jobs, 12)) as ex:
        work = [(tu, sorted(v, key=lambda x: (x[1], x[0]))) for tu, v in sorted(jobs_by_tu.items())]
        for res in ex.map(_copy_worker, work, chunksize=2):
            facts.update(res)
    # the records
    recs = []
    for (h, tu, line), i in sorted(sites.items(), key=lambda kv: (kv[0][0], kv[1]["addr"], kv[0][1], kv[0][2])):
        rf, me = facts[refs[h]["key"]], facts[(h, tu, line)]
        same = i["text_hash"] in refs[h]["nhash"]
        rec = dict(h=h, reason=exc[h]["reason"] if h in exc else "-", flags=by_h[h]["flags"], tu=tu, func=i["name"], addr=f"0x{i['addr']:08X}",
                   line=line, end=i["end"], nlines=i["nlines"], against=refs[h]["kind"], against_src=refs[h]["src"],
                   is_reference=(refs[h]["key"] == (h, tu, line)))
        for mode in ("strict", "member"):
            v, cats, pair = ("same-text", [], "") if same else compare_copies(rf, me, mode)
            rec[mode], rec[mode + "_in"], rec[mode + "_first"] = v, cats, pair
        if rf.get("fakes") != me.get("fakes"):
            rec["fakes"] = [rf.get("fakes"), me.get("fakes")]
        rec["ret"] = me.get("ret")
        rec["decl_conflicts"] = [] if rec["is_reference"] else [list(x) for x in decl_conflicts(rf, me)]
        recs.append(rec)
    rows = _judge_rows(exc, by_h, recs, refs, facts, aliases, dirs, forms, jobs, subprocess, compile_only, sb)
    out = REPO / out_dir
    out.mkdir(parents=True, exist_ok=True)
    with open(out / "copies.jsonl", "w") as f:
        for r in recs:
            f.write(json.dumps(dict(kind="copy", **r), sort_keys=True) + "\n")
        for r in rows:
            f.write(json.dumps(dict(kind="row", **r), sort_keys=True) + "\n")
    txt = _render_copies(classes, picked, recs, rows, other, exc, refs)
    (out / "copies.txt").write_text(txt + "\n")
    return txt, sum(1 for r in recs if "unparsed" in r["strict_in"] + r["member_in"])


def _judge_rows(exc, by_h, recs, refs, facts, aliases, dirs, forms, jobs, subprocess, compile_only, sb):
    """Per exceptions row: does its reason still reproduce at HEAD, where a static check can tell."""
    mine = collections.defaultdict(list)
    for r in recs:
        mine[r["h"]].append(r)
    # RETURN-LIE: every return type the class's definitions and their binaries' plain declarations give its functions
    lie = {h: by_h[h] for h in exc if exc[h]["reason"] == "RETURN-LIE" and h in by_h}
    names = {n["name"].lower() for c in lie.values() for n in c["insts"]}
    tus = {a: [p.relative_to(REPO).as_posix() for p in compile_only.tus_of(a, dirs)] for a in aliases}
    files = sorted({t for a in {i["alias"] for c in lie.values() for i in c["insts"]} for t in tus[a]} |
                   {p.relative_to(REPO).as_posix() for p in (REPO / "src/shared").rglob("*.h")})
    rets, incs = {}, {}
    hdrs = collections.defaultdict(list)                          # 3.45 T33: TU -> [(declaration header, names the TU takes from it)]
    if lie:
        import lever_census                                       # lazy: lever_census imports this module
        hd = lever_census.HeaderDecls(jobs)
        files += [x for x in sorted(hd.names) if x not in files]
        for x in sorted(hd.names):
            for t in hd.tus[x]:
                hdrs[t].append((x, {n.lower() for n in hd.uses[t] & hd.names[x]}))
        with ProcessPoolExecutor(max_workers=min(jobs, 12)) as ex:
            for rel, got, inc in ex.map(_ret_worker, [(f, names) for f in files], chunksize=16):
                rets[rel], incs[rel] = got, inc
    twins = (REPO / "docs/struct-twins.md").read_text(errors="surrogateescape")
    rows = []
    for h in sorted(exc):
        reason, note = exc[h]["reason"], exc[h]["note"]
        c = by_h.get(h)
        row = dict(h=h, reason=reason, copies=len(mine[h]))
        if c is None:
            rows.append(dict(row, verdict="class-gone", evidence="no class of this h_exact with 2 or more instances at HEAD"))
            continue
        if reason == "RETURN-LIE":
            d = {r["ret"] for r in mine[h] if r["ret"]} | ({facts[refs[h]["key"]]["ret"]} if h in refs and facts[refs[h]["key"]].get("ret") else set())
            x = collections.defaultdict(set)
            for i in c["insts"]:
                for t in tus[i["alias"]]:
                    for f in [t] + incs.get(t, []):
                        for ty in rets.get(f, {}).get(i["name"].lower(), ()):
                            x[ty].add(i["alias"])
                    for f, used in hdrs.get(t, ()):
                        if i["name"].lower() in used:
                            for ty in rets.get(f, {}).get(i["name"].lower(), ()):
                                x[ty].add(i["alias"])
            seen = sorted(d | set(x))
            if not d:
                v, ev = "not-checkable", "no C definition with a readable return type"
            else:
                v = "cleared" if len(seen) == 1 else "reproduces"
                ev = f"definitions return {'|'.join(sorted(d))}; declarations in the member binaries " + \
                     (", ".join(f"{t} ({len(b)} binaries)" for t, b in sorted(x.items())) or "none")
        elif reason == "DEAD-TYPE":
            v, ev = _judge_dead(note, c, refs[h], twins, subprocess, sb) if h in refs else ("not-checkable", "no private copy")
        elif reason == "TU-CONFLICT":
            m = re.search(r"cause[^:]*: .*?conflicting types for `(\w+)'", note)
            if not m:
                v, ev = "not-checkable", "the note's compiler line names no declaration conflict: " + note.rsplit("cause", 1)[-1][:120]
            else:
                sym = m.group(1)
                key = "@FN@" if sym.lower() in {i["name"].lower() for i in c["insts"]} else sym
                hits = [(r, x) for r in mine[h] for x in r["decl_conflicts"] if x[0] == key]
                ref = facts[refs[h]["key"]]
                known = key == "@FN@" or key in (ref.get("carried") or {}) or key in ref.get("file_decls", {}) or key in ref.get("block_decls", {})
                if ref.get("member") is None:
                    v, ev = "not-checkable", "the text did not parse"
                elif hits:
                    r, x = hits[0]
                    v, ev = "reproduces", f"{sym}: {len(hits)} of {len(mine[h])} copies, {x[1]} scope; {r['tu']} has `{x[2]}`, the text `{x[3]}`"
                else:
                    others = sorted({x[0] for r in mine[h] for x in r["decl_conflicts"]})
                    v = "cleared"
                    ev = f"{sym}: " + ("no member TU's declaration conflicts with the text's" if known else "the text no longer declares it") + \
                         (f"; other conflicts remain: {', '.join(others[:4])}" if others else "")
                    row["other_conflicts"] = len(others)
        else:
            v, ev = "not-checkable", "only the byte gate can tell"
        rows.append(dict(row, verdict=v, evidence=ev))
    return rows


_TYPE_USES = {}


def _judge_dead(note, c, ref, twins, subprocess, sb):
    """DEAD-TYPE: a type the note names still dies when it is defined, has no user outside the class's copies, and at least one but
    not every copy's text uses it."""
    names = _named_types(note)
    if not names:
        return "not-checkable", "the note names no type"
    priv = {(i["tu"], i["line"]): i for i in c["insts"] if i["form"] == "def"}
    texts = [mask_text(sb.def_text(dict(i, cross=True))) for _k, i in sorted(priv.items())]
    if ref["kind"] == "shared":
        texts.append(mask_text(ref["text"]))
    dies, ev = False, []
    for n in names:
        if n not in _TYPE_USES:
            r = subprocess.run(["git", "grep", "-w", "-o", "-F", n, "--", "src", "include"], cwd=REPO, capture_output=True, text=True)
            heads = [ln for ln in r.stdout.splitlines() if re.match(r"(include/[^/]+\.h|src/shared/[^/]+\.h):", ln)]
            _TYPE_USES[n] = (sb.type_def_span(n), len(r.stdout.splitlines()) - len(heads), len(heads))
        span, uses, inhead = _TYPE_USES[n]
        rx = re.compile(rf"\b{re.escape(n)}\b")
        having = sum(1 for t in texts if rx.search(t))
        own = sum(len(rx.findall(sb.def_text(dict(i, cross=True)))) for i in priv.values())
        if ref["kind"] == "shared":
            own += len(rx.findall(ref["text"]))
        outside = uses - own
        state = "no longer defined" if span is None and not inhead else f"{outside} uses outside the class" if outside > 0 else \
            "no copy uses it" if not having else "every text uses it" if having == len(texts) else f"used only by {having} of {len(texts)} copies"
        if state.startswith("used only"):
            dies = True
        ev.append(f"{n}: {state}" + (", twin-listed" if rx.search(twins) else ""))
    return "reproduces" if dies else "cleared", "; ".join(ev)


def _render_copies(classes, picked, recs, rows, other, exc, refs):
    """copies.txt: counts only what this run measured; every line names its denominator (R41)."""
    L = []
    in_rows = [r for r in recs if r["reason"] != "-"]
    pr = {(r["h"], r["tu"]) for r in in_rows}
    L.append("share_census --copies: private copies of duplicated functions, compared with types masked")
    L.append("Equality here means one source text can probably serve; only the byte gate proves it.")
    L.append(f"exception rows {len(exc)}, their classes at HEAD {sum(1 for h in exc if h in {c['h'] for c in classes})}; private copies {len(pr)} "
             f"(distinct TU per class), {len(in_rows)} definitions")
    L.append(f"classes outside the ledger with 2 or more text forms: {sum(other.values())}: " + (", ".join(f"{k} {n}" for k, n in sorted(other.items())) or "none")
             + f"; their private definitions {len(recs) - len(in_rows)}")
    cmp_ = collections.Counter(refs[h]["kind"] for h in exc if h in refs)
    RANK = {"reference": 0, "same-text": 1, "type-only": 2, "differs": 3}

    def by_copy(mode, rr):                                        # a copy with several definitions counts under its worst one
        worst = {}
        for r in rr:
            v = "reference" if r["is_reference"] else r[mode]
            k = (r["h"], r["tu"])
            worst[k] = max(worst.get(k, v), v, key=RANK.get)
        return collections.Counter(worst.values())
    L.append("compared with (ledgered classes): " + ", ".join(f"{k} {n}" for k, n in sorted(cmp_.items())))
    for mode in ("strict", "member"):
        L.append("")
        L.append(f"[{mode}] copies by reason x verdict (`reference` = the class's own best-ranked text; definitions in brackets)")
        for reason in sorted({r["reason"] for r in recs}):
            rr = [r for r in recs if r["reason"] == reason]
            n = collections.Counter("reference" if r["is_reference"] else r[mode] for r in rr)
            nl = sum(r["nlines"] for r in rr if r[mode] == "type-only")
            cp = by_copy(mode, rr)
            L.append(f"  {reason:12s} {sum(cp.values()):5d} [{len(rr)}]  " + "  ".join(f"{v} {cp[v]} [{n[v]}]" for v in RANK) + f"  type-only lines {nl}")
        n = collections.Counter(x for r in recs for x in r[mode + "_in"])
        L.append(f"  differs only by renamed locals: {sum(1 for r in recs if r[mode + '_in'] == ['local-names'])} definitions")
        L.append("  differs in: " + ", ".join(f"{k} {v}" for k, v in sorted(n.items(), key=lambda kv: (-kv[1], kv[0]))))
    nl = {m: sum(r["nlines"] for r in in_rows if r[m] == "type-only") for m in ("strict", "member")}
    either = [r for r in in_rows if "type-only" in (r["strict"], r["member"])]
    L.append("")
    L.append(f"type-only under either masking, ledgered classes: {len(either)} definitions, {sum(r['nlines'] for r in either)} lines "
             f"(strict {nl['strict']}, member {nl['member']})")
    L.append(f"definitions whose declarations conflict with the text's: {sum(1 for r in in_rows if r['decl_conflicts'])} of {len(in_rows)}; "
             f"of the type-only ones {sum(1 for r in either if r['decl_conflicts'])}")
    whole = collections.defaultdict(list)
    for r in in_rows:
        whole[r["h"]].append(r)
    allok = [h for h, v in whole.items() if all(r["is_reference"] or r["strict"] != "differs" or r["member"] != "differs" for r in v)]
    L.append(f"classes whose every other copy is same-text or type-only: {len(allok)} of {len(whole)}")
    L.append("")
    L.append("exception rows: does the reason still reproduce")
    for reason in sorted({r["reason"] for r in rows}):
        n = collections.Counter(r["verdict"] for r in rows if r["reason"] == reason)
        L.append(f"  {reason:12s} {sum(n.values()):5d}  " + "  ".join(f"{v} {n[v]}" for v in ("reproduces", "cleared", "not-checkable", "class-gone")))
    cross = [c for c in classes if ("E" in c["flags"] or "F" in c["flags"]) and c["verdict"] != "A"]
    L.append("")
    L.append(f"reconcile (summarize's cross_address_deferred): {len(cross)} classes, {sum(c['copies'] for c in cross)} private copies; "
             f"ledgered {sum(1 for c in cross if c['h'] in exc)} classes, {sum(c['copies'] for c in cross if c['h'] in exc)} copies; "
             f"the ledger's same-vram classes {sum(1 for h in exc if h not in {c['h'] for c in cross})}, "
             f"{sum(c['copies'] for c in classes if c['h'] in exc and c['h'] not in {x['h'] for x in cross})} copies")
    for reason in sorted({v["reason"] for v in exc.values()}):
        cc = [c for c in cross if c["h"] in exc and exc[c["h"]]["reason"] == reason]
        L.append(f"  cross {reason:12s} {len(cc):5d} classes {sum(c['copies'] for c in cc):6d} copies")
    return "\n".join(L)


# ----------------------------------------------------------------------------------------------------------------------
# --twins (3.45 T40): functions at one address in several overlays that are equal once their relocated fields are masked
# ----------------------------------------------------------------------------------------------------------------------
TWINS_MEMO_V = 1                                                             # raise when _obj_relocs changes what it returns
T35_CAST = r'\(\(\s*%s\s*\*+\s*\)|\*\s*\(\s*%s\s*\*+\s*\)'                # docs/evidence/3.45/t35/shape_twins.py; %s: type_census.TYPE_NAME (T43)
_TW = {}                                                                     # what the forked workers read: spaces, other images


class TwinError(Exception):
    """An input --twins cannot trust; raised in workers, printed by the parent."""


def _obj_current(obj, elf_t, mtimes):
    """Raises TwinError unless the object exists, is newer than every file its .d names and not newer than its elf (mtime elf_t)."""
    if not (REPO / obj).exists():
        raise TwinError(f"{obj} is missing: run `make check-all JOBS=16`")
    ot = os.stat(REPO / obj).st_mtime
    dep = (REPO / obj).with_suffix(".d")
    deps = dep.read_text().replace("\\\n", " ").split(":", 1)[1].split("\n", 1)[0].split() if dep.exists() else []
    for f in deps:
        if f not in mtimes:
            p = REPO / f
            mtimes[f] = p.stat().st_mtime if p.exists() else float("inf")
    late = [f for f in deps if mtimes[f] > ot]
    if late or not deps or ot > elf_t:
        raise TwinError(f"{obj} is not current ({late[0] + ' is newer' if late else 'no .d file' if not deps else 'newer than its elf'}): "
                        f"run `make check-all JOBS=16`")


def _obj_relocs(path, memo, lr):
    """The .text relocations of one object, HI16/LO16 taken together, memoized by the object's content:
    [(offsets, type, symbol index, addend)] and the symbols they use {index: (name, value, bind, section or None)}."""
    data = (REPO / path).read_bytes()
    sha = hashlib.sha1(data).hexdigest()
    if path in memo and memo[path][0] == sha:
        return memo[path]
    secs, syms, rels = lr.parse_obj(str(REPO / path))
    out = []
    for tsec, _flags, ents in rels:
        if tsec != ".text":
            continue
        hi = {}                                                              # symbol index -> (offset, imm) of its last HI16
        for i, (off, rt, si, word) in enumerate(ents):
            if rt == lr.R_HI16:
                hi[si] = (off, word & 0xFFFF)
                if not any(e[1] == lr.R_LO16 and e[2] == si for e in ents[i + 1:i + 40]):
                    raise TwinError(f"{path}: HI16 at {off:#x} has no LO16 of its symbol after it")
            elif rt == lr.R_LO16:
                if si not in hi:
                    raise TwinError(f"{path}: LO16 at {off:#x} has no HI16 of its symbol before it")
                out.append(((hi[si][0], off), "HL", si, (hi[si][1] << 16) + lr.sext16(word & 0xFFFF)))
            elif rt == lr.R_26:
                out.append(((off,), "J", si, (word & 0x3FFFFFF) << 2))
            elif rt == lr.R_PC16:
                out.append(((off,), "PC", si, (lr.sext16(word & 0xFFFF) << 2) + 4))
            else:
                raise TwinError(f"{path}: relocation type {rt} in .text at {off:#x} is not handled")
    used = {r[2] for r in out}
    names = {}
    for si in used:
        name, value, _size, typ, bind, shndx = syms[si]
        names[si] = (name, value, typ == lr.STT_SECTION, secs[shndx][0] if 0 < shndx < len(secs) else None, shndx)
    memo[path] = (sha, out, names)
    return memo[path]


def _space_of(t, own_lo, own_hi, spaces):
    if own_lo <= t < own_hi:
        return "overlay"
    for nm, lo, hi in spaces:
        if lo <= t < hi:
            return nm
    return "abs"


def _twins_worker(alias):
    """One overlay: {addr: (nins, h_exact, h_norm, h_seq, masked bytes, positions, refs, tables, rodata)}, {target: its symbol}, notes.
    positions = ((instruction offsets), type) per relocation; refs = (target, kind, space, symbol, addend) beside each."""
    import bisect
    import pickle
    import struct
    import leverage_rank as lr
    lr.VB = _TW["vb"]
    base = lr.build_base(alias)
    for ext in (".map", ".elf", ".ld"):
        if not (REPO / (base + ext)).exists():
            raise TwinError(f"{base + ext} is missing: run `make check-all JOBS=16`")
    if not (REPO / f"cache/sig.{alias}.jsonl").exists():
        raise TwinError(f"cache/sig.{alias}.jsonl is missing: run `make sig-overlays`")
    b = lr.load_bin(alias)
    d, secs = lr.read_elf(str(REPO / (base + ".elf")))
    img = {s[0]: (s[3], d[s[4]:s[4] + s[5]]) for s in secs if s[1] == 1 and s[2] & 2}
    lo, image = max(img.values(), key=lambda x: len(x[1]))
    word_at = lambda t: struct.unpack_from("<I", image, t - lo)[0]
    inside = lambda t: lo <= t <= lo + len(image) - 4
    elf_t = os.stat(REPO / (base + ".elf")).st_mtime
    memo_p = REPO / _TW["memo"] / f"{alias}.pickle"
    memo = {}
    try:
        v, memo = pickle.loads(memo_p.read_bytes())
        memo = memo if v == TWINS_MEMO_V else {}
    except (OSError, ValueError, EOFError, pickle.UnpicklingError):
        pass
    mtimes = {}
    rows, keep = [], {}
    for obj in b.objs:
        at = b.place.get((obj, ".text"))
        if at is None or not obj.startswith("build/src/"):
            continue
        _obj_current(obj, elf_t, mtimes)
        _sha, rel, names = keep[obj] = _obj_relocs(obj, memo, lr)
        sym_at = {}
        for si, (name, value, is_sec, sec, shndx) in names.items():
            if shndx == lr.SHN_ABS:
                sym_at[si] = value
            elif sec is not None:
                sym_at[si] = b.place[(obj, sec)] + value if (obj, sec) in b.place else None
            else:
                v = b.glob.get(name)
                sym_at[si] = v if v is not None else (b.loc.get(name) or [None])[0]
            if sym_at[si] is None:
                raise TwinError(f"{obj}: symbol {name} has no address in {base}.elf")
        for offs, typ, si, add in rel:
            name, _v, is_sec, sec, _x = names[si]
            t = (sym_at[si] + add) & 0xFFFFFFFF
            for k, o in enumerate(offs):                                     # the linked word must hold what we resolved
                w = word_at(at + o)
                want = ((t >> 2) & 0x3FFFFFF if typ == "J" else ((t - at - o - 4) >> 2) & 0xFFFF if typ == "PC"
                        else ((t + 0x8000) >> 16) & 0xFFFF if k == 0 else t & 0xFFFF)
                if w & (0x3FFFFFF if typ == "J" else 0xFFFF) != want:
                    raise TwinError(f"{obj}+{o:#x}: relocation against {name} resolves to {t:08X}, the linked word is {w:08X}")
            rows.append((at + offs[-1], tuple(at + o for o in offs), typ, t, None if is_sec else name, add, sec if is_sec else None))
    memo_p.parent.mkdir(parents=True, exist_ok=True)
    tmp = memo_p.with_suffix(".tmp")
    tmp.write_bytes(pickle.dumps((TWINS_MEMO_V, keep)))
    tmp.replace(memo_p)
    rows.sort()
    ro_starts = sorted({r[3] for r in rows if r[6] and r[6] != ".text"})      # every anonymous rodata/data target of the binary
    own_starts = {r[0] for r in b.sig}
    image_text = lambda t: b.cls_at(t)[0] == "text"
    out = {}
    keys = [r[0] for r in rows]
    names_at = {}
    for r in [json.loads(x) for x in (REPO / f"cache/sig.{alias}.jsonl").read_text().splitlines() if x.strip()]:
        a, n = int(r["addr"], 16), int(r["nins"])
        end = a + 4 * n
        raw = image[a - lo:end - lo]
        if hashlib.sha1(raw).hexdigest() != r["h_exact"]:
            raise TwinError(f"cache/sig.{alias}.jsonl: {r['addr']} is not what {base}.elf holds: run `make sig-overlays`")
        words = list(struct.unpack(f"<{n}I", raw))
        mine = rows[bisect.bisect_left(keys, a):bisect.bisect_left(keys, end)]
        pos, refs, tables, rodata = [], [], [], []
        hl = [x[3] for x in mine if x[2] == "HL"]
        for _k, offs, typ, t, name, add, sec in mine:
            if typ in ("J", "PC") and a <= t < end:
                continue                                                     # a jump inside the function: its target stays in the bytes
            if offs[0] < a:
                raise TwinError(f"{alias}: the HI16 of {offs[-1]:08X} lies outside the function {a:08X}")
            for o in offs:
                words[(o - a) // 4] &= 0xFC000000 if typ == "J" else 0xFFFF0000
            space = _space_of(t, b.vbase, b.end, _TW["spaces"])
            kind = None
            if typ == "HL" and space == "overlay" and t % 4 == 0 and inside(t) and not image_text(t) and a < word_at(t) < end:
                kind, tab, q = "jtbl", [], t                                  # a table of addresses inside this function
                while inside(q) and a < word_at(q) < end and (q == t or q not in hl):
                    tab.append(word_at(q) - a)
                    q += 4
                tables.append((tuple(o - a for o in offs), tuple(tab)))
            elif sec and sec != ".text":
                kind = "rodata"                                              # an unnamed constant of this file: compare what it holds
                j = bisect.bisect_right(ro_starts, t)
                stop = min([ro_starts[j]] if j < len(ro_starts) else [t + 64], default=t + 64)
                rodata.append((tuple(o - a for o in offs), image[t - lo:min(stop, t + 64) - lo]))
            elif typ != "HL" or t in _TW["funcs"] or t in own_starts or (space == "overlay" and image_text(t)):
                kind = "func"
            else:
                kind = "data"
            if name is None:
                name, add = b.cur.get(t) or (sorted(b.at.get(t, [])) or [f"{sec}@{t:08X}"])[0], 0
            pos.append((tuple(o - a for o in offs), typ))
            refs.append((t, kind, space, name, add))
            if kind in ("data", "func") and not names_at.get(t):
                real = next((x for x in sorted(b.at.get(t, [])) if not lr.PLACEHOLDER.match(x) and "." not in x), None)      # a dot: splat's size markers
                names_at[t] = b.cur.get(t) or real or (name if add == 0 else None)
        out[a] = (n, r["h_exact"], r["h_norm"], r["h_seq"], struct.pack(f"<{n}I", *words), tuple(pos), tuple(refs), tuple(tables), tuple(rodata))
    return alias, out, names_at, len(rows)


def twin_families(fns):
    """[(addr, nins, masked, positions, members)] for 2 or more overlays, in address order. fns: {alias: {addr: record}}."""
    fam = collections.defaultdict(list)
    for a in sorted(fns):
        for addr, r in fns[a].items():
            fam[(addr, r[0], r[4], r[5])].append(a)
    return [(k[0], k[1], k[2], k[3], m) for k, m in sorted(fam.items()) if len(m) > 1]


def twin_slots(fam, fns):
    """The slots of one family: positions whose targets are equal in every member. Tables and unnamed constants are none."""
    addr, _n, _m, pos, members = fam
    cols = collections.OrderedDict()
    recs = [fns[a][addr][6] for a in members]
    for i, p in enumerate(pos):
        kinds = {r[i][1] for r in recs}
        if kinds <= {"jtbl", "rodata"}:
            continue
        cols.setdefault(tuple(r[i][0] for r in recs), []).append(i)
    out = []
    for vec, idx in cols.items():
        spell = [sorted({(r[i][3], r[i][4]) for i in idx}) for r in recs]
        adds = {tuple(sorted({x[1] for x in s})) for s in spell}
        out.append(dict(vec=dict(zip(members, vec)), idx=idx, varying=len(set(vec)) > 1,
                        kind="|".join(sorted({r[i][1] for r in recs for i in idx})),
                        spaces=sorted({r[i][2] for r in recs for i in idx}), spell=spell,
                        addend_diff=len(adds) > 1 or any(len(x) > 1 for x in adds), addend_only=all(x[1] for s in spell for x in s)))
    return out


_LOADS = set(range(0x20, 0x27)) | set(range(0x28, 0x2C)) | {0x2E, 0x31, 0x32, 0x39, 0x3A}


def _full_values(masked, relocated):
    """{instruction offset: the 32-bit number} for every plain lui and the addiu/ori/load that completes it."""
    import struct
    hi, out = {}, {}
    for k, (w,) in enumerate(struct.iter_unpack("<I", masked)):
        op, rs, rt, imm = w >> 26, w >> 21 & 31, w >> 16 & 31, w & 0xFFFF
        if op == 0x0F and 4 * k not in relocated:
            hi[rt] = (4 * k, imm << 16)
            out[4 * k] = imm << 16
            continue
        if rs in hi and 4 * k not in relocated and (op in (0x09, 0x0D) or op in _LOADS):
            v = (hi[rs][1] | imm) if op == 0x0D else hi[rs][1] + (imm - 0x10000 if imm & 0x8000 else imm)
            out[4 * k] = out[hi[rs][0]] = v & 0xFFFFFFFF
        if op == 0:
            hi.pop(w >> 11 & 31, None)
        elif op not in _LOADS or op < 0x28:
            hi.pop(rt, None)
    return out


def twin_split(variants):
    """What the variants [(masked, positions)] of one address and opcode sequence differ in:
    (class, [(offset, what, [value per variant])]). class: symbol-only | plain-address | plain-constant | code."""
    import struct
    if len(variants) == 1:
        return "symbol-only", []
    ws = [[w for (w,) in struct.iter_unpack("<I", m)] for m, _p in variants]
    rel = [{o for offs, _t in p for o in offs} for _m, p in variants]
    full = [_full_values(m, r) for (m, _p), r in zip(variants, rel)]
    diffs, code, addr = [], False, False
    ram = lambda v: 0x80010000 <= v < 0x80200000
    for k in range(len(ws[0])):
        o, col = 4 * k, [w[k] for w in ws]
        r = [o in x for x in rel]
        if len(set(col)) == 1 and len(set(r)) == 1:
            continue
        op = col[0] >> 26
        if op == 0 and col[0] & 0x3F in (0, 2, 3) and len({w & ~0x7C0 for w in col}) == 1:
            diffs.append((o, "shift", [w >> 6 & 31 for w in col]))
        elif len({w & 0xFFFF0000 for w in col}) == 1 and op >= 8 and op not in range(0x10, 0x18):
            vals = ["reloc" if q else f[o] if o in f else w & 0xFFFF for q, f, w in zip(r, full, col)]
            is_addr = any(q == "reloc" for q in vals) or any(o in f and ram(f[o]) for f in full)
            addr |= is_addr
            what = "address" if is_addr else "offset" if op in _LOADS else "immediate"
            diffs.append((o, what, vals))
        else:
            code = True
            diffs.append((o, "code", col))
    if not diffs:
        return "code", [(0, "positions", [])]
    return ("code" if code else "plain-address" if addr else "plain-constant"), diffs


def twin_objects(slots, payload):
    """Join slots into objects by address per overlay. slots: [dict(vec, varying, ...)]; payload: overlay -> its payload's id.
    Two varying slots that hold one address in one overlay join when they agree in EVERY overlay both occur in; the strongest evidence
    joins first (most payloads in common), and a join that would give an object two addresses in one overlay is refused. One common
    overlay is enough: one address there is one symbol. Then the constant slots in overlay space: they extend an object they agree with.
    -> (objects [dict(map, slots, const)], joins Counter(payloads in common), refused [(a, b, why)], const refused, bridged)."""
    vecs = collections.OrderedDict()                                         # distinct varying target maps -> the slots that have them
    for i, s in enumerate(slots):
        if s["varying"]:
            vecs.setdefault(tuple(sorted(s["vec"].items())), []).append(i)
    maps = [dict(v) for v in vecs]
    owners = list(vecs.values())
    at = collections.defaultdict(list)
    for u, m in enumerate(maps):
        for site in m.items():
            at[site].append(u)
    pairs = set()
    for us in at.values():
        pairs.update((x, y) for i, x in enumerate(us) for y in us[i + 1:])
    edges, split = [], []
    for x, y in pairs:
        common = maps[x].keys() & maps[y].keys()
        eq = [o for o in common if maps[x][o] == maps[y][o]]
        if len(eq) == len(common):
            edges.append((-len({payload[o] for o in eq}), -len(eq), x, y))
        else:
            split.append((x, y))
    par = list(range(len(maps)))
    cur = [dict(m) for m in maps]

    def find(x):
        while par[x] != x:
            par[x] = par[par[x]]
            x = par[x]
        return x

    def fits(p, q):
        p, q = (p, q) if len(p) <= len(q) else (q, p)
        return all(q.get(o, t) == t for o, t in p.items())
    joins, refused = collections.Counter(), []
    for w, _n, x, y in sorted(edges):
        rx, ry = sorted((find(x), find(y)))
        if rx == ry:
            continue
        if not fits(cur[rx], cur[ry]):
            refused.append((x, y))
            continue
        joins[-w] += 1
        par[ry] = rx
        cur[rx].update(cur[ry])
    roots = sorted({find(u) for u in range(len(maps))})
    objs = {r: dict(map=dict(cur[r]), slots=[], const=[], more={}) for r in roots}
    for u, own in enumerate(owners):
        objs[find(u)]["slots"] += own
    clash = {}
    for why, ps in (("split", split), ("transitive", refused)):
        for x, y in ps:
            k = tuple(sorted((find(x), find(y))))
            if k[0] != k[1]:
                clash.setdefault(k, collections.Counter())[why] += 1
    # constant slots in the overlay's own space, first joined per address where their overlays overlap
    by_addr = collections.defaultdict(list)
    for i, s in enumerate(slots):
        if not s["varying"] and s["spaces"] == ["overlay"]:
            t = next(iter(s["vec"].values()))
            by_addr[t].append((set(s["vec"]), [i]))
    groups = []
    for t, items in sorted(by_addr.items()):
        done = []
        for dom, ids in items:
            touch = [g for g in done if g[0] & dom]
            done = [g for g in done if not g[0] & dom] + [(set().union(dom, *(g[0] for g in touch)), sorted(ids + [i for g in touch for i in g[1]]))]
        groups += [(t, dom, ids) for dom, ids in done]
    site = collections.defaultdict(set)
    for r in roots:
        for x in objs[r]["map"].items():
            site[x].add(r)
    const_clash = []
    todo = list(groups)
    while todo:                                                              # an object that grew can meet further constant slots
        rest, moved = [], False
        for t, dom, ids in todo:
            hit = sorted(set().union(*(site.get((o, t), set()) for o in dom)))
            if not hit:
                rest.append((t, dom, ids))
                continue
            moved = True
            for r in hit:
                full = {**objs[r]["map"], **objs[r]["more"]}
                bad = sorted(o for o in dom if full.get(o, t) != t)
                if bad:
                    const_clash.append((r, t, len(dom), sorted(o for o in dom if full.get(o) == t), bad, ids))
                    continue
                for o in dom:
                    if o not in full:
                        objs[r]["more"][o] = t
                        site[(o, t)].add(r)
                objs[r]["const"] += ids
        todo = rest if moved else []
    return [dict(objs[r], id=n) for n, r in enumerate(roots)], joins, clash, const_clash, {r: n for n, r in enumerate(roots)}, len(split)


def near_objects(objs, payload, limit=0x1000):
    """Groups of data objects that keep one distance to each other in every overlay both occur in (2 or more payloads, and the pair
    moves: 2 or more addresses). Neighbours only (adjacent in some overlay, at most `limit` apart). -> [[(object, distance)]]"""
    by_ov = collections.defaultdict(list)
    for k, o in enumerate(objs):
        if o["kind"] == "data":
            for ov, t in o["map"].items():
                by_ov[ov].append((t, k))
    cand = set()
    for ov, xs in by_ov.items():
        xs.sort()
        cand.update((a[1], b[1]) for a, b in zip(xs, xs[1:]) if 0 < b[0] - a[0] <= limit)
    link = collections.defaultdict(list)
    for a, b in sorted(cand):
        ma, mb = objs[a]["map"], objs[b]["map"]
        com = ma.keys() & mb.keys()
        d = {mb[o] - ma[o] for o in com}
        if len(d) == 1 and len({payload[o] for o in com}) > 1 and len({ma[o] for o in com}) > 1:
            link[a].append((b, min(d)))
            link[b].append((a, -min(d)))
    seen, out = set(), []
    for k in sorted(link):
        if k in seen:
            continue
        grp, stack = {k: 0}, [k]
        while stack:
            x = stack.pop()
            for y, d in link[x]:
                if y not in grp:
                    grp[y] = grp[x] + d
                    stack.append(y)
        seen |= set(grp)
        m = min(grp.values())
        out.append(sorted(((o, d - m) for o, d in grp.items()), key=lambda x: (x[1], x[0])))
    return out


def _twin_text_worker(job):
    """(tu, [(key, line, end, own name, {symbol: token})]) -> [(key, text hash with the names masked by slot, lines, casts)]"""
    import type_census as tc                                                 # lazy: type_census imports this module
    tu, items = job
    cast_rx = re.compile(T35_CAST % (tc.TYPE_NAME, tc.TYPE_NAME))
    raw = (REPO / tu).read_text(errors="surrogateescape")
    lines, masked = raw.split("\n"), mask_text(raw).split("\n")
    out = []
    for key, line, end, own, subst in items:
        body = "\n".join(masked[line - 1:end])
        body = re.sub(r"\b[A-Za-z_]\w*\b", lambda m: subst.get(m.group(0), m.group(0)), body)
        src = "\n".join(lines[line - 1:end])
        out.append((key, _norm(body, [own]), end - line + 1, len(cast_rx.findall(src))))
    return out


def _by_target(vec):
    """`ADDR=ov,ov;ADDR=ov` of one slot or object, the ov_ prefix dropped."""
    g = collections.defaultdict(list)
    for o in sorted(vec):
        g[vec[o]].append(o.removeprefix("ov_"))
    return ";".join(f"{t:08X}={','.join(v)}" for t, v in sorted(g.items(), key=lambda x: x[1]))


def twin_records(aliases, jobs, out_dir, use_cache=True):
    """_twins_worker over every overlay -> (overlays, {alias: {addr: record}}, {alias: {target: its symbol}}, relocations). Also read by share_twins.py."""
    import leverage_rank as lr
    ovs = [a for a in aliases if a.startswith("ov_")]
    vb = vram_bases()
    if len({vb[a] for a in ovs}) != 1:
        sys.exit("share_census --twins: the overlays do not share one VRAM base")
    ends = {}
    for a in (x for x in aliases if x not in ovs):
        if not (REPO / (lr.build_base(a) + ".elf")).exists():
            sys.exit(f"share_census --twins: {lr.build_base(a)}.elf is missing: run `make check-all JOBS=16`")
        _d, secs = lr.read_elf(str(REPO / (lr.build_base(a) + ".elf")))
        ends[a] = max(s[3] + s[5] for s in secs if s[2] & 2 and s[5])
    slots_md = {}
    for a in ends:
        if a not in ("main", "resident"):
            slots_md[vb[a]] = max(slots_md.get(vb[a], 0), ends[a])
    _TW.update(vb=vb, memo=f"{out_dir}/cache/twins_obj", funcs={r[0] for a in ("main", "resident") for r in sig_rows(a)},
               spaces=[("main", vb["main"], ends["main"]), ("resident", vb["resident"], ends["resident"])] +
                      [("module", b0, e0) for b0, e0 in sorted(slots_md.items())])
    if not use_cache:
        import shutil
        shutil.rmtree(REPO / _TW["memo"], ignore_errors=True)
    fns, names_at, n_rel = {}, {}, 0
    try:
        with ProcessPoolExecutor(max_workers=jobs) as ex:
            for n, (a, recs, nm, k) in enumerate(ex.map(_twins_worker, ovs), 1):
                fns[a], names_at[a] = recs, nm
                n_rel += k
                if n % 20 == 0 or n == len(ovs):
                    print(f"PROGRESS: overlays {n}/{len(ovs)}", flush=True)
    except (TwinError, lr.Fail) as e:
        sys.exit(f"share_census --twins: {e}")
    return ovs, fns, names_at, n_rel


def run_twins(aliases, dirs, twins, jobs, out_dir, use_cache=True):
    """The --twins report (docstring): writes <out_dir>/twins/*, returns the summary text."""
    import leverage_rank as lr
    ovs, fns, names_at, n_rel = twin_records(aliases, jobs, out_dir, use_cache)
    forms, _notes = build_forms(aliases, dirs, jobs, use_cache=use_cache, out_dir=out_dir)
    payload = {a: twins.get(a, (a,))[0] for a in ovs}
    fams = twin_families(fns)
    # the groups of one address, count and opcode sequence; T35's twins are those of one h_norm with more than one h_exact
    fam_id = {}
    for n, f in enumerate(fams):
        for a in f[4]:
            fam_id[(a, f[0])] = n
    t35, seq = collections.defaultdict(list), collections.defaultdict(list)
    for a in ovs:
        for addr, r in fns[a].items():
            t35[(addr, r[0], r[2])].append(a)
            seq[(addr, r[0], r[3])].append(a)
    exacts = lambda k, ms: len({fns[a][k[0]][1] for a in ms})
    groups, left = [], 0
    for src, d in (("t35", t35), ("opcodes", seq)):
        for k, ms in sorted(d.items()):
            if len(ms) < 2 or exacts(k, ms) < 2:
                continue
            if src == "opcodes" and len({fns[a][k[0]][2] for a in ms}) == 1:
                continue                                                     # one h_norm: the T35 list has it
            var = collections.OrderedDict()
            for a in ms:
                var.setdefault(fns[a][k[0]][4:6], []).append(a)
            cls, diffs = twin_split(list(var))
            if src == "opcodes":
                left += sum(1 for a in ms if exacts((k[0], k[1], fns[a][k[0]][2]), t35[(k[0], k[1], fns[a][k[0]][2])]) < 2)
            groups.append(dict(src=src, addr=k[0], nins=k[1], members=ms, variants=list(var.values()), cls=cls, diffs=diffs))
    # slots
    slots, fam_slots = [], []
    for n, f in enumerate(fams):
        ss = twin_slots(f, fns)
        for s in ss:
            s["fam"] = n
        fam_slots.append(range(len(slots), len(slots) + len(ss)))
        slots += ss
    print(f"PROGRESS: families {len(fams)}/{len(fams)}", flush=True)
    # texts of the private copies, one per source site
    rec_of = lambda a, addr: forms[a].get(addr) or dict(form="none", tu=None, line=None)
    work = collections.defaultdict(dict)
    varying = [n for n, f in enumerate(fams) if len({fns[a][f[0]][1] for a in f[4]}) > 1]
    for n in varying:
        addr, members = fams[n][0], fams[n][4]
        for a in members:
            rec = rec_of(a, addr)
            if rec["form"] != "def":
                continue
            subst = {}
            for i, (_t, _k, _s, name, _add) in enumerate(fns[a][addr][6]):
                subst.setdefault(name, f"@S{i}@")
            work[rec["tu"]].setdefault((n, rec["tu"], rec["line"]), (rec["line"], rec["end"], rec["name"], subst))
    texts = collections.defaultdict(list)
    with ProcessPoolExecutor(max_workers=jobs) as ex:
        for res in ex.map(_twin_text_worker, [(tu, [(k, *v) for k, v in it.items()]) for tu, it in sorted(work.items())], chunksize=4):
            for key, h, nl, c in res:
                texts[key[0]].append((h, nl, c))
    print(f"PROGRESS: texts {len(work)}/{len(work)}", flush=True)
    objs, joins, clash, const_clash, num, n_split = twin_objects(slots, payload)
    placeholder = lr.PLACEHOLDER
    slot_obj = {}
    for o in objs:
        for i in o["slots"] + o["const"]:
            slot_obj.setdefault(i, o["id"])
        o["kind"] = "|".join(sorted({k for i in o["slots"] for k in slots[i]["kind"].split("|")}))
        o["spaces"] = {}
        for i in o["slots"]:
            f = fams[slots[i]["fam"]]
            for a in f[4]:
                o["spaces"][a] = fns[a][f[0]][6][slots[i]["idx"][0]][2]
        o["names"] = {a: names_at[a].get(t) for a, t in o["map"].items()}
        o["real"] = {a: x for a, x in o["names"].items() if x and not placeholder.match(x)}
        o["fams"] = sorted({slots[i]["fam"] for i in o["slots"]})
        o["addend_only"] = all(slots[i]["addend_only"] for i in o["slots"])
    near = near_objects(objs, payload)
    near_of = {o: (g, d) for g, grp in enumerate(near) for o, d in grp}
    fams_info = _twin_family_rows(fams, fam_slots, slots, fns, rec_of, dirs, payload, texts, varying, groups)
    files = _twin_tables(fams, fams_info, slots, slot_obj, objs, near, near_of, clash, const_clash, num, groups)
    txt = _twin_summary(ovs, dirs, payload, fns, n_rel, fams, fams_info, varying, groups, left, slots, objs, joins, clash, const_clash, n_split, near)
    out = REPO / out_dir / "twins"
    out.mkdir(parents=True, exist_ok=True)
    for name, rows in files.items():
        (out / name).write_text("".join("\t".join(str(x) for x in r) + "\n" for r in rows))
    (out / "summary.txt").write_text(txt + "\n")
    return txt


TWIN_EXCEPTIONS = "config/twin_exceptions.tsv"
TWIN_COLUMNS = ["family", "name", "overlay_file", "cause", "attempt1", "attempt2", "first_difference", "task"]
TWIN_CAUSES = {"CALLEE-APART", "CALLEE-REFUSED"}


def load_twin_exceptions(text):
    """Pure. ([dict(addr, name, file, cause, line)], [what is wrong with a row]) of config/twin_exceptions.tsv."""
    rows, bad, seen = [], [], set()
    for n, ln in enumerate(text.splitlines(), 1):
        if not ln.strip() or ln.startswith("#") or ln.startswith("family\t"):
            continue
        c = ln.split("\t")
        if len(c) != len(TWIN_COLUMNS) or not all(x.strip() for x in c) or not re.fullmatch(r"[0-9A-F]{8}", c[0]):
            bad.append(f"line {n}: needs {len(TWIN_COLUMNS)} filled columns ({' '.join(TWIN_COLUMNS)}), the first an address")
            continue
        if c[3] not in TWIN_CAUSES:
            bad.append(f"line {n}: cause {c[3]} is not in the closed list ({', '.join(sorted(TWIN_CAUSES))})")
        elif "," in c[2] or "*" in c[2]:
            bad.append(f"line {n}: a row names one file")
        if (c[0], c[2]) in seen:
            bad.append(f"line {n}: {c[0]} {c[2]} is listed twice")
        seen.add((c[0], c[2]))
        rows.append(dict(addr=int(c[0], 16), name=c[1], file=c[2], cause=c[3], line=n))
    return rows, bad


def twin_shape(addr, rec):
    """What is left of a function when its address and its symbols are taken out: (count, masked bytes with its own `j` targets relative to its
    start, relocations, jump tables, unnamed constants). One function linked at two addresses has one shape (3.45 T40.c14)."""
    import struct
    words = list(struct.unpack(f"<{rec[0]}I", rec[4]))
    masked = {o // 4 for offs, _t in rec[5] for o in offs}
    for k, w in enumerate(words):
        t = (addr & 0xF0000000) | (w & 0x3FFFFFF) << 2
        if w >> 26 in (2, 3) and k not in masked and addr <= t < addr + 4 * rec[0]:
            words[k] = (w & 0xFC000000) | (t - addr) >> 2
    return rec[0], struct.pack(f"<{rec[0]}I", *words), rec[5], tuple(t[1] for t in rec[7]), tuple(r[1] for r in rec[8])


def private_twins(fns, forms):
    """Pure. ({(address, file): dict(name, line, overlays, why)} of the private copies --check-twins must find a row for, varying families)."""
    rec_of = lambda a, addr: forms[a].get(addr) or dict(form="none")
    found = {}

    def add(a, addr, why):
        rec = rec_of(a, addr)
        found.setdefault((addr, rec["tu"]), dict(name=rec["name"], line=rec["line"], overlays=[], why=why))["overlays"].append(a)
    varying = [f for f in twin_families(fns) if len({fns[a][f[0]][1] for a in f[4]}) > 1]
    judged = set()
    for addr, _n, _m, _p, members in varying:
        judged |= {(a, addr) for a in members}
        hs = sorted({rec_of(a, addr)["header"] for a in members if rec_of(a, addr).get("header")})
        for a in members:
            if rec_of(a, addr)["form"] == "def":
                add(a, addr, f"a family of {len(members)} overlays; shared body: {', '.join(hs[:3]) or 'none'}")
    shapes = collections.defaultdict(list)
    for a in sorted(fns):
        for addr, r in fns[a].items():
            shapes[twin_shape(addr, r)].append((a, addr))
    targets = lambda m: [x[0] for x in fns[m[0]][m[1]][6]]
    for ms in shapes.values():
        private = [m for m in ms if m not in judged and rec_of(*m)["form"] == "def"]
        bodies = collections.defaultdict(list)
        for m in ms if private else ():
            if rec_of(*m)["form"] in SHARED_FORMS and rec_of(*m).get("header"):
                bodies[rec_of(*m)["header"]].append(m)
        for h, users in sorted(bodies.items()):
            kinds = [x[1] for x in fns[users[0][0]][users[0][1]][6]]
            cols = [c for c, k in zip(zip(*map(targets, users)), kinds) if k in ("data", "func")]
            if all(len(set(c)) == 1 for c in cols):
                continue                                                     # one set of symbols everywhere: no twin body
            for m in private:
                t = [x for x, k in zip(targets(m), kinds) if k in ("data", "func")]
                one = {}
                if all(len(set(c)) > 1 or c[0] == x for c, x in zip(cols, t)) and all(one.setdefault(c, x) == x for c, x in zip(cols, t)):
                    if (m[1], rec_of(*m)["tu"]) not in found or m[0] not in found[(m[1], rec_of(*m)["tu"])]["overlays"]:
                        add(*m, f"the function of {h} at another address")
    return found, len(varying)


def judge_twins(found, rows):
    """Pure. (copies no row lists [(key, info)], [stale row], {(address, cause): copies held by a row})."""
    by = {(r["addr"], r["file"]): r for r in rows}
    held, used, new = collections.Counter(), set(), []
    for (addr, tu), i in sorted(found.items()):
        r = by.get((addr, tu))
        if r is None:
            new.append(((addr, tu), i))
            continue
        held[(addr, r["cause"])] += 1
        if r["name"] == i["name"]:
            used.add((addr, tu))
    stale = [r for r in rows if (r["addr"], r["file"]) not in used]
    return new, stale, held


def check_twins(aliases, dirs, jobs, out_dir, use_cache=True):
    """The --check-twins gate (docstring): prints the verdict, returns the exit code."""
    p = REPO / TWIN_EXCEPTIONS
    if not p.exists():
        sys.exit(f"share_census --check-twins: {TWIN_EXCEPTIONS} is missing: restore it with git")
    rows, bad = load_twin_exceptions(p.read_text())
    _ovs, fns, _names, _n = twin_records(aliases, jobs, out_dir, use_cache)
    forms, _notes = build_forms(aliases, dirs, jobs, use_cache=use_cache, out_dir=out_dir)
    found, n_var = private_twins(fns, forms)
    new, stale, held = judge_twins(found, rows)
    for x in bad:
        print(f"share_census: TWINS: {TWIN_EXCEPTIONS} {x}")
    for (addr, tu), i in new:
        print(f"share_census: TWINS: private copy without a row: {addr:08X} {i['name']} at {tu}:{i['line']} ({', '.join(i['overlays'][:3])}): {i['why']}")
    if new:
        print('  give it the shared body (docs/ops/share-route.md "Shape twins"); only after two failed attempts a row')
    for r in stale:
        print(f"share_census: TWINS: STALE row, {TWIN_EXCEPTIONS} line {r['line']}: {r['addr']:08X} {r['name']} {r['file']} ({r['cause']}): no private copy of that name there; delete it")
    for (addr, cause), n in sorted(held.items()):
        print(f"  held by a row: {addr:08X} {cause}, {n} private cop{'y' if n == 1 else 'ies'}")
    rc = 1 if bad or new or stale else 0
    print(f"TWINS: {n_var:,} varying families, {len(found):,} private copies, {sum(held.values()):,} held by a row in {len(held)} families, {len(new):,} without a row, "
          f"{len(stale):,} stale row(s), {len(bad):,} bad row(s) — {'FAIL' if rc else 'OK'}")
    return rc


def _twin_family_rows(fams, fam_slots, slots, fns, rec_of, dirs, payload, texts, varying, groups):
    vset, info = set(varying), []
    cls_of = {}
    for g in groups:
        for ms in g["variants"]:
            for a in ms:
                cls_of.setdefault((a, g["addr"]), f"{g['src']}:{g['cls']}")
    for n, (addr, nins, _m, _p, members) in enumerate(fams):
        recs = {a: rec_of(a, addr) for a in members}
        ss = [slots[i] for i in fam_slots[n]]
        cnt = lambda v, k: sum(1 for s in ss if s["varying"] == v and (s["kind"] == k))
        shared = [a for a in members if recs[a]["form"] in SHARED_FORMS]
        priv = [a for a in members if recs[a]["form"] == "def"]
        tx = texts.get(n, [])
        info.append(dict(id=n, addr=addr, nins=nins, members=members, exact=len({fns[a][addr][1] for a in members}), varying=n in vset,
                         src=len({dirs[a] for a in members}), payloads=len({payload[a] for a in members}), cls=cls_of.get((members[0], addr), "-"),
                         headers=sorted({recs[a]["header"] for a in shared if recs[a].get("header")}), shared=len(shared), private=len(priv),
                         sites=len({(recs[a]["tu"], recs[a]["line"]) for a in priv}), texts=len({t[0] for t in tx}), lines=sum(t[1] for t in tx),
                         casts=sum(t[2] for t in tx), cd=cnt(False, "data"), cf=cnt(False, "func"), vd=cnt(True, "data"), vf=cnt(True, "func"),
                         mixed=sum(1 for s in ss if "|" in s["kind"]), tables=len(fns[members[0]][addr][7]),
                         tables_equal=len({fns[a][addr][7] for a in members}) == 1, ro_equal=len({fns[a][addr][8] for a in members}) == 1,
                         rodata=len(fns[members[0]][addr][8]), asm=sum(1 for a in members if recs[a]["form"] not in SHARED_FORMS | {"def"}),
                         names=sorted({recs[a]["name"] for a in members if recs[a].get("name")})))
    return info


def _twin_tables(fams, info, slots, slot_obj, objs, near, near_of, clash, const_clash, num, groups):
    short = lambda xs: ",".join(x.removeprefix("ov_") for x in xs)
    yn = lambda b: "yes" if b else "NO"
    fam = [["family", "addr", "nins", "name", "varying", "class", "overlays", "source_dirs", "payloads", "h_exact", "shared_members", "private_members",
            "asm_members", "private_sites", "private_texts", "private_lines", "private_casts", "const_data", "const_func", "var_data", "var_func",
            "tables", "tables_equal", "rodata", "rodata_equal", "shared_headers", "members"]]
    for i in info:
        fam.append([f"F{i['id']}", f"{i['addr']:08X}", i["nins"], "|".join(i["names"]) or "-", "yes" if i["varying"] else "no", i["cls"], len(i["members"]),
                    i["src"], i["payloads"], i["exact"], i["shared"], i["private"], i["asm"], i["sites"], i["texts"] if i["varying"] else "-",
                    i["lines"] if i["varying"] else "-", i["casts"] if i["varying"] else "-", i["cd"], i["cf"], i["vd"], i["vf"], i["tables"],
                    yn(i["tables_equal"]), i["rodata"], yn(i["ro_equal"]), ",".join(os.path.basename(h) for h in i["headers"]) or "-", short(i["members"])])
    sl = [["slot", "family", "addr", "kind", "varying", "object", "spaces", "positions", "addend_diff", "names", "targets"]]
    for k, s in enumerate(slots):
        pos = fams[s["fam"]][3]
        nm = collections.Counter(f"{n}{'+%#x' % (a & 0xFFFFFFFF) if a else ''}" for sp in s["spell"] for n, a in sp)
        nm = sorted(nm.items(), key=lambda x: (-x[1], x[0]))
        tgt = _by_target(s["vec"]) if s["varying"] else f"{next(iter(s['vec'].values())):08X}"
        sl.append([f"S{k}", f"F{s['fam']}", f"{fams[s['fam']][0]:08X}", s["kind"], "yes" if s["varying"] else "no",
                   f"O{slot_obj[k]}" if k in slot_obj else "-", ",".join(s["spaces"]), ",".join("/".join(f"{o:X}" for o in pos[i][0]) for i in s["idx"]),
                   "yes" if s["addend_diff"] else "no", "|".join(f"{n}*{c}" for n, c in nm[:8]) + (f"|+{len(nm) - 8}" if len(nm) > 8 else ""), tgt])
    ob = [["object", "kind", "overlays", "addresses", "families", "slots", "constant_slots", "more_overlays", "spaces", "addend_only", "real_names",
           "near_group", "near_offset", "targets", "more_targets"]]
    for o in objs:
        rn = collections.Counter(o["real"].values())
        ob.append([f"O{o['id']}", o["kind"], len(o["map"]), len(set(o["map"].values())), len(o["fams"]), len(o["slots"]), len(o["const"]), len(o["more"]),
                   ",".join(f"{k}*{v}" for k, v in sorted(collections.Counter(o["spaces"].values()).items())), "yes" if o["addend_only"] else "no",
                   "|".join(f"{n}*{c}" for n, c in sorted(rn.items())) or "-", f"N{near_of[o['id']][0]}" if o["id"] in near_of else "-",
                   f"{near_of[o['id']][1]:#x}" if o["id"] in near_of else "-", _by_target(o["map"]), _by_target(o["more"]) or "-"])
    cf = [["conflict", "object_a", "object_b", "kind", "overlays_equal", "overlays_differ", "equal_in", "differ_in", "families_a", "families_b", "note"]]
    rows = []
    fl = lambda o: ",".join(f"F{x}" for x in o["fams"][:6]) + (f",+{len(o['fams']) - 6}" if len(o["fams"]) > 6 else "")
    for (x, y), why in clash.items():
        a, b = objs[num[x]], objs[num[y]]
        com = a["map"].keys() & b["map"].keys()
        eq = sorted(o for o in com if a["map"][o] == b["map"][o])
        df = sorted(com - set(eq))
        rows.append(["two-names", f"O{a['id']}", f"O{b['id']}", a["kind"] if a["kind"] == b["kind"] else f"{a['kind']}/{b['kind']}", len(eq), len(df),
                     short(eq), short(df), fl(a), fl(b), ";".join(f"{k}*{v}" for k, v in sorted(why.items()))])
    rows.sort(key=lambda r: (-(r[4] + r[5]), int(r[1][1:]), int(r[2][1:])))
    cf += rows
    rows = [["constant", f"O{num[r]}", "-", objs[num[r]]["kind"], len(eq), len(bad), short(eq), short(bad), fl(objs[num[r]]),
             ",".join(sorted({f"F{slots[i]['fam']}" for i in ids}, key=lambda x: int(x[1:]))[:6]), f"{t:08X} in all {n} overlays of the constant slot"]
            for r, t, n, eq, bad, ids in const_clash]
    cf += sorted(rows, key=lambda r: (-(r[4] + r[5]), int(r[1][1:]), r[10], r[9]))
    for o in objs:
        sp = collections.defaultdict(list)
        for a, s in sorted(o["spaces"].items()):
            sp[s].append(a)
        if len(sp) > 1:
            cf.append(["space-mix", f"O{o['id']}", "-", o["kind"], "-", "-", "-", "-", fl(o), "-", "; ".join(f"{s}: {short(v)}" for s, v in sorted(sp.items()))])
    for o in objs:
        rn = collections.Counter(o["real"].values())
        if rn:
            state = "names-differ" if len(rn) > 1 else "named-everywhere" if len(o["real"]) == len(o["map"]) else "named-in-some"
            cf.append([state, f"O{o['id']}", "-", o["kind"], len(o["real"]), len(o["map"]) - len(o["real"]), "-", "-", fl(o), "-",
                       "|".join(f"{n}*{c}" for n, c in sorted(rn.items()))])
    for g, grp in enumerate(near):
        cf.append(["near", f"O{grp[0][0]}", "-", "data", "-", "-", "-", "-", "-", "-", f"N{g}: " + " ".join(f"O{o}+{d:#x}" for o, d in grp)])
    gr = [["list", "addr", "nins", "class", "overlays", "variants", "largest_variant", "differences"]]
    hexv = lambda v: v if isinstance(v, str) else f"{v:#x}"
    for g in groups:
        ds = [f"{o:X}:{w}:{'/'.join(dict.fromkeys(hexv(x) for x in vs))}" for o, w, vs in g["diffs"]]
        gr.append([g["src"], f"{g['addr']:08X}", g["nins"], g["cls"], len(g["members"]), len(g["variants"]), max(map(len, g["variants"])),
                   "; ".join(ds[:40]) + (f"; +{len(ds) - 40}" if len(ds) > 40 else "") or "-"])
    return {"families.tsv": fam, "slots.tsv": sl, "objects.tsv": ob, "conflicts.tsv": cf, "groups.tsv": gr}


def _twin_summary(ovs, dirs, payload, fns, n_rel, fams, info, varying, groups, left, slots, objs, joins, clash, const_clash, n_split, near):
    L = []
    say = L.append
    S = lambda k, xs: sum(x[k] for x in xs)
    say(f"--twins: {len(ovs)} overlays, {len({dirs[a] for a in ovs})} source dirs, {len(set(payload.values()))} distinct payloads; "
        f"{sum(map(len, fns.values())):,} functions, {n_rel:,} relocations (HI16/LO16 = one), each checked against the linked word")
    v = [info[n] for n in varying]
    say(f"families (one address, count, masked bytes; 2+ overlays): {len(fams):,}; {len(fams) - len(v):,} byte-identical, {len(v):,} varying "
        f"(more than one h_exact) with {sum(len(i['members']) for i in v):,} bodies")
    say("")
    say("3. THE SPLIT (groups of one address and instruction count; bodies = one per binary; sources = one per source dir)")
    for src, what in (("t35", "one h_norm, several h_exact (T35's twins)"), ("opcodes", "equal opcodes, several h_norm (left out by T35)")):
        gs = [g for g in groups if g["src"] == src]
        say(f"  {what}: {len(gs):,} groups, {sum(len(g['members']) for g in gs):,} bodies")
        for c in ("symbol-only", "plain-address", "plain-constant", "code"):
            x = [g for g in gs if g["cls"] == c]
            say(f"    {c:15} {len(x):6,} groups {sum(len(g['members']) for g in x):8,} bodies {sum(len({dirs[a] for a in g['members']}) for g in x):8,} sources; "
                f"{sum(1 for g in x for m in g['variants'] if len(m) > 1):,} variants of 2+ overlays")
    say(f"  the two lists overlap: {left:,} bodies of the second are in no group of the first")
    say("  a varying family is one variant of a group: masked bytes equal, only symbols differ")
    for nm, xs in (("varying families", v), ("  with a shared body", [i for i in v if i["shared"]]), ("  without one", [i for i in v if not i["shared"]]),
                   ("  with a shared body and private copies", [i for i in v if i["shared"] and i["private"]])):
        say(f"  {nm}: {len(xs):,}; members {sum(len(i['members']) for i in xs):,} = shared {S('shared', xs):,} + private {S('private', xs):,} + asm {S('asm', xs):,}; "
            f"private source sites {S('sites', xs):,}, texts {S('texts', xs):,}, lines {S('lines', xs):,}, casts {S('casts', xs):,}")
    one = [i for i in v if i["private"] and i["texts"] == 1]
    say(f"  varying families whose private copies are one text with names masked by slot: {len(one):,} ({S('sites', one):,} sites)")
    say(f"  families in one source dir only: {sum(1 for i in v if i['src'] == 1):,}; in one payload only: {sum(1 for i in v if i['payloads'] == 1):,}")
    tb = [i for i in info if i["tables"]]
    say(f"  jump tables: {len(tb):,} families have one ({sum(1 for i in tb if i['varying']):,} varying); contents differ in {sum(1 for i in tb if not i['tables_equal']):,}. "
        f"Unnamed constants: {sum(1 for i in info if i['rodata']):,} families, contents differ in {sum(1 for i in info if not i['ro_equal']):,}")
    say("")
    say("2. SLOTS")
    for k in ("data", "func"):
        x = [s for s in slots if s["kind"] == k]
        say(f"  {k}: {sum(1 for s in x if s['varying']):,} varying, {sum(1 for s in x if not s['varying']):,} constant")
    say(f"  mixed kind: {sum(1 for s in slots if '|' in s['kind']):,}; varying slots with addend spelling differences: "
        f"{sum(1 for s in slots if s['varying'] and s['addend_diff']):,}; always spelled symbol+addend: {sum(1 for s in slots if s['varying'] and s['addend_only']):,}")
    hist = lambda f: " ".join(f"{k}:{c}" for k, c in sorted(collections.Counter(map(f, v)).items()))
    say(f"  varying slots per varying family, data: {hist(lambda i: i['vd'])}")
    say(f"  varying slots per varying family, func: {hist(lambda i: i['vf'])}")
    few = [i for i in v if i["vd"] <= 3 and not i["vf"] and not i["mixed"]]
    say(f"  families with at most 3 varying slots, all data: {len(few):,} ({S('sites', few):,} private sites); at most 3 of any kind: "
        f"{sum(1 for i in v if i['vd'] + i['vf'] + i['mixed'] <= 3):,}")
    say("")
    say("4. OBJECTS (varying slots joined by address per overlay; a join needs 1 common overlay and no disagreement)")
    for k in sorted({o["kind"] for o in objs}):
        x = [o for o in objs if o["kind"] == k]
        ren = lambda xs: sum(len(o["map"]) for o in xs)
        src = sum(len({(dirs[a], t) for a, t in o["map"].items()}) for o in x)
        need = sum(len(o["map"]) - len(o["real"]) for o in x)
        say(f"  {k}: {len(x):,} objects, {ren(x):,} (object, overlay) pairs = {src:,} per source dir; {need:,} pairs have no real name yet; "
            f"{sum(1 for o in x if o['addend_only']):,} objects only ever spelled symbol+addend")
    bands = ((1, 2), (3, 5), (6, 20), (21, 100), (101, 140), (141, 999))
    say("  objects by overlays covered: " + "; ".join(f"{k} " + " ".join(f"{lo}-{hi}:{n}" for lo, hi in bands if (n := sum(
        1 for o in objs if o["kind"] == k and lo <= len(o["map"]) <= hi))) for k in ("data", "func")))
    n_vec = len({tuple(sorted(s["vec"].items())) for s in slots if s["varying"]})
    say(f"  {sum(1 for s in slots if s['varying']):,} varying slots hold {n_vec:,} distinct overlay-to-address maps; those with one map are one object")
    say(f"  joins of distinct maps by distinct payloads in common: 1: {joins[1]:,}, 2: {joins[2]:,}, 3-5: {sum(joins[k] for k in (3, 4, 5)):,}, "
        f"6+: {sum(c for k, c in joins.items() if k > 5):,}")
    say(f"  constant slots in overlay space extend {sum(1 for o in objs if o['more']):,} objects by {sum(len(o['more']) for o in objs):,} (object, overlay) pairs")
    say("  conflicts")
    say(f"    slot pairs equal in some overlays and different in others: {n_split:,}")
    say(f"    two objects at one address in one overlay (two names for it): {len(clash):,} object pairs, "
        f"{len({x for k in clash for x in k}):,} objects; {sum(1 for w in clash.values() if w['split']):,} by a split slot pair, "
        f"{sum(1 for w in clash.values() if not w['split']):,} only through other joins")
    say(f"    constant slot against an object: {len(const_clash):,} ({len({c[0] for c in const_clash}):,} objects)")
    mix = [o for o in objs if len(set(o["spaces"].values())) > 1]
    say(f"    target in different spaces: {len(mix):,} objects: " + (", ".join(f"{k} {c}" for k, c in sorted(collections.Counter(
        "+".join(sorted(set(o['spaces'].values()))) for o in mix).items())) or "none"))
    rn = [o for o in objs if o["real"]]
    say(f"    already a real name: {len(rn):,} objects; everywhere one name {sum(1 for o in rn if len(set(o['real'].values())) == 1 and len(o['real']) == len(o['map'])):,}, "
        f"in some overlays {sum(1 for o in rn if len(set(o['real'].values())) == 1 and len(o['real']) < len(o['map'])):,}, different names {sum(1 for o in rn if len(set(o['real'].values())) > 1):,}")
    same = collections.defaultdict(set)
    for o in objs:
        for x in set(o["real"].values()):
            same[x].add(o["id"])
    say(f"    one real name on several objects: {sum(1 for x in same.values() if len(x) > 1):,}")
    say(f"    near: {sum(map(len, near)):,} data objects in {len(near):,} groups keep a constant distance to a neighbour (at most 0x1000)")
    return "\n".join(L)


# ----------------------------------------------------------------------------------------------------------------------
# self-test fixture (R39): every verdict and flag, in memory
# ----------------------------------------------------------------------------------------------------------------------
def selftest():
    A, B, C = "fx_A", "fx_B", "fx_C"
    spaces = {A: 0x80128158, B: 0x80128158, C: 0x800CAE08}
    dirs = {A: "src/fx_A", B: "src/fx_B", C: "src/fx_C"}
    twins = {}
    sigs = {A: [], B: [], C: []}
    forms = {A: {}, B: {}, C: {}}
    groups = []

    def put(alias, addr, h, form, text="t", nins=12, **kw):
        sigs[alias].append((addr, nins, h, f"func_{addr:08X}"))
        forms[alias][addr] = dict(form=form, name=f"func_{addr:08X}", tu=f"{dirs[alias]}/x.c", line=1, text_hash=text, **kw)

    # 1 A: registered, both macro sites
    put(A, 0x80130000, "h1", "macro"); put(B, 0x80130000, "h1", "macro")
    groups.append(dict(id="g1", hash="h1", vram=0x80130000, binaries=[A, B]))
    # 2 B: registered but B's instance is missing from the group
    put(A, 0x80130010, "h2", "macro"); put(B, 0x80130010, "h2", "def")
    groups.append(dict(id="g2", hash="h2", vram=0x80130010, binaries=[A]))
    # 3 C: unregistered, identical text
    put(A, 0x80130020, "h3", "def", text="same"); put(B, 0x80130020, "h3", "def", text="same")
    # 4 D: unregistered, differing text
    put(A, 0x80130030, "h4", "def", text="x"); put(B, 0x80130030, "h4", "def", text="y", pins=True)
    # 5 C+E: cross-vram identical
    put(A, 0x80130040, "h5", "def", text="same"); put(B, 0x80130050, "h5", "def", text="same")
    # 6 C+F: cross-space
    put(A, 0x80130060, "h6", "def", text="same"); put(C, 0x800CB000, "h6", "def", text="same")
    # 7 M: unregistered mixed (a macro site in one binary, a private copy in the other)
    put(A, 0x80130070, "h7", "macro"); put(B, 0x80130070, "h7", "def", typedef=True)
    # a singleton (must not be a class) and an unaccounted instance (must be reported)
    put(A, 0x80130080, "h8", "def")
    sigs[B].append((0x80130090, 4, "h9", "func_80130090"))
    classes, cov = classify(sigs, forms, groups, spaces, dirs, twins, {}, set(), {}, scope="same-vram")
    got = {c["h"]: (c["verdict"], tuple(c["flags"])) for c in classes}
    exp = {"h1": ("A", ()), "h2": ("B", ()), "h3": ("C", ()), "h4": ("D", ("PINS",)), "h5": ("C", ("E",)), "h6": ("C", ("E", "F")),
           "h7": ("M", ("TYPEDEF",))}
    ok = 0
    for h, e in exp.items():
        g = got.get(h)
        if g == e:
            ok += 1
        else:
            print(f"selftest: {h}: got {g} expected {e}")
    if "h8" in got:
        print("selftest: a singleton became a class"); ok -= 1
    if cov["unaccounted"] != [f"{B}:0x80130090:func_80130090:nins=4"]:
        print(f"selftest: unaccounted reporting wrong: {cov['unaccounted']}"); ok -= 1
    viol = sorted(c["h"] for c in classes if c["violation"])
    if viol != ["h2", "h3", "h4", "h7"]:
        print(f"selftest: violations wrong: {viol} (E/F deferred by default)"); ok -= 1
    classes_all, _ = classify(sigs, forms, groups, spaces, dirs, twins, {}, set(), {"h3": dict(reason="TEST")}, scope="all")
    viol_all = sorted(c["h"] for c in classes_all if c["violation"])
    if viol_all != ["h2", "h4", "h5", "h6", "h7"]:
        print(f"selftest: --scope all / exceptions wrong: {viol_all}"); ok -= 1
    # stale rows: h1 shares, h8 is a singleton and hX is nowhere; h7 (a private copy beside a shared site) and h5 (deferred here) are live
    exc = {h: dict(reason="TEST") for h in ("h1", "h5", "h7", "h8", "hX")}
    stale = [h for h, _ in stale_exceptions(classify(sigs, forms, groups, spaces, dirs, twins, {}, set(), exc)[0], exc)]
    if stale != ["h1", "h8", "hX"]:
        print(f"selftest: stale exception rows wrong: {stale}"); ok -= 1
    # the masker + scanner on a synthetic TU
    tu = ('#include "common.h"\n#include "../shared/engine_core.h"\n\nDEFINE_func_80128158()  /* dedup: shared */\n'
          '/* void func_DEAD0001(void) { } */\n#if 0\nvoid func_DEAD0002(void) { }\n#endif\n'
          'extern s32 D_1;\ns32 func_80128218(void) {\n    return D_1; /* } */\n}\n'
          'int aF80128300(int a) __asm__("func_80128300");\nint aF80128300(int a) {\n    register int r __asm__("$16");\n    return a;\n}\n'
          'INCLUDE_ASM("asm/x", func_80128400);\nSETTER(func_8012AD64, 0x34, s16)\n'
          '#define SHARED_FN func_80037334\n#include "../shared/main/func_80037004__a0744d60.h"\n#undef SHARED_FN\n'
          'void\nfunc_80128500(void)\n{\n}\n'
          # static inline helpers in every spelling own no address; the function after one does
          'static inline void helperA(s32 *p) { *p = 0; }\nstatic __inline__ int helperB(void) { return 1; }\nstatic __inline int helperC(void)\n{ return 1; }\n'
          'static inline s32\nhelperD(void)\n{\n    return 1;\n}\n__inline__\nstatic s32 helperE(p)\ns32 p;\n{\n    return p;\n}\n'
          'static inline void helperF(void);\n#define inline\nvoid\nfunc_80128600(void)\n{\n}\n'
          # a plain inline owns its address (3.45 T45.c14)
          'inline void *func_80128700(s32 *p) { return p; }\n')
    sd = {"src/shared/main/func_80037004__a0744d60.h": ["SHARED_FN"], "src/shared/engine_core.h": []}
    recs = scan_text(tu, "src/fx_A/x.c", shared_defs=sd)
    want = {("macro", "func_80128158"), ("def", "func_80128218"), ("def", "func_80128300"), ("stub", "func_80128400"),
            ("macro-param", "func_8012AD64"), ("param-include", "func_80037334"), ("def", "func_80128500"),
            ("def", "func_80128600"), ("def", "func_80128700")}
    gotset = {(r["form"], r["name"]) for r in recs}
    if gotset != want:
        print(f"selftest: scanner: got {sorted(gotset)}\n          want {sorted(want)}"); ok -= 1
    else:
        pins = [r for r in recs if r["form"] == "def" and r["name"] == "func_80128300"][0]
        if not (pins["pins"] and pins["alias"]):
            print("selftest: the alias-form def lost its PINS/ALIAS flags"); ok -= 1
    if not selftest_copies():
        ok -= 1
    if not selftest_check_twins():
        ok -= 1
    if not selftest_twins():
        ok -= 1
    total = len(exp)
    print(f"selftest: {ok}/{total} verdicts correct" + ("" if ok == total else " — FAIL"))
    return ok == total


def selftest_copies():
    """--copies: one base text against variants, under both maskings; the TU is given as preprocessed text (no cpp run)."""
    pre = ("typedef int s32; typedef short s16; typedef unsigned char u8;\n"
           "typedef struct { s32 a; u8 pad4[0xC]; s32 unk10; s32 unk14; union { s32 w; struct { s16 lo, hi; } h; } unk18; s32 arr[4]; } T;\n"
           "typedef struct { s32 v[4]; s32 pos; } V; typedef struct { Missing m; s32 late; } U;\nextern s32 D_1; extern void g(s32);\n")
    base = "s32 f(T *p, s32 i) { s32 t; t = p->unk10 + 4; g(p->unk18.h.hi); return t + p->arr[i]; }"
    want = [   # (variant, strict, member, a category of the member difference)
        ("s32 f(T *p, s32 i) { s32 t; t = p->unk10 + 4; g(p->unk18.h.hi); return t + p->arr[i]; }", "type-only", "type-only", None),
        ("s16 *f(T *p, int i) { u8 *t; t = (u8 *)((s32)p->unk10 + 4); g((s16)p->unk18.h.hi); return (s16 *)(t + p->arr[i]); }", "type-only", "type-only", None),
        ("s32 f(u8 *p, s32 i) { s32 t; t = *(s32 *)(p + 0x10) + 4; g(((s16 *)p)[13]); return t + ((s32 *)(p + 0x1C))[i]; }", "differs", "type-only", None),
        ("s32 f(V *p, s32 i) { s32 t; t = p->pos + 4; g(((T *)p)->unk18.h.hi); return t + *(s32 *)((s32)p + (i << 2) + 0x1C); }", "differs", "type-only", None),
        (base.replace("+ 4", "+ 5"), "differs", "differs", "constant"),
        (base.replace("g(p->unk18.h.hi)", "g(7)"), "differs", "differs", "constant"),
        (base.replace("unk10", "unk14"), "differs", "differs", "access"),
        ("s32 f(U *p, s32 i) { s32 t; t = p->late + 4; g(((T *)p)->unk18.h.hi); return t + ((T *)p)->arr[i]; }", "differs", "differs", "unresolved-offset"),
        (base.replace("unk18.h.hi", "unk18.w"), "differs", "differs", "access"),
        (re.sub(r"\bt\b", "q", base), "differs", "differs", "local-names"),
        (base.replace("g(", "g2("), "differs", "differs", "callee"),
        (base.replace("s32 t;", 'register s32 t __asm__("$4");'), "differs", "differs", "pins/qualifiers"),
        (base.replace("return t", "if (t) return t"), "differs", "differs", "control-flow"),
    ]
    good = True
    facts = lambda d: copy_facts(_Env(pre + d), d, d, {"f"}, "f")
    ref = facts(base)
    for d, st, mb, cat in want:
        cp = facts(d)
        got = (compare_copies(ref, cp, "strict")[0], *compare_copies(ref, cp, "member")[:2])
        if got[:2] != (st, mb) or (cat and cat not in got[2]) or cp["err"]:
            print(f"selftest: --copies: got {got} expected {(st, mb, cat)} err {cp['err']}: {d}")
            good = False
    a, b = dict(file_decls={"D_1": "extern s32 D_1;", "g": "extern void g(s32);"}), dict(file_decls={"D_1": "extern u8 D_1;", "g": "extern void g(s32);"})
    if [x[:2] for x in decl_conflicts(a, b)] != [("D_1", "file")]:
        print(f"selftest: --copies: decl_conflicts {decl_conflicts(a, b)}")
        good = False
    print(f"selftest: --copies {len(want)} text cases {'OK' if good else 'FAIL'}")
    return good


def selftest_twins():
    """--twins: planted families of three overlays, each record as _twins_worker makes it."""
    import struct
    A, B, C = "ov_A", "ov_B", "ov_C"
    lui, load, addiu, jr = 0x3C020000, 0x8C420000, 0x24420000, 0x03E00008
    pay = {A: A, B: B, C: C}

    def rec(words, targets, space="overlay", h="n"):                         # targets: [(target, kind, addend)], a lui/lw pair each
        pos = tuple(((8 * i, 8 * i + 4), "HL") for i in range(len(targets)))
        refs = tuple((t, k, space, f"D_{t - a:08X}", a) for t, k, a in targets)
        return (len(words), f"{words}{targets}", h, "ops", struct.pack(f"<{len(words)}I", *words), pos, refs, (), ())

    w2, w4 = [lui, load, jr, 0], [lui, load, lui, load, jr, 0]
    d = lambda *ts: [(t, "data", 0) for t in ts]
    fns = {
        A: {0x100: rec(w2, d(0x80180010)), 0x200: rec([addiu | 4, jr], []), 0x300: rec([lui | 0x8018, addiu | 0x10, jr, 0], []),
            0x400: rec([addiu, jr], []), 0x500: rec(w4, d(0x80180010, 0x80180020)), 0x600: rec(w4, d(0x80190000, 0x80190000)),
            0x700: rec([lui, addiu, jr, 0], d(0x80180010))},
        B: {0x100: rec(w2, d(0x80180110)), 0x200: rec([addiu | 8, jr], []), 0x300: rec(w2[:1] + [addiu, jr, 0], d(0x80180010)),
            0x400: rec([addiu | 1 << 21, jr], []), 0x500: rec(w4, d(0x80180110, 0x80180120)), 0x600: rec(w4, d(0x80190100, 0x80190100)),
            0x700: rec([lui, addiu, jr, 0], d(0x80180110))},
        C: {0x100: rec(w2, d(0x80180210)), 0x200: rec([addiu | 4, jr], []), 0x500: rec(w4, d(0x80180210, 0x80180220)),
            0x600: rec(w4, d(0x80190200, 0x80190300))},
    }
    good = True

    def expect(what, got, want):
        nonlocal good
        if got != want:
            print(f"selftest: --twins: {what}: got {got} expected {want}")
            good = False
    split = lambda addr: twin_split(list(dict.fromkeys(fns[a][addr][4:6] for a in (A, B, C) if addr in fns[a])))
    expect("symbol-only", split(0x100), ("symbol-only", []))
    expect("plain constant", split(0x200), ("plain-constant", [(0, "immediate", [4, 8])]))
    expect("address as a plain number", split(0x300), ("plain-address", [(0, "address", [0x80180010, "reloc"]), (4, "address", [0x80180010, "reloc"])]))
    expect("code", split(0x400)[0], "code")
    fams = twin_families(fns)
    expect("families", [(f[0], f[4]) for f in fams], [(0x100, [A, B, C]), (0x200, [A, C]), (0x500, [A, B, C]), (0x600, [A, B, C]), (0x700, [A, B])])
    slots = [dict(s, fam=n) for n, f in enumerate(fams) for s in twin_slots(f, fns)]
    expect("slots", [(s["fam"], s["varying"], len(s["idx"])) for s in slots], [(0, True, 1), (2, True, 1), (2, True, 1), (3, True, 1), (3, True, 1), (4, True, 1)])
    objs, joins, clash, const_clash, num, n_split = twin_objects(slots, pay)
    # families 0x100, 0x500 and 0x700 name one object; 0x600 holds one address in A and B and two in C: two names for one address
    expect("objects", [(o["slots"], len(o["map"])) for o in objs], [([0, 1, 5], 3), ([2], 3), ([3], 3), ([4], 3)])
    expect("joins", dict(joins), {2: 1})
    expect("two names for one address", ([(num[a], num[b], dict(w)) for (a, b), w in clash.items()], n_split), ([(2, 3, {"split": 1})], 1))
    for o in objs:
        o["kind"] = "data"
    expect("near objects", near_objects(objs, pay), [[(0, 0), (1, 0x10)]])
    const = dict(vec={A: 0x80180010, B: 0x80180010}, varying=False, spaces=["overlay"], idx=[0])
    expect("constant slot against an object", [(c[1], c[3], c[4]) for c in twin_objects(slots + [const], pay)[3]], [(0x80180010, [A], [B])])
    import type_census as tc
    for ty in ("u16", "unsigned short", "unsigned", "volatile u16", "const u8"):   # T43: one cast, however its type is spelled
        expect(f"casts to `{ty}`", len(re.findall(T35_CAST % (tc.TYPE_NAME, tc.TYPE_NAME), f"x = *({ty} *)(p + 4) + (({ty} *)p)[1] + ({ty})p;")), 2)
    print(f"selftest: --twins planted cases {'OK' if good else 'FAIL'}")
    return good


# ----------------------------------------------------------------------------------------------------------------------
def selftest_check_twins():
    """--check-twins: planted copies of one shared body, its ledger rows and a missing object."""
    import struct
    A, B, C = "ov_A", "ov_B", "ov_C"
    lui, load, addiu, jr, j = 0x3C020000, 0x8C420000, 0x24420000, 0x03E00008, 0x08000000

    def rec(addr, target, const=1, callee=0x8001F000):                       # a load of target, a call, a jump to its own second word, a constant
        words = [lui, load, 0x0C000000, j | (addr + 4 & 0xFFFFFFF) >> 2, addiu | const, jr]
        return (6, f"{words}{target}{callee}", "h", "ops", struct.pack("<6I", *words), (((0, 4), "HL"), ((8,), "J")),
                ((target, "data", "overlay", f"D_{target:08X}", 0), (callee, "func", "main", "f", 0)), (), ())
    inc = lambda: dict(form="include", name="f1", tu="s.c", line=1, header="body.h")
    prv = lambda name, tu: dict(form="def", name=name, tu=tu, line=7)
    base = {A: {0x80140000: rec(0x80140000, 0x80180010)}, B: {0x80140000: rec(0x80140000, 0x80180110)}, C: {}}
    forms = {A: {0x80140000: inc()}, B: {0x80140000: inc()}, C: {}}

    def run(more, rows=""):
        fns, fo = {a: dict(x) for a, x in base.items()}, {a: dict(x) for a, x in forms.items()}
        for a, addr, r, f in more:
            fns[a][addr], fo[a][addr] = r, f
        ls, bad = load_twin_exceptions(rows)
        new, stale, held = judge_twins(private_twins(fns, fo)[0], ls)
        return [k for k, _i in new], [r["line"] for r in stale], sum(held.values()), len(bad)
    row = lambda addr, name, f, cause="CALLEE-APART": "\t".join([addr, name, f, cause, "a", "b", "c", "T0"]) + "\n"
    good = True

    def expect(what, got, want):
        nonlocal good
        if got != want:
            print(f"selftest: --check-twins: {what}: got {got} expected {want}")
            good = False
    twin = (C, 0x80140000, rec(0x80140000, 0x80180210), prv("f1", "c.c"))
    moved = (C, 0x80150000, rec(0x80150000, 0x80180210), prv("f2", "c.c"))
    expect("nothing private", run([]), ([], [], 0, 0))
    expect("a new copy without a row", run([twin]), ([(0x80140000, "c.c")], [], 0, 0))
    expect("a listed copy", run([twin], row("80140000", "f1", "c.c")), ([], [], 1, 0))
    expect("a row for another file", run([twin], row("80140000", "f1", "b.c")), ([(0x80140000, "c.c")], [1], 0, 0))
    expect("a stale row", run([], row("80140000", "f1", "c.c")), ([], [1], 0, 0))
    expect("a row for every member", run([twin], row("80140000", "f1", "*"))[3], 1)
    expect("a row for two files", run([twin], row("80140000", "f1", "b.c,c.c"))[3], 1)
    expect("a cause that was closed", run([twin], row("80140000", "f1", "c.c", "LINKED-ONLY-PENDING"))[3], 1)
    expect("a cause outside the list", run([twin], row("80140000", "f1", "c.c", "HARD"))[3], 1)
    expect("a private copy at another address", run([moved]), ([(0x80150000, "c.c")], [], 0, 0))
    expect("a listed copy at another address", run([moved], row("80150000", "f2", "c.c")), ([], [], 1, 0))
    expect("another address, another plain constant", run([(C, 0x80150000, rec(0x80150000, 0x80180210, const=2), prv("f2", "c.c"))]), ([], [], 0, 0))
    expect("another address, a callee the body writes out", run([(C, 0x80150000, rec(0x80150000, 0x80180210, callee=0x8001F100), prv("f2", "c.c"))]), ([], [], 0, 0))
    expect("same address, another plain constant", run([(C, 0x80140000, rec(0x80140000, 0x80180210, const=2), prv("f1", "c.c"))]), ([], [], 0, 0))
    try:
        _obj_current("build/src/no_such_overlay/no_such.o", 0, {})
        got = "no error"
    except TwinError as e:
        got = str(e)
    expect("a missing object", got, "build/src/no_such_overlay/no_such.o is missing: run `make check-all JOBS=16`")
    print(f"selftest: --check-twins planted cases {'OK' if good else 'FAIL'}")
    return good


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--check", action="store_true", help="the S1 invariant; exit 1 on any violation")
    ap.add_argument("--strict-macros", action="store_true", help="with --check: any DEFINE_func_ token under src/ is a violation")
    ap.add_argument("--strict-text", action="store_true", help="with --check: any definition text duplicated across TUs is a violation")
    ap.add_argument("--scope", choices=["same-vram", "all"], default="same-vram")
    ap.add_argument("--exceptions", default="config/dedup_exceptions.tsv")
    ap.add_argument("--out-dir", default=OUT_DIR_DEFAULT)
    ap.add_argument("-j", "--jobs", type=int, default=os.cpu_count() or 4)
    ap.add_argument("--no-cache", action="store_true")
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--quiet", action="store_true")
    ap.add_argument("--copies", action="store_true", help="compare every private copy with its class's text, types masked; writes copies.jsonl/.txt only")
    ap.add_argument("--twins", action="store_true", help="same-address functions equal but for their relocated fields: families, slots, objects; writes twins/* only")
    ap.add_argument("--check-twins", action="store_true", help=f"the gate of the shape twins: private copies against {TWIN_EXCEPTIONS}; needs a current build")
    a = ap.parse_args()
    if a.selftest:
        sys.exit(0 if selftest() else 1)
    t0 = time.time()
    aliases, dirs = fleet_and_dirs()
    spaces = vram_bases()
    missing_space = [x for x in aliases if x not in spaces]
    if missing_space:
        sys.exit(f"share_census: no _VRAM_BASE for {missing_space[:5]} (R32)")
    twins = twin_sets(aliases)
    if a.check_twins:
        sys.exit(check_twins(aliases, dirs, a.jobs, a.out_dir, use_cache=not a.no_cache))
    if a.twins:
        print(run_twins(aliases, dirs, twins, a.jobs, a.out_dir, use_cache=not a.no_cache))
        print(f"share_census --twins: {a.out_dir}/twins/ {{families,slots,objects,conflicts,groups}}.tsv, summary.txt; {time.time() - t0:.0f} s")
        sys.exit(0)
    twin_of = twin_of_map()
    sigs = {x: sig_rows(x) for x in aliases}
    forms, notes = build_forms(aliases, dirs, a.jobs, use_cache=not a.no_cache, out_dir=a.out_dir)
    groups = load_groups()
    exceptions = load_exceptions(a.exceptions)
    verb = verbatim_instances()
    classes, cov = classify(sigs, forms, groups, spaces, dirs, twins, twin_of, verb, exceptions, scope=a.scope, keep_instances=True)
    if a.copies:
        if cov["unaccounted"] or notes["multi_form"]:
            sys.exit("share_census: COVERAGE DEFECT, run without --copies and fix it first (R32)")
        txt, unparsed = run_copies(classes, forms, exceptions, aliases, dirs, a.jobs, a.out_dir)
        print(txt)
        print(f"share_census --copies: {a.out_dir}/copies.jsonl, copies.txt; {unparsed} definition(s) not parsed")
        sys.exit(0)
    summary = summarize(classes, cov, notes, aliases)
    ctrl = controls(classes, sigs, forms)
    macro_tokens = 0
    for x in aliases:
        for per in [forms[x]]:
            macro_tokens += sum(1 for r in per.values() if r["form"] == "macro")
    dup_text = text_duplicates(forms)
    summary["macro_sites"] = macro_tokens
    summary["duplicate_text_classes"] = len(dup_text)
    summary["duplicate_text_sites"] = sum(len(v) for v in dup_text.values())
    summary["twin_sets"] = sorted({v for v in twins.values()})
    summary["elapsed_s"] = round(time.time() - t0, 1)
    summary["controls"] = [dict(name=n, got=g, expected=e) for n, g, e in ctrl]
    out = REPO / a.out_dir
    out.mkdir(parents=True, exist_ok=True)
    (out / "share_census.json").write_text(json.dumps(summary, indent=1, sort_keys=True) + "\n")
    with open(out / "classes.jsonl", "w") as f:
        for c in classes:
            f.write(class_line(c))
    (out / "coverage_notes.txt").write_text("\n".join(
        ["# unaccounted sig instances (alias:addr:name:nins)"] + cov["unaccounted"] +
        ["# instances with >=2 non-stub forms"] + notes["multi_form"] +
        ["# unresolved (non-func_, not in the binary's symbol stack) definition/site names"] + notes["unresolved_names"]) + "\n")
    table = render_table(classes, summary, cov, ctrl)
    table += f"\n  macro sites {macro_tokens:,} · duplicate-text classes {len(dup_text):,} ({summary['duplicate_text_sites']:,} sites) · elapsed {summary['elapsed_s']} s"
    (out / "share_census.txt").write_text(table + "\n")
    if not a.quiet:
        print(table)
    rc = 0
    if cov["unaccounted"]:
        print(f"share_census: COVERAGE DEFECT — {len(cov['unaccounted'])} sig instance(s) have no source form (R32); see {a.out_dir}/coverage_notes.txt")
        rc = 1
    if notes["multi_form"]:
        print(f"share_census: COVERAGE DEFECT — {len(notes['multi_form'])} instance(s) carry two non-stub forms; see coverage_notes.txt")
        rc = 1
    if a.check:
        v = [c for c in classes if c["violation"]]
        bad = len(v)
        if a.strict_macros and macro_tokens:
            print(f"share_census: S1 — {macro_tokens} DEFINE_func_ site(s) remain under src/ (--strict-macros)"); bad += 1
        if a.strict_text:
            # the second oracle mirrors the first's scope: ledgered classes AND the gate-1 deferral (E/F cross-address classes — an
            # empty body's hash spans every address, so its same-address pairs sit inside a deferred class) are excluded; the deferred
            # same-address duplicates are PUBLISHED as the names phase's inheritance, never silently dropped (R41)
            exc_sites = {(i_alias, int(addr_s, 16)) for c in classes if c["excepted"] for addr_s in c["addrs"] for i_alias in c["aliases"]}
            def_sites = {(i_alias, int(addr_s, 16)) for c in classes if ("E" in c["flags"] or "F" in c["flags"]) for addr_s in c["addrs"] for i_alias in c["aliases"]}
            dup_deferred = text_duplicates_same_addr(forms, exc_sites)
            dup_rest = text_duplicates_same_addr(forms, exc_sites | def_sites)
            n_def = len(dup_deferred) - len(dup_rest)
            summary["same_address_text_duplicates_deferred"] = {"texts": n_def, "sites": sum(len(v) for v in dup_deferred.values()) - sum(len(v) for v in dup_rest.values())}
            print(f"share_census: second oracle — {n_def:,} same-address duplicated texts sit inside the deferred cross-address classes "
                  f"({summary['same_address_text_duplicates_deferred']['sites']:,} sites; the names phase's inheritance)")
            # what is left is either a class the byte join has (a VIOLATION the first oracle missed — must be 0) or the same text at
            # the same address compiling to DIFFERENT bytes per binary (singleton h_exact classes: data addresses differ per overlay);
            # the latter is one source the byte tier cannot register — published as PENDING (a decision, not a pass)
            # a violation only when two DISTINCT TUs hold private copies of the SAME byte class at that address (a twin pair is one
            # TU); every other same-address text duplicate is byte-variant across its TUs — the byte tier cannot register it
            site_h = {(i["alias"], i["addr"]): c["h"] for c in classes for i in c["insts"]}
            def _shared_class_across_tus(k, v):
                by_h = {}
                for a, tu in v:
                    h = site_h.get((a, k[1]))
                    if h:
                        by_h.setdefault(h, set()).add(tu)
                return any(len(tus) > 1 for tus in by_h.values())
            dup_same = {k: v for k, v in dup_rest.items() if _shared_class_across_tus(k, v)}
            dup_pending = {k: v for k, v in dup_rest.items() if k not in dup_same}
            summary["same_address_text_duplicates_pending"] = {"texts": len(dup_pending), "sites": sum(len(v) for v in dup_pending.values())}
            (out / "share_census.json").write_text(json.dumps(summary, indent=1, sort_keys=True) + "\n")   # the json carries the oracle's counts (progress.py reads them)
            if dup_pending:
                print(f"share_census: S1 text half — {len(dup_pending):,} same-address definition texts ({summary['same_address_text_duplicates_pending']['sites']:,} "
                      f"sites) are duplicated across TUs with DIFFERENT bytes per binary: the h_text tier shares them (share_body.py --apply --bucket text)"
                      f" — VIOLATION until shared or ledgered"); bad += 1
            if dup_same:
                print(f"share_census: S1 second oracle — {len(dup_same)} definition text(s) duplicated at the SAME address across TUs and not "
                      f"ledgered (--strict-text): " + "; ".join(f"0x{addr:08X} in {[a for a, _ in v][:4]}" for (_, addr), v in list(dup_same.items())[:6])); bad += 1
            else:
                print(f"share_census: S1 second oracle — 0 same-address definition texts duplicated across TUs (any-address duplicates "
                      f"{len(dup_text):,}, the names phase's)")
        for h, why in stale_exceptions(classes, exceptions):
            print(f"share_census: S1 — STALE row in {a.exceptions}: {h} ({exceptions[h]['reason']}): {why}; delete the row"); bad += 1
        exc = sum(1 for c in classes if c["excepted"])
        twinc = sum(1 for c in classes if "TWIN-COVERED" in c["flags"] and c["verdict"] != "A")
        print(f"S1: one source per unique function — {len(classes):,} classes, {len(classes) - len(v):,} satisfied "
              f"({twinc:,} twin-covered, {exc:,} excepted, {summary['cross_address_deferred']['classes']:,} deferred cross-address), "
              f"{len(v):,} VIOLATION(S)" + (" — OK" if bad == 0 else " — FAIL"))
        for c in v[:15]:
            print(f"  {c['verdict']} {','.join(c['flags']) or '-'} h={c['h'][:10]} {c['instances']} inst x {c['nins']} ins {c['addrs'][:2]} {c['aliases'][:3]}")
        if bad:
            rc = 1
    sys.exit(rc)


if __name__ == "__main__":
    main()
