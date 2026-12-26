"""mkenv.py <id P1..C8|pilot> <A-E> <rep>: one test folder env/<random id>/; who is who only in judge/runs.tsv"""
from bench import *
import secrets, sys, time

P = json.loads((JUDGE / "prep.json").read_text())
sq = lambda l: " ".join(l.split())


def names(p):
    return {p["fn"]} | {n for _, n in p["defs"]}


def telling(p):
    """matches a text that names the target or a twin (by address, any prefix) or quotes a rare line of its body"""
    addr = re.compile("(?<!jr_)(?:" + "|".join(sorted({re.escape(n[-8:]) for n in names(p)})) + ")", re.I)      # not a source file named by an address
    quote = [l for l in p["body"] if len(l) >= 14 and p["seen"][l] <= 3]
    return lambda t: bool(addr.search(t)) or any(q in s for s in [sq(t)] for q in quote)


def uncomment(t, tells):
    """comments that name the target or quote it go; the rest stays"""
    return COMMENT.sub(lambda m: m[1] or ("" if tells(m[0]) else m[0]), t)


def cut_defs(t, fns, tells):
    """a source text without the definitions of fns, the comments right in front of them and the comments that tell"""
    if any(f in t for f in fns):
        its, gone = items(t), []
        for k, i in enumerate(its):
            if i.kind == "def" and def_name(i.text) in fns:
                j = k
                while j and its[j - 1].kind == "comment":
                    j -= 1
                gone.append((its[j].start, i.end))
        for a, b in reversed(gone):
            t = t[:a] + t[b:]
    return uncomment(t, tells)


def protos(t, own=None):
    """file scope as written, without comments: every body a prototype; stops at `own`"""
    out, end = [], 0
    for i in items(t):
        if i.kind == "def" and own and def_name(i.text) == own:
            break
        gap = t[end:i.start]
        end = i.end
        if i.kind == "comment":
            continue
        out.append(("\n" if "\n" in gap else " ") + (proto(i.text) if i.kind == "def" else nocomment(i.text)))
    return "".join(out)


def ctx(tu, fn):
    """what the source declares before fn; shared bodies written out as their declarations"""
    t, where = src(tu), site(tu, fn)
    for m, p in reversed(shared_includes(t, tu)):
        if p.count("/") < 3:                                        # src/shared/engine_*.h: a real header, stays an include
            continue
        if p == where:
            t = t[:m.start()] + src(p)[:find_def(src(p), fn).end] + "\n"
        elif where == tu and m.start() > find_def(src(tu), fn).start:
            t = t[:m.start()] + t[m.end():]
        else:
            t = t[:m.start()] + protos(src(p)) + t[m.end():]
    return re.sub(r"\n{3,}", "\n\n", re.sub(r"[ \t]+\n", "\n", protos(t, fn))).strip() + "\n"


def headers(tu):
    """the real headers the source reads (no shared bodies), as paths in the tree"""
    cpp = re.sub(r"-MMD -MP -MT \S+ -MF \S+ ", "-M ", recipe_of(tu)[0]["pipeline"].split(" | ")[0])
    dep = subprocess.run(["bash", "-c", cpp], cwd=WT, capture_output=True, text=True).stdout.replace("\\\n", " ")
    ps = {str((WT / x).resolve().relative_to(WT.resolve())) for x in dep.split()[1:] if x.endswith((".h", ".inc")) and not x.startswith("/")}
    return sorted(p for p in ps if not (p.startswith("src/shared/") and p.count("/") >= 3))


def target_s(tu, fn):
    data = base_obj(recipe_of(tu)[0])
    e = Elf(data)
    rows, (_, its) = listing(data, fn), e.func(fn)
    labels = {g for _, g in rows if g is not None} | {x[1] for _, c in its for x in c if isinstance(x, tuple) and x[0] == "own"}
    out = [f"# {fn}: {len(rows)} instructions. Relocations are written as symbol names; an instruction set in deeper is the delay slot of the one above.", f"{fn}:"]
    slot = False
    for k, (t, g) in enumerate(rows):
        if k * 4 in labels:
            out.append(f".L{k * 4:X}:")
        op, _, rest = t.partition(" ")
        out.append(f"/* {k * 4:4x} */  " + ("  " if slot else "") + f"{op:<7} {rest}" + (f"{',' if rest else ''}.L{g:X}" if g is not None else ""))
        slot = bool(re.match(r"(b|j)", op)) and op != "break"
    for k, (kind, c) in enumerate(its):
        out += ["", ("jtbl" if kind == "table" else "data") + f"_{k}:"]
        for q, x in enumerate(c):
            if isinstance(x, bytes):
                out += [f"    .word {int.from_bytes(x[o:o + 4].ljust(4, bytes(1)), 'little'):#010x}" for o in range(0, len(x), 4)] + [f"    # as text: {x!r}"]
            else:
                out.append("    .word " + (f".L{x[1]:X}" if x[0] == "own" else f"{x[1]:#x}" if x[0] == "raw" else x[0] + (f"+{x[1]:#x}" if x[1] else "")) + (f"    # {q}" if kind == "table" else ""))
    return "\n".join(out) + "\n"


def put(path, t):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(t, errors="surrogateescape")


ENTRY = 12_000                                                      # characters: a bigger entry is a chapter and loses parts, not itself


def thin(t, tells):
    """(the entry without what tells, or None when all of it goes; the parts that went). In a chapter the heading section goes; in a section
    that is itself too long, the paragraph with the one before and after it"""
    if not tells(t):
        return t, []
    if len(t) <= ENTRY:
        return None, []
    out, cut = [], []
    for s in re.split(r"(?m)^(?=#{1,6} |\*\*§)", t):
        if tells(s) and len(s) > ENTRY:
            ps = s.split("\n\n")
            bad = {k + d for k, p in enumerate(ps) if tells(p) for d in (-1, 0, 1)}
            cut += [sq(p)[:80] for k, p in enumerate(ps) if k in bad]
            s = "\n\n".join(p for k, p in enumerate(ps) if k not in bad)
            if tells(s):
                cut.append(sq(s)[:80])
                s = ""
        elif tells(s):
            cut.append(sq(s)[:80])
            s = ""
        out.append(s)
    return "".join(out), cut


def cookbook(dst, tells):
    """entries and index lines; what tells is dropped and listed"""
    gone, text = [], {}
    src_, idx = R / "snap/cookbook", []
    for f in sorted(src_.glob("C[0-9]*.md")):
        t = f.read_text(errors="surrogateescape")
        text[f.stem], cut = thin(t, tells)
        gone += [f.stem] if text[f.stem] is None else [f"{f.stem} part: {c}" for c in cut]
    for l in (src_ / "INDEX.md").read_text(errors="surrogateescape").split("\n"):
        c = re.search(r"\b(C\d{4})\b", l)
        if tells(l):
            gone.append(c[1] if c else "index line")
            continue
        idx.append(l)
    gone = sorted(set(gone))
    put(dst / "INDEX.md", "\n".join(l for l in idx if not any(re.match(rf"\W*{g}\b", l) for g in re.findall(r"C\d{4}", l)[:1] if g in gone)))
    for f in sorted(src_.glob("C[0-9]*.md")):
        if f.stem not in gone:
            put(dst / f.name, text[f.stem])
    return [f"cookbook/{g}" for g in gone]


def habits(dst, tells):
    gone = []
    for n in ("gen3-standards.md", "levers.md"):
        ps = (R / "snap/docs" / n).read_text().split("\n\n")
        gone += [f"docs/{n} paragraph: {sq(p)[:90]}" for p in ps if tells(p)]
        put(dst / n, "\n\n".join(p for p in ps if not tells(p)))
    return gone


def neighbours(dst, p, tells):
    """the sources of the target's own folder and the shared bodies they include, target and twins cut"""
    tus = sorted((WT / p["tu"]).parent.glob("*.c"))
    fs = {t.relative_to(WT).as_posix() for t in tus}
    for t in list(fs):
        fs |= {q for _, q in shared_includes(src(t), t)}
    twin = collections.defaultdict(set)
    for f, n in p["defs"]:
        twin[f].add(n)
    for f in sorted(fs):
        t = cut_defs(src(f), twin[f] | ({p["fn"]} if f == p["where"] else set()), tells)
        if f in twin and not any(i.kind != "comment" for i in items(t)):
            continue                                                # a shared header that held only the target
        put(dst / f, t)


def leaks(folder, p):
    """files of the folder that show a distinctive line of today's body"""
    out = []
    for f in sorted(folder.rglob("*")):
        if f.is_file() and f.name != "target.s":
            t = f.read_text(errors="surrogateescape")
            t = {sq(l) for l in nocomment(t).split("\n")} if "neighbours" in f.parts else sq(t)     # code: whole lines; prose: anywhere
            hit = [l for l in p["marks"] if l in t]
            if hit:
                out.append(f"{f.relative_to(folder)}: {hit[0]}")
    return out


def make(i, method, rep):
    p = P[i]
    fn, tu, tells = p["fn"], p["tu"], telling(p)
    eid = secrets.token_hex(4)
    env, d = R / "env" / eid, JUDGE / eid
    env.mkdir(parents=True)
    d.mkdir(parents=True)
    put(env / "target.s", target_s(tu, fn))
    put(env / "ctx.h", ctx(tu, fn))
    for h in headers(tu):
        put(env / "include" / h.removeprefix("include/"), uncomment(src(h), tells))
    text = dict(re.findall(r"(?ms)^## ([A-E])\n(.*?)(?=^## |\Z)", (R / "briefs/methods.md").read_text()))[method].strip("\n")
    base = (R / "briefs/base.md").read_text().replace("{LIMIT}", str(LIMIT))
    put(env / "BRIEF.md", base.replace("{METHOD}\n", "" if text.strip() == "(nothing)" else text + "\n"))
    put(env / "check", f'#!/bin/sh\nexec /usr/bin/python3 {R}/bin/check.py "$(dirname "$(readlink -f "$0")")" "$@"\n')
    (env / "check").chmod(0o755)
    gone = []
    if method in "BC":
        gone += cookbook((d if method == "B" else env) / "cookbook", tells)
    if method == "C":
        gone += habits(env / "habits", tells)
        neighbours(env / "neighbours", p, tells)
    note = ""
    if method == "D":
        if (R / "ideas" / i).is_dir():
            shutil.copytree(R / "ideas" / i, d / "ideas")
        else:
            note = f"  ideas/{i} is not there yet: --start refuses until it is"
    put(d / "dropped.txt", "".join(g + "\n" for g in gone))
    put(d / "meta.json", json.dumps(dict(id=i, method=method, rep=rep, fn=fn, tu=tu)))
    bad = leaks(env, p) + [f"(kept back) {x}" for x in leaks(d, p) if not str(x).startswith("ideas/")]  # ideas/ is a full solution by design (Claude, 2026-12-26)
    if bad:
        shutil.rmtree(env)
        raise SystemExit(f"{i} {method}: today's body shows in the folder: {bad[:5]}")
    with open(JUDGE / "runs.tsv", "a") as f:
        f.write("\t".join([eid, i, method, str(rep), fn, tu, time.strftime("%Y-%m-%dT%H:%M:%S")]) + "\n")
    print(f"{env}{note}")
    return eid


if __name__ == "__main__":
    if len(sys.argv) != 4 or sys.argv[1] not in P or sys.argv[2] not in "ABCDE":
        raise SystemExit(__doc__)
    make(sys.argv[1], sys.argv[2], sys.argv[3])
