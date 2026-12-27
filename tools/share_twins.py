#!/usr/bin/env python3
"""share_twins.py — one shared body for a shape-twin family: the copies differ only in the address each overlay has for its data (3.45 T40).

    tools/share_twins.py --probe --only 8014D820,80135888 [--texts DIR] [--out DIR] -j 16     # judge every text at every member, edit nothing
    tools/share_twins.py --joint DIR -j 16                                                     # judge DIR's picked texts, declarations and edits together
    tools/share_twins.py --map FILE (--core | --joint DIR)                                     # the rename map, for rename_sym --bulk
    tools/share_twins.py --land DIR [--dry-run] --label L -j 16                                # one body per family
    tools/share_twins.py --selftest

Beside share_body.py: that one is keyed by h_exact, one class = one byte string; a twin family has one h_exact per overlay, so what it needs on top is
the map of names. The compile judge (share_body.Probe), the registry writers and the ledger re-keys are share_body's.

OBJECT AND NAME. The census (share_census.twin_records) gives every relocation of every member. Slots with one address per overlay join into
objects (twin_objects). An object's neutral name is `engData_<8 hex>`: hex = its address in ov_SC01_000, else in the first overlay that has it. It
says nothing about meaning and it is NOT the address in any other overlay: tools take the address from config/symbols.<overlay>.txt. A symbol
spelled with an offset (D_X + 7) stands for the object at D_X. An address two objects share in one overlay (conflicts.tsv: 8017E338 in ov_MAIN_012)
has one name there, the first landed; the other family's include site defines its name as that one.
Refused by name: an object with two addresses in one overlay, a neutral name two objects would get, a name a stacked symbol file already has for
another address, an object that has a real name in some overlay.

THE PROBE (3.45 T40). A candidate text (every distinct private copy and old shared header, plus DIR/<addr>__<label>.c) is written with neutral names.
Each member's file is compiled in a private HEAD tree with its copy replaced by `#define engData_X <the overlay's own symbol>` / #include / #undef,
and compared with HEAD's object: bytes, relocations, addends. No rename is involved, so a refusal is the text's. DIR/decls.tsv (name, declaration)
retypes the objects' lines in the dir headers of the private tree first. Texts are ranked by casts + macros + !FAKE + pins + gotos.
Writes OUT/twins.tsv (family, text, member, verdict, detail), OUT/texts/, OUT/picks.tsv (one text per family that holds everywhere), OUT/summary.txt.
Verdict LINKED-ONLY: .text agrees with every relocation resolved, but the member spells one with another symbol + addend. It counts as refused.

THE JOINT JUDGE. `--joint DIR`: DIR/picks.tsv (addr, text file), decls.tsv and edits.tsv (file glob, regex, replacement in neutral names) together, each
file compiled once with all its families: alone, a family meets its neighbours' old copies beside the new declarations (cookbook C0755).

TWO STEPS, TWO COMMITS (3.45 T40.c3; docs/ops/share-route.md, Shape twins): first the names (--map, rename_sym.py --bulk, scratch_cmp.py --renamed,
rebuild), then the bodies. A wrong map and a wrong text can't hide behind each other, and at the landing every object must equal HEAD's byte for byte.

THE LANDING. `--land DIR`: on the renamed, committed, built tree. The joint judge first, one refusal stops it. Then src/shared/ov/func_<ADDR>.h (DIR's text
under a one-line banner), an #include at every site, the comment block that names the function above each site out, decls.tsv, edits.tsv, the family's old
headers and groups out and one h_text group in, types without a user out, scratch_cmp --full (all identical), lever_residue rows of the removed bodies
out, restruct residue. Copy ledgers/restruct.jsonl before: git does not hold it.
"""
import argparse
import collections
import concurrent.futures
import os
import pathlib
import re
import shutil
import subprocess
import sys
import time

REPO = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
import share_body as sb              # noqa: E402
import share_census as sc            # noqa: E402
import macro_to_header as m2h        # noqa: E402

NAME = re.compile(r"\bengData_[0-9A-F]{8}\b")
WORD = re.compile(r"\b[A-Za-z_]\w*\b")
RUN = REPO / "cache/share_twins"
FIRST = "ov_SC01_000"
PER_OVERLAY_TYPE = re.compile(r"\b(\w+?)_(?:SC\d\d|MAIN)_\d{3}(_[0-9A-F]{8})\b")
FN_CAST = re.compile(r"\(\s*\w[\w \t*]*\(\s*\*\s*\)\s*\(")               # `((int (*)(void *, int))f)(..)`: probe_rank does not count it
log = sb.log


class Refused(Exception):
    """A map that one name per object cannot carry."""


# ---------------------------------------------------------------- the names (pure)
def object_name(m):
    """The neutral name of an object {overlay: address}."""
    return f"engData_{m[FIRST] if FIRST in m else m[min(m)]:08X}"


def name_objects(objs, stacked, real, refused=None):
    """{name: {overlay: address}} of the objects [{overlay: address}]. stacked = {overlay: {name: address}} of its symbol files; real = {(overlay,
    address): real name}. Raises Refused on a name for two objects, a name another address has, an object that already has a real name; with a list
    `refused`, such an object is left out and its reason appended."""
    out = {}
    for m in objs:
        n = object_name(m)
        why = f"{n} would name two objects" if out.get(n, m) != m else None
        for ov, t in m.items():
            had = stacked.get(ov, {}).get(n, t)
            if had != t:
                why = why or f"{n} needs two addresses in {ov}: {had:08X} in its symbol files, {t:08X} here"
            if real.get((ov, t), n) != n:
                why = why or f"{n}: {ov} already calls {t:08X} {real[ov, t]}"
        if why and refused is None:
            raise Refused(why)
        if why:
            refused.append(why)
        else:
            out[n] = m
    return out


def rename_map(named, today):
    """({(overlay, old): (new, address)}, {(overlay, name): the name that holds its address there}). named = {name: {overlay: address}} in landing order;
    today(overlay, address) -> its present symbol. A neutral name an address has already stays its name, whatever the order."""
    out, alias, at = {}, {}, {}
    for m in named.values():
        for ov, t in m.items():
            if NAME.fullmatch(today(ov, t)):
                at[ov, t] = today(ov, t)
    for n, m in named.items():
        for ov, t in m.items():
            first = at.setdefault((ov, t), n)
            if first != n:
                alias[ov, n] = first
            elif today(ov, t) != n:
                out[ov, today(ov, t)] = (n, t)
    return out, alias


# ---------------------------------------------------------------- the census side
class Fleet:
    """The twin records, objects and source sites of the current build."""

    def __init__(self, jobs):
        import leverage_rank as lr
        import lint_symbol_refs as lsr
        import rename_scan as rs
        self.aliases, self.dirs = sc.fleet_and_dirs()
        self.dirs = {a: d.rstrip("/") for a, d in self.dirs.items()}
        self.ovs, self.fns, self.names_at, _n = sc.twin_records(self.aliases, jobs, sc.OUT_DIR_DEFAULT)
        self.forms, _notes = sc.build_forms(self.aliases, dict(sc.fleet_and_dirs()[1]), jobs, out_dir=sc.OUT_DIR_DEFAULT)
        self.twin_of = sc.twin_of_map()
        payload = {a: sc.twin_sets(self.aliases).get(a, (a,))[0] for a in self.ovs}
        self.fams, slots = {}, []
        for f in sc.twin_families(self.fns):
            if len({self.fns[a][f[0]][1] for a in f[4]}) > 1:
                self.fams.setdefault(f[0], []).append(f)
                slots += sc.twin_slots(f, self.fns)
        self.objs = [{**o["map"], **o["more"]} for o in sc.twin_objects(slots, payload)[0]]
        self.site = collections.defaultdict(list)
        for k, m in enumerate(self.objs):
            for x in m.items():
                self.site[x].append(k)
        per = {rs._alias(p): {n: int(a, 16) for n, a in lsr.iter_symbol_defs(open(p).read())} for p in lsr._symbol_files()}
        self.stacked = {b: {n: a for f in reversed(st) for n, a in per.get(f, {}).items()} for b, st in rs.symbol_stacks().items()}
        self.real = {(ov, t): x for ov in self.ovs for t, x in self.names_at[ov].items() if x and not lr.PLACEHOLDER.match(x)}

    def today(self, ov, t):
        x = self.names_at[ov].get(t)
        return x if x and "@" not in x else f"D_{t:08X}"

    def object_at(self, vec):
        """The object that has vec's address in every overlay of vec; one made from vec when no slot of its own shows it."""
        for k in self.site.get(next(iter(vec.items())), []):
            if all(self.objs[k].get(ov) == t for ov, t in vec.items()):
                return self.objs[k]
        self.objs.append(dict(vec))
        for x in vec.items():
            self.site[x].append(len(self.objs) - 1)
        return self.objs[-1]

    def family(self, addr):
        fs = [f for f in self.fams.get(addr, [])]
        if not fs:
            sys.exit(f"share_twins: {addr:08X} is no varying family (share_census.py --twins)")
        return max(fs, key=lambda f: len(f[4]))

    def bases(self, fam, src):
        """{symbol of member src: its object} for the symbols whose address varies. The base of `D_X + 7` is D_X; the reference without an offset decides."""
        addr, mem = fam[0], fam[4]
        out = {}
        for i, r in sorted(enumerate(self.fns[src][addr][6]), key=lambda e: e[1][4] != 0):
            if r[1] in ("jtbl", "rodata") or r[3] in out or "@" in r[3]:
                continue
            vec = {m: self.fns[m][addr][6][i][0] - r[4] for m in mem}
            if len(set(vec.values())) > 1:
                out[r[3]] = self.object_at(vec)
        return out

    def sites(self, fam):
        """One entry per source site of a family: dict(tu, line, end, own, private, header, members)."""
        out = {}
        for m in fam[4]:
            r = self.forms[m].get(fam[0]) or sys.exit(f"share_twins: {m}: no source form at {fam[0]:08X}")
            if r["form"] not in ("def", "include"):
                sys.exit(f"share_twins: {m}: {fam[0]:08X} is a {r['form']}")
            e = r["end"] if r["form"] == "def" else r["line"]
            out.setdefault((r["tu"], r["line"]), dict(tu=r["tu"], line=r["line"], end=e, own=r["name"], private=r["form"] == "def",
                                                      header=r.get("header"), members=[]))["members"].append(m)
        return list(out.values())


# ---------------------------------------------------------------- texts
def rank(text):
    """The rank key: share_body's (casts of every form, macros, !FAKE, pins) + function pointer casts + gotos."""
    code = sc.mask_text(text)
    return sb.probe_rank(text) + len(FN_CAST.findall(code)) + len(re.findall(r"\bgoto\b", code))


def candidates(fl, fam, sites, extra):
    """[dict(label, body, n, src, sites)] best first: the distinct texts in neutral names."""
    out = {}
    for s in sites:
        a = s["members"][0]
        if s["private"]:
            lines = (REPO / s["tu"]).read_text(errors="surrogateescape").split("\n")
            note = "".join(x + "\n" for x in sb.exit_note(lines, s["line"]))
            body, src = note + "\n".join(lines[s["line"] - 1:s["end"]]) + "\n", f"{s['tu']}:{s['line']}"
        else:
            body, src = sb.strip_banner((REPO / s["header"]).read_text(errors="surrogateescape")), s["header"]
        sub = {n: object_name(o) for n, o in fl.bases(fam, a).items()}
        body = PER_OVERLAY_TYPE.sub(r"\1\2", WORD.sub(lambda m: sub.get(m.group(0), m.group(0)), body))
        c = out.setdefault(sc._norm(sc.mask_text(body), []), dict(body=body, src=src, n=rank(body), sites=0))
        c["sites"] += 1
    texts = sorted(out.values(), key=lambda c: (c["n"], -c["sites"], c["src"]))
    for k, c in enumerate(texts):
        c["label"] = f"c{k + 1}"
    for p in sorted(extra.glob(f"{fam[0]:08X}__*.c")) if extra else []:
        body = p.read_text(errors="surrogateescape")
        texts.insert(0, dict(body=body, src=str(p), n=rank(body), sites=0, label=p.stem.split("__", 1)[1]))
    return sorted(texts, key=lambda c: c["n"])


def edit_header(text, name, addr, decl, old, order):
    """A dir header's text with the line that declares `old` (or `name`) saying decl; without one, decl goes in at its address (order: name -> address)."""
    lines, at = text.split("\n"), None
    for i, ln in enumerate(lines):
        m = re.match(r"extern\b[^(;]*?\(?\s*\**\s*\b(\w+)\b\s*(?:\)|\[|;|$)", ln)
        if ln.startswith("extern") and re.search(rf"\b({re.escape(old)}|{re.escape(name)})\b", ln):
            note = re.search(r"\s*(//.*|/\*.*\*/)\s*$", ln)
            lines[i] = decl + (note.group(0) if note else "")
            return "\n".join(lines)
        if at is None and m and (order(m.group(1)) or 0) > addr:
            at = i
    lines.insert(at if at is not None else max(i for i, ln in enumerate(lines) if ln.startswith("extern")) + 1, decl)
    return "\n".join(lines)


def read_decls(d):
    """[(name, declaration, file or "")] of DIR/decls.tsv. name = an object's neutral name, or a function's (its line is rewritten where a dir header
    has one). A row with a file rewrites that file's own line: for an address two objects share, whose types cannot both stand in the dir header."""
    p = d and d / "decls.tsv"
    return [tuple((ln + "\t").split("\t")[:3]) for ln in p.read_text().splitlines() if ln and ln[0] != "#"] if p and p.is_file() else []


def apply_decls(fl, decls, root, spell):
    """The dir headers under root (and the files decls names): the lines as decls says; spell(overlay, name) -> the symbol that tree uses. -> files changed."""
    by, done = {object_name(m): m for m in fl.objs}, []
    own = {f for _n, _d, f in decls if f}
    for d in sorted({fl.dirs[a] for a in fl.ovs}):
        a = next(a for a in fl.ovs if fl.dirs[a] == d and a not in fl.twin_of)
        header = f"{d}/{os.path.basename(d)}.h"
        for f in [header] + sorted(f for f in own if os.path.dirname(f) == d and f != header):
            p = root / f
            text = new = p.read_text(errors="surrogateescape")
            for n, decl, only in sorted(decls):
                if f != (only or header):
                    continue
                if not NAME.fullmatch(n):
                    new = re.sub(rf"(?m)^extern\b[^;]*\b{re.escape(n)}\([^;]*;", lambda _m: decl, new)
                    continue
                if n not in by:
                    sys.exit(f"share_twins: decls.tsv: no object {n}")
                if a not in by[n] or (not only and len(fl.site[a, by[n][a]]) > 1):
                    continue
                order = lambda x: int(x[2:], 16) if re.fullmatch(r"D_[0-9A-F]{8}", x) else fl.stacked[a].get(x) or by.get(x, {}).get(a)
                new = edit_header(new, n, by[n][a], re.sub(rf"\b{n}\b", spell(a, n), decl), fl.today(a, by[n][a]), order)
            if new != text:
                p.write_text(new, errors="surrogateescape")
                done.append(f)
    return done


def read_edits(d):
    """[(file glob in the overlay dirs, or one path, regex, replacement)] of DIR/edits.tsv: what neighbours of the shared bodies must say once an object has its type; neutral names."""
    p = d and d / "edits.tsv"
    return [tuple(ln.split("\t")) for ln in p.read_text().splitlines() if ln and ln[0] != "#"] if p and p.is_file() else []


def apply_edits(fl, edits, root, spell, landing=False):
    """edits.tsv on every overlay file its glob names. Each rule prints its count; one that changes nothing is an error. landing: a rule with an
    empty replacement takes its line out (the probe blanks it, the sites' line numbers must hold), and a rule may find its lines gone already with
    the copies. -> files changed."""
    done, by = set(), {object_name(m): m for m in fl.objs}
    dirs = {fl.dirs[a]: a for a in fl.ovs if a not in fl.twin_of}
    for glob, rx, new in edits:
        n = files = 0
        if "/" in glob:                              # one named file of every overlay (src/shared/): no neutral name in it
            p = root / glob
            text, n = re.subn(rx, lambda _m: new, p.read_text(errors="surrogateescape"), flags=re.M)
            p.write_text(text, errors="surrogateescape")
            done.add(glob)
            files = 1
        for d, a in sorted(dirs.items()) if "/" not in glob else ():
            here = lambda t: NAME.sub(lambda m: spell(a, m.group(0)) if a in by.get(m.group(0), {}) else m.group(0), t)
            pat = re.compile(here(rx) + (r"\n" if landing and not new and rx[:1] == "^" and rx[-1:] == "$" else ""), re.M)
            for p in sorted((root / d).glob(glob)):
                text = p.read_text(errors="surrogateescape")
                out, k = pat.subn(here(new).replace("\\n", "\n"), text)
                if k:
                    p.write_text(out, errors="surrogateescape")
                    done.add(f"{d}/{p.name}")
                    n, files = n + k, files + 1
        log(f"share_twins: edit {glob} {rx[:70]!r}: {n} places in {files} files")
        if not n and not landing:
            sys.exit("share_twins: an edits.tsv rule matches nothing")
    return sorted(done)


# ---------------------------------------------------------------- the probe
def probe_setup(fl, tus, extra, jobs):
    """share_body.Probe on a private HEAD tree that has extra's decls.tsv and edits.tsv applied; HEAD's own text stays in a second tree."""
    import scratch_cmp as S
    base, head = RUN / "probe_tree", RUN / "probe_head"
    for d in (base, head):
        shutil.rmtree(d, ignore_errors=True)
    RUN.mkdir(parents=True, exist_ok=True)
    S.make_base(str(base), "HEAD")
    S.make_base(str(head), "HEAD")
    prim = {fl.dirs[a]: a for a in fl.aliases if a not in fl.twin_of}
    objs = {f"build/src/{prim[os.path.dirname(t)]}/{os.path.basename(t)[:-2]}.o": t for t in tus}
    by = collections.defaultdict(list)
    for o in sorted(objs):
        by[S.binary_of(o)].append(o)
    cmds = {}
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        for got, missing in ex.map(S.compile_cmds, by.values()):
            if missing:
                sys.exit(f"share_twins: make has no command for {missing[0]}")
            cmds.update((objs[o], c) for o, c in got)
    pr = sb.Probe(base, cmds, jobs, REPO / "cache/share/probe", head)
    pr.judge.baseline(tus)
    by = {object_name(m): m for m in fl.objs}
    spell = lambda a, n: fl.today(a, by[n][a])
    if extra:
        apply_decls(fl, read_decls(extra), base, spell)
        edited = apply_edits(fl, read_edits(extra), base, spell)
        for f in edited:                             # an edit may move the lines of the sites
            if len((base / f).read_text(errors="surrogateescape").split("\n")) != len((head / f).read_text(errors="surrogateescape").split("\n")):
                sys.exit(f"share_twins: edits.tsv changes the line count of {f}: blank a line, the landing drops it")
    return pr, base, head


def site_macros(fl, s, names):
    """The #define lines that spell the neutral names with the symbols this site's overlay has today."""
    a, by = s["members"][0], {object_name(m): m for m in fl.objs}
    miss = [n for n in names if a not in by.get(n, {})]
    if miss:
        return None, miss
    return [(n, fl.today(a, by[n][a])) for n in names], []


def objects_of(fl, work):
    """The objects the texts of these families name, each once, in the order the families are given."""
    by, seen = {object_name(m): m for m in fl.objs}, {}
    for _f, _s, cands in work:
        for c in cands:
            for n in sorted(set(NAME.findall(c["body"]))):
                seen.setdefault(n, by.get(n) or sys.exit(f"share_twins: {c['src']}: no object {n}"))
    return list(seen.values())


def resolved(obj, addr_of):
    """(.text with the relocated fields zeroed, [(offset, target)]) of an object; addr_of(symbol) -> its address, None = keep it by name."""
    secs, _funcs, rels = sb.elf_parts(obj)
    text, hi, out = bytearray(secs[".text"]), {}, []
    for off, typ, sym in rels.get(".text", []):
        w = int.from_bytes(text[off:off + 4], "little")
        text[off:off + 4] = (w & (0xFC000000 if typ == 4 else 0xFFFF0000)).to_bytes(4, "little")
        if typ == 5:                                 # R_MIPS_HI16: complete with its LO16
            hi[sym] = w & 0xFFFF
        elif typ == 6:
            t, add = addr_of(sym), (hi.get(sym, 0) << 16) + ((w & 0xFFFF) ^ 0x8000) - 0x8000
            out.append((off, t + add if t is not None else (sym, add)))
        else:
            out.append((off, typ, sym, w & 0x3FFFFFF))
    return bytes(text), out


def linked_only(fl, pr, s, job):
    """Would a refused object equal HEAD's once linked? The whole .text is compared with every relocation resolved, not the first difference."""
    tu, ov = s["tu"], s["members"][0]
    lines = list(pr.text(tu))
    lines[job["line"] - 1:job["end"]] = job["new"].split("\n")
    new, _e = pr.obj(tu, pr.cpp(tu, "\n".join(lines), [])[0], False)
    head, _e = pr.obj(tu, pr.judge.pp(pr.head, tu), True)
    addr = lambda x: int(x[2:], 16) if re.fullmatch(r"D_[0-9A-F]{8}", x) else fl.stacked[ov].get(x)
    return bool(new and head) and resolved(new, addr) == resolved(head, addr)


def read_picks(d):
    """{address: text} of DIR/picks.tsv (addr, text file)."""
    return {int(a, 16): pathlib.Path(f) for a, f in (ln.split("\t")[:2] for ln in (d / "picks.tsv").read_text().splitlines() if ln and ln[0] != "#")}


def picked_objects(fl, d):
    """The objects DIR's picked texts name, in the order of picks.tsv."""
    return objects_of(fl, [(None, None, [dict(body=sc.mask_text(f.read_text(errors="surrogateescape")), src=str(f))]) for f in read_picks(d).values()])


def run_joint(fl, d, out, jobs):
    """--joint: every site's file compiled once with ALL picked texts, decls.tsv and edits.tsv (C0755: judged alone, a family meets its neighbours'
    old copies beside the new declarations). -> the number of refused files; OUT/joint.tsv."""
    picks, per, by = read_picks(d), collections.defaultdict(list), {}
    for a, f in sorted(picks.items()):
        fam = fl.family(a)
        body, hdr = f.read_text(errors="surrogateescape"), f"src/shared/ov/func_{a:08X}__pick.h"
        by[hdr] = body
        for s in fl.sites(fam):
            per[s["tu"]].append((s, hdr, sorted(set(NAME.findall(sc.mask_text(body))))))
    pr, base, head = probe_setup(fl, set(per), d, jobs)
    for hdr, body in by.items():
        (base / hdr).write_text(body, errors="surrogateescape")
    work = []
    for tu, ss in sorted(per.items()):
        js = []
        for s, hdr, names in ss:
            macros, miss = site_macros(fl, s, names)
            if miss:
                sys.exit(f"share_twins: {tu}: {s['members'][0]} has no {miss}")
            new = "\n".join([f"#define {n} {v}" for n, v in macros if n != v] + [m2h.include_line(tu, hdr)] + [f"#undef {n}" for n, v in macros if n != v])
            js.append(dict(tu=tu, line=s["line"], end=s["end"], own=s["own"], names=[s["own"]], new=new, hdr=hdr, probe=hdr, htext=by[hdr]))
        work.append((tu, js))
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        res = list(ex.map(lambda w: pr.compiled(*w)[0], work))
    out.mkdir(parents=True, exist_ok=True)
    (out / "joint.tsv").write_text("".join(f"{os.path.basename(j[0]['hdr'])}\t-\t{t}\t-\t{r['v']}\t{' '.join((r['detail'] + ' | ' + r['what']).split())}\n"
                                           for (t, j), r in zip(work, res)), errors="surrogateescape")
    bad = [(t, r) for (t, _j), r in zip(work, res) if r["v"] != "OK"]
    log(f"share_twins: joint: {len(work)} files with {len(picks)} families: {len(work) - len(bad)} OK, {len(bad)} refused")
    for t, r in bad[:12]:
        log(f"  {t}: {r['v']} {r['detail'][:200]} | {r['what'][:200]}")
    for x in (base, head):
        shutil.rmtree(x)
    return len(bad)


def run_probe(fl, addrs, extra, out, jobs):
    if subprocess.run(["git", "status", "--porcelain", "--", "src", "include"], cwd=REPO, capture_output=True, text=True, check=True).stdout:
        sys.exit("share_twins: --probe judges against HEAD; commit or restore src/ and include/ first")
    work = []
    for a in addrs:
        fam = fl.family(a)
        sites = fl.sites(fam)
        work.append((fam, sites, candidates(fl, fam, sites, extra)))
    named = name_objects(objects_of(fl, work), fl.stacked, fl.real)
    log(f"share_twins: {len(work)} families, {sum(len(s) for _f, s, _c in work)} sites, {sum(len(c) for *_x, c in work)} texts, {len(named)} objects")
    pr, base, head = probe_setup(fl, {s["tu"] for _f, ss, _c in work for s in ss}, extra, jobs)
    todo = []
    (out / "texts").mkdir(parents=True, exist_ok=True)
    for fam, sites, cands in work:
        for c in cands:
            hdr = f"src/shared/ov/func_{fam[0]:08X}__{c['label']}.h"
            (base / hdr).write_text(c["body"], errors="surrogateescape")
            (out / "texts" / f"{fam[0]:08X}__{c['label']}.c").write_text(c["body"], errors="surrogateescape")
            names = sorted(set(NAME.findall(sc.mask_text(c["body"]))))
            for s in sites:
                macros, miss = site_macros(fl, s, names)
                if miss:
                    todo.append((fam, c, s, None, f"{s['members'][0]} has no {miss[0]}"))
                    continue
                inc = m2h.include_line(s["tu"], hdr)
                new = "\n".join([f"#define {n} {v}" for n, v in macros if n != v] + [inc] + [f"#undef {n}" for n, v in macros if n != v])
                todo.append((fam, c, s, dict(tu=s["tu"], line=s["line"], end=s["end"], own=s["own"], names=[s["own"]], new=new, hdr=hdr, probe=hdr,
                                             htext=c["body"]), None))
    got = iter(pr.run([j for *_x, j, _w in todo if j], "compiles"))
    rows, ok = [], collections.defaultdict(collections.Counter)
    for fam, c, s, j, why in todo:
        r = next(got) if j else dict(v="NO-OBJECT", detail=why, what="")
        if r["v"] == "DIFF" and "relocation names" in r["detail"] and linked_only(fl, pr, s, j):
            r["v"] = "LINKED-ONLY"
        ok[fam[0], c["label"]][r["v"]] += 1
        rows.append((f"{fam[0]:08X}", c["label"], s["members"][0], s["tu"], r["v"], " ".join((r["detail"] + " | " + r["what"]).split())))
    lines, picks = [], []
    for fam, sites, cands in work:
        best = next((c for c in cands if set(ok[fam[0], c["label"]]) == {"OK"}), None)
        lines.append(f"{fam[0]:08X}: {len(sites)} sites, {len(cands)} texts: " + (f"{best['label']} holds everywhere (rank {best['n']}, {best['src']})" if best else "NO text holds everywhere"))
        for c in cands:
            lines.append(f"    {c['label']:8} rank {c['n']:3} from {c['sites']:3} sites {dict(ok[fam[0], c['label']])}")
        if best:
            picks.append(f"{fam[0]:08X}\t{out / 'texts'}/{fam[0]:08X}__{best['label']}.c")
    (out / "twins.tsv").write_text("family\ttext\tmember\tfile\tverdict\tdetail\n" + "".join("\t".join(r) + "\n" for r in rows), errors="surrogateescape")
    (out / "picks.tsv").write_text("".join(p + "\n" for p in picks))
    (out / "summary.txt").write_text("\n".join(lines) + "\n")
    for ln in lines:
        log(ln)
    for d in (base, head):
        shutil.rmtree(d)


# ---------------------------------------------------------------- the landing
def note_block(lines, masked, line, names):
    """(first, last) 0-based lines of the comment block that names the function, in the gap between the code before a site and the site: how the
    copy was matched, written into every overlay. None when the gap has none; a comment about something else stays."""
    k = line - 2
    while k >= 0 and not masked[k].startswith("}") and not re.match(r"\s*#\s*(include|define|undef)", masked[k]):
        if lines[k].strip() and not masked[k].strip():
            z = k
            while k and lines[k - 1].strip() and not masked[k - 1].strip():
                k -= 1
            if any(re.search(rf"\b{n}\b", ln) for ln in lines[k:z + 1] for n in names):
                return k, z
        k -= 1
    return None


def land_edits(fl, picks):
    """The site edits of a landing. -> (edits {file: [(first line, last line, new lines)]}, headers {path: text}, families [dict(addr, fam, sites, hdr,
    own, old headers)], text of the private copies that go, comment lines that go)."""
    edits, headers, fams, gone, notes = collections.defaultdict(list), {}, [], [], 0
    for a, f in picks.items():
        fam, body = fl.family(a), f.read_text(errors="surrogateescape")
        sites, hdr = fl.sites(fam), f"src/shared/ov/func_{a:08X}.h"
        names, own = sorted(set(NAME.findall(sc.mask_text(body)))), sites[0]["own"]
        headers[hdr] = f"/* {own}: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */\n" + body
        for s in sites:
            macros, miss = site_macros(fl, s, names)
            if miss:
                sys.exit(f"share_twins: {s['tu']}: no {miss}")
            text = (REPO / s["tu"]).read_text(errors="surrogateescape")
            lines, masked = text.split("\n"), sc.mask_text(text).split("\n")
            ren = [(n, v) for n, v in macros if n != v]
            if any(not NAME.fullmatch(v) for _n, v in ren):
                sys.exit(f"share_twins: {s['tu']}: {ren[0][1]} is not renamed: --map FILE --joint DIR, then rename_sym.py --bulk FILE, build, commit")
            new = [f"#define {n} {v}" for n, v in ren] + [m2h.include_line(s["tu"], hdr)] + [f"#undef {n}" for n, _v in ren]
            edits[s["tu"]].append((s["line"], s["end"], new))
            if s["private"]:
                gone.append("\n".join(lines[s["line"] - 1:s["end"]]))
            at = note_block(lines, masked, s["line"], [own, f"func_{a:08X}"])
            if at:
                z = at[1] + (at[1] + 1 < s["line"] - 1 and not lines[at[1] + 1].strip() and (not at[0] or not lines[at[0] - 1].strip()))
                edits[s["tu"]].append((at[0] + 1, z + 1, []))
                notes += at[1] - at[0] + 1
        fams.append(dict(addr=a, fam=fam, sites=sites, hdr=hdr, own=own, old={s["header"] for s in sites if not s["private"]}))
    return edits, headers, fams, "\n".join(gone), notes


def drop_rows(keys):
    """The rows of config/lever_residue.tsv whose (file, function) is in keys: their body is gone. A lever the shared text still has shows up in
    lever_census --check --strict and needs its own row. -> the rows"""
    p = REPO / "config/lever_residue.tsv"
    lines = p.read_text().split("\n")
    out = [ln for ln in lines if not ln.startswith("#") and tuple(ln.split("\t")[:2]) in keys]
    if out:
        p.write_text("\n".join(ln for ln in lines if ln not in set(out)))
    return out


def run_land(fl, d, out, jobs, label, dry):
    """--land DIR (docstring, THE LANDING). -> True when everything holds"""
    import types
    import yaml
    dirty = subprocess.run(["git", "status", "--porcelain", "--", "src", "include", "config"], cwd=REPO, capture_output=True, text=True, check=True).stdout
    if dirty:
        sys.exit("share_twins: --land judges against HEAD; commit or restore src/, include/ and config/ first")
    picks = read_picks(d)
    edits, headers, fams, gone, notes = land_edits(fl, picks)
    if run_joint(fl, d, out, jobs):
        log("share_twins: nothing written: a file refuses the texts")
        return False
    log(f"share_twins: {len(picks)} families, {sum(len(x['sites']) for x in fams)} sites in {len(edits)} files; {notes} comment lines about the matching go")
    if dry:
        return True
    for f, eds in edits.items():
        lines = (REPO / f).read_text(errors="surrogateescape").split("\n")
        for a, z, new in sorted(eds, reverse=True):
            lines[a - 1:z] = new
        (REPO / f).write_text("\n".join(lines), errors="surrogateescape")
    for f, text in headers.items():
        (REPO / f).write_text(text, errors="surrogateescape")
    by = {object_name(m): m for m in fl.objs}
    spell = lambda a, n: fl.today(a, by[n][a])
    apply_decls(fl, read_decls(d), REPO, spell)
    apply_edits(fl, read_edits(d), REPO, spell, landing=True)
    # the registry: the family's old groups out, one h_text group in
    groups, cross, new_groups = yaml.safe_load((REPO / "config/dedup.us.yaml").read_text())["groups"], {}, []
    for x in fams:
        own_groups = [g["id"] for g in groups if g.get("source") in x["old"] | {x["hdr"]}]
        cross[x["hdr"]] = dict(gid=f"T_func_{x['addr']:08X}", old_groups=own_groups, old_headers=sorted(x["old"] - {x["hdr"]}))
        rec = next(r for r in sc.scan_text(headers[x["hdr"]], x["hdr"], shared_defs=None) if r["form"] == "def" and r["name"] == x["own"])
        new_groups.append((cross[x["hdr"]]["gid"], rec["text_hash"], x["hdr"], x["own"],
                           [(m, x["addr"], x["own"], fl.fns[m][x["addr"]][1]) for m in sorted(x["fam"][4])]))
    clash = [g["id"] for g in groups if g["id"] in {n[0] for n in new_groups}]
    if clash:
        sys.exit(f"share_twins: the registry has {clash} already")
    sb.registry_merge(types.SimpleNamespace(cross=cross), set(cross), label)
    sb.registry_append_text(new_groups)
    # types only the removed copies used
    sb.lost_types([dict(body="")], "")
    dead, stay, lies = sb.land_dead_types(label, set(WORD.findall(sc.mask_text(gone))) & sb._TYPE_NAMES)
    log(f"share_twins: {len(dead)} types without a user deleted" + (f"; dead but referenced: {stay}" if stay else ""))
    if subprocess.run([sys.executable, str(REPO / "tools/scratch_cmp.py"), "--full", "-j", str(jobs)], cwd=REPO).returncode:
        log("share_twins: scratch_cmp is red: src/ and the registry are edited, no other ledger is; restore src/ include/ config/")
        return False
    keys = {(s["tu"], x["own"]) for x in fams for s in x["sites"]} | {(h, x["own"]) for x in fams for h in x["old"]}
    for row in drop_rows(keys):
        log(f"  lever_residue row dropped: {row}")
    # restruct: a header takes over the row of a copy only when its text IS that copy's; otherwise the residue step writes it a row
    norm = lambda t: sc._norm(sc.mask_text(t), [])
    moves = []
    for x in fams:
        want = norm(picks[x["addr"]].read_text(errors="surrogateescape"))
        for s in x["sites"] if any(1 for s in x["sites"] if s["private"]) else ():
            old = subprocess.run(["git", "show", f"HEAD:{s['tu']}"], cwd=REPO, capture_output=True, text=True, errors="surrogateescape").stdout.split("\n") if s["private"] else []
            if s["private"] and norm("\n".join(old[s["line"] - 1:s["end"]])) == want:
                moves.append((f"T_{x['addr']:08X}", s["tu"], s["own"], x["hdr"], s["line"]))
                break
    if moves:
        sb.rekey_restruct(moves, label)
    # the neighbours edits.tsv changed hold cast sites too: every source dir of the families, not the headers alone
    ok = sb.restamp_residue(sorted({s["members"][0] for x in fams for s in x["sites"]}) + sorted(x["hdr"] for x in fams), label)
    for r in lies:
        log(f"  LIE {r['callee']} ({r['kind']}, def {r.get('defined_in')})")
    return ok and not lies and not stay


def write_map(fl, objs, path):
    """The rename map (TSV `overlay old new address`) of these objects for rename_sym --bulk and scratch_cmp --renamed. -> (pairs, aliases, refusals)"""
    refused = []
    named = name_objects(objs, fl.stacked, fl.real, refused)
    ren, alias = rename_map(named, fl.today)
    path.write_text("# overlay\told\tnew\taddress (tools/share_twins.py --map)\n"
                    + "".join(f"{ov}\t{old}\t{new}\t{t:08X}\n" for (ov, old), (new, t) in sorted(ren.items())))
    log(f"share_twins: map {path}: {len(named)} objects, {len(ren)} names to change in {len({ov for ov, _o in ren})} overlays, {len(refused)} objects refused")
    for (ov, n), first in sorted(alias.items()):
        log(f"  one address, two objects: {ov}: {n} is called {first}")
    for why in refused:
        log(f"  refused: {why}")
    return ren, alias, refused


def selftest():
    """Planted maps and one real object with a changed addend and a wrong slot map; each must be refused."""
    bad = []

    def refuses(what, f):
        try:
            f()
            bad.append(what)
        except Refused:
            pass
    A, B = {"ov_SC01_000": 0x80180000, "ov_X": 0x80190000}, {"ov_SC01_000": 0x80180004, "ov_X": 0x80190000}
    if list(name_objects([A, B], {}, {})) != ["engData_80180000", "engData_80180004"] or object_name({"ov_X": 1, "ov_B": 0x80170000}) != "engData_80170000":
        bad.append("names")
    refuses("two objects, one name", lambda: name_objects([A, dict(A, ov_X=0x80190010)], {}, {}))
    refuses("a name with two addresses in one overlay", lambda: name_objects([A], {"ov_X": {"engData_80180000": 0x80190010}}, {}))
    refuses("an object with a real name", lambda: name_objects([A], {}, {("ov_X", 0x80190000): "g_Trail"}))
    ren, alias = rename_map(name_objects([A, B], {}, {}), lambda _ov, t: f"D_{t:08X}")
    if ren["ov_X", "D_80190000"][0] != "engData_80180000" or alias != {("ov_X", "engData_80180004"): "engData_80180000"}:
        bad.append("the clash: one name for the address, the other an alias")
    ren, alias = rename_map(name_objects([A, B], {}, {}), lambda ov, t: "engData_80180004" if ov == "ov_X" else f"D_{t:08X}")
    if any(ov == "ov_X" for ov, _o in ren) or alias != {("ov_X", "engData_80180000"): "engData_80180004"}:
        bad.append("an address that has a neutral name keeps it")
    src = "int a;\n}\n\n// other note\n\n// func_80123456 matched\n// by hand\n\nextern int f();\nvoid func_80123456(void) {\n}\n"
    if note_block(src.split("\n"), sc.mask_text(src).split("\n"), 10, ["func_80123456"]) != (5, 6) or note_block(src.split("\n"), sc.mask_text(src).split("\n"), 10, ["func_9"]):
        bad.append("the comment block about the function, and only that one")
    left = []
    if list(name_objects([A, dict(A, ov_X=1)], {}, {}, left)) != ["engData_80180000"] or len(left) != 1:
        bad.append("a refused object is left out and listed")
    obj = (REPO / "build/src/ov_SC01_000/ov_SC01_000.o").read_bytes()
    rel = next((o, n) for o, t, n in sb.elf_parts(obj)[2][".text"] if t == 6 and n.startswith("D_801"))
    at = obj.index(sb.elf_parts(obj)[0][".text"]) + rel[0]
    moved = obj[:at] + bytes([obj[at] ^ 4]) + obj[at + 1:]
    addr = lambda x: int(x[2:], 16) if re.fullmatch(r"D_[0-9A-F]{8}", x) else None
    if resolved(obj, addr) != resolved(obj, addr) or resolved(moved, addr) == resolved(obj, addr):
        bad.append("a changed addend")
    if resolved(obj, lambda x: addr(x) + 4 if x == rel[1] else addr(x)) == resolved(obj, addr):
        bad.append("a wrong slot map")
    print("share_twins --selftest: " + (f"FAILED: {bad}" if bad else "10 planted cases OK"))
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--probe", action="store_true", help="judge every text of the families at every member; edit nothing")
    ap.add_argument("--joint", default="", metavar="DIR", help="judge DIR/picks.tsv, decls.tsv and edits.tsv together, each file once; edit nothing")
    ap.add_argument("--land", default="", metavar="DIR", help="land DIR (as for --joint) after its objects are renamed, built and committed")
    ap.add_argument("--dry-run", action="store_true", help="--land: judge and count, write nothing")
    ap.add_argument("--label", default="twins", help="--land: the label in the restruct ledger and the logs")
    ap.add_argument("--map", default="", metavar="FILE", help="write the rename map of --joint/--land's objects, or with --core of every object all overlays have; edit nothing")
    ap.add_argument("--core", action="store_true", help="--map: every object that varies and is in all overlays")
    ap.add_argument("--only", default="", help="--probe: function addresses, comma-separated")
    ap.add_argument("--texts", default="", metavar="DIR", help="--probe: more texts (<addr>__<label>.c, neutral names) and decls.tsv")
    ap.add_argument("--out", default="", metavar="DIR", help="--probe: where twins.tsv, picks.tsv, texts/ and summary.txt go (default cache/share_twins/out)")
    ap.add_argument("--selftest", action="store_true", help="planted maps, a changed addend and a wrong slot map; needs build/")
    ap.add_argument("-j", "--jobs", type=int, default=16)
    a = ap.parse_args()
    if a.selftest:
        sys.exit(selftest())
    t0 = time.time()
    if a.probe:
        fl = Fleet(a.jobs)
        log(f"share_twins: census {time.time() - t0:.0f} s")
        run_probe(fl, [int(x, 16) for x in a.only.split(",") if x], pathlib.Path(a.texts) if a.texts else None, pathlib.Path(a.out or RUN / "out"), a.jobs)
        log(f"share_twins: probe done; {time.time() - t0:.0f} s")
    if a.map:
        fl = Fleet(a.jobs)
        objs = [m for m in fl.objs if len(m) == len(fl.ovs)] if a.core else picked_objects(fl, pathlib.Path(a.joint)) if a.joint else sys.exit("share_twins: --map needs --core or --joint DIR")
        refused = write_map(fl, objs, pathlib.Path(a.map))[2]
        log(f"share_twins: {time.time() - t0:.0f} s")
        sys.exit(1 if refused else 0)
    if a.land:
        done = run_land(Fleet(a.jobs), pathlib.Path(a.land), pathlib.Path(a.out or RUN / "out"), a.jobs, a.label, a.dry_run)
        log(f"share_twins: landing {'done' if done else 'NOT CLEAN'}; {time.time() - t0:.0f} s")
        sys.exit(0 if done else 1)
    if a.joint:
        bad = run_joint(Fleet(a.jobs), pathlib.Path(a.joint), pathlib.Path(a.out or RUN / "out"), a.jobs)
        log(f"share_twins: joint done; {time.time() - t0:.0f} s")
        sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
