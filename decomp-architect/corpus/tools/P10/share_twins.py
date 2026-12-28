#!/usr/bin/env python3
"""share_twins.py — one shared body for a shape-twin family: the copies differ only in the address each overlay has for its data (3.45 T40).

    tools/share_twins.py --probe --only 8014D820,80135888 [--texts DIR] [--out DIR] -j 16     # judge every text at every member, edit nothing
    tools/share_twins.py --sweep [--only ..] --out DIR -j 16                                   # the same for all core families, each text only until it refuses
    tools/share_twins.py --propose DIR --sweeps OUT[,OUT2] --only ..                            # DIR for --joint from sweeps: texts, prototypes, declarations
    tools/share_twins.py --joint DIR -j 16                                                     # judge DIR's picked texts, declarations and edits together
    tools/share_twins.py --inline --only ..                                                    # after --map, before rename_sym --bulk: cls_ includes of these families become copies
    tools/share_twins.py --map FILE (--core | --joint DIR)                                     # the rename map, for rename_sym --bulk
    tools/share_twins.py --land DIR [--dry-run] --label L -j 16                                # one body per family
    tools/share_twins.py --settle LOG                                                          # after decl_headers.py remap --apply: the cites it lists in LOG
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
--sweep: the core families (varying, in every overlay) without one body yet. The texts run cleanest first; one is judged at a site of each variant, then at
16 more, then at all, and is dropped at the first stage with a refusal; a family stops at the text that holds everywhere (only that is `holds`: every member
was compiled). Writes OUT/sweep.tsv (one row per family), OUT/refusals.tsv, OUT/texts/, OUT/picks.tsv. Verdict `declarations`: the text compiles to HEAD's
bytes at its own sites and what refuses elsewhere is the compiler, over a declaration or a type of that file; `no text`: other bytes somewhere.
Verdict LINKED-ONLY: .text agrees with every relocation resolved, but the member spells one with another symbol + addend. It counts as refused.

--propose DIR: picks.tsv and decls.tsv for the families of --only from finished sweeps. A text whose own prototype a header contradicts gets the prototype
of its definition; an object of a refused text whose header lines differ between overlays gets the line most of them have. It proposes, --joint judges;
what it has no rule for (a type, a function of another file) is listed, for DIR/decls.tsv and DIR/edits.tsv by hand.

THE JOINT JUDGE. `--joint DIR`: DIR/picks.tsv (addr, text file), decls.tsv and edits.tsv (file glob, regex, replacement in neutral names) together, each
file compiled once with all its families: alone, a family meets its neighbours' old copies beside the new declarations (cookbook C0755). The overlay files
without a site are compiled too when DIR declares or edits anything: one that declares or uses a retyped object breaks on it (T40.c8: 112 files). 100 s.
A third column in picks.tsv (`-ov_A,ov_B`) names overlays that keep their own copy: their object equals the text's only once linked (T40.c11). --joint and
--land leave those sites alone; the copies must then differ from each other as text, or share_census --strict-text fails.
`--linked FILE` (T40.c20) lets --joint and --land accept the (function, object) pairs of FILE that match only once linked, and no other pair
(scratch_cmp.linked_verdict; the pairs were approved by name: docs/ops/share-route.md).

TWO STEPS, TWO COMMITS (3.45 T40.c3; docs/ops/share-route.md, Shape twins): first the names (--map, rename_sym.py --bulk, scratch_cmp.py --renamed,
rebuild), then the bodies. A wrong map and a wrong text can't hide behind each other, and at the landing every object must equal HEAD's byte for byte.

THE cls_ BODIES. A src/shared/ov/cls_*.h body serves different functions of different overlays that happen to use one address, so its D_ name means
another object at each: rename_sym --bulk refuses it. --inline writes the body out at the sites of the families that land next (same commit as the
rename, same line count where the body fits the block); the landing replaces the copies, takes the members out of the cls_ group, and deletes a cls_
header nobody includes any more. The sites of other functions keep the header and its D_ name.

SLOT BODIES (T40.c6). DIR/slots.tsv (body, file, line of the site as the census has it, the site's symbols) lands DIR/<body>.h as src/shared/ov/<body>.h:
the function is SHARED_FN and its data SHARED_SLOT (SHARED_SLOT_B, ..), both #defined at the include site with the names the overlay has today. One body
then serves functions of any address, so a byte-identical class that runs across addresses keeps one source, and no rename is needed. --joint and --land
take it beside picks.tsv or alone (picks.tsv may be empty). Its registry group is `S_<body>`; a later landing of the same body adds its members to it.
A slot body may also name engData_ objects (T40.c14): one function linked at several addresses differs from copy to copy in its data and in its own `j`
targets, so --twins lists one family per address. DIR/objects.tsv (name, overlay, address) joins their objects over all addresses: --joint defines the
names at the sites, --map writes them into the rename map, and after the rename a site says SHARED_FN and its function slots only. The symbols column may be `-`.

THE LANDING. `--land DIR`: on the renamed, committed, built tree. The joint judge first, one refusal stops it. Then src/shared/ov/func_<ADDR>.h (DIR's text
under a one-line banner), an #include at every site, the comment block that names the function above each site out, decls.tsv, edits.tsv, the family's old
headers and groups out and one h_text group in, types without a user out, scratch_cmp --full (all identical), lever_residue rows of the removed bodies
out, restruct residue. --settle LOG then carries the cites remap could not (LOG = its output), once, before the commit: a line of a removed copy becomes
the same line of the shared body, a range whose end went with a deleted type keeps its surviving lines, the rest says `at commit <HEAD>`. Copy ledgers/restruct.jsonl before: git does not hold it.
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
import textwrap
import time

REPO = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
import share_body as sb              # noqa: E402
import share_census as sc            # noqa: E402
import macro_to_header as m2h        # noqa: E402

NAME = re.compile(r"\bengData_[0-9A-F]{8}\b")
OVERLAY_H = "include/overlay.h"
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
        self._named, self._lines = (-1, {}), {}
        self.site = collections.defaultdict(list)
        for k, m in enumerate(self.objs):
            for x in m.items():
                self.site[x].append(k)
        per = {rs._alias(p): {n: int(a, 16) for n, a in lsr.iter_symbol_defs(open(p).read())} for p in lsr._symbol_files()}
        self.stacked = {b: {n: a for f in reversed(st) for n, a in per.get(f, {}).items()} for b, st in rs.symbol_stacks().items()}
        # an object every reference reaches at +1 or more has no relocation of its own to read the name from (T40.c11: 801A4B78)
        self.placed = {(ov, t): n for ov in self.ovs for n, t in self.stacked[ov].items() if NAME.fullmatch(n)}
        self.real = {(ov, t): x for ov in self.ovs for t, x in self.names_at[ov].items() if x and not lr.PLACEHOLDER.match(x)}

    def today(self, ov, t):
        x = self.names_at[ov].get(t)
        return x if x and "@" not in x else self.placed.get((ov, t), f"D_{t:08X}")

    def object_at(self, vec):
        """The object that has vec's address in every overlay of vec; one made from vec when no slot of its own shows it."""
        for k in self.site.get(next(iter(vec.items())), []):
            if all(self.objs[k].get(ov) == t for ov, t in vec.items()):
                return self.objs[k]
        self.objs.append(dict(vec))
        for x in vec.items():
            self.site[x].append(len(self.objs) - 1)
        return self.objs[-1]

    def by_name(self):
        """{neutral name: object}; made again when an object was added. Of two objects with one name the one more overlays have (the other is a part of it
        that no slot joined, or name_objects refuses the pair)."""
        if len(self.objs) != self._named[0]:
            self._named = (len(self.objs), {object_name(m): m for m in sorted(self.objs, key=len)})
        return self._named[1]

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

    def adopt(self, named):
        """The objects {name: {overlay: address}} of DIR/objects.tsv replace the census objects they are made of."""
        for n, m in named.items():
            if object_name(m) != n:
                raise Refused(f"objects.tsv: {n} should be {object_name(m)}")
            for k in {k for x in m.items() for k in self.site.get(x, [])}:
                if any(m.get(ov) != t for ov, t in self.objs[k].items()):
                    raise Refused(f"objects.tsv: {n} has only a part of {object_name(self.objs[k])}, or contradicts it")
                self.objs[k] = m
            self.objs.append(m)
            for x in m.items():
                self.site[x].append(len(self.objs) - 1)
        self._named = (-1, {})

    def lines(self, tu):
        if tu not in self._lines:
            self._lines[tu] = (REPO / tu).read_text(errors="surrogateescape").split("\n")
        return self._lines[tu]

    def learn(self, fam, text):
        """The object map knows every neutral name the text says: an object no joined slot shows is made from the family's own references."""
        names = set(NAME.findall(sc.mask_text(text)))
        for m in fam[4]:
            if names <= self.by_name().keys():
                break
            self.bases(fam, m)

    def sites(self, fam):
        """One entry per source site of a family: dict(tu, line, end, own, private, header, members)."""
        out = {}
        for m in fam[4]:
            r = self.forms[m].get(fam[0]) or sys.exit(f"share_twins: {m}: no source form at {fam[0]:08X}")
            if r["form"] not in ("def", "include", "param-include"):
                sys.exit(f"share_twins: {m}: {fam[0]:08X} is a {r['form']}")
            z, e, par = r["line"], r["end"] if r["form"] == "def" else r["line"], {}
            if r["form"] == "param-include":
                z, e, par = param_block(self.lines(r["tu"]), r["line"])
            out.setdefault((r["tu"], z), dict(tu=r["tu"], line=z, end=e, own=r["name"], private=r["form"] == "def",
                                              header=r.get("header"), params=par, members=[]))["members"].append(m)
        return list(out.values())


def param_block(lines, at):
    """(first line, last line, {macro: value}) of the `#define SHARED_FN .. / #include / #undef` block around the include in line `at`."""
    a, z, par = at, at, {}
    while a > 1 and (m := re.match(r"#define (SHARED_\w+) (.*\S)\s*$", lines[a - 2])):
        par[m.group(1)], a = m.group(2), a - 1
    while z < len(lines) and re.match(r"#undef SHARED_\w+\s*$", lines[z]):
        z += 1
    if z - at != len(par) or "SHARED_FN" not in par:
        sys.exit(f"share_twins: line {at}: the #define and #undef lines around `{lines[at - 1]}` do not pair up")
    return a, z, par


# ---------------------------------------------------------------- texts
def rank(text):
    """The rank key: share_body's (casts of every form, macros, !FAKE, pins) + function pointer casts + gotos."""
    code = sc.mask_text(text)
    return sb.probe_rank(text) + len(FN_CAST.findall(code)) + len(re.findall(r"\bgoto\b", code))


def candidates(fl, fam, sites, extra):
    """[dict(label, body, n, src, sites)] best first: the distinct texts in neutral names."""
    out, variant = {}, []
    for s in sites:
        a = s["members"][0]
        if s["private"]:
            lines = (REPO / s["tu"]).read_text(errors="surrogateescape").split("\n")
            note = "".join(x + "\n" for x in sb.exit_note(lines, s["line"]))
            body, src = note + "\n".join(lines[s["line"] - 1:s["end"]]) + "\n", f"{s['tu']}:{s['line']}"
        else:
            body, src = sb.strip_banner((REPO / s["header"]).read_text(errors="surrogateescape")), s["header"]
            body = re.sub(r"\bSHARED_\w+\b", lambda m: s["params"].get(m.group(0), m.group(0)), body)
        sub = {n: object_name(o) for n, o in fl.bases(fam, a).items()}
        if re.match(r"[ \t]+\w", next((x for x in sc.mask_text(body).split("\n") if x.strip()), "")):
            body = textwrap.dedent(body)             # a copy that stood indented in its file
        body = PER_OVERLAY_TYPE.sub(r"\1\2", WORD.sub(lambda m: sub.get(m.group(0), m.group(0)), body))
        key = sc._norm(sc.mask_text(body), [])
        c = out.setdefault(key, dict(body=body, src=src, n=rank(body), sites=0, variant=variant))
        c["sites"] += 1
        variant.append(key)
    texts = sorted(out.values(), key=lambda c: (c["n"], -c["sites"], c["src"]))
    for k, c in enumerate(texts):
        c["label"] = f"c{k + 1}"
    for p in sorted(extra.glob(f"{fam[0]:08X}__*.c")) if extra else []:
        body = p.read_text(errors="surrogateescape")
        texts.insert(0, dict(body=body, src=str(p), n=rank(body), sites=0, label=p.stem.split("__", 1)[1]))
    return sorted(texts, key=lambda c: c["n"])


def shared_line(text, name):
    """The line of include/overlay.h that declares the engData_ name for every overlay (3.45 T44); None = the dir headers do, if any."""
    return next((ln for ln in text.split("\n") if ln.startswith("extern") and re.search(rf"\b{name}\b", ln)), None)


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
    has one). A row with a file rewrites that file's own line: for an address two objects share, whose types cannot both stand in the dir header, and for
    a function or a D_ symbol that means something else in other overlays."""
    p = d and d / "decls.tsv"
    return [tuple((ln + "\t").split("\t")[:3]) for ln in p.read_text().splitlines() if ln and ln[0] != "#"] if p and p.is_file() else []


def apply_decls(fl, decls, root, spell):
    """The dir headers under root (and the files decls names): the lines as decls says; spell(overlay, name) -> the symbol that tree uses. A name
    that include/overlay.h declares has its one line there: the dir header of an overlay that calls the object so gets none. -> files changed."""
    by, done = fl.by_name(), []
    own = {f for _n, _d, f in decls if f}
    shared = text = (root / OVERLAY_H).read_text(errors="surrogateescape")
    up = {n for n, _d, only in decls if not only and NAME.fullmatch(n) and shared_line(shared, n)}
    for n, decl, only in sorted(decls):
        if n in up and not only:
            text = edit_header(text, n, 0, decl, n, None)
    if text != shared:
        (root / OVERLAY_H).write_text(text, errors="surrogateescape")
        done.append(OVERLAY_H)
    for d in sorted({fl.dirs[a] for a in fl.ovs}):
        a = next(a for a in fl.ovs if fl.dirs[a] == d and a not in fl.twin_of)
        header = f"{d}/{os.path.basename(d)}.h"
        for f in [header] + sorted(f for f in own if os.path.dirname(f) == d and f != header):
            p = root / f
            text = new = p.read_text(errors="surrogateescape")
            for n, decl, only in sorted(decls):
                if f != (only or header):
                    continue
                if only and not NAME.fullmatch(n):    # one file's own line, function or data, under the name it has today
                    new, k = re.subn(rf"(?m)^extern\b[^;]*\b{re.escape(n)}\b[^;]*;", lambda _m: decl, new)
                    if not k and re.fullmatch(r"D_[0-9A-F]{8}", n):
                        new = edit_header(new, n, int(n[2:], 16), decl, n, lambda x: int(x[2:], 16) if re.fullmatch(r"D_[0-9A-F]{8}", x) else fl.stacked[a].get(x))
                    continue
                if not NAME.fullmatch(n):
                    new = re.sub(rf"(?m)^extern\b[^;]*\b{re.escape(n)}\([^;]*;", lambda _m: decl, new)
                    continue
                if n not in by:
                    sys.exit(f"share_twins: decls.tsv: no object {n}")
                if a not in by[n] or (not only and len({object_name(fl.objs[k]) for k in fl.site[a, by[n][a]]}) > 1):
                    continue
                if not only and n in up and spell(a, n) == n:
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
        gone = r"\n" if landing and not new and rx[:1] == "^" and rx[-1:] == "$" else ""
        if "/" in glob:                              # one named file of every overlay (src/shared/): no neutral name in it
            p = root / glob
            text, n = re.subn(rx + gone, lambda _m: new, p.read_text(errors="surrogateescape"), flags=re.M)
            p.write_text(text, errors="surrogateescape")
            done.add(glob)
            files = 1
        for d, a in sorted(dirs.items()) if "/" not in glob else ():
            here = lambda t: NAME.sub(lambda m: spell(a, m.group(0)) if a in by.get(m.group(0), {}) else m.group(0), t)
            pat = re.compile(here(rx) + gone, re.M)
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
def probe_setup(fl, tus, extra, jobs, tag="probe"):
    """share_body.Probe on a private HEAD tree that has extra's decls.tsv and edits.tsv applied; HEAD's own text stays in a second tree."""
    import scratch_cmp as S
    base, head = RUN / f"{tag}_tree", RUN / f"{tag}_head"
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
    by = fl.by_name()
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
    a, by = s["members"][0], fl.by_name()
    miss = [n for n in names if a not in by.get(n, {})]
    if miss:
        return None, miss
    return [(n, fl.today(a, by[n][a])) for n in names], []


def objects_of(fl, work):
    """The objects the texts of these families name, each once, in the order the families are given."""
    by, seen = fl.by_name(), {}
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


def read_keep(d):
    """{address: {overlay}} of the overlays DIR/picks.tsv lets keep their own copy (third column, `-ov_A,ov_B`)."""
    rows = [ln.split("\t") for ln in (d / "picks.tsv").read_text().splitlines() if ln and ln[0] != "#"]
    if any(len(r) > 2 and r[2][:1] != "-" for r in rows):
        sys.exit("share_twins: picks.tsv: the third column is `-ov_A,ov_B`")
    return {int(r[0], 16): set(r[2][1:].split(",")) for r in rows if len(r) > 2}


def without_kept(sites, keep):
    """The sites without those of the overlays in keep. A site two overlays share goes or stays for both; an overlay without a site is an error."""
    if keep - {m for s in sites for m in s["members"]}:
        raise Refused(f"no site in {sorted(keep - {m for s in sites for m in s['members']})}")
    return [s for s in sites if not keep & set(s["members"])]


def read_picks(d):
    """{address: text} of DIR/picks.tsv (addr, text file)."""
    return {int(a, 16): pathlib.Path(f) for a, f in (ln.split("\t")[:2] for ln in (d / "picks.tsv").read_text().splitlines() if ln and ln[0] != "#")}


def picked_objects(fl, d):
    """The objects of DIR/objects.tsv, then those DIR's picked texts name, in the order of picks.tsv."""
    fl.adopt(read_objects(d))
    for a, f in read_picks(d).items():
        fl.learn(fl.family(a), f.read_text(errors="surrogateescape"))
    mine = list(read_objects(d).values())
    return mine + [m for m in objects_of(fl, [(None, None, [dict(body=sc.mask_text(f.read_text(errors="surrogateescape")), src=str(f))]) for f in read_picks(d).values()]) if m not in mine]


COPY_NOTES = ["byte-neutral return", "unstuck"]      # words of comments about how a private copy was matched that don't name the function
SLOTS = ("SHARED_SLOT", "SHARED_SLOT_B", "SHARED_SLOT_C")


def read_slots(d):
    """{body: {(file, line): [symbols]}} of DIR/slots.tsv."""
    out, p = {}, d / "slots.tsv"
    for ln in p.read_text().splitlines() if p.is_file() else ():
        if ln and ln[0] != "#":
            body, tu, line, syms = ln.split("\t")
            out.setdefault(body, {})[tu, int(line)] = syms.split(",") if syms != "-" else []
    return out


def read_objects(d):
    """{name: {overlay: address}} of DIR/objects.tsv."""
    out, p = {}, d / "objects.tsv"
    for ln in p.read_text().splitlines() if p.is_file() else ():
        if ln and ln[0] != "#":
            n, ov, t = ln.split("\t")
            out.setdefault(n, {})[ov] = int(t, 16)
    return out


def slot_names(fl, s, body):
    """[(engData_ name, today's symbol)] at a slot body's site, where the two differ. The member that has all names speaks for the overlays of the file."""
    macros, miss = site_macros(fl, s, sorted(set(NAME.findall(sc.mask_text(body)))))
    if miss:
        sys.exit(f"share_twins: {s['tu']}:{s['line']}: {s['members'][0]} has no {miss}")
    return [(n, v) for n, v in macros if n != v]


def slot_block(own, syms, include, named=()):
    """The lines of a slot body's site; named: the engData_ names of the body this overlay spells otherwise."""
    if len(syms) > len(SLOTS):
        sys.exit(f"share_twins: {own}: more than {len(SLOTS)} slots")
    par = [("SHARED_FN", own)] + list(zip(SLOTS, syms)) + list(named)
    return [f"#define {n} {v}" for n, v in par] + [include] + [f"#undef {n}" for n, _v in reversed(par)]


def slot_sites(fl, slots):
    """{body: [site]}: as Fleet.sites, with `syms` and `at` = [(overlay, address)]: a slot body's sites have many addresses."""
    want = {k: (body, syms) for body, rows in slots.items() for k, syms in rows.items()}
    if len(want) != sum(map(len, slots.values())):
        sys.exit("share_twins: slots.tsv names a site twice")
    out, seen = {b: {} for b in slots}, set()
    for a in sorted(fl.forms):
        for addr, r in sorted(fl.forms[a].items()):
            k = (r.get("tu"), r.get("line"))
            if k not in want or r["form"] not in ("def", "include", "param-include"):
                continue
            z, e, par = r["line"], r["end"] if r["form"] == "def" else r["line"], {}
            if r["form"] == "param-include":
                z, e, par = param_block(fl.lines(r["tu"]), r["line"])
            seen.add(k)
            out[want[k][0]].setdefault(k, dict(tu=r["tu"], line=z, end=e, own=r["name"], private=r["form"] == "def", header=r.get("header"), params=par,
                                               syms=want[k][1], members=[], at=[]))
            out[want[k][0]][k]["members"].append(a)
            out[want[k][0]][k]["at"].append((a, addr))
    if set(want) - seen:
        sys.exit(f"share_twins: slots.tsv: no function at {sorted(set(want) - seen)[:3]}")
    return {b: list(x.values()) for b, x in out.items()}


def slot_home(sites, body, head):
    """(old header, line of its definition) of a parameterised header whose text is the slot body with the site's own symbols; None when no text is."""
    norm = lambda t: sc._norm(sc.mask_text(t), [])
    for h, s in sorted({s["header"]: s for s in sites if s["params"]}.items()):
        text, sub = "\n".join(head(h)), dict(zip(s["syms"], SLOTS))
        if norm(re.sub(r"\b\w+\b", lambda m: sub.get(m.group(0), m.group(0)), sb.strip_banner(text))) == norm(body):
            return h, next(r for r in sc.scan_text(text, h, shared_defs=None) if r["form"] == "def" and r["name"] == "SHARED_FN")["line"]
    return None


def siteless(fl, d, have):
    """The overlay files without a site (have = those with one) that DIR's decls.tsv and edits.tsv can reach: all of them, a dir header is in every file; none when DIR has neither."""
    if not read_decls(d) and not read_edits(d):
        return []
    dirs = {fl.dirs[a] for a in fl.ovs if a not in fl.twin_of}
    return sorted(f"{x}/{p.name}" for x in dirs for p in (REPO / x).glob("*.c") if f"{x}/{p.name}" not in have)


def linked_judge(fl, pr, path):
    """judge(file, preprocessed text) -> scratch_cmp.linked_verdict of the file's object against HEAD's, for the pairs of the --linked list."""
    import scratch_cmp as S
    pairs, prim = S.read_linked(pathlib.Path(path).read_text()), {fl.dirs[a]: a for a in fl.aliases if a not in fl.twin_of}

    def judge(tu, pp):
        ov = prim[os.path.dirname(tu)]
        head, new = pr.obj(tu, pr.judge.pp(pr.head, tu), True)[0], pr.obj(tu, pp, True)[0]
        return S.linked_verdict(head, new, {}, pairs.get(f"build/src/{ov}/{os.path.basename(tu)[:-2]}.o", set()), S.address_of(fl.stacked[ov]))
    return judge


def judge_joint(pr, work, jobs, linked=None):
    """[(file, its header's name or `no site`, result)] of the files [(file, jobs)], each compiled once. linked = linked_judge's function or None."""
    out, last = [], time.time()

    def one(w):
        r, pp = pr.compiled(*w)
        if linked and r["v"] == "DIFF":
            v = linked(w[0], pp)
            r = dict(r, v="OK", detail=v) if v == "IDENTICAL-LINKED" else dict(r, what=v)
        return r
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        for (t, js), r in zip(work, ex.map(one, work)):
            out.append((t, os.path.basename(js[0]["hdr"]) if js else "no site", r))
            if len(out) == len(work) or time.time() - last >= 15:
                last = time.time()
                log(f"PROGRESS: files {len(out)}/{len(work)}")
    return out


def run_joint(fl, d, out, jobs, linked=""):
    """--joint: every site's file compiled once with ALL picked texts, decls.tsv and edits.tsv (C0755: judged alone, a family meets its neighbours'
    old copies beside the new declarations), and the files without a site under the same declarations. -> the number of refused files; OUT/joint.tsv."""
    fl.adopt(read_objects(d))
    picks, keep, per, by = read_picks(d), read_keep(d), collections.defaultdict(list), {}
    for a, f in sorted(picks.items()):
        fam = fl.family(a)
        body, hdr = f.read_text(errors="surrogateescape"), f"src/shared/ov/func_{a:08X}__pick.h"
        fl.learn(fam, body)
        by[hdr] = body
        for s in without_kept(fl.sites(fam), keep.get(a, set())):
            per[s["tu"]].append((s, hdr, sorted(set(NAME.findall(sc.mask_text(body))))))
    slots = read_slots(d)
    for b, ss in slot_sites(fl, slots).items():
        by[f"src/shared/ov/{b}__pick.h"] = (d / f"{b}.h").read_text(errors="surrogateescape")
        for s in ss:
            per[s["tu"]].append((s, f"src/shared/ov/{b}__pick.h", None))
    rest = siteless(fl, d, set(per))
    pr, base, head = probe_setup(fl, set(per) | set(rest), d, jobs)
    for hdr, body in by.items():
        (base / hdr).write_text(body, errors="surrogateescape")
    work = []
    for tu, ss in sorted(per.items()):
        js = []
        for s, hdr, names in ss:
            if names is None:
                js.append(dict(tu=tu, line=s["line"], end=s["end"], own=s["own"], names=[s["own"]], new="\n".join(slot_block(s["own"], s["syms"], m2h.include_line(tu, hdr), slot_names(fl, s, by[hdr]))),
                               hdr=hdr, probe=hdr, htext=by[hdr]))
                continue
            macros, miss = site_macros(fl, s, names)
            if miss:
                sys.exit(f"share_twins: {tu}: {s['members'][0]} has no {miss}")
            new = "\n".join([f"#define {n} {v}" for n, v in macros if n != v] + [m2h.include_line(tu, hdr)] + [f"#undef {n}" for n, v in macros if n != v])
            js.append(dict(tu=tu, line=s["line"], end=s["end"], own=s["own"], names=[s["own"]], new=new, hdr=hdr, probe=hdr, htext=by[hdr]))
        work.append((tu, js))
    res = judge_joint(pr, work + [(t, []) for t in rest], jobs, linked_judge(fl, pr, linked) if linked else None)
    out.mkdir(parents=True, exist_ok=True)
    (out / "joint.tsv").write_text("".join(f"{h}\t-\t{t}\t-\t{r['v']}\t{' '.join((r['detail'] + ' | ' + r['what']).split())}\n" for t, h, r in res), errors="surrogateescape")
    bad = [(t, r) for t, _h, r in res if r["v"] != "OK"]
    log(f"share_twins: joint: {len(work)} files with {len(picks)} families and {len(slots)} slot bodies, {len(rest)} without a site: {len(res) - len(bad)} OK, {len(bad)} refused"
        + (f"; {sum(r['detail'] == 'IDENTICAL-LINKED' for _t, _h, r in res)} of the OK are IDENTICAL-LINKED" if linked else ""))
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


def text_job(fl, s, c, hdr, names):
    """(the compile job that puts text c, written as hdr, at site s, None) or (None, why not)."""
    macros, miss = site_macros(fl, s, names)
    if miss:
        return None, f"{s['members'][0]} has no {miss[0]}"
    ren = [(n, v) for n, v in macros if n != v]
    new = "\n".join([f"#define {n} {v}" for n, v in ren] + [m2h.include_line(s["tu"], hdr)] + [f"#undef {n}" for n, _v in ren])
    return dict(tu=s["tu"], line=s["line"], end=s["end"], own=s["own"], names=[s["own"]], new=new, hdr=hdr, probe=hdr, htext=c["body"]), None


def core_families(fl):
    """The addresses of the varying families every overlay has and no single shared header holds yet."""
    out = []
    for a in sorted(fl.fams):
        fam = fl.family(a)
        rows = [fl.forms[m].get(a) or {} for m in fam[4]]
        if len(fam[4]) == len(fl.ovs) and not (all("include" in r.get("form", "") for r in rows) and len({r["header"] for r in rows}) == 1):
            out.append(a)
    return out


def sweep_stages(sites, variant):
    """The sites of a family in three stages: one per variant (variant: site index -> its own text; at most 8), 16 spread over the rest, all others."""
    seen, first = set(), []
    for k, _s in enumerate(sites):
        if variant[k] not in seen and len(first) < 8:
            seen.add(variant[k])
            first.append(k)
    rest = [k for k in range(len(sites)) if k not in first]
    step = max(1, len(rest) // 16)
    second = rest[::step][:16]
    return [first, second, [k for k in rest if k not in set(second)]]


def prototype(text, name):
    """The extern line of the definition of `name` in a text; None for a K&R head or a parameter it can't read."""
    m = re.search(rf"^([A-Za-z_][\w \t*]*?)\b{name}\s*\(([^(){{}};]*)\)\s*\{{", sc.mask_text(text), re.M)
    if not m:
        return None
    out = []
    for q in m.group(2).split(","):
        x = re.fullmatch(r"\s*((?:\w+\s+)*?\w+)\s*(\**)\s*(\w+)\s*(\[\d*\])?\s*", q)
        if q.strip() in ("", "void", "..."):
            out.append(q.strip() or "void")
        elif x:
            stars = x.group(2) + ("*" if x.group(4) else "")
            out.append(x.group(1) + (f" {stars}" if stars else ""))
        else:
            return None
    ret = " ".join(re.sub(r"\s*\*", " *", m.group(1)).split()).replace("* *", "**")
    return f"extern {ret}{'' if ret.endswith('*') else ' '}{name}({', '.join(out)});"


def header_forms(fl, m):
    """Counter of the lines the dir headers have for object m, spelled with its neutral name; None = no line. Where an overlay calls it by that name,
    include/overlay.h's line speaks when its own header has none."""
    n, out = object_name(m), collections.Counter()
    up = shared_line("\n".join(fl.lines(OVERLAY_H)), n)
    for d, ov in sorted({fl.dirs[o]: o for o in m if o not in fl.twin_of}.items()):
        t = fl.today(ov, m[ov])
        ln = next((x for x in fl.lines(f"{d}/{os.path.basename(d)}.h") if x.startswith("extern") and re.search(rf"\b{t}\b", x)), up if t == n else None)
        out[re.sub(rf"\b{t}\b", n, re.sub(r"\s*(//.*|/\*.*?\*/)\s*$", "", ln)).strip() if ln else None] += 1
    return out


def run_propose(fl, d, sweeps, addrs):
    """--propose (docstring, THE PROBE). -> the number of families it has no rule for"""
    rows, no = {}, collections.defaultdict(list)
    for o in sweeps:
        table = lambda f: [dict(zip(h, ln.split("\t"))) for h, *ls in [[x.split("\t") if k == 0 else x for k, x in enumerate((o / f).read_text(errors="surrogateescape").splitlines())]] for ln in ls]
        for x in table("sweep.tsv"):
            if x["verdict"] != "not judged":
                rows[int(x["family"], 16)] = dict(x, file=(o / "texts").resolve() / f"{x['family']}__{x['text']}.c", dir=o)
        for x in table("refusals.tsv"):
            no[o, int(x["family"], 16), x["text"]].append(x)
    picks, decls, hand = [], {}, []
    for a in addrs:
        x = rows.get(a) or sys.exit(f"share_twins: {a:08X} is in no sweep")
        body = x["file"].read_text(errors="surrogateescape")
        if re.match(r"[ \t]+\w", next((q for q in sc.mask_text(body).split("\n") if q.strip()), "")):
            body, x["file"] = textwrap.dedent(body), d.resolve() / x["file"].name
            d.mkdir(parents=True, exist_ok=True)
            x["file"].write_text(body, errors="surrogateescape")
        picks.append(f"{a:08X}\t{x['file']}\n")
        fl.learn(fl.family(a), body)
        ref = no[x["dir"], a, x["text"]] if x["verdict"] != "holds" else []
        own = fl.sites(fl.family(a))[0]["own"]
        todo = [q for q in ref if not (q["symbol"] == own and "conflicting types" in q["detail"])]
        if len(todo) < len(ref):
            p = prototype(body, own)
            if p:
                decls[own] = p
            else:
                todo = ref
        found = 0
        for n in sorted(set(NAME.findall(sc.mask_text(body)))) if ref else []:      # also beside a wrong prototype: a compiler names only the first error
            forms = header_forms(fl, fl.by_name()[n])
            best = next((f for f, _k in forms.most_common() if f), None)
            bare = 2 * forms[None] > sum(forms.values()) and not any("undeclared" in q["detail"] for q in ref)
            if best and len(forms) > 1 and not bare:  # bare: its users declare it in their blocks, most headers do not
                decls[n], found = best, found + 1
        if todo and not found:
            hand.append((a, x["verdict"], todo[0]["detail"]))
    d.mkdir(parents=True, exist_ok=True)
    (d / "picks.tsv").write_text("".join(picks))
    (d / "decls.tsv").write_text("".join(f"{n}\t{p}\n" for n, p in sorted(decls.items())))
    log(f"share_twins: {len(picks)} families, {len(decls)} declarations proposed in {d}; {len(hand)} families without a rule")
    for a, v, w in hand:
        log(f"  {a:08X} {v}: {w[:220]}")
    return len(hand)


def run_sweep(fl, addrs, out, jobs):
    """--sweep (docstring, THE PROBE)."""
    if subprocess.run(["git", "status", "--porcelain", "--", "src", "include"], cwd=REPO, capture_output=True, text=True, check=True).stdout:
        sys.exit("share_twins: --sweep judges against HEAD; commit or restore src/ and include/ first")
    fams, rows = [], []
    for a in addrs:
        try:
            fam = fl.family(a)
            sites = fl.sites(fam)
            fams.append(dict(addr=a, sites=sites, cands=candidates(fl, fam, sites, None), k=0, stage=0, tried=[], done=None))
        except SystemExit as e:
            rows.append((f"{a:08X}", "not judged", "", "", "", "", "", "", str(e)))
    log(f"share_twins: {len(fams)} families, {sum(len(f['sites']) for f in fams)} sites, {sum(len(f['cands']) for f in fams)} texts; {len(rows)} families not judged")
    pr, base, head = probe_setup(fl, {s["tu"] for f in fams for s in f["sites"]}, None, jobs, "sweep")
    (out / "texts").mkdir(parents=True, exist_ok=True)
    for f in fams:
        f["stages"] = sweep_stages(f["sites"], f["cands"][0]["variant"])
        for c in f["cands"]:
            c["hdr"] = f"src/shared/ov/func_{f['addr']:08X}__{c['label']}.h"
            c["names"] = sorted(set(NAME.findall(sc.mask_text(c["body"]))))
            c["got"] = {}
            (base / c["hdr"]).write_text(c["body"], errors="surrogateescape")
            (out / "texts" / f"{f['addr']:08X}__{c['label']}.c").write_text(c["body"], errors="surrogateescape")
    refusals = []

    def judge(work):
        """work = [(family, text, site indexes)]: the verdicts into text['got']."""
        todo = [(f, c, k, *text_job(fl, f["sites"][k], c, c["hdr"], c["names"])) for f, c, ks in work for k in ks if k not in c["got"]]
        got = iter(pr.run([j for *_x, j, _w in todo if j], "compiles"))
        for f, c, k, j, why in todo:
            r = next(got) if j else dict(v="NO-OBJECT", detail=why, what="", sym="")
            if r["v"] == "DIFF" and "relocation names" in r["detail"] and linked_only(fl, pr, f["sites"][k], j):
                r["v"] = "LINKED-ONLY"
            c["got"][k] = (r["v"], r.get("sym", ""))
            if r["v"] != "OK":
                refusals.append((f"{f['addr']:08X}", c["label"], f["sites"][k]["members"][0], f["sites"][k]["tu"], r["v"], r.get("sym", ""),
                                 " ".join((r["detail"] + " | " + r["what"]).split())))

    while True:
        live = [f for f in fams if f["done"] is None]
        log(f"PROGRESS: families {len(fams) - len(live)}/{len(fams)}")
        if not live:
            break
        judge([(f, f["cands"][f["k"]], f["stages"][f["stage"]]) for f in live])
        for f in live:
            c = f["cands"][f["k"]]
            if any(v != "OK" for v, _s in c["got"].values()):
                f["k"], f["stage"] = f["k"] + 1, 0
                if f["k"] == len(f["cands"]):
                    f["done"] = "no"
            elif f["stage"] == 2:
                f["done"] = "holds"
            else:
                f["stage"] += 1
    # no text holds: the text whose refusals are the compiler's alone, else the one with the fewest, judged at every site
    left = [f for f in fams if f["done"] == "no"]
    bad = lambda c: [x for x in c["got"].values() if x[0] != "OK"]
    for f in left:
        f["best"] = min(f["cands"], key=lambda c: (any(v not in ("COMPILE", "LIE") for v, _s in bad(c)), len(bad(c)) / len(c["got"]), c["n"]))
    judge([(f, f["best"], range(len(f["sites"]))) for f in left])
    picks = []
    for f in fams:
        c = f["best"] if f["done"] == "no" else f["cands"][f["k"]]
        no = bad(c)
        kind = "holds" if not no else "declarations" if all(v in ("COMPILE", "LIE") for v, _s in no) else "no text"
        syms = collections.Counter(s or "?" for _v, s in no)
        first = next((r for r in refusals if r[0] == f"{f['addr']:08X}" and r[1] == c["label"]), ("",) * 7)
        lines = sum(s["end"] - s["line"] + 1 for s in f["sites"] if s["private"])
        rows.append((f"{f['addr']:08X}", kind, len(f["sites"]), lines, len(f["cands"]), c["label"], c["n"], len(no),
                     " ".join(f"{s}*{n}" for s, n in syms.most_common()) + ("" if not no else f" || {dict(collections.Counter(v for v, _s in no))} {first[2]}: {first[6]}")))
        if kind == "holds":
            picks.append(f"{f['addr']:08X}\t{(out / 'texts').resolve()}/{f['addr']:08X}__{c['label']}.c\n")
    (out / "sweep.tsv").write_text("family\tverdict\tsites\tprivate_lines\ttexts\ttext\trank\trefused\tdetail\n" + "".join("\t".join(map(str, r)) + "\n" for r in sorted(rows)), errors="surrogateescape")
    (out / "refusals.tsv").write_text("family\ttext\tmember\tfile\tverdict\tsymbol\tdetail\n" + "".join("\t".join(r) + "\n" for r in sorted(refusals)), errors="surrogateescape")
    (out / "picks.tsv").write_text("".join(sorted(picks)))
    for v, n in sorted(collections.Counter(r[1] for r in rows).items()):
        log(f"  {v}: {n} families, {sum(r[2] or 0 for r in rows if r[1] == v)} sites, {sum(r[3] or 0 for r in rows if r[1] == v)} lines")
    for d in (base, head):
        shutil.rmtree(d)


# ---------------------------------------------------------------- the landing
def long_comments(lines):
    """[(first, last)] 0-based lines of the /* */ comments of these lines; one still open at the end reaches the end."""
    text = "\n".join(lines)
    return [(text.count("\n", 0, m.start()), text.count("\n", 0, m.end()))
            for m in re.finditer(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?(?:\*/|\Z)', text, re.S) if m.group(0).startswith("/*")]


def note_block(lines, masked, line, names):
    """(first, last) 0-based lines of the comment block that names the function, in the gap between the code before a site and the site: how the
    copy was matched, written into every overlay. None when the gap has none; a comment about something else stays. Whole comments only: one with a
    blank line inside is one block, and one that opens on a line of code stays (T40.c5: 143 files lost half a comment). The gap ends at a closing brace
    at any indent: past it stands the comment of the function before the site (T40.c15: two were lost over an indented one)."""
    k = line - 2
    while k >= 0 and "}" not in masked[k] and not re.match(r"\s*#\s*(include|define|undef)", masked[k]):
        if lines[k].strip() and not masked[k].strip():
            z = k
            spans = long_comments(lines[:line - 1])
            while k:
                top = min([p for p, q in spans if p < k <= q], default=k)
                if top == k and lines[k - 1].strip() and not masked[k - 1].strip():
                    top = k - 1
                if top == k:
                    break
                k = top
            if any(masked[i].strip() for i in range(k, z + 1)):
                return None                          # it opens on a line of code: what stands above is inside it or code
            if any(re.search(rf"\b{n}\b", ln) for ln in lines[k:z + 1] for n in names):
                return k, z
        k -= 1
    return None


def land_edits(fl, picks, d):
    """The site edits of a landing. -> (edits {file: [(first line, last line, new lines)]}, headers {path: text}, bodies [dict(gid, sites, hdr, unit = the
    name the header defines, members = {(overlay, address): name}, old headers)], text of the private copies that go, comment lines that go)."""
    fl.adopt(read_objects(d))
    edits, headers, fams, gone, notes, keep = collections.defaultdict(list), {}, [], [], 0, read_keep(d)

    def private_copy(s, lines, masked, names):
        nonlocal notes
        if s["private"]:
            gone.append("\n".join(lines[s["line"] - 1:s["end"]]))
        at = note_block(lines, masked, s["line"], names)
        if at:
            z = at[1] + (at[1] + 1 < s["line"] - 1 and not lines[at[1] + 1].strip() and (not at[0] or not lines[at[0] - 1].strip()))
            edits[s["tu"]].append((at[0] + 1, z + 1, []))
            notes += at[1] - at[0] + 1
    for a, f in picks.items():
        fam, body = fl.family(a), f.read_text(errors="surrogateescape")
        fl.learn(fam, body)
        sites, hdr = without_kept(fl.sites(fam), keep.get(a, set())), f"src/shared/ov/func_{a:08X}.h"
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
            private_copy(s, lines, masked, [own, f"func_{a:08X}"])
        fams.append(dict(gid=f"T_func_{a:08X}", sites=sites, hdr=hdr, unit=own, slot=False, members={(m, a): own for s in sites for m in s["members"]},
                         old={s["header"] for s in sites if not s["private"]}))
    masks = {}
    for b, sites in slot_sites(fl, read_slots(d)).items():
        hdr = f"src/shared/ov/{b}.h"
        headers[hdr] = (d / f"{b}.h").read_text(errors="surrogateescape")
        for s in sites:
            if s["tu"] not in masks:
                masks[s["tu"]] = sc.mask_text("\n".join(fl.lines(s["tu"]))).split("\n")
            named = slot_names(fl, s, headers[hdr])
            if any(not NAME.fullmatch(v) for _n, v in named):
                sys.exit(f"share_twins: {s['tu']}: {named[0][1]} is not renamed: --map FILE --joint DIR, then rename_sym.py --bulk FILE, build, commit")
            edits[s["tu"]].append((s["line"], s["end"], slot_block(s["own"], s["syms"], m2h.include_line(s["tu"], hdr), named)))
            private_copy(s, fl.lines(s["tu"]), masks[s["tu"]], sorted({s["own"], *(f"func_{t:08X}" for _a, t in s["at"])}) + COPY_NOTES)
        fams.append(dict(gid=f"S_{b}", sites=sites, hdr=hdr, unit="SHARED_FN", slot=True, members={x: s["own"] for s in sites for x in s["at"]},
                         old={s["header"] for s in sites if not s["private"]}))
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


def kept_rows(rows, headers):
    """The dropped rows whose lever the family's shared text still has, one per function and wall, under the header. headers = {function: (path, text)}.
    A row's kind (`pin`) must stand in a !FAKE comment of the text."""
    out, seen = [], set()
    for ln in rows:
        f = ln.split("\t")
        path, text = headers.get(f[1], ("", ""))
        if path and re.search(rf"!FAKE: {re.escape(f[2])}\b", text) and (path, f[2], f[-1]) not in seen:
            seen.add((path, f[2], f[-1]))
            out.append("\t".join([path] + f[1:]))
    return out


def moved_defs(text, homes):
    """A signature ledger's text (callee, def_file, kind or view, ..) with the def_file of each callee in homes {callee: header} set to that header; the
    rows of its copies become one, the first. -> (text, rows changed)"""
    out, n, seen = [], 0, set()
    for ln in text.split("\n"):
        f = ln.split("\t")
        if not ln.startswith("#") and len(f) > 2 and f[1].startswith("src/") and homes.get(f[0], f[1]) != f[1]:
            f[1], n = homes[f[0]], n + 1
            if tuple(f[:3]) in seen:
                continue
            seen.add(tuple(f[:3]))
        out.append("\t".join(f))
    return "\n".join(out), n


def text_home(sites, want, head):
    """(file, line of the definition) of the removed copy whose text is `want`: a private copy, else an old shared header; None when no text is.
    head(path) -> HEAD's lines."""
    norm = lambda t: sc._norm(sc.mask_text(t), [])
    for s in sites:
        if s["private"] and norm("\n".join(head(s["tu"])[s["line"] - 1:s["end"]])) == want:
            return s["tu"], s["line"]
    for h in sorted({s["header"] for s in sites if not s["private"]}):
        text = "\n".join(head(h))
        if norm(sb.strip_banner(text)) == want:
            d = next((r for r in sc.scan_text(text, h, shared_defs=None) if r["form"] == "def" and r["name"] == sites[0]["own"]), None)
            if d:
                return h, d["line"]
    return None


def inlined(body, params, room):
    """A parameterised body written out for one site, padded with blank lines to `room` lines."""
    out = re.sub(r"\bSHARED_\w+\b", lambda m: params.get(m.group(0), m.group(0)), sb.strip_banner(body)).strip("\n").split("\n")
    return out + [""] * (room - len(out))


def run_inline(fl, addrs):
    """--inline (docstring, THE cls_ BODIES): src/ only; build and judge as after --bulk."""
    if subprocess.run(["git", "status", "--porcelain", "--", "src", "include"], cwd=REPO, capture_output=True, text=True, check=True).stdout:
        sys.exit("share_twins: --inline starts from a committed src/ and include/")
    edits, longer = collections.defaultdict(list), 0
    for a in addrs:
        for s in fl.sites(fl.family(a)):
            if s["params"]:
                room = s["end"] - s["line"] + 1
                new = inlined((REPO / s["header"]).read_text(errors="surrogateescape"), s["params"], room)
                longer += len(new) > room
                edits[s["tu"]].append((s["line"], s["end"], new))
    for f, eds in edits.items():
        lines = list(fl.lines(f))
        for a, z, new in sorted(eds, reverse=True):
            lines[a - 1:z] = new
        (REPO / f).write_text("\n".join(lines), errors="surrogateescape")
    log(f"share_twins: {sum(map(len, edits.values()))} includes written out in {len(edits)} files; {longer} longer than their block" + (": run decl_headers.py remap --apply" if longer else ""))


def split_groups(groups, fams):
    """What a landing does to the old registry groups. A cls_ header serves other functions too, so its group only loses the landed members.
    fams = [({(binary, vram)}, {old header})]. -> ([[ids that go] per family], {id: {(binary, vram)} that leave a group which stays}); each id once.
    The registry's text is edited by id: Refused when one it returns is the id of several groups (T40.c15: six groups with a live header went)."""
    out, partial, taken = [], {}, set()
    landed = {x for mem, _old in fams for x in mem}
    for _mem, old in fams:
        gone = []
        for g in groups:
            if g.get("source") not in old or g["id"] in taken:
                continue
            taken.add(g["id"])
            mem = g.get("members") or []             # none: the short form, one address over a list of binaries
            mine = [(m["binary"], m["vram"]) for m in mem if isinstance(m, dict) and "vram" in m]
            go = {x for x in mine if x in landed}
            if len(mine) != len(mem) or go == set(mine):
                gone.append(g["id"])                 # short members (binaries alone): a header with one function of its own
            else:
                partial[g["id"]] = go
        out.append(gone)
    used = collections.Counter(g["id"] for g in groups)
    twice = sorted(i for i in {i for gone in out for i in gone} | set(partial) if used[i] > 1)
    if twice:
        raise Refused(f"config/dedup.us.yaml: several groups share the id {twice}: give each an id of its own (<id>__<first 8 of its hash>), commit, land again")
    return out, partial


def strip_members(text, partial):
    """The registry's text without the members partial names."""
    out, go = [], set()
    for ln in text.splitlines(keepends=True):
        m = re.match(r"^  - id:\s*(\S+)\s*$", ln)
        if m:
            go = partial.get(m.group(1), set())
        x = re.match(r"\s+- \{ binary: (\w+), vram: (0x[0-9A-Fa-f]+)", ln)
        if not (x and (x.group(1), int(x.group(2), 16)) in go):
            out.append(ln)
    return "".join(out)


def run_land(fl, d, out, jobs, label, dry, linked=""):
    """--land DIR (docstring, THE LANDING). -> True when everything holds"""
    import types
    import yaml
    dirty = subprocess.run(["git", "status", "--porcelain", "--", "src", "include", "config"], cwd=REPO, capture_output=True, text=True, check=True).stdout
    if dirty:
        sys.exit("share_twins: --land judges against HEAD; commit or restore src/, include/ and config/ first")
    picks = read_picks(d)
    edits, headers, fams, gone, notes = land_edits(fl, picks, d)
    if run_joint(fl, d, out, jobs, linked):
        log("share_twins: nothing written: a file refuses the texts")
        return False
    log(f"share_twins: {len(fams)} bodies, {sum(len(x['sites']) for x in fams)} sites in {len(edits)} files; {notes} comment lines about the matching go")
    # the registry, worked out before the first write: the family's old groups out, one h_text group in
    groups, cross, new_groups = yaml.safe_load((REPO / "config/dedup.us.yaml").read_text())["groups"], {}, []
    for x in fams:                                   # --inline took the include away, the registry still has the member
        if x["slot"]:                                # an earlier landing's members of the same body stay with it
            x["members"] = {(m["binary"], m["vram"]): m["name"] for g in groups if g.get("source") == x["hdr"] for m in g["members"]} | x["members"]
        x["old"] |= {g["source"] for g in groups if any((m.get("binary"), m.get("vram")) in x["members"] for m in g.get("members") or [] if isinstance(m, dict))}
    try:
        gone_ids, partial = split_groups(groups, [(set(x["members"]), x["old"] | {x["hdr"]}) for x in fams])
    except Refused as e:
        sys.exit(f"share_twins: nothing written: {e}")
    taken = set()
    for x, own_groups in zip(fams, gone_ids):
        cross[x["hdr"]] = dict(gid=x["gid"], old_groups=own_groups, old_headers=sorted(x["old"] - {x["hdr"]} - taken))
        taken |= x["old"]
        rec = next(r for r in sc.scan_text(headers[x["hdr"]], x["hdr"], shared_defs=None) if r["form"] == "def" and r["name"] == x["unit"])
        new_groups.append((x["gid"], rec["text_hash"], x["hdr"], x["unit"], [(m, t, nm, fl.fns[m][t][1]) for (m, t), nm in sorted(x["members"].items())]))
    clash = [g["id"] for g in groups if g["id"] in {n[0] for n in new_groups} - {i for ids in gone_ids for i in ids}]
    if clash:
        sys.exit(f"share_twins: the registry has {clash} already")
    if dry:
        return True
    for f, eds in edits.items():
        lines = (REPO / f).read_text(errors="surrogateescape").split("\n")
        for a, z, new in sorted(eds, reverse=True):
            lines[a - 1:z] = new
        (REPO / f).write_text("\n".join(lines), errors="surrogateescape")
    for f, text in headers.items():
        (REPO / f).write_text(text, errors="surrogateescape")
    by = fl.by_name()
    spell = lambda a, n: fl.today(a, by[n][a])
    apply_decls(fl, read_decls(d), REPO, spell)
    apply_edits(fl, read_edits(d), REPO, spell, landing=True)
    if partial:
        p = REPO / "config/dedup.us.yaml"
        p.write_text(strip_members(p.read_text(), partial))
        log(f"share_twins: {sum(map(len, partial.values()))} members leave {len(partial)} registry groups that other functions keep")
    sb.registry_merge(types.SimpleNamespace(cross=cross), set(cross), label)
    sb.registry_append_text(new_groups)
    # types only the removed copies used
    sb.lost_types([dict(body="")], "")
    dead, stay, lies = sb.land_dead_types(label, set(WORD.findall(sc.mask_text(gone))) & sb._TYPE_NAMES)
    log(f"share_twins: {len(dead)} types without a user deleted" + (f"; dead but referenced: {stay}" if stay else ""))
    if subprocess.run([sys.executable, str(REPO / "tools/scratch_cmp.py"), "--full", "-j", str(jobs), *(["--linked", linked] if linked else [])], cwd=REPO).returncode:
        log("share_twins: scratch_cmp is red: src/ and the registry are edited, no other ledger is; restore src/ include/ config/")
        return False
    keys = {(s["tu"], s["own"]) for x in fams for s in x["sites"]} | {(h, x["unit"]) for x in fams for h in x["old"] - {x["hdr"]}}
    rows = drop_rows(keys)
    for row in rows:
        log(f"  lever_residue row dropped: {row}")
    twins = {x["unit"]: x["hdr"] for x in fams if not x["slot"]}   # a slot body's functions have other names at other sites: their rows are the gates' to list
    kept = kept_rows(rows, {n: (h, headers[h]) for n, h in twins.items()})
    if kept:
        p = REPO / "config/lever_residue.tsv"
        p.write_text(p.read_text().rstrip("\n") + "\n" + "\n".join(kept) + "\n")
        log(f"share_twins: {len(kept)} of them kept under the shared header, whose text has the lever")
    for f in ("config/kr_view_casts.tsv", "config/ret_view_casts.tsv", "config/lying_exceptions.tsv"):
        text, n = moved_defs((REPO / f).read_text(), twins)
        if n:
            (REPO / f).write_text(text)
            log(f"share_twins: {f}: {n} def_file cells name the shared header, one row per body")
    # restruct: a header takes over the row of a copy only when its text IS that copy's; otherwise the residue step writes it a row
    moves = []
    for x in fams:
        text = headers[x["hdr"]]
        at = (slot_home(x["sites"], sb.strip_banner(text), head_text) if x["slot"] else
              text_home(x["sites"], sc._norm(sc.mask_text(sb.strip_banner(text)), []), head_text))
        if at:
            moves.append((x["gid"], at[0], x["unit"], x["hdr"], at[1]))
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


def head_text(rel):
    r = subprocess.run(["git", "show", f"HEAD:{rel}"], cwd=REPO, capture_output=True, text=True, errors="surrogateescape")
    return r.stdout.split("\n") if r.returncode == 0 else None


def line_map(old, new):
    """[(line of new, exact)] per line of old, 1-based: a changed line gets the line at its place in the changed stretch, (None, False) when nothing stands there."""
    import difflib
    key = lambda ls: [re.sub(r"\b(?:D|engData)_[0-9A-F]{8}\b", "#", " ".join(x.split())) for x in ls]
    out = [(None, False)] * (len(old) + 1)
    for tag, a, b, c, d in difflib.SequenceMatcher(None, key(old), key(new), autojunk=False).get_opcodes():
        for k in range(a, b):
            if d > c:
                out[k + 1] = (c + min(k - a, d - c - 1) + 1, tag == "equal")
    return out


def carry(spec, m):
    """A cite's lines (`12`, `12-40`, `981,1003-1006`) through a line map; None when a part has no line left. Without a line at an end, a range
    keeps the lines inside it."""
    out = []
    for part in spec.split(","):
        a, _, b = part.partition("-")
        got = [m[k][0] for k in range(int(a), int(b or a) + 1) if k < len(m) and m[k][0]]
        if not got:
            return None
        out.append(f"{min(got)}-{max(got)}" if b and max(got) > min(got) else str(min(got)))
    return ",".join(out)


def deletions(old, new):
    """The line map of a file that only lost lines (a type header after a landing), None when it did more."""
    out, j = [(None, False)], 0
    for ln in old:
        if j < len(new) and new[j] == ln:
            j += 1
            out.append((j, True))
        else:
            out.append((None, False))
    return out if j == len(new) else None


def new_homes(old_groups, new_groups):
    """{old header, or (binary, function name): slot body} from the registry before and after a landing: where a member's text went."""
    at = {(m["binary"], m["vram"]): (g["source"], m["name"]) for g in new_groups if g["id"].startswith("S_") for m in g.get("members") or [] if isinstance(m, dict)}
    out = {(b, nm): src for (b, _v), (src, nm) in at.items()}
    for g in old_groups:
        for m in g.get("members") or []:
            if isinstance(m, dict) and at.get((m.get("binary"), m.get("vram")), (g["source"],))[0] != g["source"]:
                out[g["source"]] = at[m["binary"], m["vram"]][0]
                break
    return out


def run_settle(path):
    """--settle LOG (docstring, THE LANDING). -> the number of cites it could not place"""
    at = subprocess.run(["git", "rev-parse", "--short", "HEAD"], cwd=REPO, capture_output=True, text=True).stdout.strip()
    maps, texts, todo, done = {}, {}, [], collections.Counter()
    import yaml
    load = lambda t: yaml.load(t, Loader=getattr(yaml, "CSafeLoader", yaml.SafeLoader))["groups"]
    slot = new_homes(load("\n".join(head_text("config/dedup.us.yaml"))), load((REPO / "config/dedup.us.yaml").read_text()))
    binaries = collections.defaultdict(list)
    for a, d in sc.fleet_and_dirs()[1].items():
        binaries[d.rstrip("/")].append(a)

    def target(rel, line):
        """(file, line map) that carries this line of HEAD's file: the file itself, or the shared body of the function that stood there."""
        old = texts.setdefault(rel, head_text(rel))
        if old is None:
            return None
        now = (REPO / rel).read_text(errors="surrogateescape").split("\n") if (REPO / rel).is_file() else None
        if (rel, 0) not in maps:
            maps[rel, 0] = deletions(old, now) if now else None
            masked = sc.mask_text("\n".join(old))
            maps[rel, 1] = [(masked.count("\n", 0, a) + 1, masked.count("\n", 0, c) + 1, nm) for a, _e, nm, _o, c in sc.def_spans(masked)]
        if maps[rel, 0]:
            return rel, maps[rel, 0]
        fn = next(((a, z, nm) for a, z, nm in maps[rel, 1] if a <= line <= z), None)
        hdr = None
        for h in new_headers if fn else ():
            if re.search(rf"^[A-Za-z_][^;\n]*\b{fn[2]}\s*\(", new_headers[h], re.M):
                hdr = h
        top = 0                                      # a slot body: the old function's lines against the new function's, whose heads differ
        if fn and not hdr:
            hdr = slot.get(rel) or next((slot[a, fn[2]] for a in binaries[os.path.dirname(rel)] if (a, fn[2]) in slot), None)
            if hdr:
                new_headers.setdefault(hdr, (REPO / hdr).read_text(errors="surrogateescape"))
                top = next(r for r in sc.scan_text(new_headers[hdr], hdr, shared_defs=None) if r["form"] == "def")["line"] - 1
        if not hdr:
            return None
        if (rel, fn) not in maps:
            body = line_map(old[fn[0] - 1:fn[1]], new_headers[hdr].split("\n")[top:])
            maps[rel, fn] = [(None, False)] * (fn[0] - 1) + [(n and n + top, x) for n, x in body]
        return hdr, maps[rel, fn]
    new = subprocess.run(["git", "status", "--porcelain", "-uall", "--", "src/shared/ov"], cwd=REPO, capture_output=True, text=True, check=True).stdout
    new_headers = {ln[3:]: (REPO / ln[3:]).read_text(errors="surrogateescape") for ln in new.splitlines() if re.search(r"/func_[0-9A-F]{8}\.h$", ln) and "D" not in ln[:2]}
    files = {}
    for ln in pathlib.Path(path).read_text(errors="surrogateescape").splitlines():
        m = re.match(r"\s*not carried: (config/\S+?):(\d+) \| .*? \| (\S+?)(:| lines? )([\d,-]+) \| ", ln)
        if not m:
            if "not carried: config/" in ln:
                todo.append(ln.strip())
            continue
        f, row, rel, sep, spec = m.group(1), int(m.group(2)) - 1, m.group(3), m.group(4), m.group(5)
        rows = files.setdefault(f, (REPO / f).read_text(errors="surrogateescape").split("\n"))
        cite = re.compile(re.escape(rel + sep + spec) + r"(?![\d-])")
        if not cite.search(rows[row]):
            continue                                 # the same cite twice in one row: settled with the first
        got = target(rel, int(re.match(r"\d+", spec).group(0)))
        lines = got and carry(spec, got[1])
        to = f"{got[0]}{sep}{lines}" if lines else f"{rel} at commit {at} line{'s' if re.search('[,-]', spec) else ''} {spec}"
        done["shared body" if lines and got[0] != rel else "surviving lines" if lines else "at commit"] += 1
        rows[row] = cite.sub(lambda _m: to, rows[row])
    # remap sends a range whose end was deleted to the file's end: every range of a type header is worked out again from HEAD's row
    for f in sorted({p for p in os.listdir(REPO / "config") if p.endswith(".tsv")}):
        f = f"config/{f}"
        old = texts.setdefault(f, head_text(f))
        rows = files.get(f) or (REPO / f).read_text(errors="surrogateescape").split("\n")
        if old is None or len(old) != len(rows):
            continue
        for k, (a, b) in enumerate(zip(old, rows)):
            if a == b:
                continue
            for rel in ("src/shared/engine_types.h", "include/struct_types.h"):
                rx = re.compile(re.escape(rel) + r":(\d+-\d+)\b")
                was, now = rx.findall(a), rx.findall(b)
                if len(was) != len(now) or target(rel, 1) is None:
                    continue
                it = iter(was)

                def right(m, it=it, rel=rel):
                    want = carry(next(it), maps[rel, 0]) or m.group(1)
                    done["range ends"] += want != m.group(1)
                    return f"{rel}:{want}"
                b = rx.sub(right, b)
            rows[k] = b
        files[f] = rows
    for f, rows in files.items():
        (REPO / f).write_text("\n".join(rows), errors="surrogateescape")
    log(f"share_twins: cites settled: {dict(done)}; {len(todo)} not read")
    for x in todo:
        log(f"  {x[:240]}")
    return len(todo)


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
    two = [dict(members=["ov_A", "ov_B"]), dict(members=["ov_C"])]
    if without_kept(two, {"ov_B"}) != two[1:] or without_kept(two, set()) != two:
        bad.append("an overlay that keeps its copy")
    refuses("a kept overlay without a site", lambda: without_kept(two, {"ov_D"}))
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
    for src, want in (("int a;\n\n/* func_80123456 matched\n * by hand\n\n */\n\nvoid func_80123456(void) {\n}\n", (2, 5)),
                      ("int a; /* open\nint b;\n\n/* func_80123456 matched\n */\n\nvoid func_80123456(void) {\n}\n", None)):
        ls = src.split("\n")
        if note_block(ls, sc.mask_text(src).split("\n"), ls.index("void func_80123456(void) {") + 1, ["func_80123456"]) != want:
            bad.append(f"whole comments only: {want}")
    for src in ("/* no byte-neutral return */\n    s32 func_80123400(s32 a) {\n        return a;\n    }\n\nvoid func_80123456(void) {\n}\n",
                "/* no byte-neutral return */\ns32 func_80123400(s32 a) { return a; }\n\nvoid func_80123456(void) {\n}\n"):
        ls = src.split("\n")
        if note_block(ls, sc.mask_text(src).split("\n"), ls.index("void func_80123456(void) {") + 1, ["func_80123456"] + COPY_NOTES):
            bad.append("the comment of the function before the site stays")
    row = "a.c\tf\tpin\tx\twall:w"
    if kept_rows([row, row.replace("a.c", "b.c"), row.replace("\tf\t", "\tg\t")], {"f": ("h.h", "// !FAKE: pin $4"), "g": ("g.h", "")}) != [row.replace("a.c", "h.h")]:
        bad.append("a residue row whose lever the shared text keeps")
    if moved_defs("# f\tsrc/a.c\tw\nf\tsrc/a.c\tw\nf\tsrc/b.c\tw\ng\tsrc/a.c\tw", {"f": "src/h.h"}) != ("# f\tsrc/a.c\tw\nf\tsrc/h.h\tw\ng\tsrc/a.c\tw", 2):
        bad.append("a view row's def_file")
    olds = {"a.c": ["void f(void) {", "    g();", "}"], "o.h": ["/* banner */", "extern int k;", "void f(void) {", "    h();", "}"]}
    two = [dict(private=True, tu="a.c", line=1, end=3, own="f"), dict(private=False, header="o.h", own="f", tu="b.c", line=1, end=1)]
    say = lambda b: sc._norm(sc.mask_text(b), [])
    if [text_home(two, say(b), olds.get) for b in ("void f(void) {\n    g();\n}", "extern int k;\nvoid f(void) {\n    h();\n}", "int z;")] != [("a.c", 1), ("o.h", 3), None]:
        bad.append("the removed copy a text came from")
    left = []
    if list(name_objects([A, dict(A, ov_X=1)], {}, {}, left)) != ["engData_80180000"] or len(left) != 1:
        bad.append("a refused object is left out and listed")
    site = ["", "#define SHARED_FN f", "#define SHARED_SLOT D_80190000", '#include "x.h"', "#undef SHARED_SLOT", "#undef SHARED_FN", ""]
    if param_block(site, 4) != (2, 6, {"SHARED_FN": "f", "SHARED_SLOT": "D_80190000"}):
        bad.append("the block of a parameterised include")
    if prototype("s16 * f(u8 a, Foo *b, int c[4], unsigned int d)\n{\n}\n", "f") != "extern s16 *f(u8, Foo *, int *, unsigned int);" or prototype("int f(a)\nint a;\n{\n}\n", "f") or prototype("int f()\n{\n}\n", "f") != "extern int f(void);":
        bad.append("a definition's prototype")
    if inlined("/* banner */\nint SHARED_FN(void) {\n    return SHARED_SLOT;\n}\n", {"SHARED_FN": "f", "SHARED_SLOT": "D_1"}, 5) != ["int f(void) {", "    return D_1;", "}", "", ""]:
        bad.append("a parameterised body written out")
    m = line_map(["a", "x = D_80180000;", "b", "c"], ["n", "a", "x = engData_80180004;", "c"])
    if carry("1-4", m) != "2-4" or carry("2,4", m) != "3,4" or carry("3", m) or carry("1-3", deletions(["a", "b", "c", "d"], ["a", "b", "d"])) != "1-2" or deletions(["a"], ["b"]):
        bad.append("a cite's lines")
    st = sweep_stages([None] * 40, ["a"] * 39 + ["b"])
    if st[0] != [0, 39] or len(st[1]) != 16 or sorted(sum(st, [])) != list(range(40)):
        bad.append("the sweep's stages hold every site once")
    row = lambda b, v: f"      - {{ binary: {b}, vram: 0x{v:08X}, name: f }}\n"
    text = "groups:\n  - id: X_1\n    source: c.h\n    members:\n" + row("ov_A", 1) + row("ov_B", 2) + "  - id: X_2\n    source: d.h\n    members:\n" + row("ov_A", 1)
    mem = lambda *x: [dict(binary=b, vram=v) for b, v in x]
    went, part = split_groups([dict(id="X_1", source="c.h", members=mem(("ov_A", 1), ("ov_B", 2))), dict(id="X_2", source="d.h", members=mem(("ov_A", 1))),
                               dict(id="X_3", source="d.h", binaries=["ov_A"])],
                              [({("ov_A", 1), ("ov_B", 1)}, {"c.h", "d.h"})])
    if went != [["X_2", "X_3"]] or part != {"X_1": {("ov_A", 1)}} or strip_members(text, part) != text.replace(row("ov_A", 1), "", 1):
        bad.append("a cls_ group keeps the members of other functions")
    same = [dict(id="X_1", source="c.h", members=mem(("ov_A", 1))), dict(id="X_1", source="d.h", members=mem(("ov_B", 2), ("ov_B", 3)))]
    refuses("a group that goes and shares its id", lambda: split_groups(same, [({("ov_A", 1)}, {"c.h"})]))
    refuses("a group that loses a member and shares its id", lambda: split_groups(same, [({("ov_B", 2)}, {"d.h"})]))
    if slot_block("f", ["D_1", "D_2"], '#include "x.h"') != ["#define SHARED_FN f", "#define SHARED_SLOT D_1", "#define SHARED_SLOT_B D_2", '#include "x.h"',
                                                            "#undef SHARED_SLOT_B", "#undef SHARED_SLOT", "#undef SHARED_FN"]:
        bad.append("a slot body's site")
    if slot_block("f", [], '#include "x.h"', [("engData_1", "D_1")]) != ["#define SHARED_FN f", "#define engData_1 D_1", '#include "x.h"', "#undef engData_1", "#undef SHARED_FN"]:
        bad.append("a slot body's site with an engData_ name")
    fl = Fleet.__new__(Fleet)
    fl.objs, fl.site = [{"ov_A": 1}, {"ov_B": 2}, {"ov_C": 9, "ov_D": 4}], collections.defaultdict(list, {("ov_A", 1): [0], ("ov_B", 2): [1], ("ov_C", 9): [2], ("ov_D", 4): [2]})
    fl.adopt({"engData_00000001": {"ov_A": 1, "ov_B": 2}})
    if fl.objs[0] is not fl.objs[1] or set(fl.by_name()) != {"engData_00000001", "engData_00000009"} or fl.object_at({"ov_B": 2}) != {"ov_A": 1, "ov_B": 2}:
        bad.append("objects.tsv joins the objects of one function at two addresses")
    for what, m in (("a part of an object", {"engData_00000009": {"ov_C": 9}}), ("a wrong name", {"engData_00000008": {"ov_E": 7}})):
        try:
            fl.adopt(m)
            bad.append(f"objects.tsv with {what}")
        except Refused:
            pass
    import types
    rows = {"ov_A": {1: dict(form="def", name="f", tu="a.c", line=1, end=3)}, "ov_A2": {1: dict(form="def", name="f", tu="a.c", line=1, end=3)},
            "ov_B": {2: dict(form="param-include", name="g", tu="b.c", line=2, header="c.h")}}
    fl = types.SimpleNamespace(forms=rows, lines=lambda _tu: ["#define SHARED_FN g", '#include "c.h"', "#undef SHARED_FN"])
    got = slot_sites(fl, {"b": {("a.c", 1): ["D_1"], ("b.c", 2): ["D_2"]}})["b"]
    if [(x["line"], x["end"], x["own"], x["at"], x["private"]) for x in got] != [(1, 3, "f", [("ov_A", 1), ("ov_A2", 1)], True), (1, 3, "g", [("ov_B", 2)], False)]:
        bad.append("the sites of a slot body, at many addresses")
    try:
        slot_sites(fl, {"b": {("a.c", 2): ["D_1"]}})
        bad.append("a slots.tsv row where no function is")
    except SystemExit:
        pass
    old = {"c.h": ["/* banner */", "void SHARED_FN(void) {", "    D_2();", "}"]}
    if slot_home(got, "void SHARED_FN(void)\n{\n    SHARED_SLOT();\n}\n", old.get) != ("c.h", 2):
        bad.append("the cls_ header a slot body came from")
    if slot_home(got, "void SHARED_FN(void)\n{\n    SHARED_SLOT(1);\n}\n", old.get):
        bad.append("a cls_ header with another text")
    before = [dict(id="X_1", source="c.h", members=mem(("ov_A", 1), ("ov_B", 2))), dict(id="S_b", source="b.h", members=mem(("ov_C", 3)))]
    after = [dict(id="S_b", source="b.h", members=[dict(binary=b, vram=v, name=n) for b, v, n in (("ov_A", 1, "f"), ("ov_B", 2, "g"), ("ov_C", 3, "h"))])]
    if new_homes(before, after) != {"c.h": "b.h", ("ov_A", "f"): "b.h", ("ov_B", "g"): "b.h", ("ov_C", "h"): "b.h"}:
        bad.append("where a cited line of an old header went")
    import tempfile
    with tempfile.TemporaryDirectory(dir=REPO / "cache") as td:          # a file without a site that a retyped object breaks
        d, fl = pathlib.Path(td), types.SimpleNamespace(ovs=[FIRST], dirs={FIRST: f"src/{FIRST}"}, twin_of={})
        every = {f"src/{FIRST}/{p.name}" for p in (REPO / "src" / FIRST).glob("*.c")}
        have = {min(every)}
        if siteless(fl, d, have):
            bad.append("no declaration and no edit: no file without a site to compile")
        (d / "decls.tsv").write_text("engData_80180000\textern s32 engData_80180000[];\n")
        rest = siteless(fl, d, have)
        broken = types.SimpleNamespace(compiled=lambda t, js: (dict(v="COMPILE" if t == rest[-1] and not js else "OK"), b""))
        res = judge_joint(broken, [(min(every), [dict(hdr="x.h")])] + [(t, []) for t in rest], 2)
        if set(rest) != every - have or [(t, h) for t, h, r in res if r["v"] != "OK"] != [(rest[-1], "no site")] or res[0][1] != "x.h":
            bad.append("a file without a site that a retyped object breaks")
    with tempfile.TemporaryDirectory(dir=REPO / "cache") as td:          # an engData_ name that overlay.h declares; ov_B still has a D_ name for it
        root, E = pathlib.Path(td), "engData_80180000"
        texts = {OVERLAY_H: f"#define O\n\nextern u8 {E}[]; /* rows */\nextern void f(void);\n", "src/ov_A/ov_A.h": "extern s32 D_80180010;\n",
                 "src/ov_B/ov_B.h": "extern u8 D_80190000[];\n"}
        for f, t in texts.items():
            (root / f).parent.mkdir(parents=True, exist_ok=True)
            (root / f).write_text(t)
        m, today = {"ov_A": 0x80180000, "ov_B": 0x80190000}, {"ov_A": E, "ov_B": "D_80190000"}
        fl = types.SimpleNamespace(ovs=["ov_A", "ov_B"], dirs={"ov_A": "src/ov_A", "ov_B": "src/ov_B"}, twin_of={}, objs=[m], by_name=lambda: {E: m},
                                   site={x: [0] for x in m.items()}, stacked={"ov_A": {E: 0x80180000}, "ov_B": {}}, today=lambda ov, t: today[ov],
                                   lines=lambda f: texts[f].split("\n"))
        if header_forms(fl, m) != {f"extern u8 {E}[];": 2}:
            bad.append("overlay.h's line speaks for the overlays that call the object so")
        done = apply_decls(fl, [(E, f"extern s16 {E}[];", "")], root, lambda ov, n: today[ov])
        if done != [OVERLAY_H, "src/ov_B/ov_B.h"] or {f: (root / f).read_text() for f in texts} != {
                f: t if "ov_A" in f else t.replace("extern u8", "extern s16") for f, t in texts.items()}:
            bad.append("a retyped shared name changes overlay.h's line and the D_ line, and adds none")
    obj = (REPO / "build/src/ov_SC01_000/ov_SC01_000.o").read_bytes()
    rel = next((o, n) for o, t, n in sb.elf_parts(obj)[2][".text"] if t == 6 and n.startswith("D_801"))
    at = obj.index(sb.elf_parts(obj)[0][".text"]) + rel[0]
    moved = obj[:at] + bytes([obj[at] ^ 4]) + obj[at + 1:]
    addr = lambda x: int(x[2:], 16) if re.fullmatch(r"D_[0-9A-F]{8}", x) else None
    if resolved(obj, addr) != resolved(obj, addr) or resolved(moved, addr) == resolved(obj, addr):
        bad.append("a changed addend")
    if resolved(obj, lambda x: addr(x) + 4 if x == rel[1] else addr(x)) == resolved(obj, addr):
        bad.append("a wrong slot map")
    print("share_twins --selftest: " + (f"FAILED: {bad}" if bad else "28 planted cases OK"))
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--probe", action="store_true", help="judge every text of the families at every member; edit nothing")
    ap.add_argument("--sweep", action="store_true", help="the core families without one body (or --only): each text until it refuses; edit nothing")
    ap.add_argument("--propose", default="", metavar="DIR", help="write DIR/picks.tsv and decls.tsv for --only from --sweeps; --joint judges them")
    ap.add_argument("--sweeps", default="", metavar="DIR[,DIR]", help="--propose: output directories of --sweep; the later one wins")
    ap.add_argument("--joint", default="", metavar="DIR", help="judge DIR/picks.tsv, decls.tsv and edits.tsv together, each file once; edit nothing")
    ap.add_argument("--land", default="", metavar="DIR", help="land DIR (as for --joint) after its objects are renamed, built and committed")
    ap.add_argument("--inline", action="store_true", help="write the parameterised (cls_) includes of --only out as copies, after --map and before rename_sym.py --bulk")
    ap.add_argument("--settle", default="", metavar="LOG", help="carry the cites `decl_headers.py remap --apply` lists in LOG; once, before the commit")
    ap.add_argument("--dry-run", action="store_true", help="--land: judge and count, write nothing")
    ap.add_argument("--label", default="twins", help="--land: the label in the restruct ledger and the logs")
    ap.add_argument("--map", default="", metavar="FILE", help="write the rename map of --joint/--land's objects, or with --core of every object all overlays have; edit nothing")
    ap.add_argument("--linked", default="", metavar="FILE", help="--joint, --land: the approved (function, object) pairs that may match only once linked")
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
    if a.sweep:
        fl = Fleet(a.jobs)
        log(f"share_twins: census {time.time() - t0:.0f} s")
        run_sweep(fl, [int(x, 16) for x in a.only.split(",") if x] or core_families(fl), pathlib.Path(a.out or RUN / "out"), a.jobs)
        log(f"share_twins: sweep done; {time.time() - t0:.0f} s")
    if a.propose:
        fl = Fleet(a.jobs)
        run_propose(fl, pathlib.Path(a.propose), [pathlib.Path(x) for x in a.sweeps.split(",") if x], [int(x, 16) for x in a.only.split(",") if x])
    if a.inline:
        run_inline(Fleet(a.jobs), [int(x, 16) for x in a.only.split(",") if x])
    if a.settle:
        sys.exit(1 if run_settle(a.settle) else 0)
    if a.map:
        fl = Fleet(a.jobs)
        objs = [m for m in fl.objs if len(m) == len(fl.ovs)] if a.core else picked_objects(fl, pathlib.Path(a.joint)) if a.joint else sys.exit("share_twins: --map needs --core or --joint DIR")
        refused = write_map(fl, objs, pathlib.Path(a.map))[2]
        log(f"share_twins: {time.time() - t0:.0f} s")
        sys.exit(1 if refused else 0)
    if a.land:
        done = run_land(Fleet(a.jobs), pathlib.Path(a.land), pathlib.Path(a.out or RUN / "out"), a.jobs, a.label, a.dry_run, a.linked)
        log(f"share_twins: landing {'done' if done else 'NOT CLEAN'}; {time.time() - t0:.0f} s")
        if done and not a.dry_run and any(NAME.fullmatch(n) for n, _d, only in read_decls(pathlib.Path(a.land)) if not only):
            log("  next, before remap: build, tools/decl_census.py -j 16, tools/decl_headers.py hoist: decls.tsv wrote engData_ lines in dir headers, "
                "those with one type go to include/overlay.h")
        sys.exit(0 if done else 1)
    if a.joint:
        bad = run_joint(Fleet(a.jobs), pathlib.Path(a.joint), pathlib.Path(a.out or RUN / "out"), a.jobs, a.linked)
        log(f"share_twins: joint done; {time.time() - t0:.0f} s")
        sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
