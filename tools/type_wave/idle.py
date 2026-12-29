"""type_wave idle: takes away the pointer casts that change nothing, and says of every other cast why it stays (T24.c6). `(T *)e` goes when its place
still gets the type it needs without it, by the declarations host gcc sees:
  (a) e is a T * already, qualifiers included: then everywhere, also under a read, in arithmetic, under another cast, to a callee without a prototype, or
  (b) the place (argument of a prototyped callee, assignment target, return, comparison partner) has e's own type, or is a void * and e is a data pointer.
With another type it stays under `*`, `[]`, `->`, in pointer arithmetic, under another cast, as an argument of a macro or of a callee without a prototype, and
always when e is no pointer. Casts of casts are judged as one, by the innermost operand. A cast between two record types stays too, also into a void *: one of the two is wrong, OUT.wrong lists it.
Types are gcc's (casts.probed), the shape of the place is read from the text. Then two checks put lines back: a conversion the compiler now makes that it
did not make before (silent's scan of every .c file that reads the text), and with --judge an object that is not what it was.
OUT: went|back (why), file, line, function, type to, type from, place, type of the place, what is cast. OUT.left: the same columns for every cast that
is still there, `why` first. OUT.wrong: its rows with two record types. Line numbers never move."""
import collections
import re
from concurrent.futures import ThreadPoolExecutor

from . import casts, common as c, silent
from .silent import one

WORDS = {"if", "while", "for", "switch", "return", "sizeof", "else", "do", "case", "goto"}
SCALAR = {"s8": "signed char", "u8": "unsigned char", "s16": "short", "u16": "unsigned short", "s32": "int", "u32": "unsigned int", "u_char": "unsigned char",
          "u_short": "unsigned short", "u_int": "unsigned int", "u_long": "unsigned long", "long int": "long", "short int": "short",
          "long unsigned int": "unsigned long", "short unsigned int": "unsigned short"}
BASIC = {*SCALAR.values(), "char", "void", "unsigned", "float", "double", "long long int", "long long unsigned int"}
TYPE = re.compile(r"\s*(?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*(?:\s+(?:int|char|short|long))?"
                  r"[\s*]*(?:\(\s*\*+\s*\)\s*\([^()]*\)\s*)?")
MACRO = re.compile(r"(?m)^[ \t]*#[ \t]*define[ \t]+(\w+)\(")
ALIAS = re.compile(r"(?m)^[ \t]*typedef[ \t]+(?:struct[ \t]+)?(\w+)[ \t]+(\w+)[ \t]*;")
NAMES = {}                                                                # {a typedef's name: the one name it stands for}, headers() fills it
HEAD = "why\tfile\tline\tfunction\tto\tfrom\tplace\tplace's type\twhat is cast\n"
Site = collections.namedtuple("Site", "why line fn to frm place slot what inner s a b s2 b2")


def norm(t):
    t = re.sub(r"\w+", lambda m: NAMES.get(m[0], m[0]), re.sub(r"\b(?:struct|union)\s+", "", one(t)))
    t = re.sub(r"\b(?:long unsigned int|short unsigned int|long int|short int|\w+)\b", lambda m: SCALAR.get(m[0], m[0]), t)
    return re.sub(r"\s*([*(),])\s*", r"\1", t)


def pointer(t):
    return t.endswith("*") or "(*" in t


def function(t):
    """a pointer to a function; a pointer to an array (of functions too) and one to a function's pointer are data"""
    return "(*)(" in norm(t) and "(*)[" not in norm(t)


def record(t):
    """the record a pointer type points to, or None: a scalar, a void, a pointer to a pointer, a function"""
    m = re.fullmatch(r"(?:(?:const|volatile) )*([\w <>]+?)(?: (?:const|volatile))*\*", norm(t))
    return m[1] if m and m[1] not in BASIC else None


def back(t, i):
    """the index of the last character before i that is no space"""
    i -= 1
    while i >= 0 and t[i].isspace():
        i -= 1
    return i


def on(t, i):
    while i < len(t) and t[i].isspace():
        i += 1
    return i


def opened(t, i):
    """the bracket that the closing one at i belongs to"""
    n = 0
    while i >= 0:
        n += (t[i] in ")]}") - (t[i] in "([{")
        if not n:
            return i
        i -= 1
    return 0


def word(t, i):
    """(start, word) of the name that ends at i, or (i + 1, "")"""
    j = i
    while j >= 0 and (t[j].isalnum() or t[j] == "_"):
        j -= 1
    return j + 1, t[j + 1:i + 1]


def is_cast(t, i):
    """the `)` at i closes a cast's type: its start, else None"""
    if t[i] != ")":
        return None
    p = opened(t, i)
    return p if TYPE.fullmatch(t, p + 1, i) and word(t, back(t, p))[1] in WORDS - {"if", "while", "for", "switch", "sizeof"} | {""} else None


def postfix(t, i):
    """the start of the postfix expression that ends at i (`a->b[2].c`, `f(x)`, `(*g)`)"""
    while True:
        while t[i] in ")]":
            p = opened(t, i)
            q = back(t, p)
            if t[p] == "(" and not (t[q] in ")]" or word(t, q)[1] not in WORDS | {""}):
                return p
            if t[q] == ")" and (is_cast(t, q) is not None or word(t, back(t, opened(t, q)))[1] in WORDS):          # `(T *)(..)`, `if (..) (..)`
                return p
            i = q
        s, w = word(t, i)
        if not w:
            return i + 1
        q = back(t, s)
        if t[q] == "." or t[q - 1:q + 1] == "->":
            i = back(t, q - (t[q] == ">"))
            continue
        return s


def target(t, i):
    """what the `=` after i assigns to, as an expression: the name alone where it is a declaration"""
    s = postfix(t, i)
    e = t[s:i + 1]
    if m := re.match(r"\w+[\s*]*\(\s*\*+\s*(\w+)\s*(?:\[\w*\]\s*)?\)\s*\(", e):         # void (*f)(void) = ..: a call is no target
        return m[1]
    q = back(t, s)
    while q >= 0 and (t[q] == "*" or is_cast(t, q) is not None):
        s = q if t[q] == "*" else is_cast(t, q)
        q = back(t, s)
    return e if q >= 0 and word(t, q)[1] not in WORDS | {""} else t[s:i + 1]


def bounds(t, s, b, left):
    """the other side of a comparison: from b on, or up to s"""
    n, i = 0, back(t, s) if left else on(t, b)
    first = i
    while 0 <= i < len(t):
        ch = t[i]
        if not n and (ch in ",;?:{}" or t[i:i + 2] in ("&&", "||") or left and t[i - 1:i + 1] in ("&&", "||") or ch == ("(" if left else ")")
                      or left and ch == "=" and t[i - 1] not in "=!<>" and t[i + 1] != "="):
            break
        n += (ch in "([") - (ch in ")]")
        i += -1 if left else 1
    return re.sub(r"^\s*return\b", "", t[i + 1:first + 1]) if left else t[first:i]


def headers(root):
    """the macros with arguments of every header; NAMES: the typedefs that only rename a type, but a name two files give two types"""
    macros, seen = set(), collections.defaultdict(set)
    for d in ("include", "src"):
        for f in c.pathlib.Path(root, d).rglob("*.[ch]"):
            text = f.read_text(errors="surrogateescape")
            macros |= set(MACRO.findall(text)) if f.suffix == ".h" else set()
            for old, new in ALIAS.findall(text):
                seen[new].add(old)
    NAMES.clear()
    for new, olds in seen.items():
        old, met = min(olds), {new}
        while len(olds) == 1 and old not in met and len(seen.get(old, ())) == 1:
            met.add(old)
            old = min(seen[old])
        if len(olds) == 1 and old != new and new not in SCALAR and old not in WORDS | {"unsigned", "signed"}:
            NAMES[new] = old
    return macros


def place(t, s, b, macros):
    """(place, expression that has its type or None, number of the argument, start and end with the parentheses around the cast)"""
    while True:
        p, n = back(t, s), on(t, b)
        if t[p] == "(" and t[n:n + 1] == ")":
            q = back(t, p)
            if is_cast(t, q) is not None:
                return "under another cast", None, 0, s, b
            if (w := word(t, q)[1]) == "return" or not w and t[q] not in ")]":
                s, b = p, n + 1
                continue
        break
    r = lambda what, e=None, k=0: (what, e, k, s, b)
    nx = t[n:n + 2]
    if nx == "->" or nx[:1] in (".", "[", "("):
        return r("read or called")
    if t[p] in "*&" and t[p - 1:p + 1] != "&&":
        return r("read or called")
    if t[p] in "+-" or nx[:1] in ("+", "-"):
        return r("arithmetic")
    if is_cast(t, p) is not None:
        return r("under another cast")
    if t[p - 1:p + 1] in ("==", "!=", "<=", ">=") or t[p] in "<>" and t[p - 1] not in "<>-":
        return r("comparison", bounds(t, p + 1 - (2 if t[p] == "=" else 1), 0, True))
    if nx in ("==", "!=", "<=", ">=") or nx[:1] in ("<", ">") and nx not in ("<<", ">>"):
        return r("comparison", bounds(t, 0, n + (2 if nx[1:] == "=" else 1), False))
    if nx[:1] == "?" or nx in ("&&", "||") or t[p - 1:p + 1] in ("&&", "||") or t[p] == "!":
        return r("test")
    if t[p] in "?:":
        return r("arm of ?:")
    if t[p] == "=":
        return r("assignment", target(t, back(t, p))) if t[p - 1] not in "+-*/%&|^<>" else r("other")
    if word(t, p)[1] == "return":
        return r("return")
    if t[p] in "(,{" and nx[:1] in (",", ")", "}"):
        k, i = 1, p
        while i >= 0 and t[i] not in "({;":
            k += t[i] == ","
            i = opened(t, i) - 1 if t[i] in ")]}" else i - 1
        if i < 0 or t[i] != "(":
            return r("table element")
        j = back(t, i)
        if word(t, j)[1] in WORDS or not (word(t, j)[1] or t[j] in ")]"):
            return r("other")
        f = one(t[postfix(t, j):j + 1])
        return r("argument of a macro") if f in macros else r(f"argument {k} of {f}", f, k)
    return r("other")


def split(params):
    out, n = [""], 0
    for ch in params:
        n += (ch in "([") - (ch in ")]")
        out = out + [""] if ch == "," and not n else out[:-1] + [out[-1] + ch]
    return [x.strip() for x in out]


def same(to, frm):
    """the operand has exactly the cast's type, qualifiers included: the cast does nothing wherever it stands"""
    return pointer(frm) and norm(to) == norm(frm)


def verdict(to, frm, pl, k, slot):
    """(why the cast stays or "", type of the place) of one cast; slot: the type gcc gave for the place's expression"""
    if frm == "?":
        return "type not known", "?"
    if not pointer(frm):
        return "from an int", slot or "-"
    if k or pl == "return":
        m = re.match(r"(.*?)\s*\(\*\)\s*\((.*)\)$", slot or "?")
        if not m:
            return "place not known", "?"
        if k:
            ps = split(m[2])
            if ps == [""] or k > len(ps) or "..." in ps[:k]:
                return "no prototype", slot
            slot = ps[k - 1]
        else:
            slot = m[1]
    elif pl == "comparison" and slot == "int0":
        slot = "void *"
    elif pl != "assignment" and pl != "comparison":
        return pl, "-"
    if not slot or slot == "?":
        return "place not known", "?"
    T, F, S = norm(to), norm(frm), norm(slot)
    rt, rf, rs = record(to), record(frm), record(slot)
    if rf and (rs and rs != rf or S == "void*" and rt and rt != rf):
        return "two record types", slot
    if T == F or S == F or S == "void*" and not function(F):
        return "", slot
    if function(F) and function(S) and ("()" in S or "()" in F) and F.split("(*")[0] == S.split("(*")[0]:       # void (*)() takes it; gcc has the last word
        return "", slot
    if not pointer(slot):
        return "into an int", slot
    return "converts", slot


def scan(root, f, includer, macros):
    """[Site] of every pointer cast in the file's text; why "" = idle"""
    text = c.pathlib.Path(root, f).read_text(errors="surrogateescape")
    ss = casts.sites(text)
    if not ss:
        return []
    t = casts.blank(text)
    macros = macros | set(MACRO.findall(text))
    defs = sorted((d["line"], d["end"], n) for n, d in c._defs(text, f)[1].items())
    lines = [text.count("\n", 0, s) + 1 for s, *_ in ss]
    fns = [next((n for a, b, n in defs if a <= ln <= b), "-") for ln in lines]
    pls = [place(t, s, b, macros) for s, _, b, _ in ss]
    also = {}
    for i, (pl, e, k, *_) in enumerate(pls):
        if e := fns[i] if pl == "return" and fns[i] != "-" else e and one(e):
            also[i] = e
    ty = casts.types(root, f, includer, text, ss, also)
    out, at = [], {s: i for i, (s, *_) in enumerate(ss)}

    def cast_in(a, b):
        """the site that is the whole operand a..b, parentheses aside"""
        while t[a] == "(" and a not in at and opened(t, back(t, b)) == a:
            a, b = on(t, a + 1), back(t, b)
        return at[a] if a in at and ss[at[a]][2] >= back(t, b) + 1 else None
    for i, (s, a, b, to) in enumerate(ss):
        pl, e, k, s2, b2 = pls[i]
        slot = "int0" if pl == "comparison" and re.fullmatch(r"\(*\s*(?:0|NULL)\s*\)*", e.strip()) else ty.get(len(ss) + i, "?")
        asked, inner, j, what = slot, [], i, one(text[a:b])
        why, slot = ("", slot) if same(to, ty.get(i, "?")) else verdict(to, ty.get(i, "?"), pl, k, asked)
        while why == "converts" and pl != "comparison" and (j := cast_in(*ss[j][1:3])) is not None:
            inner.append(j)
            if (v := verdict(ss[j][3], ty.get(j, "?"), pl, k, asked)[0]) in ("", "two record types"):
                why, a, b = v, *ss[j][1:3]
        out.append(Site(why, lines[i], fns[i], to, ty.get(i, "?"), pl, slot, what, inner if not why else [], s, a, b, s2, b2))
    return [x._replace(inner=[out[j] for j in x.inner]) for x in out]


def postfix_only(x):
    """x binds at least as tight as `->`: a name, a call, members, or anything in parentheses"""
    t = ";" + casts.blank(x)                                              # `;`: postfix() needs a character before its expression
    return bool(re.fullmatch(r"[\w)\]]", t[-1:])) and "\n" not in x and postfix(t, len(t) - 1) == 1


def bare(text, s, b, x):
    """(start, end, new text) for an operand x of the cast's own type at s..b, where precedence counts: `*&e` is `e`, `(&e)->m` is `e.m`"""
    t = casts.blank(text)
    p, n = back(t, s), on(t, b)
    e = x[1:].strip() if x[0] == "&" and postfix_only(x[1:].strip()) else None
    y = x[1:-1].strip() if x[0] == "(" and opened(casts.blank(x), len(x) - 1) == 0 else ""
    x = y if y and postfix_only(y) else x
    if t[n:n + 2] == "->" or t[n] in "[(.":
        if e and t[n:n + 2] == "->" and not re.search(r"[\n/]", text[b:n]):
            return s, n + 2, e + "."
        return s, b, x if postfix_only(x) else f"({x})"
    if e and t[p] == "*" and not re.search(r"[\n/]", text[p:s]):
        q, m = back(t, p), on(t, b)
        after = t[on(t, m + 1):][:2]
        if t[q] == "(" and t[m] == ")" and not word(t, back(t, q))[1] and t[back(t, q)] not in ")]" and (after == "->" or after[:1] in (".", "[")) \
                and not re.search(r"[\n/]", text[q:p] + text[b:m]):          # `(*&e)->m`
            return q, m + 1, e
        return p, b, e
    return s, b, (" " if text[s - 1] == x[0] and x[0] in "+-&" else "") + x


def dropped(text, site):
    """(start, end, new text) without the cast and the parentheses only it needed; a cast that a line end or a comment cuts keeps them"""
    s, a, b, s2, b2 = site[-5:]
    if re.search(r"[\n/]", text[s:a]):
        return None
    x = text[a:b]
    if same(site.to, site.frm) and not re.match(r"assignment|return|argument \d", site.place) and site.place != "comparison":
        if re.search(r"[\n/]", text[s2:s] + text[b:b2]):
            s2, b2 = s, b
        s, b, x = bare(text, s2, b2, x)
        return s, b, (" " if text[s - 1].isalnum() and (x[0].isalnum() or x[0] == "_") else "") + x
    if site.place == "comparison" or re.search(r"[\n/]", text[s2:s] + text[b:b2]):
        return s, b, x
    t = casts.blank(x)
    if x[0] == "(" and opened(t, len(t) - 1) == 0 and t[-1] == ")" and "\n" not in x and len(split(t[1:-1])) == 1:
        x = x[1:-1].strip()
    return s2, b2, (" " if text[s2 - 1].isalnum() else "") + x


def drop_idle(root, files, via, jobs, write, edits=None):
    """rounds until no cast is idle (a cast of a cast goes from the outside in); returns ({file: [(first line, last line, Site)]}, {file: [Site] left})"""
    macros = headers(root)
    went, left, todo, n = collections.defaultdict(list), {}, list(files), 0
    held = edits or {}                                                    # {file: {lines a check put back}}
    while todo:
        n += 1
        with ThreadPoolExecutor(jobs) as ex:
            for i, (f, ss) in enumerate(zip(todo, ex.map(lambda f: scan(root, f, f if f.endswith(".c") else via.get(f), macros), todo)), 1):
                left[f] = ss
                if i % 200 == 0 or i == len(todo):
                    c.progress(f"round {n}: files", i, len(todo))
        again = []
        for f in todo:
            text, end, new = c.pathlib.Path(root, f).read_text(errors="surrogateescape"), 0, []
            for x in left[f]:
                if x.why or x.line in held.get(f, ()) or not (e := dropped(text, x)) or e[0] < end:
                    continue
                new.append((e, x))
                end = e[1]
            for (a, b, y), x in reversed(new):
                went[f].append((text.count("\n", 0, a) + 1, text.count("\n", 0, b) + 1, x))
                went[f] += [(*went[f][-1][:2], z) for z in x.inner]
                text = text[:a] + y + text[b:]
            if new:
                write(f, text)
                again.append(f)
        todo = again
    return went, left


def readers(root, files):
    """every .c file when a header changed, else the changed ones"""
    return sorted(str(p.relative_to(root)) for p in c.pathlib.Path(root, "src").rglob("*.c")) if any(f.endswith(".h") for f in files) else sorted(files)


def put_back(went, was, root, write, f, hit, why, gone):
    """the lines of the edits that `hit` picks (all edits that share a line with one) get their old text; returns how many edits"""
    L, old = c.pathlib.Path(root, f).read_text(errors="surrogateescape").split("\n"), was[f].split("\n")
    lines = {n for a, b, x in went[f] if hit(a, b, x) for n in range(a, b + 1)}
    while more := {n for a, b, _ in went[f] if lines & set(range(a, b + 1)) for n in range(a, b + 1)} - lines:
        lines |= more
    k = [(a, b, x) for a, b, x in went[f] if a in lines]
    for n in lines:
        L[n - 1] = old[n - 1]
    went[f] = [e for e in went[f] if e not in k]
    gone += [(why, f, x) for _, _, x in k]
    if k:
        write(f, "\n".join(L))
    return len(k)


def check_silent(root, went, was, before, jobs, write, gone):
    """puts back every edit under a conversion (or an error) that gcc did not report before"""
    A, ea = before
    while files := [f for f in went if went[f]]:
        B, eb = silent.scan(str(root), readers(root, files), jobs, "files-after")
        n = 0
        key = lambda x: (x[0], x[1], silent.bare(x[2]))
        for f in files:
            old = {key(x) for x in A.get(f, ())}
            for ln, m, _ in sorted({key(x) for x in B.get(f, ())} - old):
                why = f"back: {m}"
                n += put_back(went, was, root, write, f, lambda a, b, x: a <= ln <= b, why, gone) or put_back(
                    went, was, root, write, f, lambda a, b, x: a - 12 <= ln <= b + 12, why, gone)
        for e in eb - ea:
            f = e.split(": ")[0]
            for g in [f] if went.get(f) else files:
                n += put_back(went, was, root, write, g, lambda *_: True, f"back: error {e}"[:200], gone)
        if not n:
            return


def table(out, went, gone, left, extra=()):
    row = lambda why, f, x: "\t".join(map(str, (why, f, *x[1:8]))) + "\n"
    c.put(out, HEAD + "".join(sorted([row("went", f, x) for f in went for *_, x in went[f]] + [row(*g) for g in gone])))
    back_at = {(f, x.line, x.what): why for why, f, x in gone}
    rows = [row(x.why or back_at.get((f, x.line, x.what), "back: another cast of the line"), f, x) for f in sorted(left) for x in left[f]]
    c.put(out + ".left", HEAD + "".join(rows))
    c.put(out + ".wrong", HEAD + "".join(r for r in rows if r.startswith("two record types\t")))
    n = collections.Counter(r.split("\t")[0].split(":")[0] for r in rows)
    print(f"{sum(map(len, went.values()))} casts went, {len(gone)} put back, {len(rows)} left:", ", ".join(f"{k} {v}" for k, v in n.most_common()))


def run(w, regions, out, judged, jobs):
    from . import judge as J
    silent.host_gcc()
    c.engine(w)
    files, via = casts.files_of(w.tree, regions)
    was = {f: c.read(w, f) for f in files}
    write = lambda f, t: c.write(w, f, t)
    gone = []
    before = silent.scan(str(w.tree), readers(w.tree, files), jobs, "files-before")
    went, _ = drop_idle(w.tree, files, via, jobs, write)
    print("idle by type:", sum(map(len, went.values())), "casts in", len(went), "files", flush=True)
    check_silent(w.tree, went, was, before, jobs, write, gone)
    n = {}
    while judged and (now := [f for f in went if went[f]]):
        res = J.judge(w, J.recs_of(now), jobs)
        n = J.report(w, res)
        if not J.failed(n):
            break
        k = 0
        for o, (v, m) in res.items():
            if v not in J.FAILS:
                continue
            fns = set(J.diff_fns(w, o)) if v == "DIFF" else set()
            for f in [f for f in now if o in J.recs_of([f])]:
                k += put_back(went, was, w.tree, write, f, lambda a, b, x: x.fn in fns or not fns, f"back: {v} {o}", gone)
        if not k:
            print("an object fails that no edit explains: W/bad.txt")
            break
    _, left = drop_idle(w.tree, files, via, jobs, write, {f: set(range(1, was[f].count("\n") + 2)) for f in files})      # reads only: every line is held
    table(out, went, gone, left)
    print(f"in {out}, .left, .wrong; then `silent` and `judge --fleet` once over the whole wave")
    return 1 if J.failed(n) else 0
