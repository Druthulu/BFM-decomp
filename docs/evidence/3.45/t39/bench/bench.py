"""T39 bench: what check, verify, mkenv and metrics share. A C splitter (source text or cpp output), a compile that writes nothing shared,
an ELF reader that compares functions by words, relocations by symbol and tables by content."""
import collections, difflib, json, pathlib, re, shutil, struct, subprocess, tempfile, csv
R = pathlib.Path(__file__).resolve().parents[1]
REPO = R.parents[2]
WT = R / "snap/wt"                       # the private tree of HEAD (tools/type_wave.py tree --work R/snap)
OBJ = R / "snap/obj"                     # its objects: OBJ/src/... = build/src/...
JUDGE = R / "judge"
LIMIT = 30
PILOT = ("pilot", "func_801820A4", "src/ov_SC02_035/ov_SC02_035_jr_8017BEBC.c")


def functions():
    out = collections.OrderedDict()
    for l in open(REPO / "docs/evidence/3.45/t39/functions.tsv"):
        x = l.rstrip("\n").split("\t")
        if l[0] != "#" and x[0] != "id":
            out[x[0]] = (x[1], x[8])
    out[PILOT[0]] = PILOT[1:]
    return out


def recipes():
    return json.loads((WT / "cache/delever/recipes.json").read_text())["recipes"]


# ---------------------------------------------------------------------------------------------------------------- C text
TOK = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|^[ \t]*#(?:/\*.*?\*/|[^\n\\]|\\.)*|[{}();]|[^\s{}();"\'/#]+|\S', re.S | re.M)
COMMENT = re.compile(r'("(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\\n])*\')|/\*.*?\*/|//[^\n]*', re.S)
KR = re.compile(r"^[\w\s*]*\b\w+\s*\(\s*\w+(?:\s*,\s*\w+)*\s*\)\s*(?!__asm|__attribute|asm\b)[A-Za-z_]")
Item = collections.namedtuple("Item", "kind start end text")          # kind: comment | dir | def | decl


def nocomment(t):
    return COMMENT.sub(lambda m: m[1] or (" " if "\n" not in m[0] else "\n" * m[0].count("\n")), t)


def items(text):
    """the top-level items of a C text in order"""
    out, start, depth, par, prev, isdef = [], None, 0, 0, "", False
    for m in TOK.finditer(text):
        t = m[0]
        if t.startswith(("/*", "//")):
            if start is None:
                out.append(Item("comment", m.start(), m.end(), t))
            continue
        if t.lstrip()[:1] == "#" and (m.start() == 0 or text[m.start() - 1] == "\n"):
            if start is None:
                out.append(Item("dir", m.start(), m.end(), t))
            continue
        if start is None:
            start, isdef = m.start(), False
        if t == "{":
            if depth == 0 and par == 0:
                isdef = prev == ")" or prev == ";"                     # `;` before `{`: a K&R definition
            depth += 1
        elif t == "}":
            depth -= 1
            if depth <= 0 and isdef and par == 0:
                out.append(Item("def", start, m.end(), text[start:m.end()]))
                start, depth = None, 0
        elif t == "(":
            par += 1
        elif t == ")":
            par -= 1
        elif t == ";" and depth == 0 and par == 0:
            if not KR.match(re.sub(r"(?m)^[ \t]*#.*$", "", nocomment(text[start:m.end()]))):
                out.append(Item("decl", start, m.end(), text[start:m.end()]))
                start = None
        prev = t[-1]
    if start is not None:
        out.append(Item("open", start, len(text), text[start:]))
    return out


def clean(t):
    return re.sub(r"(?m)^[ \t]*#.*$", "", nocomment(t)).strip()


def head(t):
    """a definition's text before its body, without comments"""
    t = clean(t)
    return t[:t.index("{")].strip()


def def_name(t):
    m = re.search(r"(\w+)\s*\(", re.sub(r"__attribute__\s*\(\(.*?\)\)", "", head(t)))
    return m[1] if m else None


def proto(t):
    """a definition as a declaration; K&R: without parameters, as the definition gives none"""
    h = head(t)
    if h.endswith(";"):
        h = h[:h.index(")")]
        h = h[:h.index("(")] + "()"
    return " ".join(h.split()) + ";"


def split_top(t, sep=","):
    out, d, cur = [], 0, ""
    for ch in t:
        d += (ch in "([{") - (ch in ")]}")
        if ch == sep and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    return out + [cur]


def declared(t):
    """(base type text, [(name, declarator text)]) of a file-scope declaration; typedefs and bare struct declarations: no names"""
    t = " ".join(clean(t).rstrip(";").split())
    if re.match(r"(typedef|asm|__asm\w*)\b", t):
        return t, []
    bodies = []
    while m := re.search(r"\{[^{}]*\}", t):
        bodies.append(m[0])
        t = t[:m.start()] + f"@{len(bodies) - 1}@" + t[m.end():]
    if re.match(r"(extern\s+|static\s+)?(struct|union|enum)\s*\w*\s*(@\d+@)?$", t):
        return t, []
    base, out = None, []
    for ch in split_top(t):
        x = ch.split("=")[0]
        m = re.search(r"\(\s*\*+\s*(\w+)", x) or re.search(r"(\w+)\s*(?:$|[\[(:]|__asm|asm\b|__attr)", x.strip())
        if not m:
            continue
        x = ch.strip()
        p = x.index(m[1], x.index("(") if m[0][0] == "(" else 0) if m[0][0] == "(" else m.start(1)
        if base is None:
            q = p
            while q and x[q - 1] in "*( ":
                q -= 1
            base, x = x[:q], x[q:]
            for k in reversed(range(len(bodies))):
                base = base.replace(f"@{k}@", bodies[k])
        for k in reversed(range(len(bodies))):
            x = x.replace(f"@{k}@", bodies[k])
        out.append((m[1], x.strip()))
    return base or "", out


TYPEW = {"int", "char", "short", "long", "void", "unsigned", "signed", "float", "double"}


def norm(base, dcl):
    """a declaration's type for comparison: extern and parameter names out"""
    def param(p):
        w = re.findall(r"\w+|[^\w\s]", p)
        if len(w) > 1 and re.match(r"[A-Za-z_]", w[-1]) and w[-1] not in TYPEW and not (len(w) == 2 and w[0] in ("struct", "union", "enum", "const")):
            w = w[:-1]
        return " ".join(w)
    b = " ".join(w for w in re.findall(r"\w+|[^\w\s]", base) if w != "extern")
    m = re.match(r"([*\s]*\w+\s*)\((.*)\)$", dcl)
    if m:
        dcl = m[1].strip() + "(" + ",".join(param(p) for p in split_top(m[2])) + ")"
    return b + " " + re.sub(r"\s+", " ", re.sub(r"\s*([*()\[\],])\s*", r"\1", dcl))


def find_def(text, fn):
    for i in items(text):
        if i.kind == "def" and def_name(i.text) == fn:
            return i
    return None


def shared_includes(text, tu):
    """[(include line match, path in the tree)] of the shared headers a source includes"""
    d = pathlib.PurePosixPath(tu).parent
    out = []
    for m in re.finditer(r'(?m)^[ \t]*#[ \t]*include[ \t]*"([^"]+)"[^\n]*', text):
        p = (WT / d / m[1])
        if "shared/" in m[1] and p.exists():
            out.append((m, p.resolve().relative_to(WT.resolve()).as_posix()))
    return out


def src(rel):
    return (WT / rel).read_text(errors="surrogateescape")


def site(tu, fn):
    """(the file that holds fn's definition for this source: the source itself or a shared header)"""
    t = src(tu)
    if find_def(t, fn):
        return tu
    for _, p in shared_includes(t, tu):
        if fn in (h := src(p)) and find_def(h, fn):
            return p
    raise SystemExit(f"no definition of {fn} in {tu} or its shared headers")


def body_text(tu, fn):
    return find_def(src(site(tu, fn)), fn).text


# -------------------------------------------------------------------------------------------------------------- compile
MARK = re.compile(r'(?m)^# (\d+) "([^"]*)"[^\n]*$')


def spliced(tu, fn, cand):
    """the source with the candidate in place of fn's definition; a shared body is written out at its include line"""
    t, where = src(tu), site(tu, fn)
    if where != tu:
        m = next(m for m, p in shared_includes(t, tu) if p == where)
        h, line = src(where), t.count("\n", 0, m.end()) + 1
        t = t[:m.start()] + f'#line 1 "{where}"\n' + h + f'\n#line {line} "{tu}"' + t[m.end():]
    i = find_def(t, fn)
    line = t.count("\n", 0, i.end) + 1
    return t[:i.start] + f'\n#line 1 "cand.c"\n{cand}\n#line {line} "{tu}"\n' + t[i.end:]


class Unit:
    """one source with one candidate, preprocessed and split; compile() any variant of it"""

    def __init__(self, tu, fn, cand, recipe):
        self.tu, self.fn, self.recipe = tu, fn, recipe
        st = [s.strip() for s in recipe["pipeline"].split(" | ")]
        cpp = re.sub(r"-MMD -MP -MT \S+ -MF \S+ ", "", st[0])
        cpp = cpp[:cpp.rindex(" ")] + f" -iquote {pathlib.PurePosixPath(tu).parent} -"
        self.rest, self.err = st[1:], ""
        r = subprocess.run(["bash", "-c", cpp], cwd=WT, input=spliced(tu, fn, cand), capture_output=True, text=True, errors="surrogateescape")
        self.err = "\n".join(l for l in r.stderr.split("\n") if l.startswith("cand.c") and "error" in l)
        if r.returncode and not self.err:
            self.err = r.stderr[-600:]
        text = r.stdout.replace('"<stdin>"', f'"{tu}"')
        self.items, f = [], tu                                      # (item, file it comes from)
        self.broken, self.gap, end = False, [], 0                   # gap: the white space in front of each item
        for i in items(text):
            self.gap.append(text[end:i.start])
            end = i.end
            if i.kind == "dir":
                if m := MARK.match(i.text.strip()):
                    f = m[2]
                self.items.append((i, f))
                continue
            self.items.append((i, f))
            for m in MARK.finditer(i.text):
                if f == "cand.c" and m[2] == tu:
                    self.broken = True                              # an item of the candidate runs into the source after it
                f = m[2]
        self.mine = [i for i, f in self.items if f == "cand.c" and i.kind in ("def", "decl", "open")]
        self.names = {}                                             # what the candidate declares: name -> type
        self.dup = {}
        for i in self.mine:
            if i.kind == "decl":
                b, ds = declared(i.text)
                for n, d in ds:
                    self.names[n] = norm(b, d)
            elif i.kind == "def":
                b, ds = declared(proto(i.text))
                for n, d in ds[:1]:
                    self.names[n] = norm(b, d) if not head(i.text).endswith(";") else "K&R"
        self.diff = set()                                           # of these, the ones declared otherwise elsewhere
        for i, f in self.items:
            if f != "cand.c" and i.kind == "decl":
                b, ds = declared(i.text)
                self.diff |= {n for n, d in ds if n in self.names and norm(b, d) != self.names[n]}

    def text(self, drop=(), alone=False, cut=(), hoist=False):
        """drop: names whose declarations outside the candidate go. alone: every other function a prototype. cut: these functions too.
        hoist: the candidate's declarations move up to the first use of a dropped name (what changing the header itself would do)"""
        out, drop = [], set(drop)
        use = re.compile(r"\b(" + "|".join(map(re.escape, sorted(drop))) + r")\b") if drop else None
        moved = None
        lead = [i for i in self.mine if i.kind == "decl"]
        for (i, f), gap in zip(self.items, self.gap):
            t = i.text
            if f != "cand.c":
                if i.kind == "decl" and drop:
                    b, ds = declared(t)
                    if any(n in drop for n, _ in ds):
                        keep = [d for n, d in ds if n not in drop]
                        t = f"{b} {', '.join(keep)};" if keep else ""
                if i.kind == "def" and (def_name(t) in cut or alone and not re.search(r"\binline\b", head(t))):
                    t = proto(t)
                if alone and i.kind == "decl" and re.match(r"(asm|__asm)", t) and ".include \"include/" not in t.replace("\\", ""):
                    t = ""
                if hoist and moved is None and use and t and i.kind in ("def", "decl") and use.search(t):
                    moved = True
                    out += ["\n"] + [x.text + "\n" for x in lead]
                if t is not i.text:
                    marks = "\n".join(m[0] for m in MARK.finditer(i.text))
                    t = t + ("\n" + marks if marks else "") + "\n" * (0 if marks else i.text.count("\n"))
            elif hoist and i.kind == "decl" and moved:
                t = "\n" * t.count("\n")
            out += [gap, t]
        return "".join(out) + "\n"

    def compile(self, pads=True, **kw):
        """(object bytes or None, error lines, names in conflict)"""
        st = [s for s in self.rest if pads or "jtbl_rodata_pads" not in s]
        d = tempfile.mkdtemp(dir=R / "tmp")
        try:
            cmd = "set -o pipefail; " + " | ".join(st) + f" -o {d}/o.o"
            try:
                r = subprocess.run(["bash", "-c", cmd], cwd=WT, input=self.text(**kw), capture_output=True, text=True, errors="surrogateescape", timeout=150)
            except subprocess.TimeoutExpired:
                return None, ["the compiler did not finish in 150 s"], set()
            errs = errors(r.stderr)
            o = pathlib.Path(d, "o.o")
            if r.returncode or not o.exists():
                return None, errs or [r.stderr[-400:].strip() or f"the compiler stopped (rc {r.returncode})"], set()
            return o.read_bytes(), [], set()
        finally:
            shutil.rmtree(d, ignore_errors=True)


def errors(stderr):
    """the compiler's error lines with the function they are in: `In function` lines kept in front of their errors"""
    out, fn = [], None
    for l in stderr.split("\n"):
        if m := re.search(r": In function `(\w+)'", l):
            fn = m[1]
        elif re.search(r": At top level:", l):
            fn = None
        elif re.match(r"\S+:\d+: ", l) and "warning:" not in l:
            out.append((f"[{fn}] " if fn else "") + l)
        elif re.search(r"Segmentation|Aborted|Internal compiler error|Traceback|jtbl_rodata_pads", l) or re.match(r"\{standard input\}:\d+: Error", l):
            out.append(l.strip()[:200])
    return out


# ------------------------------------------------------------------------------------------------------------------ ELF
_SYM = None


def address(name):
    """a symbol's address: by its D_/func_ name, else from the symbol files where every binary agrees; None when unknown"""
    global _SYM
    if m := re.fullmatch(r"(?:D|func)_([0-9A-F]{8})", name):
        return int(m[1], 16)
    if _SYM is None:
        s = collections.defaultdict(set)
        for f in (REPO / "config").glob("symbols*.txt"):
            for m in re.finditer(r"(?m)^(\w+)\s*=\s*0x([0-9A-Fa-f]+);", f.read_text()):
                s[m[1]].add(int(m[2], 16))
        _SYM = {k: v.pop() for k, v in s.items() if len(v) == 1}
    return _SYM.get(name)


class Elf:
    def __init__(self, data):
        self.data = data
        shoff, = struct.unpack_from("<I", data, 32)
        n, si = struct.unpack_from("<HH", data, 48)
        S = [struct.unpack_from("<10I", data, shoff + 40 * k) for k in range(n)]
        name = lambda tab, o: data[S[tab][4] + o:data.index(b"\0", S[tab][4] + o)].decode()
        self.secs = [name(si, s[0]) for s in S]
        self.body = [b"" if s[1] == 8 else data[s[4]:s[4] + s[5]] for s in S]
        self.size = [s[5] for s in S]
        self.alloc = [k for k, s in enumerate(S) if s[2] & 2 and self.secs[k] not in (".reginfo", ".MIPS.abiflags")]
        st = next(k for k, s in enumerate(S) if s[1] == 2)
        self.syms = []
        for k in range(S[st][5] // 16):
            nm, v, sz, info, _, shn = struct.unpack_from("<IIIBBH", data, S[st][4] + 16 * k)
            nm = self.secs[shn] if info & 15 == 3 else name(S[st][6], nm)
            self.syms.append((nm, v, sz, info >> 4, info & 15, shn))
        self.rel = {}
        for s in S:
            if s[1] == 9:
                self.rel[s[7]] = [(o, i & 255, self.syms[i >> 8]) for o, i in struct.iter_unpack("<II", data[s[4]:s[4] + s[5]])]
        self.tx = self.secs.index(".text")
        self.fn = {s[0]: (s[1], s[2]) for s in self.syms if s[4] == 2 and s[5] == self.tx}
        self.order = sorted((v, z, n) for n, (v, z) in self.fn.items())
        self.refs = self._refs()
        self.points = collections.defaultdict(set)                  # section -> offsets something points at
        for v in self.refs.values():
            if v[1] is not None:
                self.points[v[1]].add(v[2])
        for s in self.syms:
            if s[4] != 3 and s[0] and 0 < s[5] < 0xff00:
                self.points[s[5]].add(s[1])

    def _refs(self):
        """offset in .text -> (type, section or None, target offset, symbol name, addend)"""
        out, w = {}, lambda o: struct.unpack_from("<I", self.body[self.tx], o)[0]
        rs = self.rel.get(self.tx, [])
        s16 = lambda x: (x & 0xffff) - ((x & 0x8000) << 1)
        for k, (o, ty, s) in enumerate(rs):
            x = w(o)
            if ty == 4:
                a = (x & 0x3ffffff) << 2
            elif ty == 5:
                lo = next((q for q, t2, s2 in rs[k + 1:] if t2 == 6 and s2 is s), None)
                a = ((x & 0xffff) << 16) + (s16(w(lo)) if lo is not None else 0)
            elif ty == 6:
                hi = next((q for q, t2, s2 in reversed(rs[:k]) if t2 == 5 and s2 is s), None)
                a = ((w(hi) & 0xffff) << 16 if hi is not None else 0) + s16(x)
            else:
                a = x
            sec = s[5] if s[4] == 3 or (s[3] == 0 and 0 < s[5] < 0xff00) else None
            out[o] = (ty, sec, s[1] + a if sec else None, s[0], a)
        return out

    def owner(self, off):
        for v, z, n in self.order:
            if v <= off < v + max(z, 1):
                return n, off - v
        return "?", off

    def item(self, sec, off, fn):
        """the table or constant at off: ('table'|'data', entries)"""
        v, z = self.fn[fn]
        end = min([p for p in self.points[sec] if p > off] + [self.size[sec]])
        rel = {o: (t, s) for o, t, s in self.rel.get(sec, [])}
        out, tab = [], True
        for o in range(off, end - 3, 4):
            x, = struct.unpack_from("<I", self.body[sec] or b"\0" * self.size[sec], o)
            if o in rel:
                s = rel[o][1]
                a = s[1] + x
                if s[5] == self.tx and v <= a < v + z:
                    out.append(("own", a - v))
                    continue
                out.append(self.owner(a) if s[5] == self.tx else (s[0], x))
            elif out and tab and all(e[0] == "own" for e in out):
                break                                               # a jump table ends where its entries do
            else:
                out.append(("raw", x))
        if not any(e[0] != "raw" for e in out):
            b = (self.body[sec] or b"")[off:end].rstrip(b"\0")
            return "data", (b,)
        while out and out[-1] == ("raw", 0):
            out.pop()
        return ("table" if out and out[0][0] == "own" else "data"), tuple(out)

    def func(self, fn):
        """([key per instruction], [(kind, content) of each table or constant, by first use]); equal keys = equal words and relocations"""
        v, z = self.fn[fn]
        keys, its, seen = [], [], {}
        for o in range(v, v + z, 4):
            x, = struct.unpack_from("<I", self.body[self.tx], o)
            r = self.refs.get(o)
            if not r:
                keys.append((x, None))
                continue
            ty, sec, tgt, name, add = r
            m = 0xfc000000 if ty == 4 else 0xffff0000 if ty in (5, 6) else 0
            if sec is None:
                at = address(name)                                  # X+4 and the symbol at that address link to the same bytes
                keys.append((x & m, (ty, name, add) if at is None else (ty, "@", at + add)))
            elif sec == self.tx:
                keys.append((x & m, (ty, "own", tgt - v) if v <= tgt < v + z else (ty,) + self.owner(tgt)))
            else:
                if (sec, tgt) not in seen:
                    seen[sec, tgt] = len(its)
                    its.append(self.item(sec, tgt, fn))
                keys.append((x & m, (ty, "item", seen[sec, tgt])))
        return keys, its


def spelling(e, fn):
    """address -> (name, addend) as fn's own relocations spell it"""
    v, z = e.fn[fn]
    out = {}
    for o, (ty, sec, _, name, add) in sorted(e.refs.items()):
        if v <= o < v + z and sec is None and address(name) is not None:
            out.setdefault(address(name) + add, (name, add))
    return out


def listing(data, fn, spell={}):
    """[(text, own branch target or None)] per instruction, relocations by name; spell: the names to use for an address"""
    e = Elf(data)
    spell = {**spelling(e, fn), **spell}
    v, z = e.fn[fn]
    keys, _ = e.func(fn)
    with tempfile.NamedTemporaryFile(dir=R / "tmp", suffix=".o") as f:
        f.write(data)
        f.flush()
        out = subprocess.run(["mipsel-linux-gnu-objdump", "-dz", "-j", ".text", f"--start-address={v}", f"--stop-address={v + z}", f.name], capture_output=True, text=True).stdout
    rows = re.findall(r"(?m)^\s*([0-9a-f]+):\t([0-9a-f]{8}) \t?(.*)$", out)
    res = []
    for (_, w, t), (_, r) in zip(rows, keys):
        t, tgt = " ".join(t.split("\t")).strip(), None
        if r:
            ty, name, add = r
            if name == "@":
                name, add = spell[add]
            nm = {"item": f"jtbl_{add}" if e.func(fn)[1][add][0] == "table" else f"data_{add}"}.get(name) if name == "item" else name + (f"+{hex(add)}" if add > 0 else f"-{hex(-add)}" if add < 0 else "")
            if name == "own":
                tgt, t = add, t.split(" ")[0]
            elif ty == 4:
                t = f"{t.split(' ')[0]} {nm}"
            elif ty == 5:
                t = re.sub(r",[^,]*$", f",%hi({nm})", t)
            elif m := re.search(r"(-?\w+)\((\w+)\)$", t):
                t = t[:m.start()] + f"%lo({nm})({m[2]})"
            elif re.match(r"li ", t):
                t = re.sub(r",[^,]*$", f",%lo({nm})", t)
            elif re.match(r"move ", t):
                a, b = t[5:].split(",")
                t = f"addiu {a},{b},%lo({nm})"
            else:
                t = re.sub(r",[^,]*$", f",%lo({nm})", t)
        elif m := re.search(r"[ ,]([0-9a-f]+) <[^>]*>$", t):
            tgt, t = int(m[1], 16) - v, t[:m.start()]
        res.append((t, tgt))
    return res


def compare(base, cand, fn):
    """(differing instructions, differing table entries, the diff's lines) of fn in two objects"""
    a, b = Elf(base), Elf(cand)
    (ka, ia), (kb, ib) = a.func(fn), b.func(fn)
    if ka == kb and ia == ib:
        return 0, 0, []
    la, lb = listing(base, fn), listing(cand, fn, spelling(a, fn))
    ta = [t + (" L" if g is not None else "") for t, g in la]
    tb = [t + (" L" if g is not None else "") for t, g in lb]
    ops = difflib.SequenceMatcher(None, ta, tb, autojunk=False).get_opcodes()
    to = {}
    for op, i, i2, j, j2 in ops:
        if op == "equal":
            to.update(zip(range(j, j2), range(i, i2)))
    at = lambda g: to.get(g // 4)
    rows, n = [], 0                                                 # (mark, text)
    show = lambda l, k, w: f"{k * 4:5x}  {l[k][0]}" + (f" .L{l[k][1]:X}" if l[k][1] is not None else "") + w
    for op, i, i2, j, j2 in ops:
        if op == "equal":
            for p, q in zip(range(i, i2), range(j, j2)):
                g, h = la[p][1], lb[q][1]
                same = at(h) == g // 4 if g is not None else (ka[p][0] == kb[q][0])
                if same:
                    rows.append((" ", show(la, p, "")))
                else:
                    n += 1
                    hx = ("", "") if g is not None else (f"   [{ka[p][0]:08x}]", f"   [{kb[q][0]:08x}]")
                    rows += [("-", show(la, p, hx[0])), ("+", show(lb, q, hx[1]))]
        else:
            n += max(i2 - i, j2 - j)
            rows += [("-", show(la, p, "")) for p in range(i, i2)] + [("+", show(lb, q, "")) for q in range(j, j2)]
    keep = {k + d for k, r in enumerate(rows) if r[0] != " " for d in range(-2, 3)}
    lines, last = [], -1
    for k, (m, t) in enumerate(rows):
        if k in keep:
            if k != last + 1:
                lines.append("  ...")
            lines.append(f"{m} {t}")
            last = k
    nt, tl = 0, []
    for k in range(max(len(ia), len(ib))):
        x, y = (z[k] if k < len(z) else ("none", ()) for z in (ia, ib))
        moved = lambda e: ("own", at(e[1]) * 4) if e[0] == "own" and at(e[1]) is not None else e
        ys = tuple(moved(e) if isinstance(e, tuple) else e for e in y[1])
        if x[0] == y[0] and x[1] == ys:
            continue
        nm = lambda e: e.decode("latin1").__repr__() if isinstance(e, bytes) else f".L{e[1]:X}" if e[0] == "own" else f"{e[1]:#x}" if e[0] == "raw" else f"{e[0]}+{e[1]:#x}"
        tl.append(f"{'jtbl' if x[0] == 'table' else x[0]}_{k}: {len(x[1])} entries, yours {y[0]} with {len(y[1])}")
        for q in range(max(len(x[1]), len(y[1]))):
            p1, p2 = x[1][q] if q < len(x[1]) else None, ys[q] if q < len(ys) else None
            if p1 != p2:
                nt += 1
                tl.append(f"  entry {q}: - {nm(p1) if p1 else '(none)'}   + {nm(p2) if p2 else '(none)'}")
        nt = nt or 1
    if not n and not nt:
        n = sum(x != y for x, y in zip(ka, kb)) + abs(len(ka) - len(kb)) or 1
    return n, nt, lines + tl


def others(base, cand, fn):
    """what else differs between two objects: (functions changed or missing, functions added, other: sections and symbols)"""
    a, b = Elf(base), Elf(cand)
    ch = [n for _, _, n in a.order if n != fn and (n not in b.fn or a.func(n) != b.func(n))]
    add = [n for _, _, n in b.order if n not in a.fn]
    rest = []
    if not ch and not add:
        for k in a.alloc:
            nm = a.secs[k]
            if nm == ".text":                                       # every function of it is compared above, relocations by address
                continue
            q = b.secs.index(nm) if nm in b.secs else None
            if q is None or a.size[k] != b.size[q] or a.body[k] != b.body[q] or [(o, t, s[0]) for o, t, s in a.rel.get(k, [])] != [(o, t, s[0]) for o, t, s in b.rel.get(q, [])]:
                rest.append(f"section {nm}")
        d = lambda e: {(s[0], s[1], s[2]) for s in e.syms if s[5] and s[4] in (0, 1, 2) and s[0]}
        if d(a) != d(b):
            rest.append("symbols " + " ".join(sorted({x[0] for x in d(a) ^ d(b)})[:5]))
    return ch, add, rest


def base_obj(recipe):
    return (OBJ / recipe["obj"][len("build/"):]).read_bytes()


def judge(tu, fn, cand, recipe, hoist=False):
    """dict(verdict, n, lines, others): the candidate in one source against the snapshot's object"""
    u, base = Unit(tu, fn, cand, recipe), base_obj(recipe)
    err = lambda ls: dict(verdict="ERR", n=None, lines=ls[:25], others=[])
    if u.err:
        return err(u.err.split("\n"))
    if u.broken or any(i.kind == "open" for i in u.mine):
        return err(["cand.c: a brace is not closed or a `;` is missing: the last item runs past the end of the file"])
    if not any(i.kind == "def" and def_name(i.text) == fn for i in u.mine):
        return err([f"cand.c: no definition of {fn}"])
    # the target alone, every other body a prototype. A name in conflict loses its other declarations.
    data, es, _ = u.compile(pads=False, alone=True, drop=u.diff)
    if data is None:
        es2 = [e for e in es if "cand.c:" in e] or es
        return err(es2)
    if fn not in Elf(data).fn:
        return err([f"cand.c: {fn} is not emitted (static or inline?)"])
    n, nt, lines = compare(base, data, fn)
    if n or nt:
        d2, _, _ = u.compile(drop=u.diff)                           # the whole source decides, where it compiles
        if d2:
            n2 = compare(base, d2, fn)
            if n2[0] + n2[1] < n + nt:
                n, nt, lines = n2
        if n or nt:
            return dict(verdict="DIFF", n=n + nt, lines=[f"{n} instructions" + (f", {nt} table or constant entries" if nt else "")] + lines, others=[])
    tries = [dict(drop=())] if not u.diff else [dict(drop=()), dict(drop=u.diff)]
    if hoist and u.diff:
        tries.append(dict(drop=u.diff, hoist=True))
    best = None
    for kw in tries:
        full, es, _ = u.compile(**kw)
        cut = set()
        for _ in range(4):                                          # functions the redeclaration breaks: named, then set aside
            if full is not None:
                break
            new = {m[1] for e in es if (m := re.match(r"\[(\w+)\]", e))} - cut - {fn}
            if not new:
                break
            cut |= new
            full, es, _ = u.compile(pads=False, cut=cut, **kw)
        if full is None:
            r = dict(verdict="MATCH-ALONE", n=0, lines=["the source around it no longer compiles:"] + es[:6], others=sorted(cut) or ["file scope"])
        else:
            tn = compare(base, full, fn)
            ch, add, rest = others(base, full, fn)
            ch = sorted(set(ch) - cut)
            if full == base:
                return dict(verdict="MATCH", n=0, lines=[], others=[], raw=True, how=kw, obj=full)
            if tn[0] + tn[1]:
                r = dict(verdict="DIFF", n=tn[0] + tn[1], lines=["alone it matches, in the whole source it does not:"] + tn[2], others=[])
            elif not (cut or ch or add or rest):
                return dict(verdict="MATCH", n=0, lines=[], others=[], raw=False, how=kw, obj=full)
            elif add or (rest and not (cut or ch)):
                r = dict(verdict="DIFF", n=max(1, sum(Elf(full).fn[a][1] // 4 for a in add)), others=[],
                         lines=[f"{fn} matches, but your file also emits: " + ", ".join([f"function {a}" for a in add] + rest)])
            else:
                r = dict(verdict="MATCH-ALONE", n=0, lines=[f"does not compile with your declarations: {c}" for c in sorted(cut)] + [f"changes: {c}" for c in ch], others=sorted(cut) + ch)
        r["how"] = kw
        rank = lambda x: (x["verdict"] == "MATCH-ALONE", x["others"] != ["file scope"], -len(x["others"]))      # named functions say more
        if best is None or rank(r) > rank(best):
            best = r
    return best


def recipe_of(tu):
    rs = [r for r in recipes().values() if r["src"] == tu]
    return sorted(rs, key=lambda r: r["obj"] != "build/" + tu[:-2] + ".o")


def write_tsv(path, rows):
    with open(path, "w") as f:
        for r in rows:
            f.write("\t".join(map(str, r)) + "\n")
