"""type_wave owner: which object pool a function's first argument belongs to, read from the original payload (3.45 T24.c3; C0737).
infer types a parameter from casts, callees and siblings; a type that fits every read can still be the wrong kind. The game's own tables settle it.

Roots    the handler tables of the overlay headers (HEADER: player, small object, actor, fx), a handler given to a setter, the function words of
         a script (func_80178D40 calls them with the talking actor), the result of an allocator or a pool's own object passed as a0, a free of a0.
Edges    a jal, or a jalr through a static table, that still carries the function's own a0. A dataflow over the instructions says so, states merged
         at every join; an unresolved `jr` gives the function no edges. Never read from C text: that names files, functions and arguments only.
Tables   end at the next address code or data refers to, or at the first word that is no function start (0: a hole, header tables have them).
Verdict  one pool reaches the function: its record. Two: CONFLICT with both paths, no verdict. None: no row. Each overlay walks its own payload; a
         shared body gets one only where all walked overlays that hold it agree.
OUT: file, function, argument, record, path. OUT.conflict: file, function, argument, both paths. OUT.wrong (--check): file, function, argument,
declared record, proven record, path."""
import bisect
import collections
import functools
import os
import re
import struct
from concurrent.futures import ProcessPoolExecutor

from . import common as c

RECORD = {"player": "Unkstruct_80126B58", "small": "Unkstruct_8011D030", "actor": "Unkstruct_801202A0", "fx": "Unkstruct_8011DB30",
          "camera": "Unkstruct_80126948"}
HEADER, HEADERS_AT = ((0x58, "player"), (0x5C, "small"), (0x60, "actor"), (0x64, "fx")), "engData_8017EBBC"      # func_80144B9C copies them
# the entries of that list func_801457A4 can return: its cases & 0xFFF
SCENES = (0, 0x10, 0x13, *range(0x15, 0x1B), 0x52, *range(0x55, 0x5C), 0x77, *range(0x7A, 0x81), 0x94, *range(0x97, 0x9E))
PLAYER_HANDLER = 0x80126D50                                               # player +0x1F8; func_8016F14C calls it & 0x80FFFFFF with the player
FLAGS = 0x80FFFFFF
CAMERA_SETTER = "guess_SetMainCameraHandler"
OBJECT = {0x80126B58: "player", 0x80126948: "camera", 0x801202A0: "actor", 0x8011D030: "small", 0x8011DB30: "fx"}      # first (or only) object of a pool
FREE = {"guess_FreeActor": "actor", "guess_FreeActorDuringSpawn": "actor", "guess_FreeSmallObject": "small", "guess_FreeSmallObjectAndParts": "small",
        "func_801292C8": "fx"}
ALLOC = {"guess_SpawnActor": "actor", "guess_SpawnActorNoArg": "actor", "guess_SpawnActorType1C": "actor", "func_8012C51C": "actor",
         "func_801788B8": "actor", "guess_SpawnSmallObject": "small", "guess_SpawnSmallObjectAtOrigin": "small", "func_801291C0": "fx",
         "func_8012913C": "fx", "func_801290DC": "fx"}
SCRIPT_CALL, SCRIPT_OPS = {0x33, 0x36, 0x45, 0x5B}, 0x60                  # the cases of func_80178D40 that call the command's word with arg0
FAR = 40                                                                  # more hops than any real chain: a longer one is a walk gone wrong
SAVED = {*range(16, 24), 28, 29, 30}                                      # registers a call keeps


# ---- one function: what each register holds ------------------------------------------------------------------------------------------
# S own a0 | F own a0 with flag bits or'ed in | K const | B const + unknown | L word of the table at const | W word at const | G table named by a word
# of the table at const | GL word of such a table | R result of the function at const | M one of a few K, L, GL. A register that is not in the state is unknown.
def step(r, x):
    """the state r after instruction x (no jump); returns (address or None, register, width) of a store, else None"""
    op, rs, rt, rd, lo = x >> 26, x >> 21 & 31, x >> 16 & 31, x >> 11 & 31, x & 0xFFFF
    im = lo - 0x10000 if lo & 0x8000 else lo
    a, b = r.get(rs), r.get(rt)

    def put(d, v):
        if v is None or d == 0:
            r.pop(d, None)
        else:
            r[d] = v
    if op == 0:
        fn = x & 63
        if fn in (0x20, 0x21, 0x25):                                      # add addu or
            if rt == 0 or rs == 0:
                put(rd, a if rt == 0 else b)
            elif a and b and a[0] == b[0] == "K":
                put(rd, ("K", (a[1] | b[1] if fn == 0x25 else a[1] + b[1]) & 0xFFFFFFFF))
            elif fn == 0x25:
                put(rd, ("F",) if {"S", "F"} & {(a or "?")[0], (b or "?")[0]} else None)
            else:
                k = [v for v in (a, b) if v and v[0] in "KBLG" and (v[0] != "K" or v[1] >= 0x80000000)]
                put(rd, {"K": ("B", k[0][1]), "B": k[0], "L": ("G", k[0][1]), "G": k[0]}.get(k[0][0]) if len(k) == 1 else None)
        elif fn not in (0x08, 0x0C, 0x0D, 0x11, 0x13, 0x18, 0x19, 0x1A, 0x1B):
            put(rd, None)
    elif op == 0x0F:
        put(rt, ("K", lo << 16))
    elif op in (8, 9):
        put(rt, ("K", im & 0xFFFFFFFF) if rs == 0 else a if im == 0 else (a[0], (a[1] + im) & 0xFFFFFFFF) if a and a[0] in ("K", "B", "SP") else None)
    elif op == 0x0D:
        put(rt, ("K", lo) if rs == 0 else a if lo == 0 else ("K", a[1] | lo) if a and a[0] == "K" else ("F",) if a and a[0] in "SF" else None)
    elif op in (10, 11, 12, 14):
        put(rt, None)
    elif op == 0x23:                                                      # lw
        v = None
        if a and a[0] == "SP":
            v = r.get(("stack", a[1] + im))
        elif a and a[0] == "K":
            v = ("W", (a[1] + im) & 0xFFFFFFFF)
        elif a and a[0] == "B":
            v = ("L", (a[1] + im) & 0xFFFFFFFF)
        elif a and a[0] == "G" and im == 0:
            v = ("GL", a[1])
        put(rt, v)
    elif op in (0x20, 0x21, 0x22, 0x24, 0x25, 0x26):
        put(rt, None)
    elif op in (0x28, 0x29, 0x2A, 0x2B, 0x2E):
        if a and a[0] == "SP":
            put(("stack", a[1] + im & ~3 if op != 0x2B else a[1] + im), b if op == 0x2B else None)
        return ((a[1] + im) & 0xFFFFFFFF if a and a[0] == "K" else None, b, op)
    elif op in (0x10, 0x12):                                              # mfc0 mfc2 cfc2 write rt; mtc2 and the GTE commands do not
        if rs in (0, 2):
            put(rt, None)
    return None


def meet(a, b):
    """what holds on both ways into a join; two tables or two functions stay as M, one of a few"""
    out = {}
    for k, v in a.items():
        if (o := b.get(k)) == v:
            out[k] = v
        elif o:
            vs = [set(x[1]) if x[0] == "M" else {x} if x[0] in ("L", "GL") or x[0] == "K" and x[1] >= 0x80000000 else {None} for x in (v, o)]
            if None not in (u := vs[0] | vs[1]) and len(u) <= 16:
                out[k] = ("M", frozenset(u))
    return out


def each(v):
    return sorted(v[1]) if v and v[0] == "M" else [v] if v else []


def scan(word, start, end):
    """flow() over the function, again whenever a switch showed targets that no branch named: a block starts at every target"""
    cut = set()
    for pc in range(start, end, 4):
        x = word(pc)
        if x >> 26 in (1, 4, 5, 6, 7) or x >> 26 in (0x11, 0x12) and x >> 21 & 31 == 8:
            cut.add(pc + 4 + 4 * ((x & 0xFFFF) - (0x10000 if x & 0x8000 else 0)))
        elif x >> 26 == 2:
            cut.add((pc & 0xF0000000) | (x & 0x3FFFFFF) << 2)
    while True:
        n = len(cut)
        got = flows(word, start, end, cut)
        if len(cut) == n:
            return got


def flows(word, start, end, cut):
    """(calls, sound): [(pc, callee or a register's value, a0's value)], stores of a value at a constant address as (pc, 'store', address, value);
    sound is False when a `jr` has no known targets"""
    init = {4: ("S",), 29: ("SP", 0)}
    into, todo, calls, sound = {start: init}, [start], {}, True

    def flow(t, st):
        if not start <= t < end:
            return
        old = into.get(t)
        new = dict(st) if old is None else meet(old, st)
        if old is None or new != old:
            into[t] = new
            todo.append(t)
    while todo:
        pc = todo.pop()
        r = dict(into[pc])
        while start <= pc < end:
            x = word(pc)
            op, fn, rs = x >> 26, x & 63, x >> 21 & 31
            jump = op in (1, 2, 3, 4, 5, 6, 7) or op == 0 and fn in (8, 9) or op in (0x10, 0x11, 0x12) and rs == 8
            if not jump:
                if (s := step(r, x)) and s[0] is not None and s[2] == 0x2B:
                    calls[pc] = ("store", s[0], s[1])
                pc += 4
                if pc in cut or pc in into:
                    flow(pc, r)
                    break
                continue
            to = r.get(rs) if op == 0 else None
            if (s := step(r, word(pc + 4)) if pc + 4 < end else None) and s[0] is not None and s[2] == 0x2B:
                calls[pc + 4] = ("store", s[0], s[1])
            if op == 3 or op == 0 and fn == 9 or op == 1 and x >> 16 & 31 in (16, 17):       # jal, jalr, bal: back after the delay slot
                callee = ("K", (pc & 0xF0000000) | (x & 0x3FFFFFF) << 2) if op == 3 else to
                calls[pc] = ("call", callee, r.get(4))
                for k in [k for k in r if isinstance(k, int) and k not in SAVED]:
                    del r[k]
                if callee and callee[0] == "K":
                    r[2] = ("R", callee[1])
                flow(pc + 8, r)
            elif op == 2:
                t = (pc & 0xF0000000) | (x & 0x3FFFFFF) << 2
                if not start <= t < end:
                    calls[pc] = ("call", ("K", t), r.get(4))
                flow(t, r)
            elif op == 0:                                                 # jr
                if rs != 31:
                    n, t = 0, to[1] if to and to[0] == "L" else 0
                    while (w := word(t + 4 * n)) is not None and start <= w < end and w % 4 == 0:
                        cut.add(w)
                        flow(w, r)
                        n += 1
                    sound &= n > 0
            else:
                always = op == 4 and rs == x >> 16 & 31
                flow(pc + 4 + 4 * ((x & 0xFFFF) - (0x10000 if x & 0x8000 else 0)), r)
                if not always:
                    flow(pc + 8, r)
            break
    return calls, sound


# ---- one binary ----------------------------------------------------------------------------------------------------------------------
class Image:
    """a payload with its function starts. tables and references come from the words alone"""

    def __init__(self, name, base, data, funcs, names):
        self.name, self.base, self.end = name, base, base + len(data) // 4 * 4
        self.w = struct.unpack(f"<{len(data) // 4}I", data[:len(data) // 4 * 4])
        self.names = names                                                # symbol -> address
        self.starts = sorted({a for a in funcs if self.holds(a)})
        self.code = set(self.starts)
        self.edges, self.stores, self.calls, self.unsound = collections.defaultdict(set), [], [], []
        self.refs = {x for x in self.w if self.holds(x)}
        self.scan()

    def holds(self, a):
        return self.base <= a < self.end and a % 4 == 0

    def word(self, a):
        return self.w[(a - self.base) // 4] if self.holds(a) else None

    def scan(self):
        found = {}
        for i, s in enumerate(self.starts):
            e = self.starts[i + 1] if i + 1 < len(self.starts) else self.end
            found[s], sound = scan(self.word, s, min(e, s + 0x10000))
            if not sound:
                self.unsound.append(s)
                found[s] = {}
            hi = {}                                                       # every address the code forms, for the ends of the tables
            for pc in range(s, min(e, s + 0x10000), 4):
                x = self.word(pc)
                op, rs, rt, im = x >> 26, x >> 21 & 31, x >> 16 & 31, x & 0xFFFF
                if op == 0x0F:
                    hi[rt] = im << 16
                    continue
                if (op == 9 or 0x20 <= op < 0x30) and rs in hi:
                    self.refs.add((hi[rs] + im - (0x10000 if im & 0x8000 else 0)) & 0xFFFFFFFF)
                if op == 0 and x & 63 == 0x21 and (rs in hi or rt in hi):  # lui, addu index, lw %lo: the half address moves along
                    hi[x >> 11 & 31] = hi.get(rs, hi.get(rt))
                elif (d := x >> 11 & 31 if op == 0 else rt if op in range(8, 0x27) else None) is not None:
                    hi.pop(d, None)
        self.found = found

    def table(self, t, holes=False):
        """[(index, function)] of the table at t"""
        out, a = [], t
        while (w := self.word(a)) is not None and (a == t or a not in self.refs) and (w in self.code or w == 0 and holes):
            if w:
                out.append(((a - t) // 4, w))
            a += 4
        return out

    def called(self, v):
        """[(function, how)] a call through value v can reach"""
        if v is None:
            return []
        if v[0] == "K":
            return [(v[1], "")] if v[1] in self.code else []
        if v[0] == "M":
            return [x for o in each(v) for x in self.called(o)]
        if v[0] == "L":
            return [(f, f"table {v[1]:08X}[{i:#x}]") for i, f in self.table(v[1])]
        if v[0] == "GL":                                                  # a table of tables: its words up to the next reference that are tables
            out, a = [], v[1]
            while (w := self.word(a)) is not None and (a == v[1] or a not in self.refs) and self.holds(w) and w not in self.code and self.table(w):
                out += [(f, f"table {v[1]:08X}[{(a - v[1]) // 4:#x}] {w:08X}[{i:#x}]") for i, f in self.table(w)]
                a += 4
            return out
        return []

    def formed(self, f):
        """the first address of this payload a function forms with lui, addiu"""
        for pc in range(f or 0, (f or 0) + 0x140, 4) if f else ():
            a, b = self.word(pc) or 0, self.word(pc + 4) or 0
            if a >> 26 == 0x0F and b >> 26 == 9 and b >> 21 & 31 == a >> 16 & 31:
                if self.holds(t := ((a & 0xFFFF) << 16) + (b & 0xFFFF) - (0x10000 if b & 0x8000 else 0)):
                    return t

    def headers(self):
        """[(entry, [(pool, offset, table)])]: the entries whose four words are addresses and whose own tables hold functions"""
        at, out = self.names.get(HEADERS_AT) or self.formed(self.names.get("func_801457A4")), []
        if not at:
            return out
        for i in SCENES:
            h = self.word(at + 4 * i)
            ts = [(k, off, self.word(h + off)) for off, k in HEADER] if h else []
            if ts and all(t and 0x80010000 <= t < 0x80200000 for *_, t in ts) and any(self.table(t, True) for *_, t in ts[1:]):
                out.append((i, ts))
        return out

    def scripts(self):
        """[(address, op, function)] of the script commands that name a function: pairs {op, word} in a run of commands where every function word stands
        behind a calling op and one command at least is of another kind (else it is an {id, function} list)"""
        out, seen = [], set()
        for a in range(self.base, self.end - 4, 4):
            if a in seen or self.word(a) not in SCRIPT_CALL or self.word(a + 4) not in self.code:
                continue
            lo = hi = a
            ok = lambda p: self.word(p) is not None and self.word(p) < SCRIPT_OPS and self.word(p + 4) is not None and (
                self.word(p + 4) not in self.code or self.word(p) in SCRIPT_CALL | {0x5C})
            while ok(lo - 8):
                lo -= 8
            while ok(hi + 8):
                hi += 8
            run = range(lo, hi + 8, 8)
            if any(self.word(p) not in SCRIPT_CALL | {0x5C} for p in run):
                for p in run:
                    if self.word(p) in SCRIPT_CALL and self.word(p + 4) in self.code:
                        seen.add(p)
                        out.append((p, self.word(p), self.word(p + 4)))
        return out

    def label(self, f):
        return self.by_addr.get(f) or f"func_{f:08X}"

    def walk(self):
        """function -> {pool: path}"""
        self.by_addr = {a: n for n, a in sorted(self.names.items(), reverse=True)}
        at = lambda names: {self.names[n]: v for n, v in names.items() if n in self.names}
        free, alloc, camera = at(FREE), at(ALLOC), self.names.get(CAMERA_SETTER)
        edges, roots, frees = collections.defaultdict(dict), [], collections.defaultdict(dict)
        for i, ts in self.headers():
            for k, off, t in ts:
                for n, f in self.table(t, True):                              # the resident engine holds some player tables: no entry here
                    roots.append((f, k, f"header {i:#x} +{off:#x} {k} table {t:08X}[{n:#x}]"))
        for a, op, f in self.scripts():
            roots.append((f, "actor", f"script {a:08X} op {op:#x}"))
        setters = {f: x[1] for f, cs in self.found.items() for x in cs.values() if x[0] == "store" and x[2] and x[2][0] in "SF"}     # a0 kept in a word
        while more := {f: setters[x[1][1]] for f, cs in self.found.items() if f not in setters for x in cs.values() if x[0] == "call" and x[1]
                       and x[1][0] == "K" and x[1][1] in setters and x[2] and x[2][0] in "SF"}:
            setters.update(more)
        kept = collections.defaultdict(dict)                              # a word -> the functions put there; whoever runs the word hands its a0 on
        for f, cs in self.found.items():
            for pc, (what, to, v) in sorted(cs.items()):
                if v is None:
                    continue
                here = f"{self.label(f)} {pc:08X}"
                if what == "store":
                    for o in each(v):
                        if o[0] == "K" and o[1] & FLAGS in self.code:
                            kept[to].setdefault(o[1] & FLAGS, here)
                    continue
                t = to[1] if to and to[0] == "K" else None
                for o in each(v) if t and (t in setters or t == camera) else ():
                    if o[0] == "K" and o[1] & FLAGS in self.code:
                        if t == camera:
                            roots.append((o[1] & FLAGS, "camera", f"camera handler set in {here}"))
                        else:
                            kept[setters[t]].setdefault(o[1] & FLAGS, here)
                if v[0] == "S" and t in free:
                    frees[f].setdefault(free[t], f"{self.label(t)} {pc:08X}")
                    continue
                pool = OBJECT.get(v[1]) if v[0] == "K" else alloc.get(v[1]) if v[0] == "R" else None
                if v[0] == "S" or pool:
                    for g, how in self.called(to):
                        if pool:
                            roots.append((g, pool, f"{'result of ' + self.label(v[1]) if v[0] == 'R' else 'the ' + pool + ' object'} passed in {here}"))
                        elif g != f:
                            edges[f].setdefault(g, how)
        roots += [(f, "player", f"player handler set in {h}") for f, h in kept[PLAYER_HANDLER].items()]
        for f, cs in self.found.items():
            for x in cs.values():
                if x[0] == "call" and x[2] == ("S",) and x[1] and x[1][0] == "W":
                    for g, h in kept.get(x[1][1], {}).items():
                        edges[f].setdefault(g, f"word {x[1][1]:08X} set in {h}")
        # a free of its own a0 proves the function, and whoever hands its own a0 on to it
        back = collections.defaultdict(list)
        for f, gs in edges.items():
            for g in gs:
                back[g].append(f)
        todo = collections.deque(sorted(frees))
        while todo:
            g = todo.popleft()
            for f in back[g]:
                for k, p in frees[g].items():
                    if k not in frees[f] and p.count(" < ") < FAR:
                        frees[f][k] = f"{p} < {(edges[f][g] + ' ') if edges[f][g] else ''}{self.label(g)}"
                        todo.append(f)
        reach = collections.defaultdict(dict)
        todo = collections.deque()

        def add(f, k, p):
            if k not in reach[f]:
                reach[f][k] = p
                todo.append((f, k))
        spread = lambda: [add(g, k, f"{reach[f][k]} > {self.label(f)}{' > ' + how if how else ''}") for f, k in iter(lambda: todo.popleft() if todo else None, None)
                          for g, how in edges[f].items()]
        for f, k, p in roots:
            add(f, k, p)
        spread()
        for f in sorted(frees):
            for k, p in frees[f].items():
                add(f, k, f"free of its own a0: {p}")
        spread()
        return reach


# ---- names: files, functions, arguments ----------------------------------------------------------------------------------------------
DEF = re.compile(r"(?m)^[ \t]*(?:static |inline |struct )*(\w[\w ]*?[ *]+|(?=func_))(\w+)[ \t\n]*\(([^(){};]*(?:\([^(){};]*\)[^(){};]*)*)\)\s*((?:[\w \t\n*,\[\]]+;\s*)*)\{")
BIND = re.compile(r'(?m)^[ \t]*#[ \t]*(?:define[ \t]+SHARED_(FN|ARGS)[ \t]+(.*?)[ \t]*|include[ \t]+"([^"\n]+)".*|undef[ \t]+SHARED_(?:FN|ARGS)\b.*)$')
ALIAS = re.compile(r'\b(\w+)\s*\([^;{)]*\)\s*(?:__)?asm(?:__)?\s*\(\s*"(\w+)"\s*\)\s*;')
ASM = re.compile(r'(?m)^\s*INCLUDE_ASM\([^,\n]*,\s*(\w+)\s*\)')
WORDS = {"if", "for", "while", "switch", "return", "sizeof", "else", "do"}


def blank(text):
    return re.sub(r"/\*.*?\*/|//[^\n]*", lambda m: re.sub(r"[^\n]", " ", m[0]), text, flags=re.S)


@functools.lru_cache(4096)
def definitions(path):
    """({function: (argument, its type) or None}, {C name: assembler name}, [undefined-in-C names], [(shared header, own name, own parameters)])"""
    t = blank(open(path, errors="surrogateescape").read())
    defs, binds, fn, args = {}, [], None, None
    for m in DEF.finditer(t):
        if m[2] not in WORDS and m[1].strip() not in WORDS | {"typedef"}:
            defs[m[2]] = m[3] if m[3].strip() == "SHARED_ARGS" else argument(m[1], m[3], m[4])
    for m in BIND.finditer(t):
        if m[1]:
            fn, args = (m[2], args) if m[1] == "FN" else (fn, m[2])
        elif not m[3]:
            fn, args = (None, args) if "SHARED_FN" in m[0] else (fn, None)
        elif "/shared/" in "/" + m[3]:
            binds.append((os.path.normpath(os.path.join(os.path.dirname(path), m[3])), fn, args))
    return defs, dict(ALIAS.findall(t)), ASM.findall(t), binds


def argument(ret, params, kr=""):
    """(name, type) of the first argument, None when there is none; a function that returns a record by value has a hidden first argument"""
    one = re.split(r",(?![^(]*\))", params)[0].strip()
    if not one or one == "void" or re.fullmatch(r"(?:struct )?(?:Unkstruct_\w+|S?VECTOR|MATRIX)\s*", ret.strip() + " ") and "*" not in ret:
        return None
    if re.fullmatch(r"\w+", one) and kr.strip():
        d = next((m for m in re.finditer(r"([\w ]+?[ *]+)([^;]*);", kr) if re.search(rf"\b{one}\b", m[2])), None)
        star = re.search(rf"(\**)\s*\b{one}\b", d[2])[1] if d else ""
        return one, re.sub(r"\s*\*", " *", f"{d[1].strip()}{star}") if d else "int"
    m = re.match(r"(.*?[ *])(\w+)\s*(\[\w*\])?$", one, re.S)
    if not m:
        return (f[1], one) if (f := re.search(r"\(\s*\*+\s*(\w+)\s*\)", one)) else None
    return m[2], re.sub(r"\s+", " ", re.sub(r"\s*\*", " *", m[1])).strip() + (" *" if m[3] else "")


def sources(root, alias):
    """{function name in the binary: (file, function key in that file, argument, type)}, and the names that are still assembly"""
    out, asm = {}, set()
    d = root / "src" / alias
    if not d.is_dir():
        c.stop(f"no source folder {d}")
    def take(path, own=None, args=None, aliases=()):
        defs, al, un, binds = definitions(path)
        rel = os.path.relpath(path, root)
        for n, a in defs.items():
            if isinstance(a, str):
                a = argument("void", args or "")
            name = own if n == "SHARED_FN" else n
            name = {**dict(aliases), **al}.get(name, name)
            if name:
                out.setdefault(name, (rel, n, *(a or ("-", "-"))))
        asm.update(un)
        for h, fn, ar in binds:
            if os.path.exists(h) and h != path:
                take(h, fn, ar, tuple(al.items()))
    for f in sorted(d.glob("*.c")):
        take(str(f))
    return out, asm


def image(root, alias):
    y = c.need(root / f"config/splat.{alias}.yaml", "tools/new_overlay.sh").read_text()
    y = "\n".join(l for l in y.split("\n") if not l.lstrip().startswith("#"))
    data = c.need(c.REPO / re.search(r"target_path:\s*(\S+)", y)[1], "make extract").read_bytes()
    names = {}
    for l in open(root / f"config/symbols.{alias}.txt"):
        if m := re.match(r"\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;", l):
            names[m[1]] = int(m[2], 16)
    src, asm = sources(root, alias)
    for n in [*src, *asm]:
        if n not in names and (m := re.match(r"func_([0-9A-F]{8})$", n)):
            names[n] = int(m[1], 16)
    funcs = {names[n] for n in [*src, *asm] if n in names}
    base = int(re.search(r"\bvram:\s*(0x[0-9A-Fa-f]+)", y)[1], 16)
    lost = sorted(n for n in src if n not in names)
    return Image(alias, base, data, funcs, names), src, lost


def one(job):
    root, alias = job
    im, src, lost = image(root, alias)
    reach = im.walk()
    rows = []
    for n, (rel, fn, arg, ty) in src.items():
        if arg != "-" and n in im.names:
            rows.append((rel, fn, arg, ty, tuple(sorted((k, f"{alias} {p}") for k, p in reach.get(im.names[n], {}).items()))))
    notes = [f"{alias}: no address for {len(lost)} functions ({' '.join(lost[:3])})"] if lost else []
    if im.unsound:
        notes.append(f"{alias}: {len(im.unsound)} functions with an unresolved jr, no edges ({' '.join(im.label(f) for f in im.unsound[:3])})")
    if alias.startswith("ov_") and not im.headers():
        notes.append(f"{alias}: no overlay header read at {HEADERS_AT}")
    return alias, rows, notes, len(im.headers())


# ---- verdicts ------------------------------------------------------------------------------------------------------------------------
def verdicts(walked):
    """{(file, function): (argument, type, {pool: path})}, a shared body's pools over every overlay that holds it"""
    out = {}
    for _, rows, *_ in walked:
        for rel, fn, arg, ty, ks in rows:
            o = out.setdefault((rel, fn), (arg, ty, {}))
            for k, p in ks:
                o[2].setdefault(k, p)
    return out


def same_records(root):
    """typedef name -> the record it is another name of"""
    al = {}
    for f in sorted((root / "include").glob("*.h")):
        al.update((b, a) for a, b in re.findall(r"(?m)^\s*typedef\s+(?:struct\s+)?(\w+)\s+(\w+)\s*;", blank(f.read_text(errors="surrogateescape"))))

    def canon(t):
        t = re.sub(r"^(const |volatile |struct )+", "", t.strip())
        for _ in range(9):
            t = al.get(t, t)
        return t
    return canon


SCALAR = re.compile(r"(?:un)?signed\b.*|void|char|short|int|long|[su](?:8|16|32)|M2C_UNK\w*|u_\w+|float|double")


def wrong(found, canon, typed=None):
    """the declared records (of the texts, or of a typed key list) that a proven owner contradicts; void * and numbers declare no record"""
    out = []
    for (rel, fn), (arg, ty, ks) in sorted(found.items()):
        if typed is not None:
            ty = typed.get((rel, fn, arg), "")
        if len(ks) != 1 or not re.search(r"\*$", ty.strip()) and typed is None or not ty:
            continue
        (k, p), = ks.items()
        t = canon(re.sub(r"[\s*]+$", "", ty))
        if not SCALAR.fullmatch(t) and t != canon(RECORD[k]):
            out.append((rel, fn, arg, ty, RECORD[k], p))
    return out


def run(root, regions, out, check=None, jobs=8):
    every = sorted(f.name[8:-4] for f in (root / "config").glob("symbols.*.txt") if (root / "src" / f.name[8:-4]).is_dir()
                   and (root / f"config/splat.{f.name[8:-4]}.yaml").exists() and re.match(r"(ov|md)_", f.name[8:]))
    region = lambda b: b if b.startswith("ov_MAIN") else re.sub(r"_\d+$", "", b) if b.startswith("ov_") else b
    want = [b for b in every if c.in_region(region(b), regions) or c.in_region(b, regions) or "shared" in regions and b.startswith("ov_")]
    if not want:
        c.stop(f"no binary of region {' '.join(regions)}; regions: shared {' '.join(sorted({region(b) for b in every}))}")
    walked = []
    with ProcessPoolExecutor(jobs) as ex:
        for n, r in enumerate(ex.map(one, [(root, b) for b in want]), 1):
            walked.append(r)
            if n % 20 == 0 or n == len(want):
                c.progress("overlays walked", n, len(want))
    inside = {b for b in want if c.in_region(region(b), regions) or c.in_region(b, regions)}
    found = {k: v for k, v in verdicts(walked).items() if (k[0].startswith("src/shared/") and "shared" in regions) or k[0].split("/")[1] in inside}
    put = lambda name, head, rows: open(name, "w").write(head + "".join("\t".join(r) + "\n" for r in rows))
    ok = [(rel, fn, a, RECORD[k], p) for (rel, fn), (a, _, ks) in sorted(found.items()) if len(ks) == 1 for k, p in ks.items()]
    two = [(rel, fn, a, " | ".join(f"{RECORD[k]}: {p}" for k, p in sorted(ks.items()))) for (rel, fn), (a, _, ks) in sorted(found.items()) if len(ks) > 1]
    put(out, "file\tfunction\targ\trecord\tpath\n", ok)
    put(out + ".conflict", "file\tfunction\targ\tpaths\n", two)
    for _, _, notes, _ in walked:
        for n in notes:
            print("note", n)
    pools = collections.Counter(r[3] for r in ok)
    print(len(want), "overlays", sum(w[3] for w in walked), "headers |", len(found), "functions with an argument,", len(ok), "proven:",
          " ".join(f"{k} {pools[RECORD[k]]}" for k in RECORD), "| conflict", len(two), "| unreached", len(found) - len(ok) - len(two))
    if check is None:
        return 0
    typed = {tuple(k.split(":")): t for k, t, _ in c.read_keys(check) if k.count(":") == 2} if check else None
    bad = wrong(found, same_records(root), typed)
    put(out + ".wrong", "file\tfunction\targ\tdeclared\tproven\tpath\n", bad)
    for r in bad[:40]:
        print("WRONG", *r)
    print(len(bad), "disagreements ->", out + ".wrong")
    return 1 if bad else 0


# ---- planted -------------------------------------------------------------------------------------------------------------------------
def planted():
    """a made-up payload: each rule of the walk with the case that breaks it"""
    B = 0x80128158
    jal = lambda t: 3 << 26 | (t & 0xFFFFFFF) >> 2
    lui, addiu = (lambda r, v: 0x0F << 26 | r << 16 | (v + 0x8000 >> 16) & 0xFFFF), (lambda r, s, v: 9 << 26 | s << 21 | r << 16 | v & 0xFFFF)
    move = lambda d, s: s << 21 | d << 11 | 0x21
    JR, LEAF = 0x03E00008, [0x03E00008, 0]
    code = {}
    F = lambda n: B + 0x100 * n
    T, H = B + 0x2000, B + 0x3000                                         # tables | the header
    # F1 actor handler: runs state table T with its own a0; F2, F3 the states; F4 called by F2 with a0 rewritten; F5 with a0 back from s0
    code[1] = [0x00021080, lui(1, T), 0x00220821, 0x8C220000 | T & 0xFFFF, 0, 0x0040F809, 0, *LEAF]
    code[2] = [move(16, 4), jal(F(4)), move(4, 0), jal(F(5)), move(4, 16), *LEAF]
    code[3] = [jal(F(6)), 0, *LEAF]
    code[7] = [jal(F(6)), 0, *LEAF]                                       # the fx handler: F6 is reached from two pools
    code[8] = [0x14800002, 0, move(4, 0), jal(F(9)), 0, *LEAF]            # small object: a0 rewritten on one path only
    code[15] = [0, jal(F(14)), 0, move(4, 0), 0x1000FFFC, 0, *LEAF]        # a loop: the jump back to the call comes with a0 written
    code[10] = [jal(F(11)), 0, *LEAF]                                     # unreached itself; F11 frees its a0
    code[11] = [jal(F(12)), 0, *LEAF]
    code[16] = [0x3C018012, 0xAC240000 | PLAYER_HANDLER & 0xFFFF, *LEAF]    # keeps its a0 as the player's handler; F17 gives it F18
    code[17] = [lui(4, F(18)), jal(F(16)), addiu(4, 4, F(18)), *LEAF]
    img = [0] * 0x1000
    for n in range(1, 19):
        for i, x in enumerate(code.get(n, LEAF)):
            img[0x40 * n + i] = x
    w = lambda a, v: img.__setitem__((a - B) // 4, v)
    for i, f in enumerate((2, 3)):                                        # T ends at the first word that is no function; the next one is
        w(T + 4 * i, F(f))
    w(T + 8, 5)
    w(T + 12, F(13))
    w(H, H + 0x10)
    for off, t, f in ((0x58, 0x200, 13), (0x5C, 0x210, 8), (0x60, 0x220, 1), (0x64, 0x230, 7)):
        w(H + 0x10 + off, H + t)
        w(H + t + 4, F(f))
    w(H + 0x208, F(15)), w(H + 0x20C, 1)
    w(H + 0x218, 1), w(H + 0x228, 1), w(H + 0x238, 1)
    names = {HEADERS_AT: H, "guess_FreeSmallObject": F(12), **{f"f{n}": F(n) for n in range(1, 19) if n != 12}}
    reach = Image("planted", B, struct.pack("<4096I", *img), {F(n) for n in range(1, 19)}, names).walk()
    got = {n: "+".join(sorted(reach.get(F(n), {}))) for n in range(1, 19)}
    bad = []

    def check(name, ok, saw=""):
        print(("ok   " if ok else "FAIL ") + name + ("" if ok else f": {saw}"))
        if not ok:
            bad.append(name)
    check("a header table's handler has its pool", (got[1], got[7], got[8], got[13]) == ("actor", "fx", "small", "player"), got)
    check("a state table run with the own a0 passes the pool on, and ends at a word that is no function", got[2] == got[3] == "actor", got)
    check("a callee gets the pool when a0 comes back from the saved register", got[5] == "actor", got)
    check("a callee gets none when a0 was written", got[4] == "", got)
    check("a callee gets none when a0 was written on one path only", got[9] == "", got)
    check("a callee gets none when a loop comes back with a0 written", got[14] == "" and got[15] == "player", got)
    check("a handler given to a setter has the player", got[18] == "player" and got[17] == "", got)
    check("a function reached from two pools is a conflict with both paths", got[6] == "actor+fx", got)
    check("a free of its own a0 proves the function and its caller", got[10] == got[11] == "small", got)
    found = {("x.c", f"f{n}"): ("a0", RECORD["player" if n == 2 else "actor"] + " *", reach.get(F(n), {})) for n in (2, 3, 4, 6)}
    check("a wrong declared owner is reported, a right one, an unreached one and a conflict are not",
          [r[:5] for r in wrong(found, str)] == [("x.c", "f2", "a0", RECORD["player"] + " *", RECORD["actor"])], wrong(found, str))
    keys = {("x.c", "f3", "a0"): RECORD["fx"]}
    check("a wrong owner in a typed list is reported", [r[1] for r in wrong(found, str, keys)] == ["f3"], wrong(found, str, keys))
    print("planted cases:", "FAIL" if bad else "ok")
    return 1 if bad else 0
