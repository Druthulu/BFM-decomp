#!/usr/bin/env python3
"""lever_census.py — the census of every COMPILER-FORCING CONSTRUCT ("lever") in the fleet's C, and the Phase-36 gate
(Phase 36 T1, 2026-09-09).

    tools/lever_census.py                 # the census: summary + controls to stdout; cache/census/levers/{lever_census.json,lever_census.txt}
    tools/lever_census.py --check         # the mid-campaign gate: every surviving pin / asm statement carries `// !FAKE:` -> exit 1 otherwise
    tools/lever_census.py --check --strict   # the close gate: 0 register pins and 0 asm statements outside the GTE header -> exit 1 otherwise
    tools/lever_census.py --selftest      # the R39 fixture: every class and every decoy, in memory, no tree needed
    tools/lever_census.py --sites         # also write every site to cache/census/levers/lever_sites.jsonl (scratch; the delever ledger's input)

WHAT A LEVER IS (Drew, gate 1 of Phase 36): any construct that exists only to force the compiler's output —
    A  register pins        `register T x __asm__("$N");`  (also `asm(`/`__asm(` spellings, bare names like "a0", "$0" zero-register
                            variables, initializers, volatile/pointer qualifiers)
    B  asm statements       `__asm__ [__volatile__] ("template" : outputs : inputs : clobbers)` — kinds: barrier (empty template, no
                            operands or clobbers only), launder (empty template, "=r"(x) : "0"(x)), keepalive (empty template, inputs only),
                            instruction (a real mnemonic — hand-placed code), gte (a coprocessor-2 op: Sony's own idiom, CONSOLIDATED not
                            removed); a use of a macro whose body is one of those counts as that kind (via the macro)
    C  volatile levers      casts `(volatile T *)`, declarations inside bodies, file-scope declarations, parameters
    D  bare `register`      `register T x;` with no asm clause
    E  asm-label aliases    `extern T name(...) __asm__("symbol");` — deferred to the types phase (censused, not a Phase-36 lever)
    F  builtins             `__builtin_memcpy`, `__builtin_abs` — deferred (censused)
    G  attributes           `__attribute__((...))` — deferred (censused)
NOT levers: the routines config/verbatim_manifest.json lists as hand assembly (PERMANENT-VERBATIM) or Sony's (SDK-VERBATIM), excluded by the
manifest, never by a regex; and the uses of the macros defined in include/spad_stack.h (kind spad-stack: the original runs a callee on a
scratchpad stack, and C cannot name $sp). An inline $sp write, or a macro defined anywhere else, stays a lever.

HOW IT COUNTS (R32/R33). Function bodies come from share_census.scan_text (the masked-text scanner the S1 gate trusts): comments
become spaces, dead `#if 0` halves and `#define ... \\` continuation blocks are blanked, line numbers hold. Over the masked LIVE text
every token of interest (asm keyword, register, volatile, __builtin_*, __attribute__) receives exactly ONE role; a token no rule
claims is UNCLASSIFIED and fails the run. Coverage is asserted per line against the RAW text: live tokens + tokens inside macro
continuation blocks + tokens in comments/dead code == raw tokens, for every token class, or the run fails. Every site records its
TU, the binaries that compile it (a twin builds its primary's TU), the function, the line, the kind, the register or mnemonic,
and whether a `// !FAKE:` marker sits on its line or the line above (the mid-campaign honesty marker, gen3-standards §2).
Distinct bodies are counted with func_/D_ addresses normalized (the Phase-35 cross-address classes): an edit decided on one
exemplar replays to its copies.

R41: every number names its denominator. The summary JSON and the table are tracked evidence; lever_sites.jsonl and the scan
cache are ignored scratch.
"""
import argparse
import bisect
import collections
import contextlib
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
import lint_symbol_refs as lsr  # noqa: E402  (engine_data)
import share_census as sc  # noqa: E402  (mask_text, scan_text, fleet_and_dirs, twin_of_map, verbatim_instances, curated_names)

OUT_DIR_DEFAULT = "cache/census/levers"
def _tables_stamp():
    """the GTE tables the walker classifies with (tools/gte_consolidate.py's canonical.json + sig_cache.json): a cached walk made
    under another table is stale — 357 direct GTE levers vanished from a census served from walks cached under a shrunk table."""
    h = hashlib.sha1()
    for name in ("canonical.json", "sig_cache.json"):
        f = REPO / "config/gte" / name
        if f.exists():
            st = f.stat()
            h.update(f"{name}|{st.st_size}|{st.st_mtime_ns}\n".encode())
    return h.hexdigest()[:8]


def _renamed_placeholders():
    """{name: placeholder} (3.43 T7.c3, C0572): every config/names.tsv name whose history begins with a placeholder (`D_80xxxxxx` /
    `func_80xxxxxx`: its first naming). The censuses classify and normalize such a name as its placeholder, so a rename is
    census-neutral; curated legacy names (history `seed: ...`) keep their own spelling. Two placeholders for one name: the lowest."""
    out, cols = {}, None
    p = REPO / "config" / "names.tsv"
    if not p.exists():
        return out
    for ln in p.read_text().splitlines():
        if ln.startswith("#") or not ln.strip():
            continue
        f = ln.split("\t")
        if cols is None:
            cols = f
            continue
        r = dict(zip(cols, f))
        m = re.match(r"((?:D|func)_80[0-9A-Fa-f]{6})\b", r.get("history", ""))
        if m and r.get("name") and r["name"] != m.group(1):
            out[r["name"]] = min(out.get(r["name"], m.group(1)), m.group(1))
    for n, at in lsr.engine_data().items():      # T40: an engData name stands for a D_ in every overlay; spelled here with ov_SC01_000's address, else the first's
        out[n] = f"D_{at['ov_SC01_000' if 'ov_SC01_000' in at else min(at)]:08X}"
    return out


RENAMED = _renamed_placeholders()
_RENAMED_ALT = "|".join([lsr.ENG_DATA] + sorted((re.escape(n) for n in RENAMED if not lsr.ENG_DATA_RE.match(n)), key=lambda n: (-len(n), n)))
RENAMED_RX = re.compile(r"\b(?:%s)\b" % _RENAMED_ALT) if RENAMED else None


def placeholder(name):
    """A renamed placeholder's placeholder spelling (RENAMED), else the name itself."""
    return RENAMED.get(name, name)


def placeholder_text(text):
    """text with every renamed name respelled as its placeholder."""
    return RENAMED_RX.sub(lambda m: placeholder(m.group(0)), text) if RENAMED_RX else text


TOOL_STAMP = (hashlib.sha1(pathlib.Path(__file__).read_bytes()).hexdigest()[:10] + "-" + _tables_stamp()   # the walker's text + its tables: the cache key
              + "-" + hashlib.sha1(repr(sorted(RENAMED.items())).encode()).hexdigest()[:8])                # + the rename map (norm_hash reads it)
GTE_HEADER_DEFAULT = "include/gte_inline.h"          # T5 writes it; until then no file is exempt from --strict

# ----------------------------------------------------------------------------------------------------------------------
# tokens
# ----------------------------------------------------------------------------------------------------------------------
ASM_KW = re.compile(r"\b(?:__asm__|__asm|asm)\b(?=\s*(?:\(|__volatile__\b|volatile\b))")
REGISTER_KW = re.compile(r"\bregister\b")
VOLATILE_KW = re.compile(r"\bvolatile\b")
BUILTIN_KW = re.compile(r"__builtin_\w+")
ATTR_KW = re.compile(r"__attribute__")
TOKEN_CLASSES = {"asm": ASM_KW, "register": REGISTER_KW, "volatile": VOLATILE_KW, "builtin": BUILTIN_KW, "attribute": ATTR_KW}
STRLIT = re.compile(r'"(?:\\.|[^"\\\n])*"')
MIPS_REG_NAMES = {"zero", "at", "v0", "v1", "a0", "a1", "a2", "a3", "t0", "t1", "t2", "t3", "t4", "t5", "t6", "t7", "t8", "t9",
                  "s0", "s1", "s2", "s3", "s4", "s5", "s6", "s7", "s8", "k0", "k1", "gp", "sp", "fp", "ra"}
GTE_MNEMONICS = {"lwc2", "swc2", "mtc2", "mfc2", "ctc2", "cfc2", "cop2", "rtps", "rtpt", "nclip", "ncds", "nccs", "ncdt", "ncct",
                 "ncs", "nct", "cdp", "cc", "dpcs", "dpct", "dpcl", "intpl", "sqr", "op", "gpf", "gpl", "avsz3", "avsz4", "mvmva"}
FAKE_MARK = "!FAKE:"
C_FAKE_RX = re.compile(r"while\s*\(\s*0\s*\)|!FAKE:\s*(?:do-while|dead-init)")
SPAD_HEADER = "include/spad_stack.h"                 # the scratchpad stack switch: its macros are the only spelling of kind SPAD_KIND
SPAD_KIND = "spad-stack"
NON_LEVER_KINDS = {"gte", "verbatim-body", "gte-unsigned", SPAD_KIND}   # Sony's coprocessor idiom; a manifest-listed asm routine; the stack switch — censused, never a lever
# Attribution (3.41 T6; was the P36 S105 scratch script scratch:P36/s105/attribution_check.py, temp): every counted class A/B site's
# `// !FAKE:` text names the pass/instrument that judged it. One named form per phase that wrote markers; never a catch-all.
INSTRUMENT_FORMS = (
    ("P36", re.compile(r"P36 (rung [A-Z]|S10[2-5] \w+|T5 \w+|[a-z]\d+)")),   # P36 delever rungs, S102-S105, T5 GTE (the S105 regex verbatim)
    ("P37", re.compile(r"P37 S\+A t\d+_\w+")),                               # legacy P37 restruct S+A batches (t4_S1 ad290b568f, t5_* 7ffca89cab, t17_ov_S1 dfc798e28e)
    ("PA3", re.compile(r"pass: 3\.\d+ T\d+[\w.]*")),                          # PA3 phases: `pass: 3.NN T<n>[.k]` (3.39 T7.1 gte_inline.h; 3.40 T11 G23 fixed in 3.41 T6)
)
GTE_LEVER_KIND = "gte-lever"        # a GTE op whose clobbers exceed its canonical's (a `_m`/`_v` variant macro, or a direct statement): a steer
GTE_VARIANT_NAME = re.compile(r"(_m|_v[0-9a-f]{4})$")
_gte_tables = None


def _gte_lookup():
    """(sig_cache, canonical-by-bytes) from tools/gte_consolidate.py's files, read once; stops when they are absent."""
    global _gte_tables
    if _gte_tables is None:
        for n in ("canonical.json", "sig_cache.json"):
            if not (REPO / "config/gte" / n).exists():
                sys.exit(f"lever_census: config/gte/{n} is absent - restore it: git checkout -- config/gte (or tools/gte_consolidate.py --inventory)")
        cache, canon = {}, {}
        try:
            import json as _json
            base = REPO / "config/gte"
            if (base / "sig_cache.json").exists():
                cache = _json.loads((base / "sig_cache.json").read_text())
            if (base / "canonical.json").exists():
                canon = _json.loads((base / "canonical.json").read_text())      # the tool's whole table: direct_rewrite needs nin/nout/clob
        except Exception:   # noqa: BLE001 — a torn file reads as "no table"
            cache, canon = {}, {}
        _gte_tables = (cache, canon)
    return _gte_tables


def _macro_asm_inner(body):
    b = sc.mask_text(body) if ("/*" in body or "//" in body) else body
    ms = list(ASM_KW.finditer(b))
    if len(ms) != 1:
        return None
    o = b.find("(", ms[0].end())
    c = _paren_span(b, o) if o >= 0 else -1
    return b[o + 1:c] if (o >= 0 and c > 0) else None


def classify_direct_gte(inner):
    """'gte' (Sony's idiom or no canonical to compare), 'gte-lever' (clobbers beyond the canonical's), 'gte-unsigned' (a text the
    consolidation tool has not signed yet — run `tools/gte_consolidate.py --inventory`)."""
    cache, canon = _gte_lookup()
    if not canon:
        return "gte"
    try:
        import gte_consolidate as gc
        tmpl, outs, ins, clob = gc.parse_asm(inner)
        bound = gc.bind_regs(tmpl, len(outs), len(ins))
    except Exception:   # noqa: BLE001
        return "gte-unsigned"
    b = cache.get(bound)
    if not b or b.startswith("ERROR"):
        return "gte-unsigned"
    # the tool's own classification (a single canonical macro or a concatenation of two): 'lever' = clobbers beyond the canonical's
    sig = dict(bytes=b, nout=len(outs), nin=len(ins), clob=sorted(clob), ok=True, ins=[e for _, e in ins], outs=[e for _, e in outs], tmpl=tmpl)
    how, _, _ = gc.direct_rewrite(dict(sig=sig), canon)
    return GTE_LEVER_KIND if how == "lever" else "gte"
# an `asm-body` site (a whole routine as one asm statement inside a C shell) becomes `verbatim-body` only when the manifest lists the
# routine as PERMANENT-VERBATIM; an unlisted or DECOMPILE-* one stays a lever and the guard (verbatim_check) names it
NORM_SYM = re.compile(r"\b(?:func|D)_80[0-9A-Fa-f]{6}\b" + (r"|\b(?:%s)\b" % _RENAMED_ALT if RENAMED else ""))   # + renamed placeholders (C0572)
DEFINE_LINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+([A-Za-z_]\w*)(\([^)]*\))?[ \t]*(.*)$")


def norm_hash(body):
    t = NORM_SYM.sub("SYM", body)
    t = re.sub(r"\s+", " ", t).strip()
    return hashlib.sha1(t.encode("utf-8", "surrogateescape")).hexdigest()


def count_tokens(text):
    return {k: len(rx.findall(text)) for k, rx in TOKEN_CLASSES.items()}


# ----------------------------------------------------------------------------------------------------------------------
# asm statement parsing
# ----------------------------------------------------------------------------------------------------------------------
def _paren_span(text, open_idx):
    """index of the ')' matching text[open_idx] == '(' (string literals skipped), or -1."""
    depth, i, n = 0, open_idx, len(text)
    while i < n:
        c = text[i]
        if c == '"':
            m = STRLIT.match(text, i)
            i = m.end() if m else i + 1
            continue
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


def classify_asm_body(inner):
    """inner = the text between the asm parens. Returns (kind, detail): kind in barrier|launder|keepalive|instruction|gte|label|unparsed."""
    s = inner.strip()
    lits = STRLIT.findall(s)
    if not lits:
        return "unparsed", ""
    # the template = the leading adjacent string literals (before the first ':' at depth 0 outside literals)
    tmpl_parts, i, n = [], 0, len(s)
    while i < n:
        if s[i] in " \t\r\n":
            i += 1
            continue
        m = STRLIT.match(s, i)
        if not m:
            break
        tmpl_parts.append(m.group(0)[1:-1])
        i = m.end()
    rest = s[i:].strip()
    if rest and not rest.startswith(":"):
        return "unparsed", ""
    template = "".join(tmpl_parts)
    tmpl = re.sub(r"\\[nt]", " ", template).strip()
    if rest == "" and tmpl and re.fullmatch(r"[A-Za-z_][\w.]*(?:[+\-]\d+)?", tmpl):
        return "label", tmpl                                   # __asm__("symbol") attached to a declarator (`sym+1`: a byte alias)
    sections = _split_sections(rest[1:]) if rest else []       # outputs, inputs, clobbers
    outs = sections[0] if len(sections) > 0 else ""
    ins = sections[1] if len(sections) > 1 else ""
    clob = sections[2] if len(sections) > 2 else ""
    if tmpl == "":
        if outs.strip():
            if re.search(r'"=?[+]?r"', outs) and re.search(r'"0"', ins):
                return "launder", ""
            if re.search(r'"\+r"', outs):
                return "launder", ""
            return "launder", "out-only"
        if ins.strip():
            return "keepalive", ""
        return "barrier", ("memory" if "memory" in clob else "")
    mnem = re.split(r"[\s;]+", tmpl.lstrip())[0].lower().rstrip(",")
    words = {w.lower().rstrip(",") for w in re.split(r"[\s;]+", tmpl) if w}
    if mnem in GTE_MNEMONICS or (words & GTE_MNEMONICS) or re.search(r"\.word\s+0x4[abAB]", tmpl):
        return "gte", mnem
    return "instruction", mnem


# a statement that is a declaration (what a C shell around a whole-body asm routine may legitimately carry)
DECL_STMT = re.compile(r"^\s*(?:(?:extern|static|const|volatile|register|struct|union|enum|unsigned|signed)\b\s*)*"
                       r"[A-Za-z_]\w*\b(?:\s+[A-Za-z_]\w*\b)*(?:\s*\*+\s*|\s+)[A-Za-z_]\w*\b\s*(?:\[[^\]]*\])*"
                       r"\s*(?:\([^;{}]*\))?\s*(?:(?:__asm__|__asm|asm)\s*\(\s*\"[^\"]*\"\s*\))?\s*(?:=[^;]*)?\s*$")
# (`\b` after every identifier: without it `iVar1 = …` matched as type `iVa` + name `r1` with an initializer — three false
#  whole-body verdicts in the first guard run; a register pin's asm clause is allowed on a declarator)
STMT_KEYWORDS = {"return", "goto", "if", "while", "for", "do", "switch", "case", "break", "continue", "else"}


def is_whole_body_asm(masked, span_start, span_end, asm_start, asm_close):
    """True when the asm statement at [asm_start, asm_close] is the ONLY statement of the function whose masked span is
    [span_start, span_end): everything else between the body's braces is declarations (or nothing)."""
    o = masked.find("{", span_start, span_end)
    c = masked.rfind("}", span_start, span_end)
    if o < 0 or c < 0 or not (o < asm_start < c):
        return False
    # the statement extends to the ';' after the closing paren
    e = asm_close + 1
    while e < c and masked[e] in " \t\r\n":
        e += 1
    if e < c and masked[e] == ";":
        e += 1
    rest = masked[o + 1:asm_start] + masked[e:c]
    # a whole-body routine's asm IS the body: the shell around it holds a few declarations at most (cheap pre-filters
    # before the regex — the first guard run spent minutes matching every piece of every pinned function)
    if len(rest.strip()) > 2 * (asm_close - asm_start) + 400:
        return False
    for piece in rest.split(";"):
        p = piece.strip()
        if not p:
            continue
        if len(p) > 300 or p.split()[0] in STMT_KEYWORDS or not DECL_STMT.match(p):
            return False
    return True


def whole_body_asm_functions(raw, rel):
    """[(fn, line, asm_text)] for every function in `raw` whose body is ONE asm statement (declarations aside) — the in-function
    form of the §265 verbatim lane. Shared by tools/verbatim_check.py (the guard) and the census (R33: one detector)."""
    masked = sc.mask_text(raw)
    recs = [r for r in sc.scan_text(raw, rel, shared_defs=None) if r["form"] == "def"]
    line_starts = [0]
    for ln in masked.split("\n"):
        line_starts.append(line_starts[-1] + len(ln) + 1)
    out = []
    for d in recs:
        s0, s1 = line_starts[d["line"] - 1], line_starts[d["end"]] - 1
        for m in ASM_KW.finditer(masked, s0, s1):
            o = masked.find("(", m.end())
            cl = _paren_span(masked, o) if o >= 0 else -1
            if cl < 0:
                continue
            if is_whole_body_asm(masked, s0, s1, m.start(), cl):
                out.append((d["name"], masked.count("\n", 0, m.start()) + 1, masked[m.start():cl + 1]))
                break
    return out


def manifest_rows():
    """The verbatim manifest's rows (config/verbatim_manifest.json): the authority on which asm bodies are the original's hand asm."""
    p = REPO / "config" / "verbatim_manifest.json"
    if not p.exists():
        return []
    return json.loads(p.read_text())["rows"]


def _split_sections(s):
    """split an asm operand tail on ':' at depth 0 outside string literals (the '::' form yields an empty section)."""
    out, cur, depth, i, n = [], [], 0, 0, len(s)
    while i < n:
        c = s[i]
        if c == '"':
            m = STRLIT.match(s, i)
            seg = m.group(0) if m else c
            cur.append(seg)
            i += len(seg)
            continue
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
        if c == ":" and depth == 0:
            out.append("".join(cur))
            cur = []
        else:
            cur.append(c)
        i += 1
    out.append("".join(cur))
    return out


# ----------------------------------------------------------------------------------------------------------------------
# macro harvest: which macro names carry asm, and of what kind
# ----------------------------------------------------------------------------------------------------------------------
def define_blocks(raw):
    """[(start_line, end_line, name, body_text)] for every #define in RAW text (continuation lines joined); 1-based lines."""
    lines = raw.split("\n")
    out, i, n = [], 0, len(lines)
    while i < n:
        m = DEFINE_LINE.match(lines[i])
        if not m:
            i += 1
            continue
        j = i
        body = [m.group(3)]
        while lines[j].rstrip().endswith("\\") and j + 1 < n:
            j += 1
            body.append(lines[j])
        text = "\n".join(body)
        text = re.sub(r"\\\n", "\n", text)
        out.append((i + 1, j + 1, m.group(1), text))
        i = j + 1
    return out


def macro_kind(body):
    """the lever kind a macro body carries (its first asm statement), or None."""
    body_m = sc.mask_text(body) if "/*" in body or "//" in body else body
    m = ASM_KW.search(body_m)
    if not m:
        return None
    o = body_m.find("(", m.end())
    if o < 0:
        return "unparsed"
    c = _paren_span(body_m, o)
    if c < 0:
        return "unparsed"
    kind, _ = classify_asm_body(body_m[o + 1:c])
    return kind


# ----------------------------------------------------------------------------------------------------------------------
# the per-file walk
# ----------------------------------------------------------------------------------------------------------------------
def _stmt_bounds(masked, pos):
    """(start, end) of the statement containing pos: after the previous ; { } (depth-0 in parens is not tracked — a pin's
    initializer with parens is inside the statement, a previous statement's ')' is before its ';')."""
    b = max(masked.rfind(";", 0, pos), masked.rfind("{", 0, pos), masked.rfind("}", 0, pos))
    start = b + 1 if b >= 0 else 0
    # end: the next ';' at paren depth 0 outside literals
    depth, i, n = 0, pos, len(masked)
    while i < n:
        c = masked[i]
        if c == '"':
            m = STRLIT.match(masked, i)
            i = m.end() if m else i + 1
            continue
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth < 0:
                return start, i          # a declaration inside a parameter list ends at the list's ')'
        elif c == ";" and depth <= 0:
            return start, i + 1
        elif c in "{}" and depth == 0:
            return start, i
        i += 1
    return start, n


def _paren_depth_at(masked, start, pos):
    depth, i = 0, start
    while i < pos:
        c = masked[i]
        if c == '"':
            m = STRLIT.match(masked, i)
            i = m.end() if m else i + 1
            continue
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
        i += 1
    return depth


def global_asm_macros(files):
    """name -> kind for every asm-bearing #define in the tree plus the GTE header and the prelude: a USE of a macro defined in another
    file (the prelude's ENGINE_SHB in a shared header; a unit's SHB in a header it includes) was invisible to the census, which only
    knew a file's own definitions — 7 launder levers uncounted, three live SHB definitions judged dead (the oracle refused). Kinds
    disagreeing across definitions resolve to the majority; SPAD_HEADER's macros are SPAD_KIND only while no other file defines the name."""
    kinds = collections.defaultdict(collections.Counter)
    for rel in list(files) + [GTE_HEADER_DEFAULT, PRELUDE]:
        p = REPO / rel
        if not p.exists():
            continue
        raw = p.read_text(errors="surrogateescape")
        if "#define" not in raw:
            continue
        for (l0, l1, name, body) in define_blocks(raw):
            k = macro_kind(body)
            if k:
                kinds[name][k] += 1
    out = {n: c.most_common(1)[0][0] for n, c in kinds.items()}
    p = REPO / SPAD_HEADER
    if p.exists():
        for (l0, l1, name, body) in define_blocks(p.read_text(errors="surrogateescape")):
            k = macro_kind(body)
            if k:
                out.setdefault(name, SPAD_KIND)
    return out


PRELUDE = "src/shared/engine_prelude.h"
_TREE_NAMES = None


def tree_asm_macros():
    """`global_asm_macros` over the census's whole file set, cached per process — the table every caller OUTSIDE the census needs.
    S103: `delever --scrub` walked `src/shared/ov/func_80165CA0.h` alone, read its `ENGINE_SHB(v)` launder (defined in the prelude)
    as no site at all, and deleted a live `!FAKE` marker (the census then reported UNMARKED 1). Same table, same verdict (R34)."""
    global _TREE_NAMES
    if _TREE_NAMES is None:
        aliases, dirs = sc.fleet_and_dirs()
        tu_aliases, headers, _ = enumerate_files(aliases, dirs)
        _TREE_NAMES = global_asm_macros(list(tu_aliases) + list(headers))
    return _TREE_NAMES


def walk_file(raw, rel, is_header, global_names=None):
    """One file. Returns dict(sites=[...], defs=[...], macro_defs=[...], tokens=dict(raw, live, macro_block, comment_dead, unclassified),
    unclassified=[...]). `global_names=None` means the TREE's cross-file macro table (`tree_asm_macros`) — never an empty one."""
    if global_names is None:
        global_names = tree_asm_macros()
    masked = sc.mask_text(raw)
    raw_lines = raw.split("\n")
    m_lines = masked.split("\n")
    assert len(raw_lines) == len(m_lines), f"{rel}: mask_text changed the line count"
    line_of = lambda idx: masked.count("\n", 0, idx) + 1
    # function definitions (spans) from the shared scanner
    recs = sc.scan_text(raw, rel, shared_defs=None)
    defs = [r for r in recs if r["form"] == "def"]
    span_of_line = {}
    for d in defs:
        for ln in range(d["line"], d["end"] + 1):
            span_of_line[ln] = d
    # body text per def (masked) and its normalized hash
    line_starts = [0]
    for ln in m_lines:
        line_starts.append(line_starts[-1] + len(ln) + 1)
    def span_text(d):
        return masked[line_starts[d["line"] - 1]:line_starts[d["end"]] - 1]
    for d in defs:
        d["nhash"] = norm_hash(span_text(d))
    # macro definitions (raw, continuation blocks joined) and the asm macro kinds
    mdefs = []
    macro_block_lines = set()
    for (l0, l1, name, body) in define_blocks(raw):
        kind = macro_kind(body)
        if kind:
            mdefs.append(dict(name=name, kind=kind, line=l0, end=l1, nlines=l1 - l0 + 1, text_hash=hashlib.sha1(re.sub(r"\s+", " ", body).encode()).hexdigest()[:12]))
        if l1 > l0:
            macro_block_lines.update(range(l0, l1 + 1))
    asm_macro_names = dict(global_names or {})          # names defined elsewhere in the tree (kind by the majority definition)
    asm_macro_names.update({m["name"]: m["kind"] for m in mdefs})   # the file's own definitions win
    # single-line #define lines stay in the masked text: their tokens are roled 'macro-def'
    define_single_lines = {l0 for (l0, l1, _, _) in define_blocks(raw) if l0 == l1}
    sites, roles, claimed = [], {}, set()
    unclassified = []
    # tokens inside string literals (an INCLUDE_ASM path, a printf text) are text, never sites
    lit_spans = [(m.start(), m.end()) for m in STRLIT.finditer(masked)]

    def in_literal(pos):
        lo, hi = 0, len(lit_spans)
        while lo < hi:
            mid = (lo + hi) // 2
            a, b = lit_spans[mid]
            if pos < a:
                hi = mid
            elif pos >= b:
                lo = mid + 1
            else:
                return True
        return False

    for cls, rx in TOKEN_CLASSES.items():
        for m in rx.finditer(masked):
            if in_literal(m.start()):
                roles[m.start()] = "string"

    def role(pos, r):
        roles[pos] = r

    def raw_line(ln):
        return raw_lines[ln - 1] if 0 < ln <= len(raw_lines) else ""

    def marked(ln):
        return FAKE_MARK in raw_line(ln) or (ln > 1 and FAKE_MARK in raw_line(ln - 1))

    def fn_of(ln):
        d = span_of_line.get(ln)
        return d["name"] if d else None

    def add_site(cls, kind, pos, text, detail="", **kw):
        ln = line_of(pos)
        d = span_of_line.get(ln)
        flat = re.sub(r"\s+", " ", text).strip()
        # a file-scope asm block keeps its whole template: the manifest match reads its `.globl`/`.ent` name
        sites.append(dict(tu=rel, fn=(d["name"] if d else None), fn_line=(d["line"] if d else None), fn_end=(d["end"] if d else None),
                          nhash=(d["nhash"] if d else None), line=ln,
                          col=pos - masked.rfind("\n", 0, pos), cls=cls, kind=kind, detail=detail,
                          text=(flat if (cls == "B" and d is None) else flat[:200]), marked=marked(ln), scope=("body" if d else "file"), **kw))

    # ---- 1. register declarations (pins and bare register)
    for m in REGISTER_KW.finditer(masked):
        pos = m.start()
        ln = line_of(pos)
        if ln in define_single_lines:
            role(pos, "macro-def")
            continue
        start, end = _stmt_bounds(masked, pos)
        stmt = masked[start:end]
        depth = _paren_depth_at(masked, start, pos)
        am = ASM_KW.search(stmt)
        if am and depth == 0:
            # the pin: register ... __asm__("R") [= init]
            o = stmt.find("(", am.end())
            c = _paren_span(stmt, o) if o >= 0 else -1
            regs = STRLIT.findall(stmt[o:c + 1]) if (o >= 0 and c >= 0) else []
            reg = regs[0][1:-1] if regs else "?"
            regn = reg.lstrip("$")
            if not (re.fullmatch(r"\$?\d{1,2}", reg) or regn in MIPS_REG_NAMES):
                # `register` + an asm LABEL on a declaration is not a pin — leave the asm token to the label rule
                role(pos, "register-bare")
                add_site("D", "register", pos, stmt, detail="with-label", init=("=" in stmt))
                continue
            for am2 in ASM_KW.finditer(stmt):
                role(start + am2.start(), "asm-pin")
            role(pos, "register-pin")
            claimed.add(start + am.start())
            zero = regn in ("0", "zero")
            add_site("A", "pin", pos, stmt, detail=reg, init=("=" in stmt), zero=zero, sp=(regn in ("29", "sp")),
                     volatile=bool(VOLATILE_KW.search(stmt)), npins=len(regs))
            for vm in VOLATILE_KW.finditer(stmt):
                role(start + vm.start(), "volatile-in-pin")
        else:
            role(pos, "register-bare")
            add_site("D", "register", pos, stmt, detail=("paren" if depth > 0 else ""), init=("=" in stmt))

    # ---- 2. asm keyword tokens not claimed by a pin
    for m in ASM_KW.finditer(masked):
        pos = m.start()
        if pos in roles:
            continue
        ln = line_of(pos)
        if ln in define_single_lines:
            role(pos, "macro-def")
            continue
        o = masked.find("(", m.end())
        c = _paren_span(masked, o) if o >= 0 else -1
        if o < 0 or c < 0:
            unclassified.append(f"{rel}:{ln}: asm without parens")
            role(pos, "unclassified")
            continue
        kind, detail = classify_asm_body(masked[o + 1:c])
        stmt_start = max(masked.rfind(";", 0, pos), masked.rfind("{", 0, pos), masked.rfind("}", 0, pos)) + 1
        head = masked[stmt_start:pos].strip()
        if kind == "label":
            # a label only when attached to a declarator (`T name(...) __asm__("sym")`, `extern T name __asm__("sym")`);
            # a bare `__asm__("nop")` statement has an empty head and is an instruction
            if head and re.search(r"[\w)\]]$", head):
                role(pos, "asm-label")
                add_site("E", "asm-label", pos, masked[stmt_start:c + 1], detail=detail)
                continue
            kind, detail = "instruction", detail.lower()
        if kind == "unparsed":
            unclassified.append(f"{rel}:{ln}: unparsed asm `{masked[o + 1:c][:60]}`")
            role(pos, "unclassified")
            continue
        role(pos, "asm-stmt")
        d = span_of_line.get(ln)
        if kind == "gte" and d:
            kind = classify_direct_gte(masked[o + 1:c])
        if d and is_whole_body_asm(masked, line_starts[d["line"] - 1], line_starts[d["end"]] - 1, pos, c):
            kind = "asm-body"           # a whole routine as one asm statement inside a C shell (any template: GTE ones too); the manifest decides its fate
        add_site("B", kind, pos, masked[pos:c + 1], detail=detail, via="")
        # the volatile qualifier of the asm keyword
        vm = re.match(r"\s*(?:__volatile__|volatile)\b", masked[m.end():o])
        if vm:
            vpos = masked.find("volatile", m.end(), o)
            if vpos >= 0:
                role(vpos, "asm-qual")
            vpos2 = masked.find("__volatile__", m.end(), o)
            if vpos2 >= 0:
                role(vpos2 + 2, "asm-qual")

    # ---- 3. uses of asm-bearing macros (SHB(x), gte_ldv0(...), LDV0_DA34(...))
    if asm_macro_names:
        use_re = re.compile(r"\b(" + "|".join(re.escape(n) for n in sorted(asm_macro_names, key=len, reverse=True)) + r")\s*\(")
        for m in use_re.finditer(masked):
            ln = line_of(m.start())
            if ln in define_single_lines:
                continue
            name = m.group(1)
            c = _paren_span(masked, m.end() - 1)
            k = asm_macro_names[name]
            if k == "gte":
                if GTE_VARIANT_NAME.search(name):
                    k = GTE_LEVER_KIND
                elif not is_header:
                    # the governing definition (the last one above the use) decides: its clobbers vs the canonical's
                    gov = None
                    for (l0, l1, n, body) in define_blocks(raw):
                        if n == name and l0 < ln:
                            gov = body
                    if gov is not None:
                        inner = _macro_asm_inner(gov)
                        if inner is not None and classify_direct_gte(inner) == GTE_LEVER_KIND:
                            k = GTE_LEVER_KIND
            add_site("B", k, m.start(), masked[m.start():c + 1] if c > 0 else name, detail=name, via=name)

    # ---- 4. volatile tokens
    for m in VOLATILE_KW.finditer(masked):
        pos = m.start()
        if pos in roles:
            continue
        ln = line_of(pos)
        if ln in define_single_lines:
            role(pos, "macro-def")
            continue
        # part of an asm keyword sequence not yet roled (e.g. `asm volatile` where the asm token was a label — impossible) -> check
        before = masked[max(0, pos - 12):pos]
        if re.search(r"(?:__asm__|__asm|asm)\s*$", before):
            role(pos, "asm-qual")
            continue
        start, end = _stmt_bounds(masked, pos)
        stmt = masked[start:end]
        depth = _paren_depth_at(masked, start, pos)
        d = span_of_line.get(ln)
        prev = masked[max(0, pos - 2):pos].strip()
        if prev.endswith("("):
            # a cast `(volatile T *)` or a parenthesized declaration
            c = _paren_span(masked, masked.rfind("(", 0, pos))
            inner = masked[masked.rfind("(", 0, pos) + 1:c] if c > 0 else ""
            if re.fullmatch(r"\s*volatile\s+[\w\s]+\*+\s*", inner):
                role(pos, "volatile-cast")
                add_site("C", "cast", pos, "(" + inner + ")", detail=inner.strip())
                continue
        if d and depth > 0 and ln == d["line"]:
            role(pos, "volatile-param")
            add_site("C", "param", pos, stmt)
        elif d:
            role(pos, "volatile-decl")
            add_site("C", "decl-body", pos, stmt, detail=("extern" if "extern" in stmt else ""))
        else:
            role(pos, "volatile-file")
            add_site("C", "decl-file", pos, stmt, detail=("extern" if "extern" in stmt else "static" if "static" in stmt else ""))

    # ---- 5. builtins and attributes
    for m in BUILTIN_KW.finditer(masked):
        pos = m.start()
        ln = line_of(pos)
        if ln in define_single_lines:
            role(pos, "macro-def")
            continue
        role(pos, "builtin")
        add_site("F", "builtin", pos, m.group(0), detail=m.group(0))
    for m in ATTR_KW.finditer(masked):
        pos = m.start()
        ln = line_of(pos)
        if ln in define_single_lines:
            role(pos, "macro-def")
            continue
        o = masked.find("(", m.end())
        c = _paren_span(masked, o) if o >= 0 else -1
        role(pos, "attribute")
        add_site("G", "attribute", pos, masked[pos:c + 1] if c > 0 else m.group(0), detail=re.sub(r"[()\s]", "", masked[o:c + 1])[:20] if c > 0 else "")

    # ---- coverage per token class: raw == live(roled) + macro-block + comment/dead
    cov = {}
    for cls, rx in TOKEN_CLASSES.items():
        raw_n = 0
        live_n = 0
        mblock_n = 0
        cdead_n = 0
        for i, (rl, ml) in enumerate(zip(raw_lines, m_lines), start=1):
            r = len(rx.findall(rl))
            if not r:
                continue
            raw_n += r
            l = len(rx.findall(ml))
            live_n += l
            if i in macro_block_lines:
                mblock_n += r - l
            else:
                cdead_n += r - l
        cov[cls] = dict(raw=raw_n, live=live_n, macro_block=mblock_n, comment_dead=cdead_n)
    # every live token must carry a role
    live_tokens = 0
    for cls, rx in TOKEN_CLASSES.items():
        for m in rx.finditer(masked):
            live_tokens += 1
            if m.start() not in roles:
                unclassified.append(f"{rel}:{line_of(m.start())}: unroled {cls} token `{m_lines[line_of(m.start()) - 1].strip()[:80]}`")
    # orphan markers: a `// !FAKE:` line with no class A/B site on it, and none on the line below either (unless that line carries its own
    # marker) — a stale honesty claim (a marked site later removed or rewritten; the delever tool consumes a trailing marker, --scrub cleans)
    ab_lines = {s["line"] for s in sites if s["cls"] in "AB"}
    # a marker on a KEPT ordinary-C fake — `do { … } while (0)` or a dead initialiser — is Drew's S104 ruling (a) and
    # sotn-decomp's STYLE.md rule: the fake stays as C and carries `// !FAKE:`. Counted apart; never an orphan, never a lever.
    cfake = [ln for ln, l in enumerate(raw_lines, start=1) if FAKE_MARK in l and C_FAKE_RX.search(l)]
    # 3.43 T12: a marker on the line above an asm #define is that definition's (an asm-macro residue site; a comment on the
    # #define line itself would enter the macro body and its text_hash)
    md_lines = {m["line"] for m in mdefs}
    orphans = [ln for ln, l in enumerate(raw_lines, start=1)
               if FAKE_MARK in l and ln not in ab_lines and not (ln + 1 in ab_lines and FAKE_MARK not in raw_line(ln + 1))
               and ln not in cfake and ln + 1 not in md_lines]
    return dict(rel=rel, sites=sites, defs=[dict(name=d["name"], line=d["line"], end=d["end"], nhash=d["nhash"], nlines=d["nlines"]) for d in defs],
                macro_defs=mdefs, coverage=cov, live_tokens=live_tokens, roled=len(roles), unclassified=unclassified, orphan_markers=orphans,
                cfake_markers=cfake)


def _walk_worker(args):
    rel, is_header, global_names = args
    raw = (REPO / rel).read_text(errors="surrogateescape")
    return walk_file(raw, rel, is_header, global_names)


def _walk_worker_json(args):
    """the walk as JSON text: a fresh result is round-tripped like a cached one (tuples -> lists, int keys -> str), C0582"""
    return json.dumps(_walk_worker(args))


# ----------------------------------------------------------------------------------------------------------------------
# the fleet
# ----------------------------------------------------------------------------------------------------------------------
def src_stamp():
    """sha1 over (path, size, mtime_ns) of every .c/.h under src/: the tree the census describes. delever refuses a census whose
    stamp is not the working tree's (R43) — a restore-write that changes only an mtime just costs a census rerun (35 s)."""
    h = hashlib.sha1()
    for p in sorted((REPO / "src").rglob("*")):
        if p.suffix in (".c", ".h") and not p.name.startswith("."):
            st = p.stat()
            h.update(f"{p.relative_to(REPO).as_posix()}|{st.st_size}|{st.st_mtime_ns}\n".encode())
    for p in sorted((REPO / "include").glob("*.h")):                     # 3.45 T33: an include/ header that carries src/'s declarations
        if EXTERN_LINE.search(sc.mask_text(p.read_text(errors="surrogateescape"))):
            st = p.stat()
            h.update(f"{p.relative_to(REPO).as_posix()}|{st.st_size}|{st.st_mtime_ns}\n".encode())
    return h.hexdigest()[:16]


def git_head():
    import subprocess
    return subprocess.run(["git", "rev-parse", "--short", "HEAD"], cwd=REPO, capture_output=True, text=True).stdout.strip()


def enumerate_files(aliases, dirs):
    """TU -> [aliases] (a twin's TUs are its primary's, listed for both), plus every header under src/ (aliases = its includers')."""
    import compile_only
    tu_aliases = collections.defaultdict(list)
    for a in aliases:
        for p in compile_only.tus_of(a, dirs):
            tu_aliases[p.relative_to(REPO).as_posix()].append(a)
    all_c = {p.relative_to(REPO).as_posix() for p in (REPO / "src").rglob("*.c") if not p.name.startswith(".")}
    orphans = sorted(all_c - set(tu_aliases))
    headers = sorted(p.relative_to(REPO).as_posix() for p in (REPO / "src").rglob("*.h") if not p.name.startswith("."))
    return dict(tu_aliases), headers, orphans


_INCS = {}                                                              # (rel, mtime_ns, size) -> its resolved includes, per process


def includes_of(rel):
    """The files `rel`'s `#include "…"` lines name, in order, resolved as the build does (-Iinclude, as delever.includers): relative to
    the file when that exists, else include/<name>."""
    st = (REPO / rel).stat()
    k = (rel, st.st_mtime_ns, st.st_size)
    if k not in _INCS:
        out = []
        for m in sc.INCLUDE_LINE.finditer(sc.mask_text((REPO / rel).read_text(errors="surrogateescape"))):
            loc = os.path.normpath(os.path.join(os.path.dirname(rel), m.group(1)))
            alt = os.path.normpath(os.path.join("include", m.group(1)))
            out.append(loc if (REPO / loc).exists() or not (REPO / alt).exists() else alt)
        _INCS[k] = out
    return _INCS[k]


def header_includers(tu_aliases):
    """header rel -> set(aliases), header rel -> {TU rel}, from the `#include "…"` lines of every TU, transitively (3.45 T33: what a
    header includes, its includers include, with the include/ fallback; was: the TU's own lines, relative to the TU only)."""
    inc = collections.defaultdict(set)
    inc_tus = collections.defaultdict(set)
    for rel, als in tu_aliases.items():
        work, seen = list(includes_of(rel)), set()
        while work:
            key = work.pop()
            if key in seen:
                continue
            seen.add(key)
            inc[key].update(als)
            inc_tus[key].add(rel)
            if (REPO / key).is_file():
                work.extend(includes_of(key))
    return inc, inc_tus


# ---- 3.45 T33: declarations that live in a header, seen from each file that includes it. A name is resolved as cc1 does: the file's own
# text first, in order, then its includes. The one reader for type_census, argcheck, share_census and lint_symbol_refs.
EXTERN_LINE = re.compile(r"^[ \t]*extern\b", re.M)
EXTERN_STMT = re.compile(r"\bextern\b[^;{}]*;")
IDENT_TOK = re.compile(r'"(?:\\.|[^"\\\n])*"|\b[A-Za-z_]\w*')


def decl_headers():
    """The headers whose extern lines are other files' declarations: every include/*.h and every src/ header outside src/shared/ (a
    shared body's externs are its own, censused in place) that holds one. [] on a tree that keeps its externs in the .c files."""
    out = []
    for p in sorted((REPO / "include").glob("*.h")) + sorted((REPO / "src").rglob("*.h")):
        rel = p.relative_to(REPO).as_posix()
        if rel.startswith("src/shared/") or p.name.startswith("."):
            continue
        if EXTERN_LINE.search(sc.mask_text(p.read_text(errors="surrogateescape"))):
            out.append(rel)
    return out


def extern_names(masked):
    """(pure) every identifier in the extern statements of a masked text (types and parameters too: a filter, not a parse)."""
    return {n for m in EXTERN_STMT.finditer(masked) for n in IDENT_TOK.findall(m.group(0)) if n[0] != '"'}


def name_events(raw, names):
    """(pure) [(what, name)] of one file in text order, for `names` only: `vis` a file-scope declaration or definition of its own, `use`
    any other mention; plus `bind` for a `#define SHARED_FN <own>` and `inc` for an #include line. A name with a block-scope extern in a
    function is that function's own there; a string, a typedef or an INCLUDE_ASM stub mentions nothing."""
    masked = sc.mask_text(raw)
    ev = [(m.start(), "inc", m.group(1)) for m in sc.INCLUDE_LINE.finditer(masked)]
    ev += [(m.start(), "bind", m.group(1)) for m in sc.SHARED_FN_DEF.finditer(masked)]
    ev += [(m.start(), "unbind", "") for m in sc.SHARED_FN_UNDEF.finditer(masked)]
    taken = {p for p, _, _ in ev}                                       # the line starts of those directives
    bodies = sorted((s, o, c, nm) for s, _e, nm, o, c in sc.def_spans(masked))
    starts = [b[0] for b in bodies]
    own = {}                                                              # body index -> its block-scope extern names
    for m in IDENT_TOK.finditer(masked):
        n = m.group(0)
        if n not in names:
            continue
        i = m.start()
        ls = masked.rfind("\n", 0, i) + 1
        if ls in taken:
            continue
        k = bisect.bisect_right(starts, i) - 1
        if k >= 0 and i <= bodies[k][2]:                                  # in a definition: its head, or its body
            _s, o, c, nm = bodies[k]
            if i < o:
                if n == nm:
                    ev.append((i, "vis", n))
                continue
            if k not in own:
                own[k] = extern_names(masked[o:c])
            if n not in own[k]:
                ev.append((i, "use", n))
            continue
        if masked[ls:i].lstrip().startswith("#"):                         # a macro's text
            ev.append((i, "use", n))
            continue
        st = re.sub(r"(?m)^[ \t]*#.*$", "", masked[max(masked.rfind(";", 0, i), bodies[k][2] if k >= 0 else -1) + 1:i]).lstrip()
        if "=" in st:                                                     # an initializer
            ev.append((i, "use", n))
        elif not st.startswith(("INCLUDE_ASM", "typedef")) and st.count("(") == st.count(")"):
            ev.append((i, "vis", n))
    return [(w, n) for _i, w, n in sorted(ev)]


def tu_uses(tu, events, incs, headers):
    """(pure over events(rel), incs(rel)) the names `tu` takes from its declaration headers: at a mention, neither the TU's text nor a
    shared body it has included so far declares or defines the name."""
    seen, out = set(), set()

    def visit(rel, own, stack):
        ii, bind = iter(incs(rel)), None
        for what, n in events(rel):
            if what == "bind":
                bind = n
            elif what == "unbind":
                bind = None
            elif what == "inc":
                h = next(ii, None)
                if h and h.startswith("src/") and h not in headers and h not in stack:
                    visit(h, bind, stack | {h})
                    if bind:
                        seen.add(bind)                                    # the body just included defines it
            elif what == "vis":
                seen.add(n)
            elif n not in seen and n != own:
                out.add(n)
    visit(tu, None, {tu})
    return out


_HD = {}                                                                 # HeaderDecls' arguments for its fork workers


def _uses_worker(tu):
    def events(rel):
        if rel not in _HD["ev"]:
            p = REPO / rel
            _HD["ev"][rel] = name_events(p.read_text(errors="surrogateescape"), _HD["names"]) if p.is_file() else []
        return _HD["ev"][rel]
    got = tu_uses(tu, events, lambda r: includes_of(r) if (REPO / r).is_file() else [], _HD["headers"])
    _HD["ev"].pop(tu, None)                                               # a TU is read once; a shared body by many
    return tu, got


class HeaderDecls:
    """Who sees and who uses each declaration of the declaration headers. `names`: {H: the names its externs hold}; `tus`: {H: [TU that
    includes it]}. Falsy, and free, on a tree with no such header."""
    def __init__(self, jobs=1, tu_aliases=None):
        self.names = {h: extern_names(sc.mask_text((REPO / h).read_text(errors="surrogateescape"))) for h in decl_headers()}
        self.tus, self.uses = {}, {}
        if not self.names:
            return
        if tu_aliases is None:
            tu_aliases, _, _ = enumerate_files(*sc.fleet_and_dirs())
        _, inc_tus = header_includers(tu_aliases)
        self.tus = {h: sorted(inc_tus.get(h, ())) for h in self.names}
        work = sorted({t for v in self.tus.values() for t in v})
        _HD.update(names=set().union(*self.names.values()), headers=frozenset(self.names), ev={})
        try:
            if jobs > 1 and len(work) > 32:
                import multiprocessing
                with multiprocessing.get_context("fork").Pool(jobs) as pool:
                    self.uses = dict(pool.map(_uses_worker, work, chunksize=8))
            else:
                self.uses = dict(map(_uses_worker, work))
        finally:
            _HD.clear()

    def __bool__(self):
        return bool(self.names)

    def users(self, h, name):
        """The TUs that take `name` from the declaration in h."""
        return [t for t in self.tus.get(h, ()) if name in self.uses.get(t, ())]

    def views(self, h, name):
        """[(TU, used)] one check of h's declaration of `name` is run for: every TU that uses it, and one TU of each binary (source dir)
        that only sees it, so a wrong line nobody calls through is still held against that binary's definition."""
        out = [(t, True) for t in self.users(h, name)]
        dirs = {os.path.dirname(t) for t, _ in out}
        for t in self.tus.get(h, ()):
            if os.path.dirname(t) not in dirs:
                dirs.add(os.path.dirname(t))
                out.append((t, False))
        return out


def run_census(jobs, use_cache=True, out_dir=OUT_DIR_DEFAULT, want_sites=False, gte_header=GTE_HEADER_DEFAULT):
    t0 = time.time()
    aliases, dirs = sc.fleet_and_dirs()
    tu_aliases, headers, orphans = enumerate_files(aliases, dirs)
    if orphans:
        sys.exit(f"lever_census: {len(orphans)} .c file(s) under src/ belong to NO binary's source set (R32): {orphans[:6]}")
    inc, inc_tus = header_includers(tu_aliases)
    rows = manifest_rows()
    # the file-scope / concrete-binary rows excluded from the census: only the dispositions that are NOT the project's C
    # (PERMANENT-VERBATIM = the original's hand asm; SDK-VERBATIM = Sony's code carried as asm); a DECOMPILE-*/UNCERTAIN row
    # is a lever until it is resolved
    verb = {(r["binary"], int(r["addr"], 16)) for r in rows
            if r.get("addr") and r["binary"] != "ov_*" and r.get("disposition") in ("PERMANENT-VERBATIM", "SDK-VERBATIM")}
    # the in-function rows: fn -> disposition (binary "ov_*" = every overlay and the shared headers)
    # PERMANENT-VERBATIM (the original's hand asm) and SDK-VERBATIM (Sony's code carried as asm) are
    # not the project's C and not levers; every other disposition (DECOMPILE-*, UNCERTAIN, UNLISTED) is a lever until resolved
    perm_in_fn = {r["fn"] for r in rows if r.get("form") == "in-function" and r.get("disposition") in ("PERMANENT-VERBATIM", "SDK-VERBATIM")}
    listed_in_fn = {r["fn"]: r.get("disposition") for r in rows if r.get("form") == "in-function"}
    names_by_alias = {a: sc.curated_names(a) for a in aliases}
    # scan (cached by mtime/size)
    cache_p = REPO / out_dir / "cache" / "walk_cache.json"
    cache = {}
    if use_cache and cache_p.exists():
        try:
            cache = json.loads(cache_p.read_text())
        except Exception:
            cache = {}
    work, keys = [], {}
    files = [(rel, False) for rel in sorted(tu_aliases)] + [(h, True) for h in headers]
    gnames = global_asm_macros([rel for rel, _ in files])
    gstamp = hashlib.sha1(json.dumps(sorted(gnames.items())).encode()).hexdigest()[:8]     # the cross-file name table is part of the key
    for rel, is_h in files:
        st = (REPO / rel).stat()
        keys[rel] = f"{rel}|{int(st.st_mtime)}|{st.st_size}|{TOOL_STAMP}|{gstamp}"     # a tool change invalidates every cached walk (R35)
        if keys[rel] not in cache:
            work.append((rel, is_h, gnames))
    fresh = {}
    if work:
        with ProcessPoolExecutor(max_workers=jobs) as ex:
            for js in ex.map(_walk_worker_json, work, chunksize=4):
                r = json.loads(js)
                fresh[r["rel"]] = r
    # results in `files` order whatever hit the cache (C0582): the gather below is order-sensitive
    results, new_cache = {}, {}
    for rel, is_h in files:
        r = fresh.get(rel) or cache.get(keys[rel])
        if r is None:
            r = json.loads(json.dumps(walk_file((REPO / rel).read_text(errors="surrogateescape"), rel, is_h, gnames)))
        results[rel] = r
        new_cache[keys[rel]] = r
    if use_cache:
        cache_p.parent.mkdir(parents=True, exist_ok=True)
        cache_p.write_text(json.dumps(new_cache))
    # attribute aliases, exclude the verbatim bodies, gather
    sites, defs_all, mdefs_all, unclassified = [], [], [], []
    orphan_all = []
    cfake_all = []
    cov_total = {k: collections.Counter() for k in TOKEN_CLASSES}
    verbatim_sites = 0
    verbatim_fns = set()
    for rel, r in results.items():
        als = tu_aliases.get(rel) or sorted(inc.get(rel, ()))
        # verbatim: (alias, addr) rows -> function names in this file's aliases
        vnames = set()
        for a in als:
            for (va, vaddr) in verb:
                if va == a:
                    vnames.add(f"func_{vaddr:08X}")
                    nm = names_by_alias[a].get(vaddr)
                    if nm:
                        vnames.add(nm)
        for s in r["sites"]:
            # a manifest body is a FILE-SCOPE `__asm__(".text … .globl <fn> … .ent <fn> …")` that defines the whole routine
            vfn = None
            if s["cls"] == "B" and s["scope"] == "file":
                # the template is C string text: `\t` / `\n` are two-character escapes, not whitespace; one block may define a
                # data label and then the routine, so every `.globl`/`.ent` name is tried against the manifest
                for gm in re.finditer(r"\.(?:globl|ent)(?:\s|\\[tn])+([A-Za-z_]\w*)", s["text"]):
                    if gm.group(1) in vnames:
                        vfn = gm.group(1)
                        break
            if (s["fn"] in vnames or vfn) and not (s["kind"] == "asm-body" and s["fn"] in perm_in_fn):   # that one is counted below
                verbatim_sites += 1
                verbatim_fns.add((rel, s["fn"] or vfn))
                continue
            if s["kind"] == "asm-body" and s["fn"] == "SHARED_FN" and rel.startswith("src/shared/"):
                stem = os.path.basename(rel).split(".")[0]           # a SHARED_FN header is named by its family (T7; as verbatim_check)
                if stem in listed_in_fn:
                    s = dict(s, fn=stem)
            if s["kind"] == "asm-body" and s["fn"] in perm_in_fn:
                s = dict(s, kind="verbatim-body", disposition=listed_in_fn[s["fn"]])
            elif s["kind"] == "asm-body":
                s = dict(s, disposition=listed_in_fn.get(s["fn"], "UNLISTED"))
            s = dict(s, aliases=als, header=(rel in inc), includers=len(inc_tus.get(rel, ())))
            sites.append(s)
        for d in r["defs"]:
            defs_all.append(dict(d, tu=rel, aliases=als))
        for md in r["macro_defs"]:
            mdefs_all.append(dict(md, tu=rel))
        unclassified.extend(r["unclassified"])
        orphan_all.extend(f"{rel}:{ln}" for ln in r.get("orphan_markers", ()))
        cfake_all.extend(f"{rel}:{ln}" for ln in r.get("cfake_markers", ()))
        for k, c in r["coverage"].items():
            cov_total[k].update(c)
    coverage = {k: dict(v) for k, v in cov_total.items()}
    cov_ok = all(v["raw"] == v["live"] + v["macro_block"] + v["comment_dead"] for v in coverage.values()) and not unclassified
    # ---- summaries
    def by_cls(cls):
        ss = [s for s in sites if s["cls"] == cls]
        bodies = {(s["tu"], s["fn"]) for s in ss if s["fn"]}
        nh = {}
        for d in defs_all:
            nh[(d["tu"], d["name"])] = d["nhash"]
        distinct = {nh.get(b) for b in bodies if nh.get(b)}
        return dict(sites=len(ss), in_bodies=sum(1 for s in ss if s["fn"]), file_scope=sum(1 for s in ss if not s["fn"]),
                    bodies=len(bodies), distinct_bodies=len(distinct), tus=len({s["tu"] for s in ss}),
                    marked=sum(1 for s in ss if s["marked"]), unmarked=sum(1 for s in ss if not s["marked"]),
                    kinds=dict(collections.Counter(s["kind"] for s in ss)))
    classes = {c: by_cls(c) for c in "ABCDEFG"}
    # union A-D at body level
    nh = {(d["tu"], d["name"]): d["nhash"] for d in defs_all}
    union_bodies = {(s["tu"], s["fn"]) for s in sites if s["cls"] in "ABCD" and s["fn"]}
    union_distinct = collections.Counter(nh.get(b) for b in union_bodies if nh.get(b))
    lever_bodies_ab = {(s["tu"], s["fn"]) for s in sites if s["cls"] in "AB" and s["fn"] and s["kind"] not in NON_LEVER_KINDS}
    ab_distinct = collections.Counter(nh.get(b) for b in lever_bodies_ab if nh.get(b))
    kinds_b = collections.Counter((s["kind"], "via-macro" if s.get("via") else "direct") for s in sites if s["cls"] == "B")
    pins = [s for s in sites if s["cls"] == "A"]
    regs = collections.Counter(s["detail"] for s in pins)
    mnems = collections.Counter(s["detail"] for s in sites if s["cls"] == "B" and s["kind"] == "instruction")
    gte_m = collections.Counter(s["detail"] for s in sites if s["cls"] == "B" and s["kind"] == "gte")
    gte_header_sites = sum(1 for s in sites if s["tu"] == gte_header)
    by_kind_of_binary = collections.Counter()
    for b in union_bodies:
        tu = b[0]
        k = "shared" if tu.startswith("src/shared/") else "ov" if tu.startswith("src/ov_") else "md" if tu.startswith("src/md_") \
            else "resident" if tu.startswith("src/resident/") else "main"
        by_kind_of_binary[k] += 1
    macro_names = collections.Counter(m["name"] for m in mdefs_all)
    macro_kinds = collections.Counter(m["kind"] for m in mdefs_all)
    macro_texts = collections.defaultdict(set)
    for m in mdefs_all:
        macro_texts[m["name"]].add(m["text_hash"])
    summary = dict(
        generated=time.strftime("%Y-%m-%d"), binaries=len(aliases), tus=len(tu_aliases), headers=len(headers),
        head=git_head(), src_stamp=src_stamp(),
        orphan_markers=dict(count=len(orphan_all), sample=orphan_all[:40]),
        cfake_markers=dict(count=len(cfake_all), sample=cfake_all[:40]),
        coverage=coverage, coverage_ok=cov_ok, unclassified=len(unclassified),
        verbatim_excluded=dict(sites=verbatim_sites, functions=len(verbatim_fns), manifest_rows=len(verb)),
        classes=classes,
        union_AD=dict(bodies=len(union_bodies), distinct_bodies=len(union_distinct),
                      multi_copy_classes=sum(1 for v in union_distinct.values() if v > 1),
                      copies_in_multi=sum(v for v in union_distinct.values() if v > 1),
                      by_kind=dict(sorted(by_kind_of_binary.items()))),   # sorted: union_bodies is a set (hash order)
        levers_AB=dict(sites=sum(1 for s in sites if s["cls"] in "AB" and s["kind"] not in NON_LEVER_KINDS),
                       pins=len(pins), asm=sum(1 for s in sites if s["cls"] == "B" and s["kind"] not in NON_LEVER_KINDS),
                       bodies=len(lever_bodies_ab), distinct_bodies=len(ab_distinct),
                       unmarked=sum(1 for s in sites if s["cls"] in "AB" and s["kind"] not in NON_LEVER_KINDS and not s["marked"]),
                       marked=sum(1 for s in sites if s["cls"] in "AB" and s["kind"] not in NON_LEVER_KINDS and s["marked"]),
                       what="register pins + asm statements excluding GTE ops: the classes the phase drives to 0"),
        pins=dict(sites=len(pins), zero=sum(1 for s in pins if s.get("zero")), sp=sum(1 for s in pins if s.get("sp")),
                  init=sum(1 for s in pins if s.get("init")), volatile_qualified=sum(1 for s in pins if s.get("volatile")),
                  bare_name=sum(1 for s in pins if not str(s["detail"]).startswith("$")),
                  spelling=dict(collections.Counter(("__asm__" if "__asm__" in s["text"] else "__asm" if "__asm" in s["text"] else "asm") for s in pins)),
                  registers=dict(regs.most_common(40))),
        asm=dict(kinds={f"{k}/{v}": n for (k, v), n in sorted(kinds_b.items())}, instruction_mnemonics=dict(mnems.most_common(30)),
                 gte_mnemonics=dict(gte_m.most_common(30)), gte_header=gte_header, gte_header_sites=gte_header_sites),
        volatile=dict(kinds=classes["C"]["kinds"]),
        verbatim_in_function=dict(sites=sum(1 for s in sites if s["kind"] == "verbatim-body"),
                                  routines=len({s["fn"] for s in sites if s["kind"] == "verbatim-body"}),
                                  by_disposition={k: len({s["fn"] for s in sites if s["kind"] == "verbatim-body" and s["disposition"] == k})
                                                  for k in ("PERMANENT-VERBATIM", "SDK-VERBATIM")},
                                  private_copies=sum(1 for s in sites if s["kind"] == "verbatim-body" and not s["tu"].startswith("src/shared/")),
                                  shared_headers=sum(1 for s in sites if s["kind"] == "verbatim-body" and s["tu"].startswith("src/shared/")),
                                  unlisted_routines=sorted({f"{s['fn']}:{s['disposition']}" for s in sites if s["kind"] == "asm-body"}),
                                  unlisted_sites=sum(1 for s in sites if s["kind"] == "asm-body"),
                                  what="whole routines written in assembly inside a C shell (the §265 lane's in-function form): the manifest's "
                                       "PERMANENT-VERBATIM (hand asm) and SDK-VERBATIM (Sony's) rows are not levers; an asm-body it lists otherwise or not at all "
                                       "stays a lever (unlisted_routines names them with their disposition)"),
        spad_stack=dict(sites=sum(1 for s in sites if s["kind"] == SPAD_KIND),
                        routines=len({os.path.basename(s["tu"]).split(".")[0] if s["fn"] == "SHARED_FN" else s["fn"]
                                      for s in sites if s["kind"] == SPAD_KIND}),
                        what="uses of the scratchpad stack-switch macros (include/spad_stack.h) in C functions: $sp has no C spelling; not levers"),
        gte_levers=dict(sites=sum(1 for s in sites if s["kind"] == GTE_LEVER_KIND),
                        marked=sum(1 for s in sites if s["kind"] == GTE_LEVER_KIND and s["marked"]),
                        unmarked=sum(1 for s in sites if s["kind"] == GTE_LEVER_KIND and not s["marked"]),
                        via_macro=sum(1 for s in sites if s["kind"] == GTE_LEVER_KIND and s.get("via")),
                        direct=sum(1 for s in sites if s["kind"] == GTE_LEVER_KIND and not s.get("via")),
                        unsigned=sum(1 for s in sites if s["kind"] == "gte-unsigned"),
                        what="GTE ops whose clobbers exceed the canonical macro's (a scheduling steer): class-B levers INSIDE the headline number since T5 (2026-09-09), marked, 0 at the close"),
        per_tu_asm_macro_definitions=dict(total=sum(1 for m in mdefs_all if m["tu"] != gte_header),
                                          by_kind=dict(collections.Counter(m["kind"] for m in mdefs_all if m["tu"] != gte_header)),
                                          gte_variants=sum(1 for m in mdefs_all if m["tu"] != gte_header and m["kind"] == "gte" and GTE_VARIANT_NAME.search(m["name"])),
                                          what="asm-bearing #define blocks outside the GTE header: 0 at the close (T5 deletes the canonical duplicates, T7 the variants)"),
        macro_definitions=dict(total=len(mdefs_all), names=len(macro_names), kinds=dict(macro_kinds),
                               names_with_multiple_texts=sum(1 for n, t in macro_texts.items() if len(t) > 1),
                               top=[(n, c, len(macro_texts[n])) for n, c in macro_names.most_common(25)]),
        elapsed_s=round(time.time() - t0, 1),
    )
    ctrl = controls(sites, defs_all)
    summary["controls"] = [dict(name=n, got=g, expected=e, status=st, ok=(st != "MISMATCH")) for n, g, e, st in ctrl]
    out = REPO / out_dir
    out.mkdir(parents=True, exist_ok=True)
    (out / "lever_census.json").write_text(json.dumps(summary, indent=1, sort_keys=True) + "\n")
    (out / "lever_unclassified.txt").write_text("\n".join(unclassified) + "\n")
    if want_sites:
        with open(out / "lever_sites.jsonl", "w") as f:
            for s in sites:
                f.write(json.dumps(s) + "\n")
    table = render(summary)
    (out / "lever_census.txt").write_text(table + "\n")
    return summary, sites, table, mdefs_all


# the known-true bodies as they were at T1 (commit 357f8a1ed): a control holds only while the body's normalized text is the one the
# count was made on — the campaign removes pins byte-identically, and a control that kept expecting them would fail on its own
# staleness (batch tus7 of T4 removed func_80184034's three bare-name pins; the census then refused a correct tree)
# re-keyed at P37 T1 (S106, 2026-09-12; R85): the P36 campaign changed all three bodies — counted again independently with the
# gate-1 grep (`register [^;/]*__asm__\("\$?[a-z0-9]+"\)` over the masked body): 45 → 14, 26 → 8, and the bare-name control moved to
# func_801896EC (2 bare-name pins; func_80184034's are gone). A control returns N-A the day its body changes again.
CONTROL_NHASH = {
    ("src/800.c", "func_800226C0"): "902372b4e3bf845f39f0b4d4bab7f2ab8ce47121",
    ("src/shared/ov/func_80178004.h", None): "27524a8bf23911718b4082cd5cca7d971d8c9090",
    ("src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c", "func_801896EC"): "140f5b7e434d93ebaaea89dbe65c1a702d233020",
}


def controls(sites, defs):
    """known-true cases (R39): counted independently with grep at T1 (2026-09-09) — see the phase log. Each returns
    (name, got, expected, status) with status OK / MISMATCH / N-A (the body's text is no longer the one the count was made on)."""
    cur = {}
    for d in defs:
        cur[(d["tu"], d["name"])] = d["nhash"]
        cur.setdefault((d["tu"], None), d["nhash"])
    def status(key, got, want):
        if CONTROL_NHASH.get(key) and cur.get(key) != CONTROL_NHASH[key]:
            return "N-A"
        return "OK" if got == want else "MISMATCH"
    out = []
    n = sum(1 for s in sites if s["tu"] == "src/800.c" and s["fn"] == "func_800226C0" and s["cls"] == "A")
    out.append(("src/800.c func_800226C0 pins", n, 14, status(("src/800.c", "func_800226C0"), n, 14)))
    n = sum(1 for s in sites if s["tu"] == "src/shared/ov/func_80178004.h" and s["cls"] == "A")
    out.append(("src/shared/ov/func_80178004.h pins", n, 8, status(("src/shared/ov/func_80178004.h", None), n, 8)))
    n = sum(1 for s in sites if s["tu"] == "src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c" and s["fn"] == "func_801896EC" and s["cls"] == "A")
    out.append(("ov_SC03_006 func_801896EC bare-name pins", n, 2, status(("src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c", "func_801896EC"), n, 2)))
    n = sum(1 for s in sites if s["tu"] == "src/shared/engine_prelude.h" and s["cls"] == "B")
    out.append(("engine_prelude.h asm sites (a macro definition only)", n, 0, "OK" if n == 0 else "MISMATCH"))
    return out


def render(s):
    L = []
    c = s["classes"]
    L.append(f"lever_census: {s['binaries']} binaries · {s['tus']:,} TUs + {s['headers']:,} headers · "
             f"coverage {'OK' if s['coverage_ok'] else 'FAIL'} · unclassified {s['unclassified']} · "
             f"verbatim excluded {s['verbatim_excluded']['functions']} fn / {s['verbatim_excluded']['sites']} sites (manifest {s['verbatim_excluded']['manifest_rows']})")
    for k, v in s["coverage"].items():
        L.append(f"  coverage {k:9s} raw {v['raw']:6d} = live {v['live']:6d} + macro-block {v['macro_block']:5d} + comment/dead {v['comment_dead']:5d}")
    L.append("  class  sites  in-bodies  file-scope  bodies  distinct  TUs  marked  unmarked   kinds")
    names = dict(A="A pins", B="B asm", C="C volatile", D="D register", E="E asm-label", F="F builtin", G="G attribute")
    for k in "ABCDEFG":
        v = c[k]
        L.append(f"  {names[k]:12s} {v['sites']:6d} {v['in_bodies']:9d} {v['file_scope']:10d} {v['bodies']:7d} {v['distinct_bodies']:9d} "
                 f"{v['tus']:5d} {v['marked']:7d} {v['unmarked']:9d}   {v['kinds']}")
    u = s["union_AD"]
    L.append(f"  UNION A–D: {u['bodies']:,} bodies · {u['distinct_bodies']:,} distinct (addresses normalized) · "
             f"{u['multi_copy_classes']:,} multi-copy classes holding {u['copies_in_multi']:,} bodies · by kind {u['by_kind']}")
    ab = s["levers_AB"]
    L.append(f"  THE PHASE'S NUMBER (pins + asm statements, GTE excluded): {ab['sites']:,} sites in {ab['bodies']:,} bodies "
             f"({ab['distinct_bodies']:,} distinct) · marked !FAKE {ab['marked']:,} · UNMARKED {ab['unmarked']:,}")
    L.append(f"  orphan !FAKE markers (no pin/asm site on the line nor below): {s.get('orphan_markers', {}).get('count', 0)}")
    L.append(f"  marked ordinary-C fakes kept by Drew's S104 ruling (a) (`do {{ }} while (0)`, dead initialisers; NOT levers): "
             f"{s.get('cfake_markers', {}).get('count', 0)}")
    g = s.get("gte_levers", {})
    if g:
        L.append(f"  GTE levers (clobbers beyond the canonical macro's): {g['sites']:,} sites ({g['via_macro']:,} via a variant macro, {g['direct']:,} direct) · "
                 f"marked {g['marked']:,} · UNMARKED {g['unmarked']:,} · unsigned GTE statements {g['unsigned']:,}")
        pt = s.get("per_tu_asm_macro_definitions", {})
        L.append(f"  per-TU asm macro definitions outside the GTE header: {pt.get('total', 0):,} {pt.get('by_kind', {})} (GTE variants {pt.get('gte_variants', 0):,})")
    p = s["pins"]
    L.append(f"  pins: {p['sites']:,} · $0 {p['zero']:,} · $sp {p['sp']} · with initializer {p['init']:,} · volatile-qualified "
             f"{p['volatile_qualified']} · bare-name {p['bare_name']} · spellings {p['spelling']}")
    ss = s["spad_stack"]
    L.append(f"  scratchpad stack-switch macro uses ({SPAD_HEADER}, NOT levers): {ss['sites']:,} sites in {ss['routines']} C functions")
    vb = s["verbatim_in_function"]
    L.append(f"  whole-body asm routines in C shells, manifest PERMANENT or SDK (NOT levers): {vb['routines']} routines · {vb['sites']:,} sites "
             f"({vb['private_copies']:,} private copies + {vb['shared_headers']} shared headers); asm-bodies NOT permanent (levers): "
             f"{vb['unlisted_sites']} site(s) {vb['unlisted_routines']}")
    L.append(f"  asm kinds: {s['asm']['kinds']}")
    L.append(f"  instruction mnemonics: {s['asm']['instruction_mnemonics']}")
    L.append(f"  gte mnemonics: {s['asm']['gte_mnemonics']}")
    m = s["macro_definitions"]
    L.append(f"  asm-bearing macro definitions: {m['total']:,} ({m['names']} names, {m['names_with_multiple_texts']} with >1 text) kinds {m['kinds']}")
    L.append("  controls (R39):")
    for r in s["controls"]:
        L.append(f"    {r['name']:52s} got {str(r['got']):6s} expected {r['expected']}  {r.get('status', 'OK' if r['ok'] else 'MISMATCH')}")
    L.append(f"  elapsed {s['elapsed_s']} s")
    return "\n".join(L)


# ----------------------------------------------------------------------------------------------------------------------
# selftest (R39): every class and every decoy, in memory
# ----------------------------------------------------------------------------------------------------------------------
FIXTURE = r'''#include "common.h"
/* a comment that says register x __asm__("$4") and asm volatile("") — never a site */
#define SHB(x) __asm__ __volatile__("" : "=r"(x) : "0"(x))
#define GTE_LDV0(r0) __asm__ volatile ("lwc2 $0, 0( %0 );" \
    "lwc2 $1, 4( %0 )" : : "r"( r0 ) : "memory")
extern volatile u16 guess_g_MenuPanel;
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");
int aF80128300(int a) __asm__("func_80128300");
struct P { s16 x; s16 y; } __attribute__((packed));
#if 0
void func_DEAD0002(void) { register s32 dead __asm__("$5"); }
#endif
INCLUDE_ASM("asm/x/asm(", func_80128400);

s32 func_80128218(s32 a0, register s32 a1) {
    register s32 zr __asm__("$0");
    register u32 s __asm__("$16") = a0;
    register volatile s32 *p asm("$4") = &guess_g_MenuPanel;
    register u8 *q __asm("$7");
    register int plain;
    volatile int buf[2];
    s32 v = *(volatile s32 *)(a0 + 0x1C);
    __asm__ __volatile__("" ::: "memory");
    __asm__ __volatile__("");
    __asm__("" : "=r"(v) : "0"(v));
    __asm__ __volatile__("" : : "r"(s));
    __asm__("addu %0,%1,$zero" : "=r"(v) : "r"(s));
    __asm__("la %0, D_800A5E94" : "=r"(p));
    SHB(v);
    ENGINE_SHB(v);
    GTE_LDV0(p);
    q = (u8 *)__builtin_memcpy((void *)a0, (void *)a1, 8);
    return v + zr + plain + buf[0] + (s32)q;
}
void func_80128500(void) {
    register s32 keep __asm__("$17"); // !FAKE: pin $17 — SCHED-ANTIDEP
    keep = 1;
    // !FAKE: stale — nothing on this line nor the next
    // !FAKE: barrier — CROSSJUMP-FENCE
    __asm__ __volatile__("");
}
'''


RESIDUE_COLS = ("file", "func", "kind", "pass", "instrument", "cause")


def load_residue(path):
    """rows of the residue TSV (config/lever_residue.tsv; reading A, Phase 39 T2): `#` lines, blank lines and the header row skipped."""
    return parse_residue((REPO / path).read_text())


def parse_residue(text):
    rows = []
    for ln in text.splitlines():
        if not ln.strip() or ln.lstrip().startswith("#"):
            continue
        f = ln.split("\t")
        if f[0] == "file":
            continue
        rows.append(dict(zip(RESIDUE_COLS, f + [""] * (len(RESIDUE_COLS) - len(f)))))
    return rows


WALLS_DEFAULT = "config/lever_walls.tsv"
WALL_RE = re.compile(r" wall:(\S+)")


def load_walls(path):
    """the wall vocabulary (P40 T19): column 1 of config/lever_walls.tsv, `#` lines, blank lines and the `tag` header skipped."""
    tags = set()
    for ln in (REPO / path).read_text().splitlines():
        if not ln.strip() or ln.lstrip().startswith("#"):
            continue
        t = ln.split("\t")[0].strip()
        if t != "tag":
            tags.add(t)
    return tags


def wall_check(residue_rows, tags, unused=()):
    """P40 T19 wall rule: every residue row's cause names a wall (` wall:<tag>`) from the vocabulary TAGS. Returns
    dict(rows, unwalled=[rows], unknown=[rows], by_tag=Counter, unwalled_by_cause=Counter keyed by the cause class, rc): rc 1 when
    UNUSED (strict_failures' residue_unused), unwalled or unknown is non-empty."""
    unwalled, unknown, by_tag, ubc = [], [], collections.Counter(), collections.Counter()
    for r in residue_rows:
        m = WALL_RE.search(r["cause"])
        if not m:
            unwalled.append(r)
            ubc[re.split(r"[(\s]", r["cause"].strip(), maxsplit=1)[0]] += 1
        elif m.group(1) not in tags:
            unknown.append(r)
        else:
            by_tag[m.group(1)] += 1
    return dict(rows=len(residue_rows), unwalled=unwalled, unknown=unknown, by_tag=by_tag, unwalled_by_cause=ubc,
                rc=1 if (unused or unwalled or unknown) else 0)


def _by_count(c):
    return "{" + ", ".join(f"{k}: {v}" for k, v in sorted(c.items(), key=lambda kv: (-kv[1], kv[0]))) + "}"


def header_macro_names(gte_header):
    """names #defined in the GTE header (any body): a body's call of one of them is the consolidated spelling, not a direct statement."""
    p = REPO / gte_header
    return {name for (_l0, _l1, name, _b) in define_blocks(p.read_text(errors="surrogateescape"))} if p.exists() else set()


def attribution(ab, lines_of):
    """(by_form Counter, unattributed sites): the `// !FAKE:` text on the site's line or the line above must match INSTRUMENT_FORMS."""
    by, bad = collections.Counter(), []
    for x in ab:
        L, txt = lines_of(x["tu"]), ""
        for ln in (x["line"], x["line"] - 1):
            if 0 < ln <= len(L) and "// " + FAKE_MARK in L[ln - 1]:
                txt = L[ln - 1][L[ln - 1].find("// " + FAKE_MARK):]; break
        form = next((n for n, rx in INSTRUMENT_FORMS if rx.search(txt)), None)
        if form: by[form] += 1
        else: bad.append(dict(x, marker=txt))
    return by, bad


def strict_failures(sites, mdefs, gte_header, residue_rows, header_macros=None):
    """The --strict failure set. Returns (fails, residue_hit, counts).
    P37 (S106): --strict reads its own words — "0 asm statements outside the GTE header" — so a DIRECT GTE statement in a body
    (kind gte / gte-unsigned: Sony's idiom spelled inline instead of as the header's macro call) is a violation here, while the
    --check headline keeps the P36 definition (the series' continuity). verbatim-body stays excluded by the manifest.
    P39 T2 (reading A): a site matching a residue row on (file==tu, func==fn, kind) leaves the failures but stays in every count.
    P39 T8: per-TU asm macro definitions (mdefs: run_census's macro defs; the GTE header's are skipped) fail one entry per def
    (tu, fn = macro name, kind asm-macro), so a residue row (file, macro name, asm-macro) excuses them. A file-scope site's fn
    (None) matches a row's empty func.
    P39 T7.1: "direct" means what the docstring above says — a site whose `via` is a macro #defined in the GTE header (header_macros;
    read from gte_header when None) is the header's macro call and passes; inline ('' via) and per-TU-macro sites are direct."""
    if header_macros is None:
        header_macros = header_macro_names(gte_header)
    ab = [x for x in sites if x["cls"] in "AB" and x["kind"] not in NON_LEVER_KINDS and x["tu"] != gte_header]
    gte_all = [x for x in sites if x["cls"] == "B" and x["kind"] in ("gte", "gte-unsigned") and x["tu"] != gte_header]
    direct_gte = [x for x in gte_all if not (x.get("via") and x["via"] in header_macros)]
    keys = {(r["file"], r["func"], r["kind"]) for r in residue_rows}
    used, fails, residue_hit = set(), [], 0
    md = [dict(tu=m["tu"], fn=m["name"], line=m["line"], cls="B", kind="asm-macro", detail=m["kind"], marked=False)
          for m in mdefs if m["tu"] != gte_header]
    pt = len(md)
    for x in ab + direct_gte + md:
        k = (x["tu"], x["fn"] or "", x["kind"])
        if k in keys:
            used.add(k); residue_hit += 1
        else:
            fails.append(x)
    counts = dict(asm=sum(1 for x in ab if x["cls"] == "B" and x["kind"] != GTE_LEVER_KIND), direct_gte=len(direct_gte), ab=len(ab), pt=pt,
                  gte_via_header=len(gte_all) - len(direct_gte), gte_via_tu=sum(1 for x in direct_gte if x.get("via")),
                  gte_inline=sum(1 for x in direct_gte if not x.get("via")),
                  residue_unused=[r for r in residue_rows if (r["file"], r["func"], r["kind"]) not in used])
    return fails, residue_hit, counts


def wall_comment_check(sites, mdefs, gte_header, residue_rows, lines_of, header_macros=None):
    """3.43 T12 (R3.43-001): every excused site's `// !FAKE:` marker (its line, else the line above — attribution()'s lookup)
    carries exactly the ` wall:<tag>`s of the residue rows whose sites use that marker line; a non-excused pin/asm site's marker
    carries none (stale). Excused sites as strict_failures takes them (ab + direct GTE + per-TU asm macro defs, matched on
    (file, func, kind)). Returns dict(sites, markers, no_marker, no_wall, wrong_wall, stale, rc): each failure list holds
    dict(site, expected=[tags], found=[tags])."""
    if header_macros is None:
        header_macros = header_macro_names(gte_header)
    ab = [x for x in sites if x["cls"] in "AB" and x["kind"] not in NON_LEVER_KINDS and x["tu"] != gte_header]
    direct_gte = [x for x in sites if x["cls"] == "B" and x["kind"] in ("gte", "gte-unsigned") and x["tu"] != gte_header
                  and not (x.get("via") and x["via"] in header_macros)]
    md = [dict(tu=m["tu"], fn=m["name"], line=m["line"], cls="B", kind="asm-macro", detail=m["kind"])
          for m in mdefs if m["tu"] != gte_header]
    tags = collections.defaultdict(set)
    for r in residue_rows:
        tags[(r["file"], r["func"], r["kind"])].update(WALL_RE.findall(r["cause"]))

    def marker(x):
        L = lines_of(x["tu"])
        for ln in (x["line"], x["line"] - 1):
            if 0 < ln <= len(L) and "// " + FAKE_MARK in L[ln - 1]:
                return ln, L[ln - 1][L[ln - 1].find("// " + FAKE_MARK):]
        return None, ""

    out = dict(sites=0, markers=0, no_marker=[], no_wall=[], wrong_wall=[], stale=[])
    req, users, text = collections.defaultdict(set), collections.defaultdict(list), {}
    for i, x in enumerate(ab + direct_gte + md):
        k = (x["tu"], x["fn"] or "", x["kind"])
        if k not in tags:
            if i < len(ab):
                ln, txt = marker(x)
                if ln and WALL_RE.search(txt):
                    out["stale"].append(dict(site=x, expected=[], found=WALL_RE.findall(txt)))
            continue
        out["sites"] += 1
        ln, txt = marker(x)
        if not ln:
            out["no_marker"].append(dict(site=x, expected=sorted(tags[k]), found=[]))
            continue
        req[(x["tu"], ln)].update(tags[k]); users[(x["tu"], ln)].append(x); text[(x["tu"], ln)] = txt
    out["markers"] = len(req)
    for key in sorted(req):
        found, want = WALL_RE.findall(text[key]), sorted(req[key])
        if not found:
            out["no_wall"].extend(dict(site=x, expected=want, found=[]) for x in users[key])
        elif sorted(found) != want:
            out["wrong_wall"].extend(dict(site=x, expected=want, found=found) for x in users[key])
    out["rc"] = 1 if (out["no_marker"] or out["no_wall"] or out["wrong_wall"] or out["stale"]) else 0
    return out


AGENT_VERDICTS = {"REFUSED", "NOTHING-USABLE", "BODY-COMPILE-ERROR", "DEFERRED-ONLY"}
ARG_REGS = {"$4", "$5", "$6", "$7", "a0", "a1", "a2", "a3", "$a0", "$a1", "$a2", "$a3"}


def residue_text(fails, sites, ledger_rows, existing_text="", keep_rows=()):
    """--write-residue (P39 T8): the residue TSV text — EXISTING_TEXT's comment and data lines verbatim, KEEP_ROWS (the input residue
    rows that matched) verbatim, plus one row per (file, func, kind) of FAILS not already present; data rows sorted by key (stable).
    pass = the delever ledger's latest row for the body (`delever <rung> <label>`, `none` never judged); instrument = `oracle DIFFERS
    on removal` / the matching site's why / `not judged`; cause = the first matching class (T8 brief), ` [3.40-agent]` when the body
    is agent-shaped (never judged, or a verdict in AGENT_VERDICTS)."""
    file_scope = "<file-scope>"   # delever.FILE_SCOPE_FN
    latest = {}
    for r in ledger_rows:
        if r.get("fn") is not None:
            latest[(r["tu"], r["fn"])] = r
    body_nh = {(s["tu"], s["fn"]): s.get("nhash") for s in sites if s["cls"] in "ABCD" and s["fn"]}
    nh_n = collections.Counter(v for v in body_nh.values() if v)
    comments, data = [], {}
    for ln in existing_text.splitlines():
        if not ln.strip() or ln.lstrip().startswith("#"):
            comments.append(ln)
            continue
        f = ln.split("\t")
        if f[0] != "file":
            data.setdefault(tuple((f + ["", "", ""])[:3]), ln)
    for r in keep_rows:
        data.setdefault((r["file"], r["func"], r["kind"]), "\t".join(r[c] for c in RESIDUE_COLS))
    groups = {}
    for x in fails:
        groups.setdefault((x["tu"], x["fn"] or "", x["kind"]), []).append(x)
    for k, xs in groups.items():
        if k in data:
            continue
        tu, fn, kind = k
        row = latest.get((tu, fn or file_scope))
        agent = row is None or row.get("verdict") in AGENT_VERDICTS
        ps = f"delever {row.get('rung') or '-'} {row.get('label') or '-'}" if row else "none"
        rs = [s for s in (row or {}).get("sites", ()) if s.get("kind") == kind]
        why = next((s["why"] for s in rs if s.get("why")), "")
        if any(s.get("oracle") == "DIFFERS" for s in rs):
            inst = "oracle DIFFERS on removal"
        elif why:
            inst = re.sub(r"\s+", " ", why).strip()[:100]
        else:
            inst = "not judged"
        nh = body_nh.get((tu, fn))
        if kind == "asm-macro":
            cause = f"asm-macro-def({xs[0]['detail']})"
        elif kind == GTE_LEVER_KIND:
            cause = "gte-clobber-steer"
        elif kind == "asm-body":
            cause = "asm-body-routine"
        elif kind == "pin" and any(str(x["detail"]) in ARG_REGS for x in xs):
            cause = "missing-parameter(pin $4-$7)"
        elif nh and nh_n[nh] >= 2:
            cause = f"head-class({nh[:12]}, n={nh_n[nh]})"
        elif row and row.get("verdict") in ("DEFERRED-ONLY", "REFUSED"):
            cause = "carve/signature-parked"
        else:
            cause = f"singleton({kind})"
        if agent:
            cause += " [3.40-agent]"
        data[k] = "\t".join((tu, fn, kind, ps, inst, cause))
    return "\n".join(comments + ["\t".join(RESIDUE_COLS)] + [data[k] for k in sorted(data)]) + "\n"


@contextlib.contextmanager
def fixture_tree(files, *modules):
    """A tree {rel: text} under cache/ standing in for REPO in this module and `modules` (the selftests of 3.45 T33)."""
    import tempfile
    mods = [sys.modules[__name__], *modules]
    old = [m.REPO for m in mods]
    (old[0] / "cache").mkdir(exist_ok=True)
    with tempfile.TemporaryDirectory(dir=old[0] / "cache", prefix="lc_fixture.") as td:
        for rel, text in files.items():
            p = pathlib.Path(td) / rel
            p.parent.mkdir(parents=True, exist_ok=True)
            p.write_text(text)
        try:
            for m in mods:
                m.REPO = pathlib.Path(td)
            yield
        finally:
            for m, o in zip(mods, old):
                m.REPO = o


def selftest():
    r = walk_file(FIXTURE, "src/fx/x.c", False, global_names={"ENGINE_SHB": "launder"})
    got = collections.Counter((s["cls"], s["kind"]) for s in r["sites"])
    want = collections.Counter({("A", "pin"): 5, ("D", "register"): 2, ("C", "decl-file"): 1, ("C", "decl-body"): 1, ("C", "cast"): 1,
                                ("B", "barrier"): 3, ("B", "launder"): 3, ("B", "keepalive"): 1, ("B", "instruction"): 2,
                                # the fixture's GTE_LDV0 carries a "memory" clobber Sony's gte_ldv0 lacks: a gte-lever once the T5 tables
                                # (config/gte/canonical.json + sig_cache.json, tracked) exist — they do in every checkout
                                ("B", GTE_LEVER_KIND if _gte_lookup()[1] else "gte"): 1,
                                ("E", "asm-label"): 2, ("F", "builtin"): 1, ("G", "attribute"): 1})
    ok = True
    if got != want:
        print(f"selftest: sites got {dict(got)}\n          want {dict(want)}"); ok = False
    pins = [s for s in r["sites"] if s["cls"] == "A"]
    regs = sorted(s["detail"] for s in pins)
    if regs != ["$0", "$16", "$17", "$4", "$7"]:
        print(f"selftest: pin registers {regs}"); ok = False
    if sum(1 for s in pins if s.get("init")) != 2 or sum(1 for s in pins if s.get("zero")) != 1 or sum(1 for s in pins if s.get("volatile")) != 1:
        print("selftest: pin attributes (init/zero/volatile) wrong"); ok = False
    if sorted(s["kind"] for s in r["sites"] if s["cls"] == "D") != ["register", "register"] or \
       sorted(s["detail"] for s in r["sites"] if s["cls"] == "D") != ["", "paren"]:
        print(f"selftest: bare register kinds {[(s['kind'], s['detail']) for s in r['sites'] if s['cls'] == 'D']}"); ok = False
    marked = sorted((s["kind"], s["marked"]) for s in r["sites"] if s["fn"] == "func_80128500")
    if marked != [("barrier", True), ("pin", True)]:
        print(f"selftest: !FAKE marks {marked}"); ok = False
    if len(r["orphan_markers"]) != 1:
        print(f"selftest: orphan markers {r['orphan_markers']} (want exactly the stale line)"); ok = False
    via = sorted(s["detail"] for s in r["sites"] if s.get("via"))
    if via != ["ENGINE_SHB", "GTE_LDV0", "SHB"]:
        print(f"selftest: macro uses {via}"); ok = False
    mk = sorted((m["name"], m["kind"]) for m in r["macro_defs"])
    if mk != [("GTE_LDV0", "gte"), ("SHB", "launder")]:
        print(f"selftest: macro definitions {mk}"); ok = False
    cov = r["coverage"]
    bad = [k for k, v in cov.items() if v["raw"] != v["live"] + v["macro_block"] + v["comment_dead"]]
    if bad or r["unclassified"]:
        print(f"selftest: coverage {cov} unclassified {r['unclassified']}"); ok = False
    # the dead pin and the comment are comment/dead; the GTE define's first line is macro-block; the `asm(` inside the
    # INCLUDE_ASM path string is a live token with the role "string"
    if cov["register"]["comment_dead"] != 2 or cov["asm"]["macro_block"] != 1 or cov["asm"]["comment_dead"] != 3 or cov["asm"]["live"] != 16:
        print(f"selftest: coverage buckets {cov['register']} / {cov['asm']}"); ok = False
    if not any(s["kind"] == "instruction" and s["detail"] == "addu" for s in r["sites"]) or \
       not any(s["kind"] == "instruction" and s["detail"] == "la" for s in r["sites"]):
        print("selftest: instruction mnemonics not recorded"); ok = False
    if sorted(d["name"] for d in r["defs"]) != ["func_80128218", "func_80128500"]:
        print(f"selftest: defs {[d['name'] for d in r['defs']]}"); ok = False
    # strict_failures (P39 T2, reading A): residue rows leave the failures, unmatched rows are reported
    pin = dict(tu="src/fx/x.c", fn="func_1", line=3, cls="A", kind="pin", detail="$16", marked=True)
    gte = dict(tu="src/fx/x.c", fn="func_2", line=9, cls="B", kind="gte", detail="rtps", marked=False)
    row = lambda f, fn, k: dict(file=f, func=fn, kind=k, **{"pass": "sched2", "instrument": "pin", "cause": "fx"})
    f1, h1, c1 = strict_failures([pin], [], GTE_HEADER_DEFAULT,[])
    if f1 != [pin] or h1 != 0:
        print("selftest: strict (i) pin without residue not in fails"); ok = False
    f2, h2, c2 = strict_failures([pin], [], GTE_HEADER_DEFAULT,[row("src/fx/x.c", "func_1", "pin")])
    if f2 or h2 != 1 or c2["residue_unused"]:
        print(f"selftest: strict (ii) residue row did not exclude the pin ({len(f2)} fails, hit {h2})"); ok = False
    f3, h3, c3 = strict_failures([], [], GTE_HEADER_DEFAULT,[row("src/fx/y.c", "func_9", "pin")])
    if f3 or h3 or len(c3["residue_unused"]) != 1:
        print(f"selftest: strict (iii) residue-unused {len(c3['residue_unused'])} (want 1)"); ok = False
    f4, h4, c4 = strict_failures([gte], [], GTE_HEADER_DEFAULT,[row("src/fx/x.c", "func_1", "pin")])
    if f4 != [gte] or h4 or len(c4["residue_unused"]) != 1:
        print("selftest: strict (iv) direct gte statement escaped the failures"); ok = False
    # T7.1: a header-macro call passes the GTE clause; an inline statement and a per-TU macro call are direct
    hdr = dict(gte, fn="func_3", via="gte_rtps")
    tum = dict(gte, fn="func_4", via="gte_stsxy3_f4")
    inl = dict(gte, fn="func_5", via="")
    f5, _, c5 = strict_failures([hdr], [], GTE_HEADER_DEFAULT,[], header_macros={"gte_rtps"})
    if f5 or c5["direct_gte"] or c5["gte_via_header"] != 1:
        print("selftest: strict (v) a header-macro GTE call failed --strict"); ok = False
    f6, _, c6 = strict_failures([inl], [], GTE_HEADER_DEFAULT,[], header_macros={"gte_rtps"})
    if f6 != [inl] or c6["gte_inline"] != 1:
        print("selftest: strict (vi) an inline GTE statement passed --strict"); ok = False
    f7, _, c7 = strict_failures([tum], [], GTE_HEADER_DEFAULT,[], header_macros={"gte_rtps"})
    if f7 != [tum] or c7["gte_via_tu"] != 1:
        print("selftest: strict (vii) a per-TU GTE macro call passed --strict"); ok = False
    # T8: one failure per per-TU asm macro def; a residue row (file, macro name, asm-macro) excuses exactly that def
    md1 = dict(name="SHB", kind="launder", line=4, tu="src/fx/x.c")
    md2 = dict(name="KEEP", kind="keepalive", line=7, tu="src/fx/x.c")
    mdh = dict(name="gte_rtps", kind="gte", line=1, tu=GTE_HEADER_DEFAULT)
    f8, h8, c8 = strict_failures([], [md1, md2, mdh], GTE_HEADER_DEFAULT, [row("src/fx/x.c", "SHB", "asm-macro")])
    if [(x["fn"], x["kind"]) for x in f8] != [("KEEP", "asm-macro")] or h8 != 1 or c8["residue_unused"] or c8["pt"] != 2:
        print(f"selftest: strict (viii) asm-macro residue row excused {h8} def(s), fails {[x['fn'] for x in f8]}"); ok = False
    # T8: --write-residue round-trips — its rows excuse every failure, none unused (a file-scope site's func is empty)
    fsc = dict(pin, fn=None, cls="B", kind="barrier", detail="")
    lg = [dict(tu="src/fx/x.c", fn="func_1", rung="B", label="t", verdict="RESIDUE",
               sites=[dict(kind="pin", line=3, verdict="NEEDED", why="", oracle="DIFFERS")])]
    s9 = [pin, gte, inl, fsc, dict(pin, line=4, detail="$5")]
    f9, _, _ = strict_failures(s9, [md1, md2], GTE_HEADER_DEFAULT, [])
    txt = residue_text(f9, s9, lg)
    rr = parse_residue(txt)
    f10, h10, c10 = strict_failures(s9, [md1, md2], GTE_HEADER_DEFAULT, rr)
    want_c = {("func_1", "pin"): "missing-parameter(pin $4-$7)", ("SHB", "asm-macro"): "asm-macro-def(launder) [3.40-agent]"}
    got_c = {(r["func"], r["kind"]): r["cause"] for r in rr}
    if f10 or h10 != len(f9) or c10["residue_unused"] or len(rr) != 6 or any(got_c.get(k) != v for k, v in want_c.items()) or \
       residue_text(f9, s9, lg, existing_text=txt) != txt:
        print(f"selftest: --write-residue round trip: {len(f10)} fails, {len(c10['residue_unused'])} unused, rows {got_c}"); ok = False
    # P40 T19 wall rule: unused, unwalled and unknown-tag rows each fail; a fully walled, fully used set passes; new rows are unwalled
    wl = lambda t: dict(row("src/fx/x.c", "func_1", "pin"), cause=f"singleton(pin) wall:{t}")
    if wall_check([wl("w1")], {"w1"})["rc"] != 0 or wall_check([wl("w1")], {"w1"})["by_tag"] != {"w1": 1}:
        print("selftest: walls (i) a fully walled set failed"); ok = False
    if wall_check([wl("w1")], {"w1"}, unused=[wl("w1")])["rc"] != 1:
        print("selftest: walls (ii) a residue-unused row passed"); ok = False
    w3 = wall_check([wl("w1"), row("src/fx/x.c", "func_2", "pin")], {"w1"})
    if w3["rc"] != 1 or len(w3["unwalled"]) != 1 or w3["unwalled_by_cause"] != {"fx": 1}:
        print(f"selftest: walls (iii) an unwalled row passed ({w3['unwalled_by_cause']})"); ok = False
    w4 = wall_check([wl("nope")], {"w1"})
    if w4["rc"] != 1 or len(w4["unknown"]) != 1:
        print("selftest: walls (iv) an unknown-tag row passed"); ok = False
    w5 = wall_check(rr, {"w1"})
    if len(w5["unwalled"]) != len(rr) or w5["unwalled_by_cause"].get("missing-parameter") != 1:
        print(f"selftest: walls (v) --write-residue rows are not unwalled ({w5['unwalled_by_cause']})"); ok = False
    # 3.45 T33: a name resolved from a declaration header — the file's own declaration or definition first, in text order
    ev = {"src/A/a.c": name_events('#include "A.h"\nextern s32 D_own;\nvoid f(void) { D_own = D_hdr; g(); func_late(); }\n'
                                   'void func_late(void) { extern s32 D_blk; D_blk = 1; }\nvoid k(void) { func_late(); /* D_cmt */ }\n'
                                   's32 *tab[] = { &D_tab };\n#define SHARED_FN func_bound\n#include "../shared/b.h"\n#undef SHARED_FN\n'
                                   'void m(void) { func_bound(); }\n',
                                   {"D_own", "D_hdr", "D_blk", "D_cmt", "D_tab", "func_late", "func_bound", "D_body", "D_carried", "D_none"}),
          "src/shared/b.h": name_events("extern s32 D_carried;\nvoid SHARED_FN(void) { D_body = D_carried; }\n", {"D_body", "D_carried"})}
    inc_ = {"src/A/a.c": ["src/A/A.h", "src/shared/b.h"], "src/shared/b.h": []}
    if tu_uses("src/A/a.c", lambda f: ev.get(f, []), lambda f: inc_[f], {"src/A/A.h"}) != {"D_hdr", "func_late", "D_tab", "D_body"}:
        print(f"selftest: header names a TU uses {sorted(tu_uses('src/A/a.c', lambda f: ev.get(f, []), lambda f: inc_[f], {'src/A/A.h'}))}"); ok = False
    # and the include graph over a tree: transitive, include/ as the fallback
    with fixture_tree({"include/game.h": "extern s32 D_1;\n", "src/A/A.h": '#include "game.h"\nextern s32 f(void);\n',
                       "src/A/a.c": '#include "A.h"\nvoid g(void) { D_1 = 0; }\n', "src/A/b.c": '#include "A.h"\n',
                       "src/B/b.c": '#include "game.h"\n'}):
        als = {"src/A/a.c": ["A"], "src/A/b.c": ["A"], "src/B/b.c": ["B"]}
        gi, gt = header_includers(als)
        hd = HeaderDecls(1, als)
        if gi["include/game.h"] != {"A", "B"} or gt["src/A/A.h"] != {"src/A/a.c", "src/A/b.c"} or len(gt["include/game.h"]) != 3 or \
           sorted(hd.names) != ["include/game.h", "src/A/A.h"] or hd.users("include/game.h", "D_1") != ["src/A/a.c"] or \
           hd.views("include/game.h", "D_1") != [("src/A/a.c", True), ("src/B/b.c", False)] or \
           hd.views("src/A/A.h", "f") != [("src/A/a.c", False)]:
            print(f"selftest: header includers {dict(gt)}, users {hd.uses}"); ok = False
    # 3.45 T36: a use of a macro defined in SPAD_HEADER is spad-stack, no lever; the same $sp write inline, or in a macro another file defines, is one
    sw = '__asm__ volatile("addiu $sp, $sp, 4\\n\\tlw $sp, 0($sp)" : : : "memory")'
    use = "void f(void) {\n    g();\n    LEAVE();\n}\n"
    with fixture_tree({SPAD_HEADER: f"#define LEAVE() {sw}\n", "src/A/a.c": use, "src/A/b.c": f"void f(void) {{\n    g();\n    {sw};\n}}\n",
                       "src/A/c.c": f"#define LEAVE() {sw}\n{use}"}):
        kinds_of = lambda f, g: [s["kind"] for s in walk_file((REPO / f).read_text(), f, False, global_names=g)["sites"] if s["cls"] == "B"]
        g1, g2 = global_asm_macros(["src/A/a.c", "src/A/b.c"]), global_asm_macros(["src/A/a.c", "src/A/c.c"])
        sk = [kinds_of("src/A/a.c", g1), kinds_of("src/A/b.c", g1), kinds_of("src/A/c.c", g2), kinds_of("src/A/a.c", g2)]
    if sk != [[SPAD_KIND], ["instruction"], ["instruction"], ["instruction"]] or SPAD_KIND not in NON_LEVER_KINDS or "instruction" in NON_LEVER_KINDS:
        print(f"selftest: stack-switch macro / inline / own macro / name defined twice {sk}"); ok = False
    # 3.41 T6 attribution: a marker without an instrument fails; a P36-form and a 3.40-form marker pass
    al = {"src/fx/a.c": ["register s32 a __asm__(\"$4\"); // !FAKE: pin $4 — NEEDED (P36 rung B t8_tus2)",
                         "// !FAKE: launder — pass: 3.40 T11 crack G23; instrument: delever_search",
                         "__asm__(\"\" : \"=r\"(x) : \"0\"(x));",
                         "__asm__(\"\" : \"=r\"(y) : \"0\"(y));  // !FAKE: launder"]}
    asite = lambda ln: dict(tu="src/fx/a.c", fn="func_1", line=ln, cls="A", kind="pin", detail="", marked=True)
    aby, abad = attribution([asite(1), asite(3), asite(4)], al.__getitem__)
    if aby != {"P36": 1, "PA3": 1} or [x["line"] for x in abad] != [4]:
        print(f"selftest: attribution {dict(aby)} unattributed {[x['line'] for x in abad]} (want P36 1, PA3 1, line 4 unattributed)"); ok = False
    # 3.43 T12 wall comments: the marker carries its rows' tags — a correct tag passes; none is no-wall; another is wrong-wall;
    # a tag on a non-excused site's marker is stale; an asm macro def's marker sits on the line above the #define
    wf = {"src/fx/w.c": ["__asm__(\"\" : \"=r\"(x) : \"0\"(x));  // !FAKE: launder — P36 rung B t1 wall:w1",
                         "__asm__(\"\" : \"=r\"(x) : \"0\"(x));  // !FAKE: launder — P36 rung B t1",
                         "__asm__(\"\" : \"=r\"(x) : \"0\"(x));  // !FAKE: launder — P36 rung B t1 wall:w2",
                         "__asm__(\"\" : \"=r\"(x) : \"0\"(x));  // !FAKE: launder — P36 rung B t1 wall:w1",
                         "#ifndef SHB  // !FAKE: asm-macro-def wall:w3",
                         "#define SHB(x) __asm__(\"\" : \"=r\"(x) : \"0\"(x))"]}
    wsite = lambda ln, fn: dict(tu="src/fx/w.c", fn=fn, line=ln, cls="B", kind="launder", detail="", marked=True)
    wrow = lambda fn, k, t: dict(row("src/fx/w.c", fn, k), cause=f"singleton({k}) wall:{t}")
    wrows = [wrow("f1", "launder", "w1"), wrow("f2", "launder", "w1"), wrow("f3", "launder", "w1"), wrow("SHB", "asm-macro", "w3")]
    wmd = [dict(name="SHB", kind="launder", line=6, tu="src/fx/w.c")]
    wcc = wall_comment_check([wsite(1, "f1")], wmd, GTE_HEADER_DEFAULT, wrows, wf.__getitem__, header_macros=set())
    if wcc["rc"] or wcc["sites"] != 2 or wcc["markers"] != 2:
        print(f"selftest: wall comments (i) a correct tag failed {wcc}"); ok = False
    wcc = wall_comment_check([wsite(2, "f2")], [], GTE_HEADER_DEFAULT, wrows, wf.__getitem__, header_macros=set())
    if wcc["rc"] != 1 or len(wcc["no_wall"]) != 1 or wcc["no_wall"][0]["expected"] != ["w1"]:
        print(f"selftest: wall comments (ii) a missing tag passed {wcc}"); ok = False
    wcc = wall_comment_check([wsite(3, "f3")], [], GTE_HEADER_DEFAULT, wrows, wf.__getitem__, header_macros=set())
    if wcc["rc"] != 1 or len(wcc["wrong_wall"]) != 1 or wcc["wrong_wall"][0]["found"] != ["w2"]:
        print(f"selftest: wall comments (iii) a different tag passed {wcc}"); ok = False
    wcc = wall_comment_check([wsite(4, "f9")], [], GTE_HEADER_DEFAULT, wrows, wf.__getitem__, header_macros=set())
    if wcc["rc"] != 1 or len(wcc["stale"]) != 1 or wcc["sites"] != 0:
        print(f"selftest: wall comments (iv) a stale tag passed {wcc}"); ok = False
    print(f"selftest: {'OK' if ok else 'FAIL'} — {len(r['sites'])} sites, {len(r['defs'])} defs, {len(r['macro_defs'])} asm macros")
    return ok


# ----------------------------------------------------------------------------------------------------------------------
def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--check", action="store_true", help="exit 1 if any pin / asm statement (GTE excluded) lacks a `// !FAKE:` marker")
    ap.add_argument("--strict", action="store_true", help="with --check: exit 1 if ANY pin / asm statement remains outside the GTE header")
    ap.add_argument("--residue", default=None, metavar="PATH",
                    help="with --strict: TSV (file, func, kind, pass, instrument, cause) of sites excluded from the failures, still counted")
    ap.add_argument("--write-residue", default=None, metavar="PATH",
                    help="with --check --strict: write a residue TSV row per (file, func, kind) still failing (existing rows of PATH and "
                         "matched --residue rows kept verbatim; pass/instrument from the delever ledger, cause classified)")
    ap.add_argument("--walls", default=WALLS_DEFAULT, metavar="PATH",
                    help="with --strict --residue: wall vocabulary TSV (tag = column 1); exit 1 on a residue row whose cause lacks "
                         "' wall:<tag>', names a tag not in PATH, or is unused")
    ap.add_argument("--gte-header", default=GTE_HEADER_DEFAULT)
    ap.add_argument("--out-dir", default=OUT_DIR_DEFAULT)
    ap.add_argument("--sites", action="store_true", help="also write every site to lever_sites.jsonl (scratch)")
    ap.add_argument("-j", "--jobs", type=int, default=os.cpu_count() or 4)
    ap.add_argument("--no-cache", action="store_true")
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--quiet", action="store_true")
    a = ap.parse_args()
    if a.selftest:
        sys.exit(0 if selftest() else 1)
    if a.write_residue and not (a.check and a.strict):
        ap.error("--write-residue needs --check --strict")
    s, sites, table, mdefs = run_census(a.jobs, use_cache=not a.no_cache, out_dir=a.out_dir, want_sites=a.sites or a.check, gte_header=a.gte_header)
    if not a.quiet:
        print(table)
    rc = 0
    if not s["coverage_ok"]:
        print(f"lever_census: COVERAGE DEFECT — {s['unclassified']} unclassified token(s) or a raw/live mismatch (R32); see {a.out_dir}/lever_unclassified.txt")
        rc = 1
    if any(not c["ok"] for c in s["controls"]):
        print("lever_census: a known-true control MISMATCHED (R39) — the instrument is wrong, not the tree")
        rc = 1
    if a.check:
        if s["orphan_markers"]["count"]:
            print(f"lever_census --check: {s['orphan_markers']['count']} ORPHAN !FAKE marker(s) — a marker with no pin/asm site on its line "
                  f"(nor below): {s['orphan_markers']['sample'][:6]} — tools/delever.py --scrub cleans them")
            rc = 1
        ab = [x for x in sites if x["cls"] in "AB" and x["kind"] not in NON_LEVER_KINDS and x["tu"] != a.gte_header]
        un = [x for x in ab if not x["marked"]]
        _lc = {}
        aby, unattr = attribution(ab, lambda tu: _lc.setdefault(tu, (REPO / tu).read_text(errors="replace").split("\n")))
        attr_line = (f"attributed {len(ab) - len(unattr):,} {dict(sorted(aby.items()))}, {len(unattr):,} UNATTRIBUTED "
                     f"(no instrument in the !FAKE text, forms {[n for n, _ in INSTRUMENT_FORMS]})")
        for x in unattr[:10]:
            print(f"  unattributed: {x['tu']}:{x['line']} {x['fn']} {x['cls']}/{x['kind']} {x['marker'][:80]!r}")
        if unattr:
            rc = 1
        if a.strict:
            residue_rows = load_residue(a.residue) if a.residue else []
            pt = s.get("per_tu_asm_macro_definitions", {}).get("total", 0)
            ptk = s.get("per_tu_asm_macro_definitions", {}).get("by_kind", {})
            fails, residue_hit, c = strict_failures(sites, mdefs, a.gte_header, residue_rows)
            if a.write_residue:
                import delever   # lazy: delever imports this module
                wp = REPO / a.write_residue
                wp.parent.mkdir(parents=True, exist_ok=True)
                unused = {(r["file"], r["func"], r["kind"]) for r in c["residue_unused"]}
                keep = [r for r in residue_rows if (r["file"], r["func"], r["kind"]) not in unused]
                wp.write_text(residue_text(fails, sites, delever.load_ledger(), wp.read_text() if wp.exists() else "", keep))
                print(f"lever_census --write-residue: {len(parse_residue(wp.read_text()))} row(s) -> {a.write_residue}")
            gl = s.get("gte_levers", {}).get("sites", 0)
            wc = wall_check(residue_rows, load_walls(a.walls), c["residue_unused"]) if a.residue else None
            wall_bad = bool(wc and wc["rc"])
            print(f"lever_census --check --strict: pins {s['pins']['sites']}, asm {c['asm']}, "
                  f"gte-levers {gl}, direct GTE statements in bodies {c['direct_gte']} (via-header {c['gte_via_header']}, "
                  f"via-per-TU {c['gte_via_tu']}, inline {c['gte_inline']}), per-TU asm macro definitions {pt} {ptk}, "
                  f"volatile-needed {s['classes']['C']['sites']}, register-needed {s['classes']['D']['sites']}, "
                  f"residue {residue_hit}, residue-unused {len(c['residue_unused'])} — "
                  f"{'OK' if not fails and not wall_bad else 'FAIL'}")
            print(f"lever_census --check: {attr_line} — {'OK' if not unattr else 'FAIL'}")
            for r in c["residue_unused"][:10]:
                print(f"  residue-unused: {r['file']} {r['func']} {r['kind']}")
            if wc:
                print(f"walls: rows {wc['rows']}, unwalled {len(wc['unwalled'])}, unknown-tag {len(wc['unknown'])}, by tag {_by_count(wc['by_tag'])}")
                print(f"unwalled by cause: {_by_count(wc['unwalled_by_cause'])}")
                for r in wc["unknown"][:10]:
                    print(f"  unknown-tag: {r['file']} {r['func']} {r['kind']} {r['cause']}")
            if fails:
                for x in fails[:10]:
                    print(f"  {x['tu']}:{x['line']} {x['fn']} {x['cls']}/{x['kind']} {x['detail']}")
                rc = 1
            if wall_bad:
                rc = 1
            if a.residue:
                wcc = wall_comment_check(sites, mdefs, a.gte_header, residue_rows,
                                         lambda tu: _lc.setdefault(tu, (REPO / tu).read_text(errors="replace").split("\n")))
                print(f"wall comments: sites {wcc['sites']}, markers {wcc['markers']}, no-marker {len(wcc['no_marker'])}, "
                      f"no-wall {len(wcc['no_wall'])}, wrong-wall {len(wcc['wrong_wall'])}, stale {len(wcc['stale'])} — "
                      f"{'OK' if not wcc['rc'] else 'FAIL'}")
                bad = [(n, e) for n in ("no_marker", "no_wall", "wrong_wall", "stale") for e in wcc[n]]
                for n, e in bad[:10]:
                    x = e["site"]
                    print(f"  {n.replace('_', '-')}: {x['tu']}:{x['line']} {x['fn']} {x['kind']} expected {e['expected']} found {e['found']}")
                if wcc["rc"]:
                    rc = 1
        else:
            print(f"lever_census --check: {len(ab):,} pin/asm sites, {len(ab) - len(un):,} marked !FAKE, {len(un):,} UNMARKED, {attr_line} — {'OK' if not un and not unattr else 'FAIL'}")
            if un:
                for x in un[:10]:
                    print(f"  {x['tu']}:{x['line']} {x['fn']} {x['cls']}/{x['kind']} {x['detail']}")
                rc = 1
    sys.exit(rc)


if __name__ == "__main__":
    main()
