#!/usr/bin/env python3
"""argcheck — every call site whose in-scope declaration is NARROWER than the callee's real definition.

WHY THIS EXISTS (P36 S102, the burst of 20). Six T7 agents, working independently on different functions and never
seeing each other's results, each reached score 0 by restoring an argument the source had dropped: a7 (a cast at the
call), a8 (a widened function-pointer-array prototype), a11 (a dispatch-table call given its object pointer), a12 (a
call given the value it loads), a13 (a definition given its two parameters), a25 (a call re-issued at the callee's real
four-argument arity). In every one the register pin was hired to fake the instruction the missing argument would have
emitted, and the mechanisms were different each time — combine's `added_sets_2` gate (`combine.c:1458`), a copy
preference applied ahead of first-fit (`global.c:1535/1589` → `:997-1030`) whose argument copy degenerates into a
self-move deleted at `toplev.c:3142`, reorg's liveness half (`reorg.c:3374`, the use added to
`CALL_INSN_FUNCTION_USAGE` at `:428`) — but the CLASS is one, and no candidate generator can reach it: every family in
`delever.recipe_candidates` rewrites statements and declarations, none edits a call's ARGUMENT LIST.

So this is a static filter, not a search. It answers, for the whole tree at once, the question each of those agents had
to answer by hand with one grep: does this call site's declaration agree with the callee's real definition?

WHAT IT REPORTS, and what the scope column does and does not mean. The scope says which FIX is available, not whether
the body can be banked:
  * ANY scope — the CAST route is bankable body-only, because the cast lives inside the definition: agent a7 closed
    `func_8013BC7C` with `((void (*)(void *))f)(p)` against a FILE-scope `(void)` declaration, and a25 re-issued a call
    at the callee's real four-argument arity the same way.
  * BLOCK scope — the declaration itself can also be widened in the same edit as the body (a8's
    `extern void (*D_80192FD0[])(u8 *);`), which is the more readable spelling.
  * FILE scope — widening the DECLARATION belongs to the types phase, because gcc 2.7.2 rejects a conflicting
    block-scope redeclaration outright; three such are already recorded by name (`func_80136824`, `func_80168828`,
    `func_80157D20`).

KNOWN BLIND SPOT, measured against the six agent cracks this was built from. It finds a7, a12 and a25 and it CANNOT find
a13: `func_80157D20` is declared `(void)` in 131 of its 138 defining sites AND defined `(void)`, so no declaration
disagrees with any definition — the missing parameters exist only in the target's bytes, where the prologue copies two
argument registers. A declaration comparison is blind to a definition that is uniformly wrong; only the residual sees
those. So this census is a lower bound on the class, and the residual remains the oracle.

The real arity is read from the DEFINITION, wherever it lives: a `.c` under `src/`, or a shared body header under
`src/shared/` (P35's one-source-per-function shape). A definition is the ground truth; a declaration is a claim.
"""
import collections
import argparse, collections, json, os, pathlib, re, sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import lever_census as lc

REPO = pathlib.Path(__file__).resolve().parent.parent
NAME = r"[A-Za-z_]\w*"
DEF = re.compile(r"^[ \t]*[A-Za-z_][\w \t*]*?\b(" + NAME + r")\s*\(([^;{]*)\)\s*\{", re.M)   # leading blanks: 116 indented file-scope
                                                                                              # definitions were invisible (P37 T4, 2026-09-12)
DECL = re.compile(r"\bextern\s+([A-Za-z_][\w \t*]*?)\b(" + NAME + r")\s*\(([^;)]*)\)\s*;")   # (ret, name, params) — P41 T3


def arity(params):
    """The number of declared parameters. `void` and an empty list are both 0, but they are NOT the same claim: an empty
    list is K&R "unspecified", which gcc accepts against any call, while `(void)` is a positive assertion of none."""
    p = params.strip()
    if p == "" or p == "void":
        return 0
    depth, n = 0, 1
    for ch in p:
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        elif ch == "," and depth == 0:
            n += 1
    return n


RET = re.compile(r"^([A-Za-z_][\w \t*]*?)\b" + NAME + r"\s*\(")


def definitions():
    """{name: (arity, params, where, ret)} from every DEFINITION in the tree. The return type comes with it because the
    CAST route — the one that stays body-only at either scope — needs the whole signature, not just the arity."""
    out, binds, aliases = {}, [], []
    _ALL.clear()
    _RDR.clear()                                                      # T22.c14: the resolver memo reads _ALL / _ALIAS
    for f in sorted(list((REPO / "src").glob("**/*.c")) + list((REPO / "src" / "shared").glob("**/*.h"))):
        rel = str(f.relative_to(REPO))
        try:
            txt = f.read_text(errors="surrogateescape")
        except OSError:
            continue
        masked = lc.sc.mask_text(txt)
        for m in DEF.finditer(masked):
            name, params = m.group(1), m.group(2)
            if name in ("if", "for", "while", "switch", "return", "sizeof"):
                continue
            head = masked[m.start():m.start(1)].strip()
            out.setdefault(name, (arity(params), params.strip(), rel, head or "void"))
            _ALL[name].append((arity(params), params.strip(), rel, head or "void"))
        # K&R definitions — `f(a, b, c)` then `s16 a; s16 b; u8 *c;` then `{`. DEF above requires `) {` and never saw them:
        # 505 functions are defined this way and 95 had no other readable definition, so R19, R25 and the census were
        # blind to them (found S103 by R25's known-true check: func_8012956C's callee func_801299C8 was absent). The
        # params string carries the DEFAULT-PROMOTED types (char/short → int, float → double): that is what a K&R callee
        # receives, so a prototype cast built from it stays compatible with the definition.
        for m in KR_DEF.finditer(masked):
            name, names = m.group(1), [n.strip() for n in m.group(2).split(",")]
            if name in ("if", "for", "while", "switch", "return", "sizeof"):
                continue
            ptypes = kr_params(names, m.group(3))
            head = masked[m.start():m.start(1)].strip()
            out.setdefault(name, (len(names), ", ".join(ptypes), rel, head or "int"))
            if (len(names), ", ".join(ptypes), rel) not in {(a_, p_, r_) for (a_, p_, r_, _) in _ALL[name]}:
                _ALL[name].append((len(names), ", ".join(ptypes), rel, head or "int"))   # every definition, per binary (R48)
        # 3.44 T5.c7: `<ret> CNAME(<params>) __asm__("SYM");` + a CNAME body in this file = a definition of SYM in this binary
        # (func_80188250_body -> func_8018035C); without it SYM's callers here resolve to another binary's body. Kept in
        # _ALIAS, read by resolve_definition_ret only: fed to resolve_definition too it surfaces 7,701 new arity rows
        # (5,784+1,639 func_80161208 alone; 106 if limited to SYMs with another body) — a scope for a later task. Scanned on
        # the masked text: share_census.mask_text keeps string literals (the label) and blanks comments and dead blocks.
        # Registered after the SHARED_FN binds below (aF801848DC -> func_801842C0 has its body via a cross header).
        aliases += [(m.group(1), m.group(2), rel) for m in FN_ASM_ALIAS.finditer(masked) if m.group(1) != m.group(2)]
        for m in SHARED_BIND.finditer(txt):
            binds.append((m.group(1), str((f.parent / m.group(2)).resolve().relative_to(REPO)), rel, m.group(0)))
    # 3.42 T4.c2: a cross header (C0557) defines SHARED_FN; each `#define SHARED_FN <own>` / `#include` site is <own>'s definition
    # in the including TU's binary (where = that TU) — without it the callers resolve to another binary's same-named body.
    for own, hdr, rel, site in binds:
        for d in _ALL.get("SHARED_FN", []):
            if d[2] == hdr:
                ps = bind_params(site, d[1])
                out.setdefault(own, (arity(ps), ps, rel, d[3]))
                _ALL[own].append((arity(ps), ps, rel, d[3]))
    _ALIAS.clear()
    for cname, sym, rel in aliases:
        for d in [d for d in _ALL.get(cname, []) if d[2] == rel]:
            if d not in _ALIAS[sym]:
                _ALIAS[sym].append(d)
    return out


SHARED_BIND = re.compile(r'^#define SHARED_FN (\w+)\s*\n(?:#define SHARED_(?:SLOT\w*|ARGS) .*\n)*#include "([^"]+)"', re.M)   # slots: T40.c6
SHARED_ARGS = re.compile(r"^#define SHARED_ARGS (.*?)\s*(?:/\*.*|//.*)?$", re.M)   # 3.45 T23: `void SHARED_FN(SHARED_ARGS) {`, the site's own parameter list


def bind_params(site, params):
    """The parameters of a shared body at one SHARED_BIND site (its text): SHARED_ARGS is what the site defines it to be."""
    m = SHARED_ARGS.search(site)
    return m.group(1) if m and params.strip() == "SHARED_ARGS" else params
FN_ASM_ALIAS = re.compile(r"\b(" + NAME + r")\s*\([^;{)]*\)\s*__asm__\s*\(\s*\"(\w+)\"\s*\)\s*;")   # = type_census's (b70efb06e0)


_ALL = collections.defaultdict(list)     # {name: [every definition]} — filled by definitions(); the per-TU resolver reads it
_ALIAS = collections.defaultdict(list)   # {SYM: [asm-label alias bodies]} — resolve_definition_ret only (T5.c7)


def _binary_of(rel):
    parts = rel.split("/")
    return parts[1] if len(parts) >= 3 and parts[0] == "src" and parts[1] not in ("shared", "resident") else None


def resolve_definition(name, rel, first):
    """The definition a declaration in `rel` means (P37 T4, 2026-09-12; R48): a function is identified by its DEFINITION, not its name —
    6,419 names carry more than one body (func_800CB8A4 is `void (void)` in md_MAIN_026 (since named guess_FreeObjectAndSubObject_15), `void (s32)` in md_MAIN_022, `void (void *)` in
    md_MAIN_025). One fleet-wide signature -> it; else the declaring TU's own binary's definition; else main's/resident's; else None
    ("cross-binary": the TU's binary has no definition and the fleet disagrees — counted apart, never called a lie)."""
    cands = _ALL.get(name) or ([first] if first else [])
    if not cands:
        return None
    sigs = {(c[0], c[1]) for c in cands}
    if len(sigs) == 1:
        return cands[0]
    b = _binary_of(rel)
    if b:
        own = [c for c in cands if _binary_of(c[2]) == b]
        if own:
            return own[0]
    mr = [c for c in cands if c[2].count("/") == 1 or c[2].startswith("src/resident/")]
    if mr:
        return mr[0]
    return None


_RDR = {}                                # T22.c14: resolve_definition_ret memo {(name, binary, first if no candidates): result}


def resolve_definition_ret(name, rel, first):
    """resolve_definition with the RETURN type in the fleet signature set (P41 T3): one fleet-wide (arity, params, norm(ret))
    -> it; else the declaring TU's own binary's; else main's/resident's; else None (cross-binary). T22.c14: memoized per (name,
    the TU's binary, `first` only when the name has no definition) — the result reads rel only through _binary_of (was: 4.1 M
    calls recomputing the signature set, ~5 min of type_census's single core)."""
    k = (name, _binary_of(rel), None if (_ALL.get(name) or _ALIAS.get(name)) else first)
    try:
        return _RDR[k]
    except KeyError:
        pass
    except TypeError:                                                 # an unhashable `first`: not memoized
        return _resolve_definition_ret(name, rel, first)
    r = _RDR[k] = _resolve_definition_ret(name, rel, first)
    return r


def _resolve_definition_ret(name, rel, first):
    cands = (_ALL.get(name, []) + _ALIAS.get(name, [])) or ([first] if first else [])
    if not cands:
        return None
    if len({(c[0], c[1], norm_ret(c[3])) for c in cands}) == 1:
        return cands[0]
    b = _binary_of(rel)
    if b:
        own = [c for c in cands if _binary_of(c[2]) == b]
        if own:
            return own[0]
    mr = [c for c in cands if c[2].count("/") == 1 or c[2].startswith("src/resident/")]
    return mr[0] if mr else None


TYPEDEF_HEADERS = ("include/common.h", "include/struct_types.h", "src/shared/engine_types.h")
_TD = {}
_RET_DROP = {"static", "extern", "inline", "__inline__", "const"}


def typedefs():
    """{name: [tokens]} — `typedef <base> <name>;` and `typedef struct X {...} Name;` (→ `struct X`) from the canonical
    headers only (P41 T3). A TU-local typedef is not resolved."""
    if _TD:
        return _TD
    for h in TYPEDEF_HEADERS:
        try:
            m = lc.sc.mask_text((REPO / h).read_text(errors="surrogateescape"))
        except OSError:
            continue
        for t in re.finditer(r"\btypedef\s+([^;{}()\[\]]+?)\s*\b(" + NAME + r")\s*;", m):
            _TD.setdefault(t.group(2), re.findall(r"\w+|\*", t.group(1)))
        for t in re.finditer(r"\btypedef\s+(struct|union)\s+(" + NAME + r")\s*\{", m):
            depth, j = 0, t.end() - 1
            while j < len(m):
                depth += (m[j] == "{") - (m[j] == "}")
                if depth == 0:
                    break
                j += 1
            k = m.find(";", j)
            if k < 0:
                continue
            for part in m[j + 1:k].split(","):
                pm = re.fullmatch(r"\s*(\**)\s*(" + NAME + r")\s*", part)
                if pm and pm.group(2) not in ("__attribute__",):
                    _TD.setdefault(pm.group(2), [t.group(1), t.group(2)] + list(pm.group(1)))
    return _TD


_NR = {}                                 # T22.c14: norm_ret memo {spelling: canonical} (typedefs() is read once per process)


def norm_ret(t):
    """A return-type spelling in canonical form (P41 T3): static/extern/inline/__inline__/const dropped, canonical typedefs
    expanded, `T*` == `T *`, `unsigned` == `unsigned int`, `signed int` == `int`; `long`, `char`, `signed char` stay distinct.
    T22.c14: memoized on the spelling (was: 110 M calls re-tokenizing the same few hundred spellings)."""
    r = _NR.get(t)
    if r is None:
        r = _NR[t] = _norm_ret(t)
    return r


def _norm_ret(t):
    td = typedefs()
    toks = [x for x in re.findall(r"\w+|\*", t or "") if x not in _RET_DROP]
    for _ in range(8):
        out, changed, tag = [], False, False
        for x in toks:
            if x != "*" and not tag and x in td and td[x] != [x]:
                out.extend(y for y in td[x] if y not in _RET_DROP)
                changed = True
            else:
                out.append(x)
            tag = x in ("struct", "union", "enum")
        toks = out
        if not changed:
            break
    words = [x for x in toks if x != "*"]
    stars = len(toks) - len(words)
    if words in (["unsigned"],):
        words = ["unsigned", "int"]
    elif words in (["signed", "int"], ["signed"]):
        words = ["int"]
    return " ".join(words) + (" " + "*" * stars if stars else "")


CALL = re.compile(r"\b(" + NAME + r")\s*\(")


def _discarded(m, s, pos):
    """True when the call at s[pos:] (name start) is an expression statement whose value is dropped."""
    j = pos - 1
    while j >= 0 and s[j].isspace():
        j -= 1
    # the tail: the matching `)` then `;`
    k, depth = s.find("(", pos), 0
    while k < len(s):
        depth += (s[k] == "(") - (s[k] == ")")
        if depth == 0:
            break
        k += 1
    k += 1
    while k < len(s) and s[k].isspace():
        k += 1
    if k >= len(s) or s[k] != ";":
        return False
    if j < 0 or s[j] in ";{}:":
        return True
    if s[j] == ")":
        if re.search(r"\(\s*void\s*\)$", s[max(0, j - 12):j + 1]):
            return True
        d, i = 0, j
        while i >= 0:
            d += (s[i] == ")") - (s[i] == "(")
            if d == 0:
                break
            i -= 1
        return bool(re.search(r"\b(if|while|for)\s*$", s[max(0, i - 16):i]))
    return bool(re.search(r"\b(else|do)$", s[max(0, j - 5):j + 1]))


def result_uses(names):
    """{name: (calls, used)} over src/**/*.c + src/shared/**/*.h (P41 T3): `used` counts the calls whose value is not
    dropped by an expression statement. Declaration and definition lines are skipped."""
    names = set(names)
    out = {n: [0, 0] for n in names}
    for f in sorted(list((REPO / "src").glob("**/*.c")) + list((REPO / "src" / "shared").glob("**/*.h"))):
        try:
            masked = lc.sc.mask_text(f.read_text(errors="surrogateescape"))
        except OSError:
            continue
        if not any(n in masked for n in names):
            continue
        skip = {m.start(1) for m in DEF.finditer(masked)} | {m.start(1) for m in KR_DEF.finditer(masked)}
        for m in CALL.finditer(masked):
            n = m.group(1)
            if n not in names or m.start(1) in skip:
                continue
            ls = masked.rfind("\n", 0, m.start()) + 1
            le = masked.find("\n", m.start())
            if "extern" in masked[ls:le if le >= 0 else len(masked)]:
                continue
            out[n][0] += 1
            if not _discarded(m, masked, m.start(1)):
                out[n][1] += 1
    return {n: tuple(v) for n, v in out.items()}


def kr_params(names, decl_block):
    """[type] — the DEFAULT-PROMOTED type of each K&R parameter, in order, read from the declaration block between the
    parameter list and the `{` (an undeclared parameter is `int`, as in C89)."""
    types = {}
    for decl in decl_block.split(";"):
        dm = re.match(r"^\s*((?:(?:unsigned|signed|const|struct|union|volatile)\s+)*[A-Za-z_]\w*)\s*(.*)$", decl.strip())
        if not dm:
            continue
        for part in dm.group(2).split(","):
            pm = re.match(r"^\s*(\**)\s*([A-Za-z_]\w*)\s*$", part)
            if pm:
                types[pm.group(2)] = (dm.group(1) + (" " + pm.group(1) if pm.group(1) else "")).strip()
    out = []
    for n in names:
        t = types.get(n, "int")
        if "*" not in t and re.fullmatch(r"(?:unsigned\s+|signed\s+)?(?:s8|u8|s16|u16|char|short)(?:\s+int)?", t):
            t = "int"
        elif t == "float":
            t = "double"
        out.append(t)
    return out


KR_DEF = re.compile(r"^[ \t]*[A-Za-z_][\w \t*]*?\b(" + NAME + r")\s*\(\s*(" + NAME + r"(?:\s*,\s*" + NAME + r")*)\s*\)\s*\n"
                    r"((?:[ \t]*[A-Za-z_][^;{}()]*;[ \t]*\n)+)\s*\{", re.M)


_SCAN = {}                               # T22.c14: scan's arguments for its fork workers (inherited, never pickled)


def _scan_chunk(files):
    return [_scan_file(f, *_SCAN["args"]) for f in files]


def scan(defs, only_needed_argpins=True, returns=False, jobs=1, hd=None):
    """[row] — one row per narrower-than-real declaration, with the scope that decides whether it is bankable.
    `returns` (P41 T3; type_census only): also one kind="return" row per declaration whose normalized return type differs
    from its definition's (other callers read declared/real and get the arity rows only). T22.c14: `jobs` > 1 scans the files in
    fork workers (each file independent; defs / _ALL / _ALIAS read-only, inherited), the rows merged in the sorted file order (was:
    one core, ~3 min of type_census). 3.45 T33: a declaration of a declaration header (`hd`, a lc.HeaderDecls; built here when not
    given) gives the rows its including TUs would give for their own line (HeaderDecls.views), each held against that TU's binary: `tu` and
    `line` are the header's, `user` the TU."""
    files = sorted(list((REPO / "src").glob("**/*.c")) + list((REPO / "src" / "shared").glob("**/*.h")))
    hd = hd if hd is not None else lc.HeaderDecls(max(jobs, os.cpu_count() or 1))
    files += [REPO / h for h in sorted(hd.names)]
    if jobs <= 1:
        return [r for f in files for r in _scan_file(f, defs, only_needed_argpins, returns, hd)]
    import gc
    import multiprocessing
    _SCAN["args"] = (defs, only_needed_argpins, returns, hd)
    typedefs()                                                        # built once in the parent, shared by the forks
    chunks = [files[i:i + 64] for i in range(0, len(files), 64)]
    gc.collect()
    gc.freeze()                                                       # fewer copy-on-write pages in the workers
    try:
        with multiprocessing.get_context("fork").Pool(jobs) as pool:
            out = pool.map(_scan_chunk, chunks, chunksize=1)
    finally:
        gc.unfreeze()
        _SCAN.clear()
    return [r for ch in out for rows in ch for r in rows]


def _scan_file(f, defs, only_needed_argpins, returns, hd=None):
    """scan's rows of one file (T22.c14: the loop body, unchanged)."""
    rows = []
    if True:
        rel = str(f.relative_to(REPO))
        try:
            txt = f.read_text(errors="surrogateescape")
        except OSError:
            return rows
        if "extern" not in txt:
            return rows
        masked = lc.sc.mask_text(txt)
        lines = masked.split("\n")
        raw_lines = txt.split("\n")             # the K&R marker lives in a comment, which the mask blanks
        # the bodies of this TU, and which of them hold a NEEDED pin on an argument register
        argpin_fns = set()
        if "!FAKE" in txt:
            for s in lc.walk_file(txt, rel, rel.endswith(".h"))["sites"]:
                if s["cls"] in "AB" and s["kind"] == "pin" and s.get("detail") in ("$4", "$5", "$6", "$7"):
                    argpin_fns.add(s.get("fn"))
        spans = [(m.group(1), masked[:m.start()].count("\n") + 1,
                  masked[:m.end()].count("\n") + 1) for m in DEF.finditer(masked)]
        def fn_at(ln):
            for name, a, _ in spans:
                if a <= ln:
                    last = name
                else:
                    break
            return last if spans and spans[0][1] <= ln else None
        def decl_rows(callee, params, dret, tu, used, i, depth):
            """The rows of one declaration as `tu` sees it: the file itself, or a TU that includes this header (3.45 T33). A header line
            that `tu`'s binary neither uses nor defines says nothing there."""
            rows, real = [], defs.get(callee)
            first = real
            if _ALL:
                real = resolve_definition(callee, tu, real)
                if real is None:
                    real = defs.get(callee)
                    cross = True
                else:
                    cross = False
            else:
                cross = False
            dec = arity(params)
            holder = fn_at(i + 1)
            if dec < real[0]:                   # the arity row (the old `dec >= real[0]` skip, now skipping only this row)
                if params.strip() == "" and real[0] > 0:
                    kind = "K&R-empty"          # accepts any call; not itself an error, but m2c then calls it with none
                else:
                    kind = "narrow"
                rows.append(dict(tu=rel, line=i + 1, callee=callee, declared=dec, real=real[0],
                                 real_params=real[1], defined_in=real[2], scope="block" if depth > 0 else "file",
                                 kind=kind, reason="arity", in_fn=holder,
                                 argpin=bool(holder and holder in argpin_fns),
                                 cross_binary=cross,               # the fleet disagrees and this binary has no definition: not a lie
                                 # a byte-proven K&R site (P37 rung D: the calls pass another count and every prototype form moved the
                                 # bytes): `()` + `// K&R: n of m args (…)` on the line — counted APART from the lies (the plan's "zero")
                                 kr_marked=("// K&R:" in raw_lines[i]) if i < len(raw_lines) else False))
            if returns:                         # the return row (P41 T3): resolved with the return in the signature set
                rreal = resolve_definition_ret(callee, tu, first) if _ALL else first
                rcross = rreal is None
                rreal = rreal or first
                if norm_ret(dret) != norm_ret(rreal[3]):
                    rows.append(dict(tu=rel, line=i + 1, callee=callee, declared=dec, real=rreal[0],
                                     real_params=rreal[1], defined_in=rreal[2], scope="block" if depth > 0 else "file",
                                     kind="return", reason="return", decl_ret=norm_ret(dret), def_ret=norm_ret(rreal[3]),
                                     in_fn=holder, argpin=bool(holder and holder in argpin_fns),
                                     cross_binary=rcross, kr_marked=False))
            if tu != rel:
                rows = [dict(r, user=tu) for r in rows if used or not r["cross_binary"]]
            return rows
        depth = 0
        for i, l in enumerate(lines):
            for m in DECL.finditer(l):
                dret, callee, params = m.group(1), m.group(2), m.group(3)
                if defs.get(callee) is None:
                    continue
                for tu, used in (hd.views(rel, callee) if hd and rel in hd.names else ((rel, True),)):
                    rows += decl_rows(callee, params, dret, tu, used, i, depth)
            depth += l.count("{") - l.count("}")
            depth = max(depth, 0)
    return rows


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--json", help="write the rows here")
    ap.add_argument("--argpin-only", action="store_true", help="only bodies holding a NEEDED $4-$7 pin")
    a = ap.parse_args()
    defs = definitions()
    rows = scan(defs)
    if a.argpin_only:
        rows = [r for r in rows if r["argpin"]]
    by_callee = collections.Counter(r["callee"] for r in rows)
    by_scope = collections.Counter(r["scope"] for r in rows)
    by_kind = collections.Counter(r["kind"] for r in rows)
    pinned = [r for r in rows if r["argpin"]]
    print(f"argcheck: {len(defs)} definitions read; {len(rows)} declaration(s) narrower than the definition, "
          f"over {len(by_callee)} callee(s)")
    print(f"  by scope: {dict(by_scope)}   (the CAST route is body-only at either scope; only widening the "
          f"DECLARATION needs block scope)")
    print(f"  by kind:  {dict(by_kind)}")
    print(f"  in a body that still holds a NEEDED $4-$7 pin: {len(pinned)} row(s) in "
          f"{len({(r['tu'], r['in_fn']) for r in pinned})} body/bodies — the targeted draw")
    for c, n in by_callee.most_common(12):
        ex = next(r for r in rows if r["callee"] == c)
        print(f"    {c:16s} {n:5d} site(s)  declared {ex['declared']} vs real {ex['real']}  ({ex['defined_in']})")
    if a.json:
        pathlib.Path(a.json).write_text(json.dumps(rows, indent=1))
        print(f"  rows -> {a.json}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
