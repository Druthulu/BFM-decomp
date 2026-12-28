#!/usr/bin/env python3
"""decl_census.py -- every `extern` declaration of src/ and include/, joined to the object it names (3.45 T32). Read-only.

What it does: joins declarations to objects (TU -> binary by the .d files, name -> address by the linked ELF), classifies, projects.
What exists: type_census reads each file alone, with no include graph and no ELF; sig_evidence joins functions only.
The delta: that join, for data and functions, over a complete declaration parser.

  decl_census.py [-j 16] [--out-dir cache/census/decls]   # the census: symbols.jsonl, files.json, summary.txt, summary.json, unparsed.txt
  decl_census.py --binary B                               # print one binary's records of the last census, file names spelled out
  decl_census.py --project [-j 16]                        # src/ lines and retype cost now, after headers, after the dedupe: projection.{txt,json}
  decl_census.py --selftest

IDENTITY. The key of a record is (binary, address, data|func); the address is the declared symbol's (its asm label when it has one) in
that binary's `nm`. `identity`: `main` / `resident` (inside that image's ELF sections, bss included) and `unowned` (in no image at all)
are FLEET objects: one object for all binaries. `binary` is an object of that binary only (`image`: own, or other = inside other
overlays' ranges but outside its own image). `noaddr`: the name is not in the ELF; kept, keyed by name, counted apart.

CLASS. shared: a FLEET object with one resolved type over the fleet. binary: one resolved type within the binary (`fleet_disagree`:
a FLEET object whose binaries disagree with each other). disagree: more than one resolved type within the binary.
`T x[]` and `T x[4]` are compatible in C and are one type (counted as `open dims`); `f()` and `f(void)` are two.

CAUSES of a disagreement; the primary one is the first of this order that applies:
  ledgered-lie     the callee is in config/lying_exceptions.tsv, ret_view_casts.tsv or kr_view_casts.tsv (def in this binary, or FLEET)
  asm-alias        without the declarations made through an asm label one type is left
  file-local-type  two types differ in a struct/typedef defined outside the canonical headers (C0361); shown as `Name@bodyhash`
  block-scope      without the block-scope declarations one type is left (C0463, C0688)
  array-or-scalar  an array against a non-array (C0271)
  width-sign       two scalars, or two pointers to scalars, of another width, sign or rank; a pointer against a 1/2-byte scalar
  wave-type        void* / word against pointer, struct against anything else, M2C_UNK: what the typing waves settle
  void-return      void against a value return
  arity            two prototypes with different parameter counts
  array-length     two arrays of different lengths
  qualifier        const / volatile only
  kr-empty         `()` against a prototype
  other            none of these

A use = an identifier outside declarations (not a member name, string or asm text); a header's uses belong to every TU whose .d
lists it. A cast = `(T)sym`, `(T *)&sym`, a function cast, RET_AS/KR_AS, or a type_census site whose base is the symbol.
--project needs the census and `share_census.py --copies`, both of the current tree, and stops when one is stale. It rewrites each file line
by line (in memory) per state and counts what is left; every total closes against the printed parts. Its assumptions are in projection.txt.
Record lists of TUs/headers are indexes into files.json (`tus[binary]`, `headers`). No output carries a time stamp.
"""
import argparse, bisect, collections, concurrent.futures, functools, hashlib, json, multiprocessing, os, pathlib, pickle, posixpath, \
    re, shutil, subprocess, sys, zlib

REPO = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
import cache_data
import share_census as sc
import type_census as tc
# sig_evidence is NOT imported: without rabbitizer (the system python) its import re-executes it as a program (os.execv)

OUT_DIR_DEFAULT = "cache/census/decls"
BUILD_HOW = "make"
CENSUS_HOW = "/usr/bin/python3 tools/decl_census.py"
CANON = ("src/shared/engine_types.h", "src/shared/engine_prelude.h")          # plus every include/ header
CAUSES = ["ledgered-lie", "asm-alias", "file-local-type", "block-scope", "array-or-scalar", "width-sign", "wave-type", "void-return",
          "arity", "array-length", "qualifier", "kr-empty", "other"]
FLEET = ("main", "resident", "unowned")

# ----------------------------------------------------------------------------------------------------------------------
# the declaration parser. A type is a tuple tree:
#   ("b", name, quals)  scalar or typedef name     ("s", "struct Tag", hash, quals)  aggregate (hash "" = canonical or undefined)
#   ("S", kw, tag, body, quals)  an unresolved aggregate specifier
#   ("p", t, quals) pointer    ("a", dim|None, t) array    ("f", params|None, ret) function; params None = `()`, ("e",) = `...`
# ----------------------------------------------------------------------------------------------------------------------
TOK = re.compile(r'"(?:\\.|[^"\\])*"|[A-Za-z_]\w*|0[xX][0-9A-Fa-f]+\w*|\d+\w*|\.\.\.|<<|>>|->|\S')
STORAGE = {"extern", "static", "register", "auto", "typedef", "inline", "__inline__", "__inline", "__extension__"}
QUALS = {"const": "const", "__const__": "const", "__const": "const", "volatile": "volatile", "__volatile__": "volatile",
         "__volatile": "volatile"}
SCALAR_WORDS = {"void", "char", "short", "int", "long", "float", "double", "signed", "unsigned", "__signed__", "__signed"}
AGG = {"struct", "union", "enum"}
ASM = {"__asm__", "asm", "__asm"}
IDENT = re.compile(r"[A-Za-z_]\w*\Z")
RESERVED = STORAGE | set(QUALS) | SCALAR_WORDS | AGG | ASM | {"__attribute__", "return", "if", "else", "while", "for", "do", "switch",
                                                              "case", "goto", "break", "continue", "sizeof", "default"}


class Unparsed(Exception):
    pass


class _P:
    def __init__(self, toks):
        self.t, self.i = toks, 0

    def peek(self, k=0):
        return self.t[self.i + k] if self.i + k < len(self.t) else None

    def next(self):
        if self.i >= len(self.t):
            raise Unparsed("unexpected end")
        self.i += 1
        return self.t[self.i - 1]

    def expect(self, x):
        if self.next() != x:
            raise Unparsed(f"expected {x}")

    def group(self, o, c):
        """The tokens inside a balanced group; the cursor stands on `o` and ends after `c`."""
        self.expect(o)
        a, d = self.i, 1
        while d:
            x = self.next()
            d += (x == o) - (x == c)
        return self.t[a:self.i - 1]

    def quals(self):
        q = set()
        while self.peek() in QUALS:
            q.add(QUALS[self.next()])
        return q

    def specifiers(self):
        q, words, base = set(), [], None
        while True:
            x = self.peek()
            if x in QUALS:
                q.add(QUALS[self.next()])
            elif x in STORAGE:
                self.next()
            elif x == "__attribute__":
                self.next()
                self.group("(", ")")
            elif x in SCALAR_WORDS and base is None:
                words.append(self.next())
            elif x in AGG and base is None and not words:
                kw, tag, body = self.next(), None, None
                if self.peek() == "__attribute__":
                    self.next()
                    self.group("(", ")")
                if self.peek() and IDENT.match(self.peek()):
                    tag = self.next()
                if self.peek() == "{":
                    body = " ".join(self.group("{", "}"))
                if tag is None and body is None:
                    raise Unparsed("aggregate without tag or body")
                base = ("S", kw, tag, body)
            elif x and IDENT.match(x) and x not in RESERVED and base is None and not words \
                    and not (self.implicit and self.peek(1) == "(" and self.peek(2) not in ("*", "(")):
                base = ("b", self.next())
            else:
                break
        qs = " ".join(sorted(q))
        if words:
            return ("b", " ".join(words), qs)
        if base is None:
            return ("b", "int", qs)
        return base + (qs,)

    implicit = False                         # set for a file-scope head: `extern f(void);` declares an int function

    def declarator(self, t):
        """(name|None, type) of one declarator over base type t."""
        while self.peek() == "*":
            self.next()
            t = ("p", t, " ".join(sorted(self.quals())))
        x, name, inner = self.peek(), None, None
        if x == "(" and (self.peek(1) in ("*", "(", "__attribute__") or (self.implicit and self.peek(1) and IDENT.match(self.peek(1))
                                                                         and self.peek(2) in (")", "[", "("))):
            inner = self.group("(", ")")
        elif x and IDENT.match(x) and x not in RESERVED:
            name = self.next()
        t = self.suffixes(t)
        if inner is not None:
            sub = _P(inner)
            sub.implicit = self.implicit
            name, t = sub.declarator(t)
            if sub.peek() is not None:
                raise Unparsed("trailing tokens in a nested declarator")
        return name, t

    def suffixes(self, t):
        sfx = []
        while self.peek() in ("[", "("):
            if self.peek() == "[":
                sfx.append(("a", dim(self.group("[", "]"))))
            else:
                sfx.append(("f", params(self.group("(", ")"))))
        for k, v in reversed(sfx):
            t = (k, v, t)
        return t


def dim(toks):
    if not toks:
        return None
    s = "".join(toks)
    s2 = re.sub(r"\b(0[xX][0-9A-Fa-f]+|\d+)[uUlL]*\b", lambda m: str(int(m.group(1), 0)) if m.group(1) != "00" else "0", s)
    if re.fullmatch(r"[\d+*()/<>-]+", s2):
        try:
            return int(eval(s2.replace("/", "//"), {"__builtins__": {}}))      # digits and operators only (the fullmatch above)
        except Exception:
            pass
    return s


def split_commas(toks):
    out, d, cur = [], 0, []
    for x in toks:
        d += (x in ("(", "[", "{")) - (x in (")", "]", "}"))
        if x == "," and d == 0:
            out.append(cur)
            cur = []
        else:
            cur.append(x)
    return out + [cur]


def adjust(t):
    """A parameter's type as C adjusts it: array -> pointer, function -> pointer, no top-level qualifier."""
    if t[0] == "a":
        return ("p", t[2], "")
    if t[0] == "f":
        return ("p", t, "")
    return t[:-1] + ("",)


def params(toks):
    if not toks:
        return None
    if toks == ["void"]:
        return ()
    out = []
    for p in split_commas(toks):
        if p == ["..."]:
            out.append(("e",))
            continue
        if not p:
            raise Unparsed("empty parameter")
        q = _P(p)
        b = q.specifiers()
        _, t = q.declarator(b)
        if q.peek() is not None:
            raise Unparsed(f"parameter: {' '.join(p)[:60]}")
        out.append(adjust(t))
    return tuple(out)


def asm_label(p):
    g = p.group("(", ")")
    if not g or any(not x.startswith('"') for x in g):
        raise Unparsed("asm label is not a string")
    return "".join(x[1:-1] for x in g)


@functools.lru_cache(maxsize=1 << 17)
def parse_decl(text):
    """[(name, type, label|None)] of one declaration statement (its `;` optional). Raises Unparsed, never guesses."""
    toks = TOK.findall(text)
    if toks and toks[-1] == ";":
        toks.pop()
    p = _P(toks)
    p.implicit = True
    base = p.specifiers()
    out = []
    while True:
        name, t = p.declarator(base)
        if name is None:
            raise Unparsed("no declared name")
        label = None
        while p.peek() in ASM or p.peek() == "__attribute__":
            if p.next() == "__attribute__":
                p.group("(", ")")
            else:
                label = asm_label(p)
        out.append((name, t, label))
        if p.peek() is None:
            return out
        p.expect(",")


# ----------------------------------------------------------------------------------------------------------------------
# rendering and resolving types
# ----------------------------------------------------------------------------------------------------------------------
@functools.lru_cache(maxsize=1 << 17)
def render(t, inner=""):
    k = t[0]
    if k == "e":
        return "..."
    if k in ("b", "s", "S"):
        if k == "S":
            nm = " ".join(x for x in (t[1], t[2], "{" + t[3] + "}" if t[3] is not None else None) if x)
        else:
            nm = t[1] + ("@" + t[2] if k == "s" and t[2] else "")
        return " ".join(x for x in (t[-1], nm, inner) if x)
    if k == "p":
        s = "*" + (t[2] + " " if t[2] else "") + inner
        return render(t[1], f"({s.strip()})" if t[1][0] in ("a", "f") else s.strip())
    if k == "a":
        return render(t[2], f"{inner}[{'' if t[1] is None else t[1]}]")
    ps = "" if t[1] is None else ", ".join(render(x) for x in t[1]) or "void"
    return render(t[2], f"{inner}({ps})")


def scalar(words):
    w = [{"__signed__": "signed", "__signed": "signed"}.get(x, x) for x in words.split()]
    if not set(w) <= SCALAR_WORDS:
        return None
    u = "unsigned" in w
    if "void" in w or "float" in w or "double" in w:
        return "void" if "void" in w else "f32" if "float" in w else "f64"
    if "char" in w:
        return "u8" if u else "s8" if "signed" in w else "char"
    if "short" in w:
        return "u16" if u else "s16"
    n = w.count("long")
    return ("u64" if u else "s64") if n > 1 else ("ulong" if u else "long") if n else ("u32" if u else "s32")


SIZE = {"u8": 1, "s8": 1, "char": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "long": 4, "ulong": 4, "enum": 4, "f32": 4, "u64": 8, "s64": 8,
        "f64": 8}


def add_quals(t, q):
    if not q or t[0] == "e":
        return t
    if t[0] == "a":
        return ("a", t[1], add_quals(t[2], q))
    if t[0] == "f":
        return t
    return t[:-1] + (" ".join(sorted(set(t[-1].split()) | set(q.split()))),)


def resolve(t, env, depth=0):
    """t with every typedef followed. env(name) -> a type already named (("s", …) or an unresolved tree) or None; aggregates are asked
    as `struct Tag`. A name env does not know stays ("b", "?name")."""
    k = t[0]
    if k == "e" or k == "s":
        return t
    if k == "p":
        return ("p", resolve(t[1], env, depth), t[2])
    if k == "a":
        return ("a", t[1], resolve(t[2], env, depth))
    if k == "f":
        return ("f", None if t[1] is None else tuple(adjust(x) if x[0] != "e" else x for x in (resolve(p, env, depth) for p in t[1])),
                resolve(t[2], env, depth))
    if k == "S":
        if t[1] == "enum":
            return ("b", "enum", t[4])
        if t[3] is not None:
            return ("s", f"{t[1]} {t[2] or ''}".strip(), body_hash(t[3]), t[4])
        got = env(f"{t[1]} {t[2]}")
        return add_quals(got, t[4]) if got else ("s", f"{t[1]} {t[2]}", "", t[4])
    s = scalar(t[1])
    if s or t[1] in SIZE:                    # a scalar, or one already resolved
        return ("b", s or t[1], t[2])
    if t[1].startswith("?"):
        name = t[1][1:]
    else:
        name = t[1]
    got = env(name) if depth < 12 else None
    if got is None:
        return ("b", "?" + name, t[2])
    return add_quals(resolve(got, env, depth + 1), t[2])


def body_hash(body):
    return hashlib.sha1(re.sub(r"\s+", " ", body).strip().encode("utf-8", "surrogateescape")).hexdigest()[:8]


def typedef_entries(stmt, canon):
    """[(name, tree)] a typedef statement defines: its names, and its tag when it has a body."""
    out = []
    for name, t, _ in parse_decl(stmt):
        path, b = [], t
        while b[0] in ("p", "a", "f"):
            path.append(b)
            b = b[1] if b[0] == "p" else b[2]
        if b[0] == "S" and b[3] is not None and b[1] != "enum":
            nm = f"{b[1]} {b[2]}" if b[2] else (name if t[0] == "S" else out[0][1][1] if out and out[0][1][0] == "s" else f"{b[1]} of {name}")
            s = ("s", nm, "" if canon else body_hash(b[3]), "")
            if b[2] and not any(e[0] == nm for e in out):
                out.append((nm, s))
            nt = add_quals(s, b[4])
            for x in reversed(path):
                nt = ("p", nt, x[2]) if x[0] == "p" else (x[0], x[1], nt)
            t = nt
        out.append((name, t))
    return out


# ----------------------------------------------------------------------------------------------------------------------
# comparing types
# ----------------------------------------------------------------------------------------------------------------------
@functools.lru_cache(maxsize=1 << 16)
def diff(a, b):
    """The causes in which two resolved types differ (frozenset; empty = the same or compatible)."""
    if a == b:
        return frozenset()
    ka, kb = a[0], b[0]
    if ka == "a" or kb == "a":
        if ka == kb:
            r = diff(a[2], b[2])
            return r | {"array-length"} if None not in (a[1], b[1]) and a[1] != b[1] else r
        return frozenset({"array-or-scalar"}) | (diff(a[2], b) if ka == "a" else diff(a, b[2]))
    if ka == "f" and kb == "f":
        r = set()
        if a[2] != b[2]:
            va, vb = a[2][:2] == ("b", "void"), b[2][:2] == ("b", "void")
            r |= {"void-return"} if va != vb else diff(a[2], b[2])
        if a[1] is None or b[1] is None:
            if a[1] != b[1]:
                r.add("kr-empty")
            return frozenset(r)
        if len(a[1]) != len(b[1]):
            r.add("arity")
        for x, y in zip(a[1], b[1]):
            r |= {"arity"} if (x == ("e",)) != (y == ("e",)) else diff(x, y)
        return frozenset(r)
    if ka == "p" and kb == "p":
        r = set(diff(a[1], b[1]))
        if (a[1][:2] == ("b", "void")) != (b[1][:2] == ("b", "void")) or a[1][0] != b[1][0]:
            r = (r - {"width-sign", "other", "void-return"}) | {"wave-type"}
        return frozenset(r | ({"qualifier"} if a[2] != b[2] else set()))
    if ka != "e" and kb != "e" and a[-1] != b[-1] and ka == kb and a[:-1] == b[:-1]:
        return frozenset({"qualifier"})
    if "s" in (ka, kb):
        local = any(x[0] == "s" and x[2] for x in (a, b))
        return frozenset({"wave-type"} | ({"file-local-type"} if local else set()))
    if "p" in (ka, kb):
        o = b if ka == "p" else a
        return frozenset({"width-sign"} if o[0] == "b" and SIZE.get(o[1], 4) < 4 else {"wave-type"} if o[0] == "b" else {"other"})
    if ka == "b" and kb == "b":
        if a[1][0] == "?" or b[1][0] == "?" or "void" in (a[1], b[1]):
            return frozenset({"wave-type"})
        return frozenset({"width-sign"})
    return frozenset({"other"})


def distinct(types):
    """The incompatible types among `types`: an open `T[]` joins a sized `T[n]`."""
    sized = {t[2] for t in types if t[0] == "a" and t[1] is not None}
    return sorted({t for t in types if not (t[0] == "a" and t[1] is None and t[2] in sized)}, key=render)


def agrees(decls, d):
    """yes | kr-only | no: the declared types against the definition's."""
    c = set()
    for t in decls:
        c |= diff(t, d)
    return "yes" if not c else "kr-only" if c == {"kr-empty"} else "no"


def causes_of(rows, ledgered):
    """All causes of a disagreement, in precedence order. rows: [(type, is_alias, is_block, has_unk)] with > 1 distinct type."""
    ts = distinct({r[0] for r in rows})
    c = set()
    for i, a in enumerate(ts):
        for b in ts[i + 1:]:
            c |= diff(a, b)
    unk = {r[0] for r in rows if r[3]}
    if unk and unk & set(ts):
        c.add("wave-type")
    if ledgered:
        c.add("ledgered-lie")
    for k, cause in ((1, "asm-alias"), (2, "block-scope")):
        left = {r[0] for r in rows if not r[k]}
        if len(left) < len({r[0] for r in rows}) and len(distinct(left)) <= 1:
            c.add(cause)
    c = c or {"other"}
    return [x for x in CAUSES if x in c]


# ----------------------------------------------------------------------------------------------------------------------
# scanning one file
# ----------------------------------------------------------------------------------------------------------------------
SCAN = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|\b(?:extern|typedef|struct|union|enum)\b|[{}]')
SIMPLE_STMT = re.compile(r'[^;{}"]*(?:"[^"\n]*"[^;{}"]*)*;')
STR = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'')
USE = re.compile(r"(?<!->)(?<!\.)\b[A-Za-z_]\w*")
EXT_LINE = re.compile(r"^[ \t]*extern\b", re.M)
SHARED_EV = re.compile(r'^[ \t]*#[ \t]*(?:(define)[ \t]+SHARED_FN[ \t]+(\w+)|(undef)[ \t]+SHARED_FN\b|(include)[ \t]+"([^"]+)")', re.M)
DEFINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+(\w+)(\([^)]*\))?(.*)$", re.M)
MULTI_DEFINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+\w+(?:.*\\\n)+.*$", re.M)
CAST = re.compile(r"\(\s*(" + tc.TYPE_NAME + r")\s*(\**)\s*\)\s*(\(*\s*)(&?)\s*([A-Za-z_]\w*)(?!\w)"
                  r"(?=\s*(\[|\(|\.|->|))")
FN_CAST = re.compile(r"\(\s*\*+\s*\)\s*\([^()]*\)\s*\)\s*\(*\s*&?\s*([A-Za-z_]\w*)")
AS_CAST = re.compile(r"\b(?:RET_AS|KR_AS)\s*\([^,()]*,\s*([A-Za-z_]\w*)")


def _brace_end(t, i):
    """Index after the `}` closing the `{` at i, or -1."""
    d = 0
    for m in sc._BRACE.finditer(t, i):
        x = m.group(0)
        d += (x == "{") - (x == "}")
        if d == 0:
            return m.end()
    return -1


def _stmt_end(t, i):
    """(index after the `;` ending the declaration at i, None), or (-1, reason)."""
    m = SIMPLE_STMT.match(t, i)
    if m:
        return m.end(), None
    j = i
    while True:
        m = re.compile(r'[;{}]|"(?:\\.|[^"\\\n])*"').search(t, j)
        if not m:
            return -1, "no closing ;"
        if m.group(0) == ";":
            return m.end(), None
        if m.group(0) == "}":
            return -1, "no closing ; before }"
        if m.group(0) == "{":
            if t[i:m.start()].rstrip().endswith(")"):
                return -1, "extern definition"
            j = _brace_end(t, m.start())
            if j < 0:
                return -1, "unbalanced body"
        else:
            j = m.end()


def canon_env(files=None):
    """name -> type tree of the canonical headers (every include/ header, engine_types.h, engine_prelude.h)."""
    env = {}
    if files is None:
        files = {rel: (REPO / rel).read_text(errors="surrogateescape")
                 for rel in sorted(p.relative_to(REPO).as_posix() for p in (REPO / "include").rglob("*.h")) + list(CANON)}
    for rel, raw in files.items():
        for name, tree, _, _ in scan_text(rel, raw, {}, canon=True)["typedefs"]:
            env.setdefault(name, tree)
    return env


def split_text(rel, raw, canon=False):
    """The declaration statements of one file by offset: (m0, t, line_starts, stmts, typedefs, regions, cut, listed). t = m0 (comments, dead
    #if halves and multi-line macros blanked) with its directives blanked too; lines are the raw file's, offsets are t's."""
    m0 = tc._blank_dead_guards(sc.mask_text(raw), raw, rel)
    line_starts = [0] + [m.end() for m in re.finditer("\n", m0)]
    line_of = lambda i: bisect.bisect_right(line_starts, i)
    t = re.sub(r"^[ \t]*#.*$", lambda m: " " * len(m.group(0)), m0, flags=re.M)         # directives out, offsets kept
    listed = []
    stmts, typedefs, regions, cut = [], [], [], []
    depth, region, pos = 0, 0, 0
    while True:
        m = SCAN.search(t, pos)
        if not m:
            break
        x, i = m.group(0), m.start()
        pos = m.end()
        if x == "{":
            if depth == 0:
                region += 1
                regions.append([i, len(t)])
            depth += 1
        elif x == "}":
            depth = max(0, depth - 1)
            if depth == 0 and regions and regions[-1][1] == len(t):
                regions[-1][1] = pos
        elif x in ("extern", "typedef"):
            end, why = _stmt_end(t, i)
            where = region if depth else 0
            if end > 0:
                s = re.sub(r"\s+", " ", t[i:end])
                try:
                    if x == "extern":
                        stmts.append((i, end, where, parse_decl(s)))
                    else:
                        typedefs += [(n, tr, line_of(i), where) for n, tr in typedef_entries(s, canon)]
                    cut.append((i, end))
                    pos = end
                    continue
                except Unparsed as e:
                    why = str(e)
            if x == "extern":
                listed.append((line_of(i), "unparsed", why, t[i:t.find("\n", i)].strip()[:160]))
                pos = max(pos, t.find("\n", i))
        elif x in AGG:
            h = re.compile(r"\s*(?:__attribute__\s*\(\([^)]*\)\)\s*)?([A-Za-z_]\w*)?\s*\{").match(t, pos)
            if h:
                end = _brace_end(t, h.end() - 1)
                if end > 0:
                    if h.group(1) and x != "enum":
                        nm = f"{x} {h.group(1)}"
                        body = " ".join(TOK.findall(t[h.end():end - 1]))
                        typedefs.append((nm, ("s", nm, "" if canon else body_hash(body), ""), line_of(i), region if depth else 0))
                    cut.append((i, end))
                    pos = end
    return m0, t, line_starts, stmts, typedefs, regions, cut, listed


def scan_text(rel, raw, canon_types, canon=False):
    """Everything the join needs of one file; no include is followed."""
    m0, t, line_starts, stmts, typedefs, regions, cut, listed = split_text(rel, raw, canon)
    line_of = lambda i: bisect.bisect_right(line_starts, i)
    acct = collections.Counter()
    # ---- accounting: every raw line that starts with `extern`
    parsed_lines = {line_of(i) for i, *_ in stmts}
    listed_lines = {x[0] for x in listed}
    raw_lines = raw.split("\n")
    no_comment = sc._TOK.sub(lambda m: sc._blank_keep_newlines(m.group(0)) if m.group(0)[:2] in ("/*", "//") else m.group(0), raw)
    nc_lines = no_comment.split("\n")
    ext_lines = [k + 1 for k, l in enumerate(raw_lines) if "extern" in l and EXT_LINE.match(l)]
    acct["raw_lines"] = len(raw_lines) - (raw.endswith("\n") or not raw)
    acct["blank_lines"] = sum(1 for l in raw_lines[:acct["raw_lines"]] if not l.strip())
    acct["extern_lines"] = len(ext_lines)
    for ln in ext_lines:
        if raw_lines[ln - 1][0] in " \t":
            acct["extern_lines_indented"] += 1
        if ";" not in raw_lines[ln - 1]:
            acct["extern_lines_open"] += 1
        if ln in parsed_lines:
            acct["lines_parsed"] += 1
        elif ln in listed_lines:
            acct["lines_unparsed"] += 1
        else:
            kind = "comment" if not EXT_LINE.match(nc_lines[ln - 1]) else "preprocessor"
            acct["lines_" + kind] += 1
            listed.append((ln, kind, "in a comment" if kind == "comment" else "in a dead #if half or a multi-line macro",
                           raw_lines[ln - 1].strip()[:160]))
    acct["statements"] = len(stmts)
    acct["statements_midline"] = sum(1 for i, *_ in stmts if t[line_starts[line_of(i) - 1]:i].strip())
    # ---- code text: declarations cut out
    buf, last = [], 0
    for a, b in sorted(cut):
        if a < last:
            continue
        buf.append(t[last:a])
        buf.append(re.sub(r"[^\n]", " ", t[a:b]))
        last = b
    code = "".join(buf) + t[last:]
    code = STR.sub(lambda m: m.group(0)[0] + " " * (len(m.group(0)) - 2) + m.group(0)[-1], code)
    # ---- the types visible here
    local = collections.defaultdict(list)
    for n, tr, ln, where in typedefs:
        local[n].append((ln, where, tr))
    known = set(canon_types) | set(local) | SCALAR_WORDS
    memo = {}

    def res(tree, ln, where):
        key = (tree, where, ln if local else 0)
        if key not in memo:
            def env(n):
                c = [x for x in local.get(n, ()) if x[1] in (0, where) and x[0] <= ln]
                return c[-1][2] if c else canon_types.get(n)
            memo[key] = resolve(tree, env)
        return memo[key]
    # ---- file-scope leftovers: plain prototypes (alias map only) and data definitions
    fs, last = [], 0
    for a, b in regions:
        fs.append(code[last:a])
        fs.append("{" + re.sub(r"[^\n]", " ", code[a + 1:b - 1]) + "}" if b - a > 1 else "{")
        last = b
    fs = "".join(fs) + code[last:]
    defs, faliases, uses, casts = [], {}, set(), set()
    at = 0
    for m in re.finditer(r"[;{}]", fs):                 # split on the terminators: a leading `[^;{}]*` is quadratic on blanked text
        a, s, at = at, fs[at:m.start()], m.end()
        if m.group(0) == "}" or not s.strip():
            continue
        head, eq, init = s.partition("=")
        if m.group(0) == "{" and not eq:
            continue
        try:
            got = parse_decl(re.sub(r"\s+", " ", t[a:a + len(head)]).strip())
        except Unparsed:
            uses.update(USE.findall(s))
            continue
        ln = line_of(a + len(s) - len(s.lstrip()))
        for name, tree, label in got:
            r = res(tree, ln, 0)
            if r[0] == "f":
                acct["plain_prototypes"] += 1
                if label:
                    faliases[name] = label
            else:
                defs.append((label or name, "data", r, ln))
        uses.update(USE.findall(init))
    # ---- extern declarations
    decls, balias = {}, collections.defaultdict(dict)
    shapes = collections.Counter()
    walk = tc.walk_file(raw, rel)
    tc_lines = {e["line"] for e in walk["extern_fns"]} | {e["line"] for e in walk["extern_data"]}
    acct["tc_fns"], acct["tc_data"] = len(walk["extern_fns"]), len(walk["extern_data"])
    for i, end, where, got in stmts:
        ln = line_of(i)
        for name, tree, label in got:
            r = res(tree, ln, where)
            kind = "func" if r[0] == "f" else "data"
            if where:
                balias[where][name] = label or name
            elif label:
                faliases[name] = label
            acct[f"decl_{kind}"] += 1
            acct["decl_block" if where else "decl_file"] += 1
            k = (label or name, name if label else None, kind, render(tree), r, bool(where))
            e = decls.setdefault(k, [0, ln])
            e[0] += 1
        if ln not in tc_lines:
            src = t[i:end]
            shapes["function-pointer object" if any(x[1][0] != "f" for x in got) and "(" in STR.sub("", src).split("__asm__")[0] else
                   "several declarators" if len(got) > 1 else "parentheses in the parameter list" if got[0][1][0] == "f"
                   and src.split("__asm__")[0].count("(") > 1 else "inline struct body" if "{" in src else
                   "asm label with an offset" if any(re.search(r"[+-]", x[2] or "") for x in got) else "other"] += 1
    mine = {line_of(i) for i, *_ in stmts}
    extra = sum(1 for e in walk["extern_fns"] + walk["extern_data"] if e["line"] not in mine)
    if extra:
        shapes["type_census only (a single-line #define, unparsed here)"] = extra
    # ---- uses and casts, per brace region (a block-scope alias binds inside its own function)
    site_at = collections.defaultdict(set)
    starts = [r[0] for r in regions]
    for s in walk["sites"]:
        if s.get("bclass") in ("global", "gaddr", "func", "addr-of") and s.get("base") and IDENT.match(s["base"]) and "pos" in s:
            site_at[bisect.bisect_right(starts, s["pos"])].add(s["base"])
        if s.get("callee") and s["form"] == "K" and IDENT.match(s["callee"]):
            site_at[bisect.bisect_right(starts, s["pos"])].add(s["callee"])

    def cast_names(tx):
        out = set(FN_CAST.findall(tx)) | set(AS_CAST.findall(tx))
        for ty, st, par, amp, nm, nxt in CAST.findall(tx):
            w = ty.split()
            if not (st or len(w) > 1 or w[-1] in known):
                continue
            if nxt and not amp:                 # `(T)f(…)`, `(T)x.m`, `(T)x[i]` cast the value read, not the symbol
                continue
            out.add(nm)
        return out
    for k, (a, b) in enumerate(regions, 1):
        tx = code[a:b]
        am = balias.get(k, {})
        nm = lambda n: am.get(n) or faliases.get(n, n)
        uses.update(nm(n) for n in set(USE.findall(tx)))
        casts.update(nm(n) for n in cast_names(tx) | site_at.get(k, set()))
    # a macro may name a block-scope label alias of the functions that expand it: that is a use of the label
    labels = collections.defaultdict(set)
    for am in balias.values():
        for n, l in am.items():
            if n != l:
                labels[n].add(l)
    in_macro = lambda names: set(names).union(*(labels[n] for n in names if n in labels))
    for m in DEFINE.finditer(m0):
        if m.group(1) != "SHARED_FN":
            uses.update(in_macro(USE.findall(STR.sub('""', m.group(3)))))
            casts.update(cast_names(m.group(3)))
    for m in MULTI_DEFINE.finditer(no_comment):
        tx = STR.sub('""', m.group(0).split(None, 2)[-1])
        uses.update(in_macro(USE.findall(tx)))
    uses -= RESERVED
    casts &= uses
    # ---- function definitions (type_census's) and SHARED_FN binds
    for d in walk["fndefs"]:
        try:
            tree = parse_decl(f"{d['ret']} F({'' if d['kr'] else d['params']})")[0][1]
        except Unparsed as e:
            acct["definition heads unparsed"] += 1
            listed.append((d["line"], "definition", str(e), f"{d['ret']} {d['fn']}({d['params']})"[:160]))
            continue
        defs.append((faliases.get(d["fn"], d["fn"]), "func", res(tree, d["line"], 0), d["line"]))
    binds, cur = [], None
    for m in SHARED_EV.finditer(m0):
        if m.group(1):
            cur = m.group(2)
        elif m.group(3):
            cur = None
        elif cur:
            binds.append((faliases.get(cur, cur), posixpath.normpath(posixpath.join(posixpath.dirname(rel), m.group(5)))))
    return dict(rel=rel, acct=dict(acct), listed=sorted(listed), shapes=dict(shapes), typedefs=typedefs, defs=defs, aliases=faliases,
                decls=[k + (v[0], v[1]) for k, v in decls.items()], uses=sorted(uses), casts=sorted(casts), binds=binds)


# ----------------------------------------------------------------------------------------------------------------------
# inputs: files, include graph, symbols, ranges, ledgers
# ----------------------------------------------------------------------------------------------------------------------
def source_files():
    return sorted(p.relative_to(REPO).as_posix() for d in ("src", "include") for p in (REPO / d).rglob("*.[ch]"))


def load_tus(aliases):
    """{alias: [(c_file, [src/ and include/ deps, the .c first])]} from build/src/*.d (main) and build/src/<alias>/*.d (C0586, C0590)."""
    tus = {}
    for a in aliases:
        d = REPO / "build" / "src" / ("" if a == "main" else a)
        cache_data.need(d / "*.d", BUILD_HOW)
        lst = []
        for p in sorted(d.glob("*.d")):
            head = []
            for ln in p.read_text().splitlines():
                head.append(ln.rstrip().rstrip("\\"))
                if not ln.rstrip().endswith("\\"):
                    break
            deps = list(dict.fromkeys(n for n in map(posixpath.normpath, " ".join(head).split()[1:]) if n.startswith(("src/", "include/"))))
            if deps:
                lst.append((deps[0], deps))
        tus[a] = lst
    return tus


def elf_path(a):
    return REPO / ("build/us/SLUS_007.26.elf" if a == "main" else f"build/{a}/{a}.elf")


def load_syms(a):
    """name -> address of a's linked ELF (a global wins over a local of the same name)."""
    p = cache_data.need(elf_path(a), BUILD_HOW)
    out, rank = {}, {}
    for ln in subprocess.run(["mipsel-linux-gnu-nm", "--defined-only", str(p)], capture_output=True, text=True, check=True).stdout.splitlines():
        f = ln.split()
        if len(f) != 3:
            continue
        r = 0 if f[1].isupper() else 1
        if f[2] not in out or r < rank[f[2]]:
            out[f[2]], rank[f[2]] = int(f[0], 16), r
    return out


def load_ranges(aliases):
    """alias -> [(lo, hi)] of the ELF's allocated sections at a RAM address, touching ones merged."""
    out = {}
    for a in aliases:
        p = cache_data.need(elf_path(a), BUILD_HOW)
        r = []
        for ln in subprocess.run(["mipsel-linux-gnu-readelf", "-SW", str(p)], capture_output=True, text=True, check=True).stdout.splitlines():
            f = ln.split("]", 1)[-1].split()
            if len(f) > 6 and f[1] in ("PROGBITS", "NOBITS") and "A" in f[6] and int(f[2], 16) and int(f[4], 16):
                r.append((int(f[2], 16), int(f[2], 16) + int(f[4], 16)))
        m = []
        for lo, hi in sorted(r):
            if m and lo <= m[-1][1]:
                m[-1] = (m[-1][0], max(m[-1][1], hi))
            else:
                m.append((lo, hi))
        out[a] = m
    return out


def in_ranges(rs, a):
    return any(lo <= a < hi for lo, hi in rs)


def identity(addr, alias, ranges, fleet_ranges):
    """(identity, image). fleet_ranges = (main's one span, resident's ranges, every other image's ranges)."""
    if addr is None:
        return "noaddr", None
    if in_ranges(fleet_ranges[0], addr):
        return "main", None
    if in_ranges(fleet_ranges[1], addr):
        # an md_* module loaded over the resident slot owns its own image there
        if alias not in ("main", "resident") and in_ranges(ranges[alias], addr):
            return "binary", "own"
        return "resident", None
    if in_ranges(ranges[alias], addr):
        return "binary", "own"
    if in_ranges(fleet_ranges[2], addr):
        return "binary", "other"
    return "unowned", None


def fleet_spans(ranges):
    """main's image is one span (its bss objects of C files have no section of their own), the others are their sections."""
    m = ranges["main"]
    return [(m[0][0], m[-1][1])], ranges["resident"], sorted({r for a in ranges if a not in ("main", "resident") for r in ranges[a]})


def load_ledgers():
    out = collections.defaultdict(set)
    for f in ("lying_exceptions.tsv", "ret_view_casts.tsv", "kr_view_casts.tsv"):
        rows = [l.split("\t") for l in (REPO / "config" / f).read_text().splitlines() if l and not l.startswith("#")]
        assert rows[0][:2] == ["callee", "def_file"], f"{f}: columns changed"
        for r in rows[1:]:
            out[r[0]].add(r[1])
    return dict(out)


def region_of_file(rel):
    if rel.startswith("include/"):
        return "include"
    p = rel.split("/")
    if len(p) == 2:
        return "main"
    return "shared" if p[1] == "shared" else region_of_binary(p[1])


def region_of_binary(a):
    if a.startswith("md_"):
        return "md_*"
    return "_".join(a.split("_")[:2]) if a.startswith("ov_") else a


REGIONS = ["main", "resident", "md_*", "ov_MAIN"] + [f"ov_SC0{i}" for i in range(1, 8)]

# ----------------------------------------------------------------------------------------------------------------------
# stage 1: scan (cached on content)
# ----------------------------------------------------------------------------------------------------------------------
G = {}                                        # what forked workers read: set before each pool starts


def cache_file(rel):
    return G["cache"] / (hashlib.sha1(rel.encode()).hexdigest() + ".pkl")


def load_scan(rel):
    return pickle.loads(zlib.decompress(cache_file(rel).read_bytes()))[1]


def _sha_worker(rel):
    return hashlib.sha1((REPO / rel).read_bytes()).hexdigest()


def sources_sha1(ex, files):
    """One digest over every source file's path and content: what --project checks the census against."""
    h = hashlib.sha1()
    for rel, x in zip(files, ex.map(_sha_worker, files, chunksize=64)):
        h.update(f"{rel} {x}\n".encode())
    return h.hexdigest()


def _scan_worker(rel):
    raw = (REPO / rel).read_bytes()
    key = hashlib.sha1(raw + G["stamp"]).hexdigest()
    p = cache_file(rel)
    try:
        k, r = pickle.loads(zlib.decompress(p.read_bytes()))
        hit = k == key
    except (OSError, zlib.error, EOFError, pickle.UnpicklingError):
        hit = False
    if not hit:
        r = scan_text(rel, raw.decode("utf-8", "surrogateescape"), G["canon"], canon=rel in CANON or rel.startswith("include/"))
        tmp = p.with_suffix(".tmp")
        tmp.write_bytes(zlib.compress(pickle.dumps((key, r), protocol=4), 1))
        os.replace(tmp, p)
    return rel, hit, r["acct"], r["listed"], r["shapes"]


def stamp():
    h = hashlib.sha1()
    for f in ("tools/decl_census.py", "tools/type_census.py", "tools/share_census.py", "tools/lever_census.py", "config/names.tsv"):
        h.update((REPO / f).read_bytes())
    for f in sorted(p for p in (REPO / "include").rglob("*.h")) + [REPO / c for c in CANON]:
        if f.name in ("game.h", "overlay.h") and not re.search(rb"^[ \t]*(?:typedef|struct|union|enum)\b", f.read_bytes(), re.M):
            continue                                     # decl_headers.py's: externs only, no type another file's scan could depend on
        h.update(f.read_bytes())
    return h.digest()


# ----------------------------------------------------------------------------------------------------------------------
# stage 2: join one binary
# ----------------------------------------------------------------------------------------------------------------------
def late_type(tree, hdrs, hdr_types):
    """A type name the file itself does not define: its TU or another header of it does (a header may rely on the including .c). hdrs: the
    files of the file's first includer; hdr_types: {file: {name: tree}}. What stays unknown in a parameter list of
    bare names is an identifier list, `extern s32 f(a0);`, which declares `()`."""
    if "?" not in render(tree):
        return tree
    tree = resolve(tree, lambda n: next((hdr_types[h][n] for h in hdrs if n in hdr_types.get(h, ())), None))
    if tree[0] == "f" and tree[1] and all(p[0] == "b" and p[1][0] == "?" for p in tree[1]):
        return ("f", None, tree[2])
    return tree


def join_binary(alias, tus, load, syms, ident, ledgers, fleet_defs=None):
    """(records, fleet_types, defs) of one binary. load(rel) -> scan; ident(addr) -> (identity, image); a record's `_t` holds its type
    trees until finish() removes it. fleet_defs: {(addr, kind): (type, file, line)} of main and resident."""
    tu_ix = {c: i for i, (c, _) in enumerate(tus)}
    files = sorted({f for _, deps in tus for f in deps})
    scans = {f: load(f) for f in files}
    objs, defs = {}, {}
    includers = collections.defaultdict(list)
    for c, deps in tus:
        for f in deps:
            includers[f].append(c)
    hdr_types = {}
    for f in files:
        if f not in CANON and not f.startswith("include/"):
            for n, tr, _, where in scans[f]["typedefs"]:
                if not where:
                    hdr_types.setdefault(f, {})[n] = tr
    deps_of = dict(tus)

    late = lambda tree, f: late_type(tree, deps_of[includers[f][0]] if includers[f] else (), hdr_types)

    def key_of(name, kind):
        a = syms.get(name)
        if a is None:
            m = re.fullmatch(r"(\w+)([+-])(\d+|0x[0-9A-Fa-f]+)", name)          # an asm label may carry an offset
            if m and m.group(1) in syms:
                a = syms[m.group(1)] + int(m.group(2) + m.group(3), 0)
        return (a, kind) if a is not None else (name, kind)

    by_name = collections.defaultdict(set)
    for f in files:
        for name, cname, kind, spelled, tree, block, n, ln in scans[f]["decls"]:
            k = key_of(name, kind)
            o = objs.setdefault(k, dict(names=set(), rows={}, use=set(), cast=set()))
            o["names"].add(name)
            by_name[name].add(k)
            r = o["rows"].setdefault(late(tree, f), dict(sp=set(), file=0, block=0, alias=0, tus=set(), hdr=set(), by=set()))
            r["sp"].add(spelled)
            r["block" if block else "file"] += n
            r["alias"] += n if cname else 0
            r["by"].add((bool(cname), block, "M2C_UNK" in spelled))
            (r["tus"] if f in tu_ix else r["hdr"]).add(f)
    for c, deps in tus:
        amap = {}
        for f in deps:
            if f != c:
                amap.update(scans[f]["aliases"])
        amap.update(scans[c]["aliases"])
        for what, field in (("uses", "use"), ("casts", "cast")):
            seen = set()
            for f in deps:
                seen.update(scans[f][what])
            for n in seen:
                for k in by_name.get(n, ()) or by_name.get(amap.get(n), ()):
                    objs[k][field].add(tu_ix[c])
        for name, kind, tree, ln in scans[c]["defs"]:
            defs.setdefault(key_of(name, kind), (late(tree, c), c, ln))
        for f in deps[1:]:
            for name, kind, tree, ln in scans[f]["defs"]:
                if name != "SHARED_FN":
                    defs.setdefault(key_of(name, kind), (late(tree, f), f, ln))
        for name, h in scans[c]["binds"]:
            for dn, kind, tree, ln in scans.get(h, {"defs": ()})["defs"]:
                if dn == "SHARED_FN":
                    defs.setdefault(key_of(name, kind), (late(tree, h), h, ln))
    recs, fleet_types = [], {}
    srcs = set(tu_ix)
    for k in sorted(objs, key=lambda k: (isinstance(k[0], str), k)):
        o, addr = objs[k], None if isinstance(k[0], str) else k[0]
        idt, image = ident(addr)
        names = sorted(o["names"])
        rows = [(t, *b) for t, r in o["rows"].items() for b in r["by"]]
        ts = distinct(set(o["rows"]))
        rec = dict(binary=alias, addr=None if addr is None else f"0x{addr:08X}", kind=k[1], names=names, identity=idt)
        if image:
            rec["image"] = image
        led = any(n in ledgers and (idt in FLEET or ledgers[n] & srcs) for n in names)
        cs = causes_of(rows, led) if len(ts) > 1 else []
        rec["class"] = "disagree" if cs else "binary"                      # finish() turns a fleet-wide agreement into `shared`
        if cs:
            rec["cause"], rec["causes"] = cs[0], cs
        if len(o["rows"]) > len(ts):
            rec["open_dims"] = True
        if led:
            rec["ledgered"] = True
        rec["file_scope"] = sum(r["file"] for r in o["rows"].values())
        rec["block_scope"] = sum(r["block"] for r in o["rows"].values())
        rec["alias_decls"] = sum(r["alias"] for r in o["rows"].values())
        rec["types"] = [dict(type=render(t), spellings=sorted(r["sp"]), file=r["file"], block=r["block"], alias=r["alias"],
                             tus=sorted(tu_ix[c] for c in r["tus"]), headers=sorted(r["hdr"]))
                        for t, r in sorted(o["rows"].items(), key=lambda x: render(x[0]))]
        rec["use_tus"], rec["cast_tus"] = sorted(o["use"]), sorted(o["cast"])
        d = defs.get(k) or (fleet_defs.get(k) if fleet_defs and idt in FLEET else None)
        rec["def"] = dict(type=render(d[0]), file=d[1], line=d[2]) if d else None
        rec["def_agrees"] = agrees(set(o["rows"]), d[0]) if d else None
        recs.append(rec)
        if idt in FLEET:
            fleet_types[k] = set(o["rows"])
    return recs, fleet_types, defs


def _join_worker(alias):
    r = G["ranges"]
    recs, ft, defs = join_binary(alias, G["tus"][alias], load_scan, load_syms(alias), lambda a: identity(a, alias, r, G["spans"]),
                                 G["ledgers"], G.get("fleet_defs"))
    with open(G["parts"] / f"{alias}.jsonl", "w") as f:
        for x in recs:
            f.write(json.dumps(x, sort_keys=True) + "\n")
    return alias, ft, (defs if alias in ("main", "resident") else None)


# ----------------------------------------------------------------------------------------------------------------------
# stage 3: the fleet's view, the totals
# ----------------------------------------------------------------------------------------------------------------------
def finish(rec, fleet_one):
    """The final class of one record; fleet_one(addr, kind) -> the fleet declares one type."""
    if rec["identity"] in FLEET and rec["class"] != "disagree":
        if fleet_one(int(rec["addr"], 16), rec["kind"]):
            rec["class"] = "shared"
        else:
            rec["fleet_disagree"] = True
    return rec


def run(jobs, out_dir):
    out = REPO / out_dir
    aliases, dirs = sc.fleet_and_dirs()
    tus, ranges = load_tus(aliases), load_ranges(aliases)
    files = source_files()
    G.update(cache=out / "cache", parts=out / "parts", stamp=stamp(), canon=canon_env(), tus=tus, ranges=ranges, spans=fleet_spans(ranges),
             ledgers=load_ledgers())
    G["cache"].mkdir(parents=True, exist_ok=True)
    shutil.rmtree(G["parts"], ignore_errors=True)
    G["parts"].mkdir()
    ctx = multiprocessing.get_context("fork")
    acct, shapes, listed, nfiles, hits = collections.defaultdict(collections.Counter), collections.Counter(), [], collections.Counter(), 0
    dir_acct = collections.Counter()
    with concurrent.futures.ProcessPoolExecutor(jobs, mp_context=ctx) as ex:
        digest = sources_sha1(ex, files)
        for i, (rel, hit, ac, li, sh) in enumerate(ex.map(_scan_worker, files, chunksize=8), 1):
            reg = region_of_file(rel)
            nfiles[reg] += 1
            hits += hit
            acct[reg].update(ac)
            dir_acct[posixpath.dirname(rel)] += ac["extern_lines"]
            shapes.update(sh)
            listed += [(rel, *x) for x in li]
            if i % 500 == 0 or i == len(files):
                print(f"PROGRESS: files {i}/{len(files)}", flush=True)
    seen = {f for a in aliases for _, deps in tus[a] for f in deps}
    unseen = [f for f in files if f not in seen]
    # main and resident first: their definitions are what every other binary's FLEET declarations are compared with
    fleet = collections.defaultdict(set)
    fleet_defs, done = {}, 0
    for group in (["main", "resident"], [a for a in aliases if a not in ("main", "resident")]):
        G["fleet_defs"] = fleet_defs
        with concurrent.futures.ProcessPoolExecutor(min(jobs, len(group)), mp_context=ctx) as ex:
            for a, ft, defs in ex.map(_join_worker, group):
                for k, v in ft.items():
                    fleet[k] |= v
                if defs:
                    for k, v in defs.items():
                        if not isinstance(k[0], str) and identity(k[0], a, ranges, G["spans"])[0] == a:
                            fleet_defs.setdefault(k, v)
                done += 1
                if done % 20 == 0 or done == len(aliases):
                    print(f"PROGRESS: binaries {done}/{len(aliases)}", flush=True)
    one = {k: len(distinct(v)) <= 1 for k, v in fleet.items()}
    tot = collections.defaultdict(collections.Counter)
    prim, allc, x = collections.Counter(), collections.Counter(), collections.Counter()
    fleet_cls = {}
    headers = sorted(f for f in seen if f.endswith(".h"))
    hix = {h: i for i, h in enumerate(headers)}
    with open(out / "symbols.jsonl", "w") as f:
        for a in aliases:
            reg = region_of_binary(a)
            with open(G["parts"] / f"{a}.jsonl") as part:
                for ln in part:
                    r = finish(json.loads(ln), lambda ad, kd: one[(ad, kd)])
                    na = r["identity"] == "noaddr"
                    c = tot[reg]
                    c["records"] += 1
                    c[r["kind"]] += 1
                    c["identity " + r["identity"] + (" other-image" if r.get("image") == "other" else "")] += 1
                    c[("noaddr " if na else "") + r["class"]] += 1
                    if r.get("fleet_disagree"):
                        c["binary, fleet disagrees"] += 1
                    if r["class"] == "disagree" and not na:
                        prim[r["cause"]] += 1
                        allc.update(r["causes"])
                    if r["class"] == "disagree" and na:
                        x["disagree among noaddr"] += 1
                    x["open dims"] += bool(r.get("open_dims"))
                    x["ledgered"] += bool(r.get("ledgered"))
                    x["definition " + (r["def_agrees"] or "none in C")] += 1
                    dt = {t for ty in r["types"] for t in ty["tus"]}
                    x["(symbol, TU) pairs declared in the .c"] += len(dt)
                    x["(symbol, TU) pairs declared in the .c and not used by the TU"] += len(dt - set(r["use_tus"]))
                    x["records cast by some TU"] += bool(r["cast_tus"])
                    x["types unresolved"] += any("?" in ty["type"] for ty in r["types"])
                    if r["identity"] in FLEET:
                        k = (r["addr"], r["kind"])
                        rank = {"shared": 0, "binary": 1, "disagree": 2}[r["class"]]
                        fleet_cls[k] = max(fleet_cls.get(k, (0, "")), (rank, r["identity"]))
                    for ty in r["types"]:
                        ty["headers"] = [hix[h] for h in ty["headers"]]
                    f.write(json.dumps(r, sort_keys=True) + "\n")
    shutil.rmtree(G["parts"])
    (out / "files.json").write_text(json.dumps(dict(sources_sha1=digest, headers=headers, tus={a: [c for c, _ in tus[a]] for a in aliases}), sort_keys=True))
    (out / "unparsed.txt").write_text("".join(f"{r}:{ln}\t{kind}\t{why}\t{tx}\n" for r, ln, kind, why, tx in sorted(listed)))
    fo = collections.Counter((v[1], ("one type", "one per binary, differs across", "disagrees inside a binary")[v[0]])
                             for v in fleet_cls.values())
    al = collections.Counter()
    for c in acct.values():
        al.update(c)
    lines_ok = al["extern_lines"] == al["lines_parsed"] + al["lines_unparsed"] + al["lines_comment"] + al["lines_preprocessor"]
    s = dict(files=dict(nfiles), source={k: dict(v) for k, v in acct.items()}, source_total=dict(al), listed=dict(collections.Counter(x_[2] for x_ in listed)),
             accounting_closes=lines_ok, binaries={k: dict(v) for k, v in tot.items()},
             binary_counts=dict(collections.Counter(map(region_of_binary, aliases))),
             source_dirs=dict(collections.Counter(region_of_file(d + "/x.c") for d in {posixpath.dirname(c) for a in aliases for c, _ in tus[a]})),
             primary_causes=dict(prim), all_causes=dict(allc), extras=dict(x), type_census_misses=dict(shapes),
             fleet_objects={f"{a}: {b}": n for (a, b), n in fo.items()}, files_in_no_d=unseen,
             extern_lines_by_dir=dict(dir_acct),
             ranges={"main (one span)": [f"0x{v:08X}" for v in G["spans"][0][0]], "resident": [f"0x{v:08X}" for r in G["spans"][1] for v in r],
                     "other images": len(aliases) - 2, "other images, union": [[f"0x{a:08X}", f"0x{b:08X}"] for a, b in union(G["spans"][2])]})
    (out / "summary.json").write_text(json.dumps(s, sort_keys=True, indent=1) + "\n")
    (out / "summary.txt").write_text(summary_text(s))
    print(summary_text(s), end="")
    print(f"scan cache: {hits} of {len(files)} files", file=sys.stderr)
    return 0 if lines_ok else 1


def union(rs):
    out = []
    for a, b in sorted(rs):
        if out and a <= out[-1][1]:
            out[-1][1] = max(out[-1][1], b)
        else:
            out.append([a, b])
    return out


def summary_text(s):
    L = []
    al = s["source_total"]
    cols = ["raw_lines", "blank_lines", "extern_lines", "extern_lines_indented", "extern_lines_open", "lines_parsed", "lines_unparsed",
            "lines_comment", "lines_preprocessor", "statements", "decl_func", "decl_data", "decl_file", "decl_block"]
    L.append("SOURCE, by region of the file (each file once): files " + " ".join(cols))
    for r in REGIONS + ["shared", "include"]:
        c = s["source"].get(r, {})
        L.append(f"  {r:9} {s['files'].get(r, 0):6} " + " ".join(str(c.get(k, 0)) for k in cols))
    L.append(f"  {'total':9} {sum(s['files'].values()):6} " + " ".join(str(al.get(k, 0)) for k in cols))
    L.append(f"accounting: extern_lines {al['extern_lines']} = parsed {al.get('lines_parsed', 0)} + unparsed {al.get('lines_unparsed', 0)} + comment "
             f"{al.get('lines_comment', 0)} + preprocessor {al.get('lines_preprocessor', 0)}: {'closes' if s['accounting_closes'] else 'DOES NOT CLOSE'}")
    L.append(f"listed in unparsed.txt: {', '.join(f'{k} {v}' for k, v in sorted(s['listed'].items())) or 'none'}")
    L.append(f"extern statements not at a line start: {al.get('statements_midline', 0)}; prototypes without extern: {al.get('plain_prototypes', 0)}")
    L.append(f"declared names {al.get('decl_func', 0) + al.get('decl_data', 0)} vs type_census rows {al.get('tc_fns', 0)} fn + {al.get('tc_data', 0)} data = "
             f"{al.get('tc_fns', 0) + al.get('tc_data', 0)}")
    L.append("  statements it has no row for, by shape: " + ", ".join(f"{k} {v}" for k, v in sorted(s["type_census_misses"].items())))
    L.append(f"files in no .d: {len(s['files_in_no_d'])}")
    L.append("RANGES (ELF sections): " + ", ".join(f"{k} {'-'.join(v)}" for k, v in s["ranges"].items() if k.startswith(("main", "resident")))
             + f"; {s['ranges']['other images']} other images, union " + ", ".join("-".join(x) for x in s["ranges"]["other images, union"]))
    cols = ["records", "func", "data", "shared", "binary", "binary, fleet disagrees", "disagree", "identity main", "identity resident",
            "identity unowned", "identity binary", "identity binary other-image", "identity noaddr", "noaddr binary", "noaddr disagree"]
    L.append("SYMBOLS, by region of the binary (one record per symbol per binary): binaries | source dirs | " + " | ".join(cols))
    t = collections.Counter()
    for r in REGIONS:
        c = s["binaries"].get(r, {})
        t.update(c)
        L.append(f"  {r:9} {s['binary_counts'].get(r, 0):4} | {s['source_dirs'].get(r, 0):4} | " + " | ".join(str(c.get(k, 0)) for k in cols))
    L.append(f"  {'total':9} {sum(s['binary_counts'].values()):4} | {sum(s['source_dirs'].values()):4} | " + " | ".join(str(t[k]) for k in cols))
    n = sum(s["primary_causes"].values())
    L.append(f"DISAGREE causes ({n} records with an address): primary | applies")
    for c in CAUSES:
        L.append(f"  {c:16} {s['primary_causes'].get(c, 0):8} | {s['all_causes'].get(c, 0):8}")
    L.append("FLEET objects (each once): " + ", ".join(f"{k} {v}" for k, v in sorted(s["fleet_objects"].items())))
    L.append("ALSO: " + "; ".join(f"{k} {v}" for k, v in sorted(s["extras"].items())))
    return "\n".join(L) + "\n"


def print_binary(b, out_dir):
    """One binary's records, indexes spelled out."""
    out = REPO / out_dir
    cache_data.need(out / "symbols.jsonl", CENSUS_HOW)
    fi = json.loads(cache_data.need(out / "files.json", CENSUS_HOW).read_text())
    if b not in fi["tus"]:
        sys.exit(f"decl_census: no binary named {b}")
    with open(out / "symbols.jsonl") as f:
        for ln in f:
            if f'"binary": "{b}",' not in ln[:4000] and f'"binary": "{b}",' not in ln:
                continue
            r = json.loads(ln)
            for ty in r["types"]:
                ty["tus"] = [fi["tus"][b][i] for i in ty["tus"]]
                ty["headers"] = [fi["headers"][i] for i in ty["headers"]]
            for k in ("use_tus", "cast_tus"):
                r[k] = [fi["tus"][b][i] for i in r[k]]
            print(json.dumps(r, sort_keys=True))
    return 0


# ----------------------------------------------------------------------------------------------------------------------
# --project: what src/ becomes when the declarations move to headers, and what a retype then costs
# ----------------------------------------------------------------------------------------------------------------------
KINDS = ["data", "proto", "blank", "comment", "code", "preproc"]
STATES = ["now", "headers-stay", "headers-settled", "dedupe-low", "dedupe-high"]
MODE = {"headers-stay": 0, "headers-settled": 1, "dedupe-low": 0, "dedupe-high": 1}      # 1 = the causes of SETTLED go to the header too
SETTLED = {"wave-type", "kr-empty", "void-return", "arity", "qualifier", "array-length"}
FRAME = {"comment": 1, "preproc": 4, "blank": 2}      # of each projected header: its title, the guard (3), one #include, two blank lines
COPIES_HOW = "/usr/bin/python3 tools/share_census.py --copies"
SOURCES_HOW = "/usr/bin/python3 tools/struct_twins.py --sources"
# (name, binary or None = every binary, argument index or None = a global, why this key)
T22_KEYS = [("D_8011F9D0", None, None, "T22: 2189 files planned (logs/T22.progress.md:225)"),
            ("func_8014C308", None, 1, "T22: 2186 files (logs/T22.md:239)"),
            ("func_8014CAE4", None, 0, "T22: 2,180 prototype lines (logs/T22.c87.md:13)")]
TOP_INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]+"(?:common\.h|[^"]*engine_prelude\.h|[^"]*_shared\.h)"')


def line_info(rel, raw):
    """(kinds, groups) of one file. kinds: one of KINDS per line. groups: [(first, last, clean, [[(name, kind, via label)] per
    statement], block)], 0-based lines; statements sharing a line are one group; clean = nothing else stands on its lines."""
    _, t, ls, stmts, _, _, _, _ = split_text(rel, raw)
    line = lambda i: bisect.bisect_right(ls, i) - 1
    rl = raw.split("\n")
    if rl[-1] == "":
        rl.pop()
    nc = sc._TOK.sub(lambda m: sc._blank_keep_newlines(m.group(0)) if m.group(0)[:2] in ("/*", "//") else m.group(0), raw).split("\n")
    pinned = set()
    for m in sc._TOK.finditer(raw):                      # a comment over several lines holds the text beside its two ends
        if m.group(0).startswith("/*") and "\n" in m.group(0):
            a = raw.count("\n", 0, m.start())
            pinned |= {a, a + m.group(0).count("\n")}
    buf, last = [], 0
    for i, end, _, _ in stmts:
        buf += [t[last:i], re.sub(r"[^\n]", " ", t[i:end])]
        last = end
    rest = ("".join(buf) + t[last:]).split("\n")
    owner, groups = {}, []
    for i, end, where, got in stmts:
        a, b = line(i), line(end - 1)
        ds = [(l or n, "func" if tr[0] == "f" else "data", bool(l)) for n, tr, l in got]
        k = "proto" if ds[0][1] == "func" else "data"
        for x in range(a, b + 1):
            if x not in owner:
                owner[x] = "code" if x == a and t[ls[a]:i].strip() else k
        if groups and a <= groups[-1][1]:
            g = groups[-1]
            g[1], g[4] = max(b, g[1]), g[4] or bool(where)
            g[3].append(ds)
        else:
            groups.append([a, b, True, [ds], bool(where)])
    for g in groups:
        g[2] = not any(rest[x].strip() or x in pinned for x in range(g[0], g[1] + 1))
    kinds, cont = [], False
    for x, s in enumerate(rl):
        d = cont or nc[x].lstrip().startswith("#")
        cont = d and s.rstrip().endswith("\\")
        kinds.append("preproc" if d else "blank" if not s.strip() else "comment" if not nc[x].strip() else owner.get(x, "code"))
    return kinds, groups


def verdict_of(decls, look, mode):
    """Why one statement goes or stays: unused / moved, or disagree / label / unmatched. look(name, kind) -> (used, rank) or None; rank 0: a
    header can declare it, 1: once its cause is settled, 2: never. A third element says whether a definition refuses the header's type."""
    out = "unused"
    for name, kind, label in decls:
        v = look(name, kind) or look(name, "data" if kind == "func" else "func")
        if v is None:
            return "unmatched"
        if not v[0]:
            continue
        if v[1] > mode:
            return "disagree"
        out = "label" if label or out == "label" else "moved"
    return out


def judge(groups, look, mode):
    """{group index: reason}; `held` = every statement could go, but other text stands on the lines."""
    out = {}
    for i, (_, _, clean, sts, _) in enumerate(groups):
        rs = {verdict_of(d, look, mode) for d in sts}
        stay = [r for r in ("unmatched", "disagree", "label") if r in rs]
        out[i] = stay[0] if stay else "held" if not clean else "moved" if "moved" in rs else "unused"
    return out


def refusal(sts, look):
    """The worst refusal among the used symbols of a group: no, kr-only or None."""
    vs = [look(n, k) or look(n, "data" if k == "func" else "func") for ds in sts for n, k, _ in ds]
    rs = {v[2] for v in vs if v and v[0]}
    return "no" if "no" in rs else "kr-only" if "kr-only" in rs else None


def rewrite(kinds, gone, ranges=(), include_after=None):
    """(lines, collapsed). lines: [(kind, old line index or None, what)] of the file after the change; gone: the declaration lines that
    leave; ranges: [(first, last, include lines, h)] of the deduped copies; include_after: the index the header's #include follows (-1 =
    the top). BLANK RULE: a run of blank lines that a removed declaration line stood in or beside becomes one blank line."""
    out, blanks, touched, collapsed = [], [], False, 0
    start = {a: (b, n, h) for a, b, n, h in ranges}

    def flush():
        nonlocal blanks, touched, collapsed
        keep = blanks[:1] if touched else blanks
        collapsed += len(blanks) - len(keep)
        out.extend(("blank", b, "") for b in keep)
        blanks, touched = [], False
    x = 0
    if include_after == -1:
        out.append(("preproc", None, "header"))
    while x < len(kinds):
        if x in start:
            flush()
            b, n, h = start[x]
            out += [("preproc", None, f"copy {h} {k}/{n}") for k in range(n)]
            x = b + 1
            continue
        if x in gone:
            touched = True
        elif kinds[x] == "blank":
            blanks.append(x)
        else:
            flush()
            out.append((kinds[x], x, ""))
        if include_after == x:
            flush()
            out.append(("preproc", None, "header"))
        x += 1
    flush()
    return out, collapsed


def include_line(raw):
    """The 0-based line the projected header's #include follows: the last include of the TU's environment above its first declaration."""
    at = -1
    for x, s in enumerate(raw.split("\n")):
        if TOP_INCLUDE.match(s):
            at = x
        elif s.strip() and not s.lstrip().startswith(("#", "/", "*")):
            break
    return at


def dir_table(recs, tus):
    """{(name, kind): dict(use = .c files, rank, fleet, plain, ...)} of one source dir. recs: {alias: its records}, tus: {alias: [(c, deps)]};
    twin binaries share the files, so they share the table. A name used as data and as a function has no one declaration: rank 2."""
    T = {}
    for a, rs in recs.items():
        cs = [c for c, _ in tus[a]]
        mine = {f for _, deps in tus[a] for f in deps}
        for r in rs:
            rank = 0 if r["class"] != "disagree" else 1 if r["cause"] in SETTLED else 2
            for n in r["names"]:
                e = T.setdefault((n, r["kind"]), dict(use=set(), rank=0, fleet=True, plain=False, hdrs=set(), refused=None, both=False))
                e["use"] |= {cs[i] for i in r["use_tus"]}
                e["rank"] = max(e["rank"], rank)
                e["fleet"] &= r["class"] == "shared"
                e["plain"] |= r["file_scope"] + r["block_scope"] > r["alias_decls"]
                e["hdrs"] |= {h for ty in r["types"] for h in ty["headers"]}
                if r["def"] and r["def"]["file"] in mine and r["def_agrees"] != "yes" and e["refused"] != "no":
                    e["refused"] = r["def_agrees"]
    for (n, k), e in T.items():
        o = T.get((n, "data" if k == "func" else "func"))
        if o and o["use"] and e["use"]:
            e["rank"], e["both"] = 2, True
    return T


def pick_copies(recs):
    """{state: {tu: [(first, last, include lines, h, new header here)]}} of the two dedupe states (0-based lines), from copies.jsonl's records."""
    by = collections.defaultdict(list)
    for r in recs:
        by[r["h"]].append(r)
    fits = lambda r: r["strict"] != "differs" or r["member"] != "differs"
    out = {"dedupe-low": collections.defaultdict(list), "dedupe-high": collections.defaultdict(list)}
    for h, rs in sorted(by.items()):
        others = [r for r in rs if not r["is_reference"]]
        low = rs if others and all(map(fits, others)) and not any(r["decl_conflicts"] for r in rs) else []
        ok = [r for r in others if fits(r)]
        high = ok + [r for r in rs if r["is_reference"]] if ok else []
        for st, sel in (("dedupe-low", low), ("dedupe-high", high)):
            for r in sel:
                out[st][r["tu"]].append((r["line"] - 1, r["end"] - 1, 3 if "E" in r["flags"] else 1, h, r["is_reference"]))
    return {s: {t: sorted(v) for t, v in d.items()} for s, d in out.items()}


def arg_cast(text, name, k):
    """Is some call of `name` in text given a cast as argument k?"""
    for m in re.finditer(rf"\b{re.escape(name)}\s*\(", text):
        d, args, i = 1, [""], m.end()
        while i < len(text) and d:
            c = text[i]
            d += (c in "([{") - (c in ")]}")
            if c == "," and d == 1:
                args.append("")
            elif d:
                args[-1] += c
            i += 1
        if len(args) > k:
            c = re.match(r"\s*\(\s*(" + tc.TYPE_NAME + r")\s*(\**)\s*\)\s*[\w(&*]", args[k])
            if c and (c.group(2) or tc._norm_type(c.group(1)).split()[-1] in SCALAR_WORDS | {"s8", "u8", "s16", "u16", "s32", "u32"}):
                return True
    return False


def key_facts(rel, raw, name, arg, groups, why, picks):
    """{state: (declares it, casts it)} of one file and one key; why: {mode: judge()'s reasons}."""
    out, memo = {}, {}

    def casts(ranges):
        k = tuple(r[:2] for r in ranges)
        if k not in memo:
            tx = raw
            if k:
                L = raw.split("\n")
                for a, b in k:
                    L[a:b + 1] = [""] * (b + 1 - a)
                tx = "\n".join(L)
            if arg is None:
                memo[k] = name in (scan_text(rel, tx, G["canon"])["casts"] if k else load_scan(rel)["casts"])
            else:
                _, t, _, stmts, *_ = split_text(rel, tx)
                for i, end, _, _ in reversed(stmts):
                    t = t[:i] + " " * (end - i) + t[end:]
                memo[k] = arg_cast(t, name, arg)
        return memo[k]
    for st in STATES:
        rg = picks.get(st, {}).get(rel, [])
        decl = any(any(n == name for ds in g[3] for n, _, _ in ds) and (st == "now" or why[MODE[st]][i] not in ("unused", "moved"))
                   and not any(a <= g[0] <= b for a, b, *_ in rg) for i, g in enumerate(groups))
        out[st] = (decl, casts(rg))
    return out


def project_file(rel, raw, look, picks, is_c):
    """(counts, new shared headers' counts, groups, reasons) of one file. counts[(state, what)]: `kind X`, `why R` (declaration lines by
    reason), `collapsed`, `copy lines X` (gone with a deduped copy), `includes`, `block` (block-scope declaration lines)."""
    kinds, groups = line_info(rel, raw)
    n, new = collections.Counter(), collections.Counter()
    why = {m: judge(groups, look, m) for m in (0, 1)}
    isdecl = lambda x: kinds[x] in ("data", "proto")
    for k in kinds:
        n["now", "kind " + k] += 1
    n["now", "block"] = sum(isdecl(x) for g in groups if g[4] for x in range(g[0], g[1] + 1))
    at = include_line(raw) if is_c else None
    for st in STATES[1:]:
        rg, w = picks.get(st, {}).get(rel, []), why[MODE[st]]
        inside = {x for a, b, *_ in rg for x in range(a, b + 1)}
        gone = set()
        for i, g in enumerate(groups):
            own = [x for x in range(g[0], g[1] + 1) if x not in inside]
            n[st, "why " + w[i]] += sum(map(isdecl, own))
            if w[i] == "moved" and refusal(g[3], look):
                n[st, "refused " + refusal(g[3], look)] += sum(map(isdecl, own))
            if w[i] in ("unused", "moved"):
                gone.update(range(g[0], g[1] + 1))
                n[st, "other lines inside gone declarations"] += sum(not isdecl(x) for x in own)
            elif g[4]:
                n[st, "block"] += sum(map(isdecl, own))
        lines, n[st, "collapsed"] = rewrite(kinds, gone, [r[:4] for r in rg], at)
        for k, _, _ in lines:
            n[st, "kind " + k] += 1
        n[st, "includes"] = sum(1 for _, x, _ in lines if x is None)
        for x in inside:
            n[st, "copy lines " + kinds[x]] += 1
        for a, b, _, h, ref in rg:
            if ref:                                   # the class's own text becomes a new shared header: its lines plus one title comment
                body, c = rewrite(kinds[a:b + 1], {x - a for x in gone if a <= x <= b})
                new[st, "files"] += 1
                new[st, "kind comment"] += 1
                for k, _, _ in body:
                    new[st, "kind " + k] += 1
    return n, new, kinds, groups, why


def _project_dir(d):
    """One source dir: its table, its .c files, its votes on the headers its TUs include."""
    aliases, keys = G["dirs"][d], G["keys"]
    recs = {}
    with open(G["symbols"], "rb") as f:
        for a in aliases:
            lo, hi = G["index"][a]
            f.seek(lo)
            recs[a] = [json.loads(x) for x in f.read(hi - lo).splitlines()]
    T = dir_table(recs, G["tus"])
    H = G["headers"]
    inc = collections.defaultdict(set)
    for a in aliases:
        for c, deps in G["tus"][a]:
            for h in deps[1:]:
                inc[h].add(c)
    votes = {}
    for (n, k), e in T.items():
        for h in e["hdrs"]:
            votes[H[h], n, k] = (bool(e["use"] & inc[H[h]]), e["rank"], e["refused"])
    head = {m: collections.Counter() for m in (0, 1)}
    fleet, facts = {}, collections.Counter()
    for (n, k), e in T.items():
        if not e["use"]:
            facts["symbols no TU uses"] += 1
            continue
        facts["names used as data and as a function"] += e["both"]
        if e["rank"] == 2 or (e["rank"] == 0 and not e["plain"]):
            continue
        if e["refused"]:
            facts[f"header symbols (rank {e['rank']}) a definition in their own dir's TUs refuses: {e['refused']}"] += 1
        if e["fleet"]:
            fleet[n, k] = True
        else:
            for m in range(e["rank"], 2):
                head[m]["proto" if k == "func" else "data"] += 1
    kf, uses, where, res = {}, {}, {}, []
    for i, (name, only, arg, _) in enumerate(keys):
        if only and only not in aliases:
            continue
        for a in aliases:
            for r in recs[a]:
                if name in r["names"] and (arg is None) == (r["kind"] == "data"):
                    cs = [c for c, _ in G["tus"][a]]
                    df = r["def"]
                    own = {c for c in cs if df and df["file"] == c}
                    uses.setdefault(i, set()).update((a, c) for c in {cs[x] for x in r["use_tus"]} | own)
                    if df:
                        where.setdefault(i, set()).add((df["file"], df["line"] - 1))
        e = T.get((name, "data" if arg is None else "func"))
        if e and e["use"] and e["plain"] and e["rank"] < 2:
            kf.setdefault("header", {})[i] = (e["rank"], e["fleet"])
    del recs
    for c in sorted({c for a in aliases for c, _ in G["tus"][a]}):
        raw = (REPO / c).read_bytes().decode("utf-8", "surrogateescape")

        def look(n, k):
            e = T.get((n, k))
            return e and (c in e["use"], e["rank"], e["refused"])
        n, new, _, groups, why = project_file(c, raw, look, G["picks"], True)
        for i, (name, only, arg, _) in enumerate(keys):
            if name in raw and (not only or only in aliases):
                kf.setdefault("files", {})[i, c] = key_facts(c, raw, name, arg, groups, why, G["picks"])
        res.append((c, n, new))
    return d, votes, head, fleet, facts, kf, uses, where, res


def _project_header(h):
    raw = (REPO / h).read_bytes().decode("utf-8", "surrogateescape")
    V = G["votes"].get(h, {})
    n, new, _, groups, why = project_file(h, raw, lambda a, k: V.get((a, k)), G["picks"], False)
    kf = {(i, h): key_facts(h, raw, name, arg, groups, why, G["picks"]) for i, (name, only, arg, _) in enumerate(G["keys"])
          if name in raw and not only}
    return h, n, new, kf


def stage_keys(tus, ranges):
    """Three keys the stage tasks will meet, each by one rule over cache/source_census; ties go to the smaller source name."""
    src = REPO / "cache/source_census/sources.tsv"
    rows = [l.split("\t") for l in cache_data.need(src, SOURCES_HOW).read_text().splitlines()[1:]]
    alias_of = {c: a for a in sorted(tus, reverse=True) for c, _ in tus[a]}
    casts = collections.defaultdict(list)
    for l in cache_data.need(src.with_name("casts.tsv"), SOURCES_HOW).read_text().splitlines()[1:]:
        f = l.split("\t")
        if f[3] == "global" or f[0] == "ov_SC06":
            casts[f[2]].append((f[0], f[-1]))
    order = lambda r: (-int(r[4]), r[0])

    def fresh(key, word):
        for _, cite in casts[key]:
            f, ln = cite.rsplit(":", 1)
            L = (REPO / f).read_text(errors="surrogateescape").split("\n")
            if int(ln) > len(L) or not re.search(rf"\b{word}\b", "\n".join(L[int(ln) - 1:int(ln) + 2])):
                sys.exit(f"decl_census: cache/source_census is stale ({key} at {cite}); rebuild it: {SOURCES_HOW}")
    out = []
    for r in sorted((r for r in rows if r[1] == "global" and r[2] == "ov_SC03"), key=order):
        name, b = r[0].lstrip("&").split("@")
        a = load_syms(b).get(name) if b in ranges else None
        if a is not None and in_ranges(ranges[b], a):
            fresh(r[0], name)
            out.append((name, b, None, f"the most cast global an ov_SC03 binary owns ({r[4]} casts)"))
            break
    for r in sorted((r for r in rows if r[1] == "param" and r[2] == "ov_SC06" and r[0].count(":") == 2), key=order):
        f, fn, p = r[0].split(":")
        if f not in alias_of:
            continue
        m = re.search(rf"^[^\n;=]*\b{fn}\s*\(([^)]*)\)\s*\{{", (REPO / f).read_text(errors="surrogateescape"), re.M)
        names = [re.findall(r"\w+", x)[-1] for x in m.group(1).split(",")] if m else []
        if p in names:
            fresh(r[0], p)
            out.append((fn, alias_of[f], names.index(p), f"the most cast parameter of an ov_SC06 function ({p}, {r[4]} casts)"))
            break
    main, span = load_syms("main"), fleet_spans(ranges)[0]
    by = collections.Counter()
    for k, v in casts.items():
        name = k.lstrip("&").split("@")[0]
        if name in main and in_ranges(span, main[name]):
            by[name] += sum(reg.startswith("ov_SC") for reg, _ in v)
    name, n = min(by.items(), key=lambda x: (-x[1], x[0]))
    for k in [k for k in casts if k.lstrip("&").split("@")[0] == name]:
        fresh(k, name)
    out.append((name, None, None, f"the main global with the most casts in stage files ({n})"))
    return out


def load_copies():
    recs = [r for r in map(json.loads, cache_data.need(REPO / "cache/census/share/copies.jsonl", COPIES_HOW).read_text().splitlines())
            if r["kind"] == "copy"]
    text = functools.lru_cache(None)(lambda f: (REPO / f).read_text(errors="surrogateescape").split("\n") if (REPO / f).is_file() else [])
    for r in recs:
        L = text(r["tu"])
        if len(L) < r["end"] or "(" not in L[r["line"] - 1] or L[r["line"] - 1].rstrip().endswith(";") or "}" not in L[r["end"] - 1]:
            sys.exit(f"decl_census: cache/census/share/copies.jsonl is stale ({r['tu']}:{r['line']}); rebuild it: {COPIES_HOW}")
    return recs


def project(jobs, out_dir):
    """Writes projection.txt and projection.json beside the census they are derived from."""
    out = REPO / out_dir
    fi = json.loads(cache_data.need(out / "files.json", CENSUS_HOW).read_text())
    G["symbols"] = cache_data.need(out / "symbols.jsonl", CENSUS_HOW)
    G["cache"] = out / "cache"
    aliases, _ = sc.fleet_and_dirs()
    tus, files = load_tus(aliases), source_files()
    ctx = multiprocessing.get_context("fork")
    with concurrent.futures.ProcessPoolExecutor(jobs, mp_context=ctx) as ex:
        same = sources_sha1(ex, files) == fi.get("sources_sha1")
    if not same or {a: [c for c, _ in v] for a, v in tus.items()} != fi["tus"]:
        sys.exit(f"decl_census: {out_dir} is stale (src/, include/ or build/src/*.d changed since); rebuild it: {CENSUS_HOW}")
    copies = load_copies()
    index, pos, last = {}, 0, None
    with open(G["symbols"], "rb") as f:
        for ln in f:
            b = re.search(rb'"binary": "(\w+)"', ln).group(1).decode()
            if b != last:
                index[b] = [pos, pos]
                last = b
            pos += len(ln)
            index[b][1] = pos
    dirs = collections.defaultdict(list)
    for a in aliases:
        dirs[posixpath.dirname(tus[a][0][0])].append(a)
    keys = T22_KEYS + stage_keys(tus, load_ranges(aliases))
    G.update(tus=tus, index=index, headers=fi["headers"], dirs=dict(dirs), picks=pick_copies(copies), keys=keys, canon=canon_env())
    tot = collections.defaultdict(collections.Counter)                  # (region, state) -> counts
    per_tu = collections.defaultdict(list)                              # (region, state) -> declaration lines per .c
    votes, fleet, facts, hdr_of, files_of = {}, set(), collections.Counter(), {}, {}
    uses, where, newh = collections.defaultdict(set), collections.defaultdict(set), collections.Counter()

    def add(rel, n, new):
        reg = region_of_file(rel)
        side = "c" if rel.endswith(".c") else "h"
        for (st, what), v in n.items():
            tot[reg, st][what] += v
            if what in ("kind data", "kind proto"):
                tot[reg, st][f"decl lines in .{side}"] += v
        for (st, what), v in new.items():
            tot["shared", st]["new shared headers: " + what] += v
            if what.startswith("kind "):
                tot["shared", st][what] += v
                if what in ("kind data", "kind proto"):
                    tot["shared", st]["decl lines in .h"] += v
        if side == "c":
            for st in STATES:
                per_tu[reg, st].append(n[st, "kind data"] + n[st, "kind proto"])
    with concurrent.futures.ProcessPoolExecutor(jobs, mp_context=ctx) as ex:
        for i, (d, vs, head, fl, fa, kf, us, wh, res) in enumerate(ex.map(_project_dir, sorted(dirs)), 1):
            reg = region_of_file(d + "/x.c")
            for (h, n, k), (u, rank, no) in vs.items():
                e = votes.setdefault(h, {}).get((n, k), (False, 0, None))
                votes[h][n, k] = (e[0] or u, max(e[1], rank if u else 0), "no" if u and "no" in (no, e[2]) else e[2] or (no if u else None))
            for st in STATES[1:]:
                for k, v in head[MODE[st]].items():
                    tot[reg, st]["kind " + k] += v
                    tot[reg, st]["header decl lines"] += v
                for k, v in FRAME.items():
                    tot[reg, st]["kind " + k] += v
                tot[reg, st]["projected headers"] += 1
            fleet |= set(fl)
            facts.update(fa)
            for i_, v in kf.get("header", {}).items():
                hdr_of.setdefault(i_, {})[d] = v
            files_of.update(kf.get("files", {}))
            for i_, v in us.items():
                uses[i_] |= v
            for i_, v in wh.items():
                where[i_] |= v
            for rel, n, new in res:
                add(rel, n, new)
            if i % 10 == 0 or i == len(dirs):
                print(f"PROGRESS: dirs {i}/{len(dirs)}", file=sys.stderr, flush=True)
        for st in STATES[1:]:
            c = tot["shared", st]
            for _, k in fleet:
                c["kind " + ("proto" if k == "func" else "data")] += 1
                c["header decl lines"] += 1
            for k, v in FRAME.items():
                c["kind " + k] += v
            c["projected headers"] += 1
    G["votes"] = votes
    hs = [f for f in files if f.endswith(".h") and f.startswith("src/")]
    with concurrent.futures.ProcessPoolExecutor(jobs, mp_context=ctx) as ex:
        for h, n, new, kf in ex.map(_project_header, hs, chunksize=32):
            add(h, n, new)
            files_of.update(kf)
    gone_of = {st: {(r[3], tu) for tu, v in G["picks"].get(st, {}).items() for r in v} for st in STATES}
    for h, tu in {(r["h"], r["tu"]) for r in copies}:
        for st in STATES:
            tot[region_of_file(tu), st]["private copies"] += (h, tu) not in gone_of[st]
    raw_nl = sum((REPO / f).read_bytes().count(b"\n") for f in files if f.startswith("src/"))
    cost = [key_cost(i, k, tus, hdr_of.get(i, {}), files_of, uses[i], where[i]) for i, k in enumerate(keys)]
    txt, ok = projection_text(tot, per_tu, facts, raw_nl, cost, len(fleet), sum(map(len, tus.values())))
    (out / "projection.txt").write_text(txt)
    (out / "projection.json").write_text(json.dumps(dict(
        regions={r: {st: dict(tot[r, st]) for st in STATES} for r in REGIONS + ["shared"]}, facts=dict(facts), keys=cost), sort_keys=True, indent=1) + "\n")
    print(txt, end="")
    return 0 if ok else 1


def key_cost(i, key, tus, hdr, files_of, uses, where):
    """The files a retype of one key writes and the objects its check rebuilds, per state (the rule is in projection.txt)."""
    name, only, arg, why = key
    p = subprocess.run(["grep", "-rlwE", "--include=*.c", "--include=*.h", name, "src", "include"], cwd=REPO, capture_output=True, text=True)
    row = dict(name=name, binary=only, arg=arg, why=why, fold_files=len(p.stdout.split()), narrowed=len(uses), states={})
    for st in STATES:
        pk = G["picks"].get(st, {})
        dec = {f for (k, f), v in files_of.items() if k == i and v[st][0]}
        cast = {f for (k, f), v in files_of.items() if k == i and v[st][1]}
        defs, new = set(), set()
        for f, ln in where:
            hit = [r[3] for r in pk.get(f, []) if r[0] <= ln <= r[1]]
            new.update(hit)
            defs.update(() if hit else {f})
        heads = {d for d, (rank, fl) in hdr.items() if st != "now" and not fl and rank <= MODE[st]}
        fleet = st != "now" and any(fl for _, fl in hdr.values())
        w = dec | cast | defs
        hold = {tu for tu, v in pk.items() if any(r[3] in new for r in v)}
        reb = sum(1 for v in tus.values() for c, deps in v if fleet or posixpath.dirname(c) in heads or c in hold or not w.isdisjoint(deps))
        row["states"][st] = dict(written=len(w) + len(heads) + fleet + len(new), declare=len(dec), cast=len(cast), define=len(defs) + len(new),
                                 dir_headers=len(heads), fleet_header=int(fleet), rebuilt=reb)
    return row


def projection_text(tot, per_tu, facts, raw_nl, cost, n_fleet, n_obj):
    """(text, every check closes)."""
    regs, L, ok = REGIONS + ["shared"], [], True
    T = {st: sum((tot[r, st] for r in regs), collections.Counter()) for st in STATES}
    lines = lambda c: sum(c["kind " + k] for k in KINDS)
    med = lambda v: sorted(v)[(len(v) - 1) // 2] if v else 0
    L.append("decl_census --project: src/ now, with the declarations in headers, and with the private copies shared (a PROJECTION: nothing was compiled)")
    L.append("states: headers-stay = disagreeing symbols stay in the files that use them; headers-settled = " + ", ".join(sorted(SETTLED)) + " settled in the header too;")
    L.append("  dedupe-low = headers-stay + the classes whose every other copy is same-text or type-only, no declaration conflict; dedupe-high = headers-settled + every such copy")
    L.append("blank rule: a run of blank lines a removed declaration stood in or beside becomes one blank line; `blank collapsed` is its whole effect")
    L.append("region = where the file is; a source dir's projected header counts in its region, the fleet header and new shared bodies in `shared`")
    for st in STATES:
        L.append(f"\n[{st}] lines = " + " + ".join(KINDS) + " | declaration lines: in .c, in shared bodies' .h, in projected headers | per .c: median, max | private copies")
        for r in regs + ["total"]:
            c = T[st] if r == "total" else tot[r, st]
            v = [x for q in regs for x in per_tu[q, st]] if r == "total" else per_tu[r, st]
            L.append(f"  {r:9} {lines(c):8} = " + " + ".join(str(c["kind " + k]) for k in KINDS) + f" | {c['decl lines in .c']} {c['decl lines in .h']} "
                     f"{c['header decl lines']} | {med(v)} {max(v, default=0)} | {c['private copies']}")
            if c["kind data"] + c["kind proto"] != c["decl lines in .c"] + c["decl lines in .h"] + c["header decl lines"]:
                ok = False
                L.append("    DOES NOT CLOSE: declaration lines by place")
    now = lines(T["now"])
    L.append(f"\nnow: {now} lines; `wc -l` over src/ counts {raw_nl} newlines, so {now - raw_nl} file(s) end without one")
    L.append("\nBRIDGE from `now`, whole tree")
    W = ["why unused", "why moved", "why disagree", "why label", "why held", "why unmatched"]
    for st in STATES[1:]:
        c = T[st]
        copy = sum(c["copy lines " + k] for k in KINDS)
        copyd = c["copy lines data"] + c["copy lines proto"]
        new = sum(c["new shared headers: kind " + k] for k in KINDS)
        frame = c["projected headers"] * sum(FRAME.values())
        got = now - c["why unused"] - c["why moved"] - c["other lines inside gone declarations"] - c["collapsed"] - copy + c["includes"] + c["header decl lines"] + frame + new
        L.append(f"  {st}: {now} - unused {c['why unused']} - moved {c['why moved']} - lines inside them {c['other lines inside gone declarations']} - blank collapsed "
                 f"{c['collapsed']} - deduped copies {copy} + include lines {c['includes']} + header declarations {c['header decl lines']} + header frames {frame} "
                 f"({c['projected headers']} headers) + new shared bodies {new} ({c['new shared headers: files']} files) = {got}{'' if got == lines(c) else ' DOES NOT CLOSE'}")
        ok &= got == lines(c)
        d = T["now"]["kind data"] + T["now"]["kind proto"]
        s = sum(c[w] for w in W) + copyd
        L.append(f"    declaration lines now {d} = " + " + ".join(f"{w[4:]} {c[w]}" for w in W) + f" + in deduped copies {copyd}{'' if s == d else ' DOES NOT CLOSE'}"
                 f"; block-scope lines {T['now']['block']} -> {c['block']}")
        ok &= s == d and not c["why unmatched"]
        no, kr = c["refused no"], c["refused kr-only"]
        L.append(f"    RANGE: of the moved lines, {no} name a symbol whose definition in the same dir has another type, {kr} one with a K&R definition. If those stay in their files: "
                 f"{lines(c) + no} lines (the first), {lines(c) + no + kr} (both); per-file declaration lines in .c and .h {c['decl lines in .c'] + c['decl lines in .h'] + no} / "
                 f"{c['decl lines in .c'] + c['decl lines in .h'] + no + kr}")
    L.append(f"fleet header: {n_fleet} symbols. FACTS (summed over source dirs): " + "; ".join(f"{k} {v}" for k, v in sorted(facts.items())))
    L.append("  disagree = the symbol has no one type in a binary that uses it there; label = a used `__asm__` label declaration (its local name is the file's own);")
    L.append("  held = could go, but other text stands on the line; unmatched must be 0")
    L.append("ASSUMED, not measured here: an unused declaration can go without changing bytes; a header declaration meets no conflicting definition in its TUs (RANGE: what")
    L.append("  that costs, their header lines left in, so slightly high); one header line per symbol; a header's types are visible where it is included; a TU gains one #include line; a type-only copy compiles from one text")
    L.append(f"\nRETYPE COST per key ({n_obj} objects in all). written = files that declare it + files that cast it (a parameter: a call passing a cast there) + its C definition's file, each file once;")
    L.append("  rebuilt = objects whose .d closure holds a written file, the projected headers included; uses = objects that use or define it (the least a check can compile);")
    L.append("  tokens = restruct._fold_files today: files holding the name at all")
    for k in cost:
        L.append(f"  {k['name']}{'' if k['arg'] is None else ' argument ' + str(k['arg'])}{' in ' + k['binary'] if k['binary'] else ''} -- {k['why']}: tokens {k['fold_files']}, uses {k['narrowed']}")
        for st in STATES:
            s = k["states"][st]
            up = s["rebuilt"] - k["states"]["now"]["rebuilt"]
            L.append(f"    {st:15} written {s['written']:5} (declare {s['declare']}, cast {s['cast']}, define {s['define']}, dir headers {s['dir_headers']}, fleet header "
                     f"{s['fleet_header']}) | rebuilt {s['rebuilt']}" + (f" (RAISED by {up})" if up > 0 else ""))
    return "\n".join(L) + "\n", ok


# ----------------------------------------------------------------------------------------------------------------------
# selftest
# ----------------------------------------------------------------------------------------------------------------------
def selftest():
    bad, n = [], [0]

    def eq(what, got, want):
        n[0] += 1
        if got != want:
            bad.append(f"{what}: got {got!r}, want {want!r}")
    P = lambda s: [(a, render(t), l) for a, t, l in parse_decl(s)]
    eq("scalar", P("extern s32 D_1;"), [("D_1", "s32", None)])
    eq("fn-ptr array", P("extern void (*D_8017EEA0[])(void);"), [("D_8017EEA0", "void (*[])(void)", None)])
    eq("nested parens", P("extern s32 f(s32 a, void (*cb)(s32, u8 *), s32 (*t)[4]);"), [("f", "s32 (s32, void (*)(s32, u8 *), s32 (*)[4])", None)])
    eq("fn returning fn-ptr", P("extern void (*f(s32 a))(void);"), [("f", "void (*(s32))(void)", None)])
    eq("empty and void", [P("extern s32 f();"), P("extern s32 f(void);")], [[("f", "s32 ()", None)], [("f", "s32 (void)", None)]])
    eq("several, label", P('extern u8 *a, b[2][0x10] __asm__("D_2");'), [("a", "u8 *", None), ("b", "u8 [2][16]", "D_2")])
    eq("inline union", P('extern union { s32 w; s16 h[2]; } u[] __asm__("D_3");')[0][::2], ("u", "D_3"))
    eq("typedef-name before a nested declarator", P("extern M2C_UNK (*D_4)();"), [("D_4", "M2C_UNK (*)()", None)])
    eq("implicit int", P("extern f(void);"), [("f", "int (void)", None)])
    for ty in ("u16", "unsigned short", "unsigned", "volatile u16", "long int", "u8 const"):                 # 3.45 T43
        eq(f"cast to `{ty}`", CAST.findall(f"x = ({ty} *)&D_1;"), [(ty, "*", "", "&", "D_1", "")])
    eq("array parameter", P("extern void f(s16 v[3], ...);"), [("f", "void (s16 *, ...)", None)])
    for s in ("extern s32 D_1 D_2;", "extern s32 f(s32 a;", "extern s32 ;"):
        try:
            parse_decl(s)
            eq(s, "parsed", "Unparsed")
        except Unparsed:
            n[0] += 1
    # one fake fleet: main, two overlays A and B, a twin-shared header
    canon = {"include/common.h": "typedef unsigned char u8;\ntypedef signed char s8;\ntypedef short s16;\ntypedef unsigned short u16;\ntypedef int s32;\n"
             "typedef s32 M2C_UNK;\ntypedef struct Vec { s32 x; } Vec;\ntypedef struct { s32 y; } Rot;\n"}
    src = {
        "src/m.c": "extern s32 shared_var;\ns32 fleet_fn(s32 a) { return shared_var; }\n",
        "src/A/a.c": """#include "common.h"
extern s32 shared_var;
extern u8 same_name;
extern s32 fleet_fn(s32 a);
extern s32 lied(void);
extern s32 arr[];
extern s32 arr2[4];
extern s32 wide;
extern void *wave;
extern s32 kr(s32 a);
extern s32 one;
extern s32 q;
extern s32 r(void);
extern s32 ar(s32 a);
extern s32 len[2];
extern s32 ghost;
extern void (*tab[])(void);
extern s32 D_1 D_2;
/* extern s32 commented;
extern s32 commented2;
*/
typedef struct { s32 k; } Loc;
extern Loc local_t;
extern s32 aliased;
#define SHARED_FN func_bound
#include "../shared/body.h"
#undef SHARED_FN
void user(void) {
    extern s16 one;
    extern u8 view[] __asm__("aliased");
    view[0] = *(u8 *)&wide;
    fleet_fn((s32)arr);
    tab[0]();
    q = p->wave;
}
""",
        "src/A/b.c": """extern u8 same_name;
extern u8 fleet_u;
extern void lied(void);
extern s32 arr;
extern s32 arr2[];
extern u16 wide;
extern s32 wave;
extern s32 kr();
extern volatile s32 q;
extern void r(void);
extern s32 ar(s32 a, s32 b);
extern s32 len[3];
typedef struct { s16 k; } Loc;
extern Loc local_t;
extern s32 func_bound(s32 a);
extern s32 idlist(a0);
extern s32 idlist();
""",
        "src/B/b.c": "extern u16 same_name;\nextern u8 shared_var;\nextern Vec *v;\nextern struct Vec *v;\n",
        "src/shared/body.h": "void SHARED_FN(s32 a) {\n    extern s32 in_header;\n    in_header = a;\n}\n"}
    env = canon_env(canon)
    scans = {f: scan_text(f, t, env) for f, t in src.items()}
    sa = scans["src/A/a.c"]
    eq("planted unparsed line", [x[:2] for x in sa["listed"]], [(18, "unparsed"), (20, "comment")])
    ac = sa["acct"]
    eq("accounting", (ac["extern_lines"], ac["lines_parsed"], ac["lines_unparsed"], ac["lines_comment"]), (22, 20, 1, 1))
    names_a = ["same_name", "lied", "arr", "arr2", "wide", "wave", "kr", "one", "q", "r", "ar", "len", "tab", "local_t", "aliased", "in_header",
               "func_bound", "idlist"]
    ranges = {"main": [(0x80010000, 0x80020000)], "resident": [(0x80030000, 0x80031000)], "A": [(0x80040000, 0x80050000)], "B": [(0x80040000, 0x80050000)]}
    spans = fleet_spans(ranges)
    fl = {"shared_var": 0x80010000, "fleet_fn": 0x80010100, "fleet_u": 0x80060000}
    syms = {"main": fl, "A": {**fl, **{k: 0x80040000 + 0x10 * i for i, k in enumerate(names_a)}}, "B": {**fl, "same_name": 0x80040000, "v": 0x80041000}}
    tus = {"main": [("src/m.c", ["src/m.c"])], "A": [("src/A/a.c", ["src/A/a.c", "src/shared/body.h"]), ("src/A/b.c", ["src/A/b.c"])],
           "B": [("src/B/b.c", ["src/B/b.c"])]}
    fleet, recs, fdefs = collections.defaultdict(set), [], {}
    for a in ("main", "A", "B"):
        rs, ft, defs = join_binary(a, tus[a], scans.get, syms[a], lambda x: identity(x, a, ranges, spans), {"lied": {"src/A/b.c"}}, fdefs)
        if a == "main":
            fdefs = {k: v for k, v in defs.items() if not isinstance(k[0], str)}
        recs += rs
        for k, v in ft.items():
            fleet[k] |= v
    R = {(r["binary"], n_): finish(r, lambda ad, kd: len(distinct(fleet[(ad, kd)])) <= 1) for r in recs for n_ in r["names"]}
    A = lambda x: R[("A", x)]
    want = {"lied": "ledgered-lie", "aliased": "asm-alias", "local_t": "file-local-type", "one": "block-scope", "arr": "array-or-scalar",
            "wide": "width-sign", "wave": "wave-type", "kr": "kr-empty", "q": "qualifier", "r": "void-return", "ar": "arity", "len": "array-length"}
    for k, v in want.items():
        eq(f"cause of {k}", A(k).get("cause"), v)
    eq("same name, two overlays: two objects", [(R[(b, "same_name")]["identity"], R[(b, "same_name")]["class"], R[(b, "same_name")]["types"][0]["type"])
                                                for b in "AB"], [("binary", "binary", "u8"), ("binary", "binary", "u16")])
    eq("shared", (A("fleet_fn")["class"], A("fleet_fn")["def_agrees"], A("fleet_fn")["identity"]), ("shared", "yes", "main"))
    eq("fleet disagrees across binaries", (A("shared_var")["class"], A("shared_var").get("fleet_disagree")), ("binary", True))
    eq("unowned", A("fleet_u")["identity"], "unowned")
    eq("noaddr", (A("ghost")["identity"], A("ghost")["addr"]), ("noaddr", None))
    eq("open dims agree", (A("arr2")["class"], A("arr2").get("open_dims")), ("binary", True))
    eq("an identifier list declares ()", [t["type"] for t in A("idlist")["types"]], ["s32 ()"])
    eq("tag and typedef are one type", (R[("B", "v")]["class"], len(R[("B", "v")]["types"])), ("binary", 1))
    eq("uses", {k: A(k)["use_tus"] for k in ("arr", "aliased", "tab", "in_header", "wave", "ar")},
       {"arr": [0], "aliased": [0], "tab": [0], "in_header": [0], "wave": [], "ar": []})
    eq("casts", {k: A(k)["cast_tus"] for k in ("arr", "wide", "tab")}, {"arr": [0], "wide": [0], "tab": []})
    eq("SHARED_FN definition", (A("func_bound")["def"]["file"], A("func_bound")["def_agrees"]), ("src/shared/body.h", "no"))
    eq("other", causes_of([(("p", ("b", "s32", ""), ""), False, False, False), (("f", None, ("b", "s32", "")), False, False, False)], False), ["other"])
    # --project: a twin pair P and Q over one source dir, a header body.h
    def rec(names, cls, use, kind="data", cause=None, hdrs=(), dfn=None, agrees=None, alias=0):
        return dict(names=names, kind=kind, use_tus=use, file_scope=2, block_scope=0, alias_decls=alias, types=[dict(headers=list(hdrs))],
                    def_agrees=agrees, **{"class": cls, "def": dfn}, **({"cause": cause} if cause else {}))
    tus = {a: [("src/P/a.c", ["src/P/a.c", "src/shared/body.h"]), ("src/P/b.c", ["src/P/b.c"])] for a in "PQ"}
    recs = [rec(["used"], "binary", [0]), rec(["idle"], "binary", [1]), rec(["fight"], "disagree", [0], cause="block-scope"), rec(["fleet_one"], "shared", [0]),
            rec(["wave"], "disagree", [0], cause="wave-type"), rec(["f_no"], "binary", [0], "func", dfn=dict(file="src/P/a.c", line=9), agrees="no"),
            rec(["both"], "binary", [0]), rec(["both"], "binary", [0], "func"), rec(["lab"], "binary", [0], alias=2)]
    T = dir_table({"P": recs, "Q": recs}, tus)
    raw = """#include "common.h"

extern s32 idle;

extern s32 used; // note

extern u8 fight;
extern s32 fleet_one, wave;
extern s32 x_lab __asm__("lab");
extern s32 f_no(s32,
                s32);
s32 g(void) { extern s32 used; return used; }

s32 copied(s32 a)
{
    extern u8 fight;
    return a;
}
/* end */
"""
    look = lambda n_, k: T.get((n_, k)) and ("src/P/a.c" in T[n_, k]["use"], T[n_, k]["rank"], T[n_, k]["refused"])
    picks = {s_: {"src/P/a.c": [(13, 17, 3, "h1", True)]} for s_ in ("dedupe-low", "dedupe-high")}
    cnt, new, kinds, groups, why = project_file("src/P/a.c", raw, look, picks, True)
    total = lambda c, st: sum(v for (a, w), v in c.items() if a == st and w.startswith("kind "))
    eq("kinds of the lines", kinds, ["preproc", "blank", "data", "blank", "data", "blank", "data", "data", "data", "proto", "proto", "code", "blank", "code", "code", "data", "code", "code", "comment"])
    eq("kinds sum to the lines", total(cnt, "now"), raw.count("\n"))
    eq("an unused one goes, a used disagreeing one, a label and a line with other text stay", [why[0][i] for i in range(len(groups))],
       ["unused", "moved", "disagree", "disagree", "label", "moved", "held", "disagree"])
    eq("a settled cause goes to the header", [why[1][i] for i in range(4)], ["unused", "moved", "disagree", "moved"])
    # headers-stay: 19 lines - 2 unused/moved data - 2 prototype lines - 2 blanks of the run they leave + 1 include
    eq("lines after, blank run collapsed", (total(cnt, "headers-stay"), cnt["headers-stay", "collapsed"], cnt["headers-stay", "includes"]), (14, 2, 1))
    eq("a refused prototype is counted", cnt["headers-stay", "refused no"], 2)
    eq("a deduped copy becomes its include lines", (total(cnt, "dedupe-low"), cnt["dedupe-low", "includes"], total(new, "dedupe-low")), (12, 4, 6))
    eq("same name as data and function: neither goes to a header", (T["both", "data"]["rank"], T["both", "func"]["rank"]), (2, 2))
    G.update(dirs={"src/P": ["P", "Q"]}, tus=tus, headers=["src/shared/body.h"], picks={}, canon={})
    cp = lambda h, tu, ref, v, conf=(): dict(h=h, tu=tu, line=1, end=3, flags=["E"], is_reference=ref, strict=v, member=v, decl_conflicts=list(conf))
    pk = pick_copies([cp("a", "1", True, "same-text"), cp("a", "2", False, "type-only"), cp("b", "1", True, "same-text"), cp("b", "3", False, "differs"),
                      cp("c", "4", True, "same-text"), cp("c", "5", False, "type-only", [1])])
    eq("copies picked", [{t: [r[3] for r in v] for t, v in pk[s_].items()} for s_ in ("dedupe-low", "dedupe-high")], [{"1": ["a"], "2": ["a"]}, {"1": ["a"], "2": ["a"], "4": ["c"], "5": ["c"]}])
    eq("a cast argument", [arg_cast("f(a, (s32 *)b); g((s32)a)", *x) for x in (("f", 1), ("f", 0), ("g", 0))], [True, False, True])
    import tempfile
    with tempfile.TemporaryDirectory(dir=REPO / "cache") as td:          # the worker itself: a twin pair gives one table, one header, each file once
        root, repo = pathlib.Path(td), globals()["REPO"]
        for f, tx in (("src/P/a.c", raw), ("src/P/b.c", "extern s32 idle;\ns32 h(void) { return idle; }\n")):
            (root / f).parent.mkdir(parents=True, exist_ok=True)
            (root / f).write_text(tx)
        body = "".join(json.dumps(dict(r, binary=a)) + "\n" for a in "PQ" for r in recs)
        (root / "s.jsonl").write_text(body)
        G.update(symbols=root / "s.jsonl", index={"P": (0, len(body) // 2), "Q": (len(body) // 2, len(body))}, keys=[])
        globals()["REPO"] = root
        try:
            d, votes, head, fl, facts, _, _, _, res = _project_dir("src/P")
        finally:
            globals()["REPO"] = repo
    eq("a twin pair writes one header, each file once", (dict(head[0]), dict(head[1]), sorted(fl), [r[0] for r in res]),
       ({"data": 2, "proto": 1}, {"data": 3, "proto": 1}, [("fleet_one", "data")], ["src/P/a.c", "src/P/b.c"]))
    for b in bad:
        print("FAIL " + b)
    print(f"decl_census selftest: {n[0] - len(bad)}/{n[0]} ok")
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-j", type=int, default=16, help="worker processes")
    ap.add_argument("--out-dir", default=OUT_DIR_DEFAULT)
    ap.add_argument("--binary", metavar="B", help="print one binary's records of the last census")
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--project", action="store_true", help="project src/ lines and retype cost after the header move and the dedupe")
    a = ap.parse_args()
    if a.selftest:
        return selftest()
    if a.binary:
        return print_binary(a.binary, a.out_dir)
    if a.project:
        return project(a.j, a.out_dir)
    return run(a.j, a.out_dir)


if __name__ == "__main__":
    sys.exit(main())
