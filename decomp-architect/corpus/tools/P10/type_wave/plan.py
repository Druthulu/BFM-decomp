"""type_wave plan / apply / solve: every param and local key of a list planned at once with the engine's own body planner
(restruct.t_plan, _decls=False), then all declarations respelled by name and binary, so a caller never waits for its callee (C0735).
What the engine leaves pending (an argument of a slot typed in this set, compare, arith, return, assign to a word) is passed bare or read
as `(s32)b`: the same register, no code. Line counts are kept: cites and KEPT rows are keyed by line."""
import collections
import inspect
import json
import multiprocessing as mp
import pathlib
import re
import subprocess

from . import common as c
from . import judge as J
from .common import progress, pristine, stop

R = None                 # the engine
W = None                 # the Work
D = {}                   # what the forked workers read: retptr, new, names, slots, types, own, force, bins
KEEP, RAW, NSITES = {}, {}, {}      # second attempt: key -> site indexes that become members; kept as raw text; the key's site count
WORDPTR = r"(?:unsigned |signed )?\w+ ?\*"
LOCAL_DECL = re.compile(r"(?:^|[;{}(,])\s*(?:register )?(?:unsigned |signed |struct )?[A-Za-z_]\w*\s+\*+\s*$")
STMT_STAR = re.compile(r"\b(return|else|case|do)\s*\*+\s*$")


# ---- the engine's rules relaxed ------------------------------------------------------------------------------------------------------
def is_decl(before):
    return bool(LOCAL_DECL.search(before)) and not STMT_STAR.search(before)


def same(old, T):
    m = re.fullmatch(r"(?:struct\s+)?(\w+) ?\*", (old or "").strip())
    return bool(m) and R.canon_alias(m[1]) == R.canon_alias(T)


def step(old):
    """a pointer to a word or halfword keeps its own stride (the engine's `(u8 *)b + k` is for byte-scaled bases)"""
    m = re.fullmatch(r"((?:unsigned |signed )?\w+) ?\*", old or "")
    return old if m and R.sl.scalar_of(m[1]) and R.sl.scalar_of(m[1])[0] > 1 else "u8 *"


def is_deref(b, a):
    """`*b` anywhere (a store, a compare, a truth test): one rule before the engine's, which reads `*b != 0` and `*b = x` as plain uses"""
    if is_decl(b) or re.match(r"\s*(->|\[|\+\+|--)", a) or not re.search(r"(?<!\*)\*\s*$", b):
        return False
    q = re.sub(r"\*\s*$", "", b).rstrip()
    return (not q or q[-1] in ";{}(=,!~?:&|<>+-/%[" or bool(re.search(r"\b(return|else|do|case)$", q))
            or bool(re.search(r"\b(if|while)\s*\([^()]*\)$", q))
            or bool(re.search(r"\(\s*(?:unsigned |signed )?(?:int|short|char|[su](?:8|16|32))\s*\)$", q)))


def noncast(what, p, e, base, masked, s0, edits, pend, ln, tname, old):
    """one use of the base outside a cast, where the engine would leave the key pending"""
    b, a, typed = masked[max(s0, p - 160):p], masked[e:e + 80], same(old, tname)
    if what.startswith(("arg-int", "arg ")):                              # the callee's slot: typed in this set, or a word: stays bare
        return
    if re.search(r"\bswitch\s*\(\s*$", b):
        return pend.append(f"switch on the value {ln}")
    if is_decl(b):
        return pend.append(f"second declaration {ln}")
    if what == "arith" and typed:
        return
    if what in ("compare", "arith"):
        return edits.append((p, e, f"(s32){base}"))
    if what == "return":
        return edits.append((p, e, f"(void *){base}" if D.get("retptr") else f"(s32){base}"))
    if what.startswith("assign "):
        lt = what[7:]
        return edits.append((p, e, f"(s32){base}" if lt == "?" or not lt.endswith("*") else f"({lt}){base}"))
    if what == "deref" or re.search(r"(^|[;{}(=,!~?:&|]|\w\s)\s*\*\s*$", b):               # `*b` of a scalar pointer: the member at +0
        if typed:
            return
        sc = R.sl.scalar_of(old[:-1].strip()) if re.fullmatch(WORDPTR, old or "") else None
        st, q = re.match(r"\s*=(?!=)", a), re.search(r"\*\s*$", b)
        if sc and q and not re.match(r"\s*(\+\+|--|\[)", a):
            s = dict(off=0, width=sc[0], sign=sc[1], access="store" if st else "load", ctype=old)
            f = (R.canon_types()[tname][2] or {}).get(0)
            exact = f and f.get("width") == sc[0] and not f.get("dims") and (f.get("sign") == sc[1] or st and f.get("sign") in ("s", "u"))
            if n := f["name"] if exact else R.t_leaf_pick(tname, s):
                return edits.append((p - len(b) + q.start(), e, f"{base}->{n}"))
        return pend.append(f"non-cast deref {ln}")
    if what == "other":
        if re.match(r"\s*(->|\[)", a) and typed or re.search(r"[(,]\s*$", b) and re.match(r"\s*[,)]", a):   # typed; an argument, an asm operand
            return
        if re.search(r"\?\s*$|:\s*$", b):
            return
    pend.append(f"non-cast {what} {ln} {masked[max(s0, p - 25):e + 25]!r}")


def value_casts(masked, d, base, T, s0, s1, head_inner):
    """the engine's t_value_casts, the value ending at the first `;`, `,` or `)` outside its own parens (`(v = f(x)) != 0`)"""
    out = []
    for m in re.finditer(r"(?<![\w.>$])" + re.escape(base) + r"\s*=(?!=)\s*", masked[s0:s1]):
        pre = masked[s0:s0 + m.start()].rstrip()
        dm = re.search(r"([A-Za-z_]\w*)?\s*\*[\s*]*$", pre)
        if dm and (dm[1] is None or dm[1] in ("else", "do", "return")) or re.search(r"\(\s*(?:struct\s+)?[A-Za-z_]\w*\s*\*+\s*\)$", pre):
            continue
        a = i = s0 + m.end()
        dp = 0
        while masked[i] != ";":
            if masked[i] in "([{":
                dp += 1
            elif masked[i] in ")]}":
                if dp == 0:
                    break
                dp -= 1
            elif masked[i] == "," and dp == 0:
                break
            i += 1
        r = masked[a:i].rstrip()
        b = a + len(r)
        if re.fullmatch(r"0|NULL|\(\s*void\s*\*\s*\)\s*0", r) or r.startswith(f"({T} *)"):
            continue
        if re.fullmatch(r"[A-Za-z_]\w*", r):
            dt = R.declared_type(masked, d, r, "param", head_inner) or R.declared_type(masked, d, r, "local", None)
            if dt and re.sub(r"\s*\*", " *", R.sl._norm_type(dt)).strip() in ("void *", f"{T} *"):
                continue
        bare = re.fullmatch(r"[\w.>\[\]-]+|\w+\([^()]*\)", r)
        out += [(a, a, f"({T} *)")] if bare else [(a, a, f"({T} *)("), (b, b, ")")]
    return out


def relax(engine):
    """installs the rules above in the engine. The patched lines are matched by text: an engine that changed them is a stop, never a
    silent run without the rule."""
    global R
    if R is engine:
        return
    R = engine
    kind0, split0 = R.t_kind, R.t_split_decl

    def t_kind(*a, **k):
        kind, ld = kind0(*a, **k)
        return ("arith", ld) if ld and kind in ("ret-of", "field", "global", "mixed") else (kind, ld)

    def t_split_decl(raw, *a):
        n = split0(raw, *a)                                               # its declarations on one line: line-keyed rows do not move
        if n is None or n.count("\n") == raw.count("\n"):
            return n
        i = next(z for z, (x, y) in enumerate(zip(raw, n)) if x != y)
        j = min(next(z for z, (x, y) in enumerate(zip(reversed(raw), reversed(n))) if x != y), len(n) - i)
        return n[:i] + re.sub(r"\n[ \t]*", " ", n[i:len(n) - j]) + n[len(n) - j:]
    src = inspect.getsource(R.t_noncast)
    x4 = 'if re.search(r"(\\+\\+|--)\\s*$", before) or'
    for old, new in (
            ('pend.append(f"non-cast {what} {line(p)}")', "_noncast(what, p, e, base, masked, s0, edits, pend, line(p), tname, old)"),
            ('edits.append((p, e, f"(u8 *){base}"))                     # pointer arithmetic',
             'edits.append((p, e, f"({_step(old)}){base}")) if not _same(old, tname) else None   # pointer arithmetic'),
            (x4, 'if _deref(before, after): what = "deref"\n        elif re.match(r"\\s*[=!]=\\s*\\(\\s*[\\w ]+\\*\\s*\\)\\s*0\\b", after): '
                 "keeps += 1; continue\n        el" + x4)):
        if src.count(old) != 1:
            stop(f"restruct.t_noncast changed: {src.count(old)} copies of `{old[:60]}`; tools/type_wave/plan.py relax() must follow it")
        src = src.replace(old, new)
    env = dict(R.__dict__, _noncast=noncast, _deref=is_deref, _step=step, _same=same)
    exec(compile(src, "t_noncast(type_wave)", "exec"), env)
    R.t_kind, R.t_split_decl, R.t_noncast, R.t_value_casts = t_kind, t_split_decl, env["t_noncast"], value_casts


# ---- the bodies ----------------------------------------------------------------------------------------------------------------------
def second_decl(t, key, ty):
    """a second block-scope declaration of the local in its function: retyped too (the first one's values are cast by name)"""
    tu, fn, b = key.split(":")
    mk, defs = R.file_view(tu, t)[:2]
    d = next(x for x in defs if x["name"] == fn)
    ls = R.dl.line_starts(mk)
    s = mk.find("{", ls[d["line"] - 1])
    e = ls[d["end"]] if d["end"] < len(ls) else len(t)
    rx = r"(?<![\w*])((?:s32|int|u32|u8 \*|s32 \*|void \*)\s*)(?=%s\s*[=;])" % b
    ed = [(s + m.start(1), s + m.end(1), f"{R.canon_alias(ty)} *") for m in re.finditer(rx, mk[s:e]) if not re.search(r"\(\s*$", mk[s:s + m.start()])]
    return R.compose_text(t, ed) if ed else t


def plan_file(a):
    """one file: its keys in turn, each on the text the one before left. (rel, new text or None, rows)"""
    f, ks = a
    t0 = t = pristine(W, f)
    out = []
    row = lambda st, forms=None, why="", pi=None: out.append((k, ty, st, dict(forms or {}), why[:200], pi))
    for k, ty, hand in ks:
        _, fn, base = k.split(":")
        if hand:
            row("ok", why="hand", pi=(fn, base) if base in pnames(f, fn) else None)
            continue
        D["retptr"] = bool(re.search(r"(?m)^[ \t]*((?:extern |static )?[\w ]+?\s*\*+)\s*%s\s*\(" % re.escape(fn), t))
        try:
            P = R.t_plan(k, ty, (), _text=t, _decls=False)
        except (SystemExit, Exception) as ex:                             # noqa: BLE001 -- one key's planner failure is a row, not the run's end
            row("EXC", why=repr(ex))
            continue
        if P["blocked"]:
            row("blocked", why="; ".join(P["pending"]))
            continue
        fs = dict(P["files"])
        if set(fs) - {f}:
            row("blocked", why="edits outside its file (member insert)")
            continue
        if k in KEEP and P["_compose"]:                                   # second attempt: only these sites become members on the typed base
            st, on = P["_sites"], KEEP[k]
            NSITES[k] = len(st)
            for z, e in enumerate(st):
                if z in RAW.get(k, ()):
                    x = P["_kept_text"][id(e)]
                    P["_kept_text"][id(e)] = (x[1], x[1])
            sub = [e for z, e in enumerate(st) if z in on]
            fs = {f: P["_compose"](sub, True)[f]}
            P["forms"] = collections.Counter(e[3]["form"] for e in sub)
        n = fs.get(f, t)
        lost = t.count("\n") - n.count("\n")
        if lost > 0:                                                      # a K&R head made ANSI: its lines stay
            i = next(z for z, (x, y) in enumerate(zip(t, n)) if x != y)
            j = n.index("\n", n.index(")", i))
            n = n[:j] + "\n" * lost + n[j:]
        if P["kind"] != "param" and n != t:
            try:
                n = second_decl(n, k, ty)
            except Exception as ex:                                       # noqa: BLE001 -- reported, the judge decides
                print("second_decl", k, repr(ex)[:100], flush=True)
        row("ok" if n != t else "noedit", P["forms"], "; ".join(P["pending"]), (P["fn"], P["base"]) if P["kind"] == "param" else None)
        t = n
    return f, t if t != t0 else None, out


_PN = {}


def pnames(rel, fn):
    """fn's parameter names: the walk's, else (a body retyped by hand) from the text"""
    if (rel, fn) not in _PN:
        o = next((x.get("pnames") or [] for x in (R.walk()["results"].get(rel) or {}).get("fndefs", []) if x["fn"] == fn), [])
        if not o and (W.tree / rel).exists():
            m = re.search(r"(?m)^[ \t]*(?!return|extern|typedef|else|if)\w[\w \*]*\b" + re.escape(fn) + r"\s*\(([^;{()]*)\)\s*\{", pristine(W, rel))
            o = [re.findall(r"\w+", a)[-1] for a in m[1].split(",")] if m and m[1].strip() else []
        _PN[rel, fn] = o
    return _PN[rel, fn]


# ---- the declarations ----------------------------------------------------------------------------------------------------------------
TOK = re.compile(r"\b[A-Za-z_]\w*(?=[ \t]*\()")
PRE = re.compile(r"\s*(?:extern\s+|static\s+)?(?:(?:struct|unsigned|signed|const|volatile)\s+)*[A-Za-z_]\w*[\s*]+")
ASM = re.compile(r"\b([A-Za-z_]\w*)\s*(\([^;{}]*\))\s*__asm__\s*\(\s*\"(\w+)\"\s*\)\s*;")


def packed(p):
    return re.sub(r"\s*\*\s*", "*", R._sig_key("void", p)[1][0])


def decls(mk, names):
    """[(name, open paren)] of every declaration of a name (prototype, or an alias carrying its asm label); not calls, not definitions.
    By text, not by the engine's index, which holds `extern` ones only (C0729)."""
    out = []
    for m in TOK.finditer(mk):
        if m[0] not in names:
            continue
        ls = mk.rfind("\n", 0, m.start()) + 1
        pre = mk[max(ls, mk.rfind(";", ls, m.start()) + 1, mk.rfind("{", ls, m.start()) + 1):m.start()]
        if not PRE.fullmatch(pre) or re.match(r"\s*(return|else|goto|case|do)\b", pre):
            continue
        o = mk.index("(", m.end())
        inner, e = R.tc._paren_body(mk, o)
        if inner is not None and re.match(r"\s*;", mk[e + 1:e + 40]):
            out.append((m[0], o))
    if "__asm__" in mk:
        for m in ASM.finditer(mk):
            if q := m[3] if m[3] in names else m[1] if m[1] in names else None:
                out.append((q, m.start(2)))
    return out


_ASM = {}


def asm_names(h):
    """the functions the dir of a dir header still holds as INCLUDE_ASM: bodies of its own that `own` (C bodies) does not list"""
    if h not in _ASM:
        fs = sorted((W.tree / pathlib.Path(h).parent).glob("*.c")) if h != "src/main.h" else sorted((W.tree / "src").glob("*.c"))
        _ASM[h] = {n for f in fs for n in re.findall(r"(?m)^\s*INCLUDE_ASM\([^,()]*,\s*(\w+)\s*\)", f.read_text(errors="surrogateescape"))}
    return _ASM[h]


def decl_file(r):
    """one file's declarations of the retyped names, all in one pass: (rel, text or None, count, conflicts, left as they are)"""
    types, own, slots, names = D["types"], D["own"], D["slots"], D["names"]
    t0 = D["new"].get(r) or pristine(W, r)
    clash, left, ed = [], [], []
    if not names.intersection(TOK.findall(t0)) and "__asm__" not in t0:
        return r, None, 0, clash, left
    mk = R.dl.same_len_mask(t0)
    rb = None
    for N, o in decls(mk, names):
        rb = c.binaries(r) if rb is None else rb
        sp = R._t_param_spans(mk, o)
        for i in slots[N]:
            m, ow = types[N, i], own[N]
            if R.decl_header(r) == "dir" and not rb & ow and N in asm_names(r):      # one name, another function: left alone
                continue
            ts = set(m.values())
            says = lambda bs: {m.get(b, "WORD") if b in ow else (next(iter(ts)) if len(ts) == 1 and ow <= set(m) else "WORD") for b in bs}
            here = says(rb)
            if len(here) > 1 and R.decl_header(r) == "fleet":             # of game.h's includers only those whose code names N have a say
                here = says(c.decl_binaries(r, N))
            if here == {"WORD"} or not here:
                continue
            if len(here) > 1:                                             # one header line reaches binaries whose bodies disagree
                clash.append((N, i))
                continue
            T = next(iter(here))
            if not sp or len(sp) <= i:
                if sp:
                    left.append(f"{r}:{N} short")
                continue
            a, b = sp[i]
            part = t0[a:b]
            pt = packed(part)
            if pt == packed(T + " *"):
                continue
            if not R.t_word_spelling(pt) and (N, i) not in D["force"]:
                left.append(f"{r}:{N}#{i} {pt}")
                continue
            dm = R.PARAM_DECL.match(part) if re.search(r"[\s*]", part.strip()) else None
            ed.append((a + len(part) - len(part.lstrip()), a + len(part.rstrip()), f"{T} *{dm.group(3) if dm else ''}".rstrip()))
    ed = sorted(set(ed))
    return r, R.compose_text(t0, ed) if ed else None, len(ed), clash, left


def slot_names(rel, fn):
    """the C names whose declarations describe this body: its own, or a SHARED_FN header's instances with their includers"""
    return R.t_shared_instances(rel, R.walk()) if fn == "SHARED_FN" else {fn: {rel}}


def slot_types(rows):
    """D['types']: (name, slot) -> {binary: type}, with own (binaries that hold a body), slots, names, force"""
    by_name, _, defs = R.t_name_index()
    types, force, two = {}, set(), []
    for k, ty, st, _, why, pi in rows:
        if st != "ok" or not pi:
            continue
        rel = k.split(":")[0]
        if pi[1] not in pnames(rel, pi[0]):
            print("no such parameter", k, flush=True)
            continue
        i, T = pnames(rel, pi[0]).index(pi[1]), R.canon_alias(ty) if ty != "void" else ty
        for N, tus in slot_names(rel, pi[0]).items():
            if why == "hand":
                force.add((N, i))
            for b in {b for x in tus for b in c.binaries(x)}:
                if types.setdefault((N, i), {}).setdefault(b, T) != T:
                    two.append(f"{N}#{i} in {b}: {types[N, i][b]} and {T}")
    if two:
        print("TWO TYPES for one slot, the first stays:", len(two), two[:4])
    own = collections.defaultdict(set)

    def bodies(N):
        for r in defs.get(N, ()):
            own[N] |= c.binaries(r)
        for h in by_name.get(N, ()):
            for x in R.t_shared_instances(h, R.walk()).get(N, ()):
                own[N] |= c.binaries(x)
    for N in sorted({N for N, _ in types}):
        bodies(N)
    # a body whose C name carries an asm label (`R x(...) __asm__("L")`): L's declarations in that binary follow x
    lab = subprocess.run(["grep", "-rnE", r'^\s*(extern )?\w+ \**\w+\([^;{}]*\) *__asm__\("func_\w+"\);', "src", "include", "--include=*.c", "--include=*.h"],
                         capture_output=True, text=True, errors="replace").stdout.splitlines()
    first = set(types)
    for l in lab:
        r, _, x = l.split(":", 2)
        if r.endswith(".h") and not R.decl_header(r):
            continue
        m = ASM.search(x)
        if not m or m[1] == m[3] or not any(N == m[1] for N, _ in types):
            continue
        if m[3] not in own:
            bodies(m[3])
        for (N, i), bt in list(types.items()):
            if N == m[1]:
                for b in c.decl_binaries(r, N) & set(bt):
                    if b not in own[m[3]] and (m[3], i) not in first:
                        types.setdefault((m[3], i), {})[b] = bt[b]
    slots = collections.defaultdict(list)
    for N, i in types:
        own[N] |= set(types[N, i])
        slots[N].append(i)
    D.update(types=types, own=own, slots=slots, names=set(slots), force=force)


def add_copies(clash, rows, drop):
    """the bodies whose slot has no type yet although a shared prototype reaches them: (key, type) to add to the list (C0735: add all
    copies of the name, never drop the key)"""
    by_name, _, defs = R.t_name_index()
    have, add = {r[0] for r in rows if r[2] != "blocked"} | drop, {}
    for N, i in clash:
        T = next(iter(D["types"][N, i].values()))
        for r in sorted(defs.get(N, ())) + sorted(by_name.get(N, ())):
            fn = "SHARED_FN" if r in by_name.get(N, ()) and pnames(r, "SHARED_FN") else N
            p = pnames(r, fn)
            if len(p) > i and (k := f"{r}:{fn}:{p[i]}") not in have:
                add[k] = T
    return add


# ---- the commands --------------------------------------------------------------------------------------------------------------------
def group(keys, drop):
    """{file: [(key, type, hand)]}: hand keys first, then parameters before locals of the same function"""
    G, skip = collections.defaultdict(list), collections.Counter()
    for k, ty, hand in keys:
        if k in drop:
            skip["dropped"] += 1
        elif "@" in k or k.count(":") != 2:
            skip["global or field: use `global`, or the engine"] += 1
        elif not k.split(":")[2].isidentifier():
            skip["field text"] += 1
        else:
            G[k.split(":")[0]].append((k, ty, hand))
    for tu, ks in G.items():
        ks.sort(key=lambda x: (not x[2], x[0].split(":")[2] not in pnames(tu, x[0].split(":")[1])))
    return G, skip


def load_keep(path):
    for l in open(path) if path else ():
        a = l.rstrip("\n").split("\t")
        if a[1] == "DIFF":
            continue
        ints = lambda s: set() if s == "none" else {int(x) for x in s.split(",")}
        KEEP[a[0]], RAW[a[0]] = ints(a[1]), ints(a[3]) if len(a) > 3 else set()


def setup(w):
    global W
    W = w
    relax(c.engine(w))
    c.restore(w)                                                          # every plan starts from the pristine texts
    R.t_extern_files("x")
    R.canon_types()


def make(w, keys, drop=frozenset(), jobs=5, fixes=None):
    """plans `keys`; (rows, {rel: text}, clash, G)"""
    G, skip = group(keys, drop)
    rows, new, n = [], {}, 0
    with mp.get_context("fork").Pool(jobs, maxtasksperchild=40) as pool:
        for f, tx, o in pool.imap_unordered(plan_file, sorted(G.items(), key=lambda x: (-len(x[1]), x[0]))):
            rows += o
            n += 1
            if tx is not None:
                new[f] = tx
            if n % 100 == 0 or n == len(G):
                progress("files", n, len(G))
    rows.sort(key=lambda r: r[0])
    for l in open(fixes) if fixes else ():                                # hand respells on top of the plans: file, old, new, each hit once
        r, o, x = l.rstrip("\n").encode().decode("unicode_escape").split("\t")
        if new.get(r, "").count(o) == 1:
            new[r] = new[r].replace(o, x)
        else:
            print("fix not placed", r, o[:60], new.get(r, "").count(o))
    print("planned", dict(collections.Counter(r[2] for r in rows)), dict(skip), flush=True)
    slot_types(rows)
    D.update(bodies=dict(new), new=new)
    clash, nd, left, allf = collections.defaultdict(set), 0, [], sorted(R.walk()["results"])
    with mp.get_context("fork").Pool(jobs) as pool:
        for z, (r, tx, k, cf_, lf) in enumerate(pool.imap_unordered(decl_file, allf, chunksize=40), 1):
            nd += k
            left += lf
            for x in cf_:
                clash[x].add(r)
            if tx is not None:
                new[r] = tx
            if z % 4000 == 0 or z == len(allf):
                progress("declaration-files", z, len(allf))
    print("declarations respelled", nd, "| left as they are", len(left), sorted(left)[:4], "| conflicts", len(clash), flush=True)
    return rows, new, clash, G


def plan(w, keyfile, out, drops=(), jobs=5, keep=None, fixes=None):
    """the command: WORK/plan holds the planned files; OUT.tsv (key, type, status, casts by form, why, conflicts), OUT.files, OUT.add"""
    drop = c.first_column(drops)
    keys = c.read_keys(keyfile)
    load_keep(keep)
    setup(w)
    rows, new, clash, _ = make(w, keys, drop, jobs, fixes)
    subprocess.run(["rm", "-rf", str(w.plan)], check=True)
    for r, t in new.items():
        c.put(w.plan / r, t)
    add = add_copies(clash, rows, drop)
    open(out + ".add", "w").write("".join(f"{k}\t--type {v}\n" for k, v in sorted(add.items())))
    open(out + ".files", "w").write("".join(r + "\n" for r in sorted(new)))
    forms = collections.Counter()
    with open(out + ".tsv", "w") as o:
        for k, ty, st, fm, why, pi in rows:
            conf = ""
            if st == "ok":
                forms.update(fm)
                if pi:
                    rel = k.split(":")[0]
                    i = pnames(rel, pi[0]).index(pi[1]) if pi[1] in pnames(rel, pi[0]) else -1
                    conf = ",".join(sorted(N for N in slot_names(rel, pi[0]) if (N, i) in clash))
            o.write("\t".join([k, ty, st, json.dumps(fm), why, "conf " + conf if conf else ""]) + "\n")
    print("casts respelled as planned", dict(forms), "(report the census difference, not this)", "| files", len(new))
    if add:
        print(f"{len(add)} copies to add: a shared prototype reaches them; append {out}.add to the key list and plan again")
    why = collections.Counter(re.sub(r"\d+|func_\w+", "_", r[4])[:70] for r in rows if r[2] in ("blocked", "EXC"))
    for x, n in why.most_common(12):
        print("  blocked", n, x)
    return rows


def apply(w):
    """the planned files into the tree, on its pristine texts"""
    fs = c.files_under(w.plan)
    if not fs:
        stop(f"{w.plan} holds no planned file; run: tools/type_wave.py plan --work {w.dir} KEYS OUT")
    back = c.restore(w)
    for r in fs:
        c.write(w, r, (w.plan / r).read_text(errors="surrogateescape"))
    print("applied", len(fs), "files" + (f" ({len(back)} put back first)" if back else ""))


def settle(w):
    """the tree's texts as they are now become the start of the next plan (a plan puts the pristine texts back first)"""
    n = len(c.files_under(w.orig))
    for d in (w.orig, w.plan):
        subprocess.run(["rm", "-rf", str(d)], check=True)
    print("settled", n, "files; --patch still compares with the tree as built")


def patch(w, out):
    """the tree against its texts as built as one patch (-p1), and the file list"""
    fs = c.changed(w)
    with open(out, "wb") as o:
        for f in fs:
            o.write(subprocess.run(["diff", "-uN", "--label", f"a/{f}", "--label", f"b/{f}", str(w.base / f), str(w.tree / f)], capture_output=True).stdout)
    open(out + ".files", "w").write("".join(f + "\n" for f in fs))
    print("patch", out, len(fs), "files")


def tu_files(src):
    """src and every file it includes"""
    return [src] + sorted(R.headers_of(src))


def solve(w, keyfile, log, drops=(), jobs=5):
    """second attempt for keys that DIFF (C0738): the base typed, each site a member where the function keeps its bytes, else raw. The keys
    of `keyfile` that `drops` name are solved, the others are planned beside them. LOG lines are what plan --keep reads."""
    todo = sorted(c.first_column(drops))
    keys = c.read_keys(keyfile)
    if not {k for k, *_ in keys} & set(todo):
        stop("no key of the list is in --drop: solve takes the plan's key list and the .drop file of the judge")
    for k in todo:
        KEEP[k] = set()
    setup(w)
    rows, new, _, G = make(w, keys, frozenset(), jobs)
    apply_texts(w, new)
    state = {r[0]: r for r in rows}
    todo = [k for k in todo if k in state and state[k][2] in ("ok", "noedit")]
    tally = collections.Counter()
    with open(log, "a") as o:
        for z, k in enumerate(todo, 1):
            o.write(solve_key(w, k, todo[z:], G, state, tally) + "\n")
            o.flush()
            progress("solve-keys", z, len(todo))
    c.restore(w)
    print("solved", dict(tally), f"| next: plan --keep {log} with these keys taken out of the drop file")


def apply_texts(w, new):
    for r, t in new.items():
        c.write(w, r, t)


def solve_key(w, k, later, G, state, tally):
    f, fn, _ = k.split(":")
    rec = min(R.recs_for(f), key=lambda r: r["obj"])
    names = [N for N, xs in slot_names(f, fn).items() if rec["src"] in xs] if fn == "SHARED_FN" else [fn]
    sib = {x for x, *_ in G[f] if x in later and x.split(":")[1] == fn}   # unsolved keys of the same body stay untyped meanwhile
    ks = [x for x in G[f] if x[0] not in sib]
    gone = set()
    for x in sib:
        if pi := state[x][5]:
            i = pnames(f, pi[0]).index(pi[1])
            gone |= {(N, i) for N in slot_names(f, pi[0])}
    types0, slots0 = D["types"], D["slots"]
    D["types"] = {s: v for s, v in types0.items() if s not in gone}
    D["slots"] = {N: [i for i in v if (N, i) not in gone] for N, v in slots0.items()}
    err = [""]

    def text_of(r):
        t1 = plan_file((f, ks))[1] if r == f else D["bodies"].get(r)
        t1 = pristine(w, r) if t1 is None else t1
        D["new"][r] = t1
        D["new"][r] = t2 = decl_file(r)[1] or t1
        c.write(w, r, t2)

    def holds(on, raw=None):
        KEEP[k] = set(on)
        if raw is not None:
            RAW[k] = set(raw)
        text_of(f)
        v, err[0], _ = J.body_holds(w, rec, names, tag="s")
        return v == "IDENTICAL"
    try:
        everything = set(range(9999))
        KEEP[k], RAW[k] = set(), everything
        for r in tu_files(rec["src"]):                                    # the object's other files, once: without the slots left out
            if r != f and (r in D["bodies"] or r in D["new"]):
                text_of(r)
        good = set() if holds(set(), everything) else None
        n = NSITES.get(k, 0)
        A = set(range(n))
        if good is None:                                                  # the type alone fails: all members but a few?
            q, groups = [sorted(A)], [A]
            while q:
                g = q.pop(0)
                if len(g) > 1:
                    halves = [g[:len(g) // 2], g[len(g) // 2:]]
                    q += halves
                    groups += [set(h) for h in halves]
            good = next((on for on in [A - g for g in groups[1:]] + [A] if holds(on)), None)
            if good is None:
                tally["type alone DIFFs"] += 1
                KEEP[k] = set()
                print("DIFF", k, err[0][-160:], flush=True)
                return f"{k}\tDIFF\t{n}\t{err[0][-300:]!r}"
        q = [sorted(A - good)]
        while q:                                                          # halves: a group that holds is taken whole
            g = q.pop(0)
            if not g:
                continue
            if holds(good | set(g)):
                good |= set(g)
            elif len(g) > 1:
                q += [g[:len(g) // 2], g[len(g) // 2:]]
        more = len(good) < n
        while more:                                                       # each raw site once more, alone, on the final set
            more = False
            for x in sorted(A - good):
                if holds(good | {x}):
                    good.add(x)
                    more = True
        raw = A - good
        for g in [set(raw)] + [{x} for x in sorted(raw)]:                 # a kept site as its KEPT macro where that still holds (C0738)
            if g & raw and holds(good, raw - g):
                raw -= g
        holds(good, raw)
        tally["keys"] += 1
        tally["sites typed"] += len(good)
        tally["sites kept"] += n - len(good)
        ints = lambda s: ",".join(map(str, sorted(s))) or "none"
        print("SOLVED", k, f"{len(good)} of {n} sites", flush=True)
        return f"{k}\t{ints(good)}\t{n}\t{ints(raw)}"
    finally:
        D["types"], D["slots"] = types0, slots0
