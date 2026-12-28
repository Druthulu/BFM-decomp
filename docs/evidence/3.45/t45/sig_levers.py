#!/usr/bin/env python3
"""sig_levers.py — 3.45 T45.c3-c4: is a wrong signature behind the levers of config/lever_residue.tsv? (evidence script, not a gate)

  sig_levers.py [-j N]                         # the table: sig-levers.tsv, unread-args.tsv (beside this script)
  sig_levers.py --rev REV --only FUNC [--c-file F] [--out F]   # one tree, some functions, rows on stdout (F: no residue row needed)

Two trees are measured: BASE (the commit before this task's corrections, `git archive`d into .run/) and the working tree. The rows are
BASE's; `action` says what the working tree does with a fault (the same call or definition measured again there).

Asm side: tools/sig_evidence.py's `analyze` on the original bytes of one instance (the least binary, address) of the function.
C side: the function's own TU through the build's cpp and cc1 with -dd: the last RTL dump lists every call_insn with the argument
registers the C passes (casts, KR_AS and pointer calls included) and whether it takes a result. Calls pair one to one, in order.
Declared words: the declarations and definitions the TU sees, joined by address as sig_evidence.py --compare joins them.

State of an argument register at a call, for words past the declaration: `proven` = written since the last call event, read nowhere
else and reaching no other call (gcc 2.7.2 deletes dead writes); `read` = written, but the value is also used elsewhere or can reach a
second call; `incoming` = still the function's own parameter register. `held` (on `self`) = see held(): a parameter the C lacks or does not
pass on is still needed at the call. Needs a build and build/sig_evidence/census.jsonl
(tools/sig_evidence.py).
"""
import argparse, collections, json, multiprocessing as mp, os, pathlib, re, shutil, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

HERE = pathlib.Path(__file__).resolve().parent
REPO = HERE.parents[3]
VENV = REPO / ".venv/bin/python"
if "rabbitizer" not in sys.modules:
    try:
        import rabbitizer                                           # noqa: F401
    except ImportError:
        os.execv(str(VENV), [str(VENV), str(pathlib.Path(__file__).resolve()), *sys.argv[1:]])
sys.path.insert(0, str(REPO / "tools"))
import sig_evidence as S                                            # noqa: E402
import scratch_cmp as SC                                            # noqa: E402

BASE = "1c5aa6c3df"
RESIDUE = "config/lever_residue.tsv"
COLS = ["file", "func", "instances", "levers", "pins", "call", "callee", "declared", "register", "state", "pinned", "callee_reads",
        "fleet_sites", "cites", "verdict", "action"]
RANKV = ["arg-missing", "ret-missing", "ret-type", "param-type", "weak", "ok"]
PINREG = {"v0": 2, "v1": 3, "a0": 4, "a1": 5, "a2": 6, "a3": 7}
WIDE = {"int", "long", "unsigned int", "unsigned long", "s32", "u32", "unsigned", "signed int"}
ROOT = REPO


def parse_file(rel):                                                # sig_evidence's _parse_file on the tree being measured
    try:
        return rel, S.parse_text(rel, (ROOT / rel).read_text(errors="surrogateescape"))
    except OSError:
        return rel, None


def scratch():
    ph = json.loads((REPO / ".claude/pa.json").read_text()).get("phase") if (REPO / ".claude/pa.json").exists() else None
    d = REPO / ".run" / str(ph or "3.45") / "sig_levers"
    d.mkdir(parents=True, exist_ok=True)
    return d


def tree(rev):
    if rev is None:
        return REPO
    d = scratch() / rev.replace("~", "_").replace("/", "_")
    if not d.exists():
        tmp = d.with_suffix(".tmp")
        shutil.rmtree(tmp, ignore_errors=True)
        tmp.mkdir()
        a = subprocess.run(["git", "archive", rev, "src", "include", "config"], cwd=REPO, capture_output=True, check=True).stdout
        subprocess.run(["tar", "-x", "-C", str(tmp)], input=a, check=True)
        tmp.rename(d)
    return d


# ------------------------------------------------------------------------------------------------ C side
def rtl_calls(root, cmds, obj, out):
    """{C function name: [(callee name | None for a pointer call, {argument registers passed}, result mode | None)]} of one TU."""
    stages = cmds[obj].split("pipefail; ", 1)[1].split(" | ")
    out.mkdir(parents=True, exist_ok=True)
    cpp = re.sub(r"-MMD -MP -MT \S+ -MF \S+", "", stages[0])
    cc1 = stages[1].replace("tools/bin/", str(REPO / "tools/bin") + "/")
    i = out / "t.i"
    with i.open("wb") as fh:
        subprocess.run(cpp, shell=True, cwd=root, stdout=fh, stderr=subprocess.DEVNULL, check=True)
    r = subprocess.run(cc1 + " -dr -dg -dJ -dd t.i -o t.s", shell=True, cwd=out, capture_output=True, text=True, errors="replace")
    if r.returncode:
        raise SystemExit(f"sig_levers: {obj} does not compile in {root}: {r.stderr[-300:]}")
    dump = next(p for p in (out / f"t.i.{x}" for x in ("dbr", "jump2", "greg", "rtl")) if p.exists() and p.stat().st_size)
    res, cur = {}, None
    text = dump.read_text(errors="replace")
    parts = re.split(r"^;; Function (\S+)$", text, flags=re.M)
    for name, body in zip(parts[1::2], parts[2::2]):
        cur = res[name] = []
        for m in re.finditer(r"\(call_insn[ /]", body):
            d, j = 0, m.start()
            while True:
                if body[j] == '"':
                    j = body.index('"', j + 1)
                d += (body[j] == "(") - (body[j] == ")")
                j += 1
                if d == 0:
                    break
            t = body[m.start():j]
            sym = re.search(r'\(call \(mem:\w+ \(symbol_ref\S* \("([^"]+)"\)', t)
            got = re.search(r"\(set \(reg(?:/\w)*:(\w+) 2 v0\)\s*\(call ", t)
            uses = {int(x) for x in re.findall(r"\(use \(reg(?:/\w)*:\w+ (\d+) ", t)}
            cur.append((sym.group(1) if sym else None, {u - 4 for u in uses if 4 <= u <= 7}, got.group(1) if got else None))
    shutil.rmtree(out)
    return res


# ------------------------------------------------------------------------------------------------ asm side
def body_of(fleet, b, va, nb):
    B = fleet.bins[b]
    o = va - B["base"]
    return struct.unpack_from(f"<{nb // 4}I", B["data"], o)


def flow(ins, i):
    """Successors of instruction i (S.EXIT, S.UNRES; a call's delay slot goes on behind the call)."""
    if i and ins[i - 1].ds:
        x = ins[i - 1]
        if x.kind in ("jal", "jalr", "bal"):
            return [i + 1]
        t = i + x.simm if x.kind in ("br", "b") else None
        return [t, i + 1] if x.kind == "br" else [t] if x.kind == "b" else [S.EXIT] if x.kind == "ret" else [S.UNRES]
    return [i + 1]


def held(words, r):
    """{k: (scratch write, its register, call)} — $a_k is never read or written before a call it reaches, yet on that way a value that is
    no argument was put into a later argument register. gcc 2.7.2 hands out registers in order ($2, $3, $4 ...): it passes over $a_k only
    when $a_k is still needed, so the function's own parameter k goes on into that call."""
    ins, n, out = [S.dec(w) for w in words], len(words), {}
    calls = {c + 1: c for c, kind, *_ in r["sites"]}
    for k in range(3):
        bit, seen, st, hit = 1 << (4 + k), set(), [0], set()
        while st:
            q = st.pop()
            if q < 0 or q >= n or q in seen:
                continue
            seen.add(q)
            if ins[q].writes & bit:
                continue
            if q in calls:
                hit.add(calls[q])
                continue
            st += flow(ins, q)
        if not hit or any(ins[q].reads & bit for q in seen):
            continue
        for m in sorted(seen):
            for j in range(k + 1, 4):
                if ins[m].writes >> (4 + j) & 1:
                    s2, w, rd = set(), flow(ins, m) if m not in calls else [], False
                    while w and not rd:
                        q = w.pop()
                        if q < 0 or q >= n or q in s2:
                            continue
                        s2.add(q)
                        rd = bool(ins[q].reads >> (4 + j) & 1)
                        if not ins[q].writes >> (4 + j) & 1 and q not in calls:
                            w += flow(ins, q)
                    if rd and k not in out:
                        out[k] = (m, j, min((c for c in hit if c > m), default=min(hit)))
    return out


def ret_writes(words, r):
    """[insn] — writes of $v0 that reach an exit and that nothing reads on any path (a jump-table jump on the way: no proof)."""
    ins = [S.dec(w) for w in words]
    n = len(ins)
    out = []
    for m in sorted({w for _, ws in r["exits"] for w in ws if type(w) is int and w >= 0}):
        seen, st, good, ex = set(), flow(ins, m), True, False
        while st and good:
            q = st.pop()
            if q == S.EXIT:
                ex = True
            elif q < 0 or q >= n:
                good = False
            elif q not in seen:
                seen.add(q)
                x = ins[q]
                if x.reads >> 2 & 1:
                    good = False
                elif not x.writes >> 2 & 1 and not (q and ins[q - 1].kind in ("jal", "jalr", "bal")):
                    st += flow(ins, q)
        if good and ex:
            out.append(m)
    return out


def side(rev, want, jobs, only=None):
    """{(file, func): record} of the residue functions measured in one tree."""
    global ROOT
    ROOT = root = tree(rev)
    S._parse_file = parse_file
    S.ac().REPO, keep = root, S.ac().REPO
    inp = S.compare_inputs(jobs)
    S.ac().REPO = keep
    parsed, tus, symtab, images, stacks, cls_of = inp[:6]
    J = S.join_fns(parsed, tus, symtab, images, stacks, cls_of)
    recs, miss = {}, []
    by = collections.defaultdict(list)
    for b, va, h, f, ln, name, d, I in J["defs"]:
        by[(f, d["name"])].append((b, va, h, ln, name, d, I))
        if name != d["name"]:
            by[(f, name)].append((b, va, h, ln, name, d, I))
    for key in want:
        xs = sorted(by.get(key, []), key=lambda x: x[:2])
        if xs:
            recs[key] = xs
        else:
            miss.append(key)
    objs = sorted({min(xs[0][6]["objs"]) for xs in recs.values()})
    cmds, bad = SC.compile_cmds(objs)
    if bad:
        raise SystemExit(f"sig_levers: make names no compile line for {bad[:5]}")
    cmds = dict(cmds)
    work = scratch() / f"tu_{rev or 'tree'}"
    with ThreadPoolExecutor(jobs) as ex:
        rtl = dict(zip(objs, ex.map(lambda o: rtl_calls(root, cmds, o, work / o.replace("/", "__")), objs)))
    shutil.rmtree(work, ignore_errors=True)
    # what a TU sees of an address: {(object, vaddr): [declaration]}, and the definitions of an address
    seen = collections.defaultdict(list)
    os_ = set(objs)
    for b, f, ln, dc, ob, va, h, owners, dd in J["decls"]:
        for o in ob & os_:
            seen[(o, va)].append((f"{f}:{ln}", dc))
    return dict(recs=recs, miss=miss, rtl=rtl, seen=seen, def_at=J["def_at"], place=J["place"], resolve=J["resolve"], decls=J["decls"],
                cls_of=cls_of)


def load_census():
    out = {}
    if not (S.OUT_DIR / "census.jsonl").exists():
        raise SystemExit("sig_levers: no build/sig_evidence/census.jsonl: run `.venv/bin/python tools/sig_evidence.py -j 16` first (after a build)")
    with (S.OUT_DIR / "census.jsonl").open() as fh:
        for ln in fh:
            r = json.loads(ln)
            out[r["h"]] = r
    return out


def site_table(fleet, cen, jobs):
    """{(vaddr, class): the call-site evidence of that function}. The census keeps it per class, and one class holds every function with
    the same bytes (all the empty ones): here each address is its own callee. Same fields as a census row's args and ret."""
    S._FLEET = fleet
    cls_of = {(b, int(v, 16)): h for h, r in cen.items() for b, v, _ in r["instances"]}
    at = collections.defaultdict(set)
    for (b, v), h in cls_of.items():
        at[v].add(h)
    hs = sorted(cen)
    first = [(cen[h]["instances"][0][0], int(cen[h]["instances"][0][1], 16), cen[h]["nins"] * 4) for h in hs]
    with mp.get_context("fork").Pool(jobs) as p:
        res = p.map(S._work, first, chunksize=32)
    T = collections.defaultdict(lambda: dict(n=0, unset=collections.Counter(), proven=collections.defaultdict(list), site=collections.defaultdict(collections.Counter),
                                             reads=collections.Counter(), cite=[]))
    for h, r in zip(hs, res):
        for b, v, _ in cen[h]["instances"]:
            va, inc = int(v, 16), set(r["fwd"])
            targets = {c: (t, cl) for c, _, t, cl in S.call_targets(r, fleet.bins, b, va, int(cen[h]["instances"][0][1], 16))}
            for c, kind, _, oc, _, widths, proof in r["sites"]:
                if c not in targets:
                    continue
                t, cl = targets[c]
                g = cls_of.get((cl[0], t)) if len(cl) == 1 else next(iter(at[t])) if not cl and len(at.get(t, ())) == 1 else None
                if g is None:
                    continue
                e = T[(t, g)]
                e["n"] += 1
                for k, w in widths.items():
                    e["site"][k][w] += 1
                for k in range(4):                                  # neither written nor the caller's own parameter: against an argument
                    e["unset"][k] += k not in proof and (k, c) not in inc
                for k, m in proof.items():
                    if m is not None:
                        e["proven"][k].append((b, va + 4 * m))
                if "read" in oc:
                    e["reads"][oc["read"][1]] += 1
                    e["cite"].append((b, va + 4 * oc["read"][0]))
    return T


def own_row(cen, table, va, h):
    """The census row of one function with the site evidence of its own address."""
    r, e = cen.get(h), table.get((va, h))
    if r is None:
        return None
    e = e or dict(n=0, unset={}, proven={}, site={}, reads={}, cite=[])
    return dict(r, sites=e["n"], unset=e["unset"], proven=e["proven"], site_w=e["site"], reads=e["reads"], rcite=e["cite"])


# ------------------------------------------------------------------------------------------------ rows
def declared_of(sd, obj, b, va):
    """(words | None for `()` , varargs, text, sv) — the callee's definition (own image, then the stack), else what the TU declares."""
    h, own = sd["place"](b, va)
    ds = [x for o in (own if h else [b]) for x in sd["def_at"].get((o, va), [])]
    if ds:
        d = min(ds, key=lambda x: x[:4])[4]
        return d["words"], d["varargs"], f"{d['ret']} ({d['params'] or ''})", d["sv"], d["ret"], d["params"]
    dc = [d for _, d in sd["seen"].get((obj, va), [])]
    full = [d for d in dc if d["params"] != ""] or dc
    if not full:
        return None, False, "undeclared", False, None, ""
    d = full[-1]
    return (d["words"] if d["params"] != "" else None), d["varargs"], f"{d['ret']} ({d['params']})", d["sv"], d["ret"], d["params"]


def narrow_params(params):
    """[width | None] per parameter of a plain scalar spelling: 's16', 'u16', 's8', 'u8', 'wide', None (pointer, struct, word count unclear)."""
    out = []
    for p in S.split_top(params):
        if "*" in p or "(" in p or "[" in p or p.strip() in ("", "void", "..."):
            out.append(None)
            continue
        t = [x for x in re.findall(r"\w+", p) if x not in ("const", "volatile", "register")]
        s = " ".join(t)
        for rx, k in ((r"^(s16|short|signed short)\b", "s16"), (r"^(u16|unsigned short|ushort)\b", "u16"), (r"^(s8|signed char)\b", "s8"),
                      (r"^(u8|char|unsigned char|uchar|byte)\b", "u8"), (r"^(s32|u32|int|long|unsigned|signed)\b", "wide")):
            if re.match(rx, s):
                out.append(k)
                break
        else:
            out.append(None)
    return out


KIND_W = {"andi:0xffff": "u16", "andi:0xff": "u8", "sll:16": "s16", "sll:24": "s8"}
RET_W = {"s16": "s16", "short": "s16", "u16": "u16", "unsigned short": "u16", "s8": "s8", "u8": "u8", "char": "u8", "unsigned char": "u8",
         "signed char": "s8"}


def type_rows(row, params, ret):
    """[(register, evidence, verdict)] — parameter and return types against the fleet's width evidence. Both sides (every site converts
    and the body itself converts to the same width) = proven; one side = weak."""
    out = []
    a, n = row["args"], row["sites"]
    ps = narrow_params(params)
    for k in range(min(4, len(ps))):
        site = dict(row["site_w"].get(k, {}))
        use = KIND_W.get(a["widths"]["use"].get(str(k), ""))
        dec = ps[k]
        if dec is None:
            continue
        full = n and len(site) == 1 and sum(site.values()) == n
        cls = next(iter(site)) if full else None
        if dec == "wide" and full and use == cls:
            out.append((f"$a{k}", f"declared {dec}; {n} of {n} sites pass {cls}, the body converts to {use} first", "param-type"))
        elif dec == "wide" and (full and n >= 2 or use in ("s16", "s8")):
            out.append((f"$a{k}", f"declared {dec}; sites {site or 'none narrow'} of {n}; body reads "
                        f"{a['widths']['use'].get(str(k), 'nothing')}: one side only", "weak"))
        elif dec != "wide" and full and use and cls == use and cls != dec:
            out.append((f"$a{k}", f"declared {dec}; {n} of {n} sites pass {cls}, the body converts to {use}", "param-type"))
    rd = row["reads"]
    ex = [x[5:] for x in row["ret_width"] if x.startswith("exit:")]
    if ret is not None:
        nr = S.nret(ret)
        dec = RET_W.get(nr, "wide" if nr in WIDE else None)
        ks = {KIND_W.get(k) for k in rd}
        k1 = next(iter(ks)) if len(ks) == 1 else None
        if dec and k1 and k1 != dec:
            both = ex == [k1]
            out.append(("$v0", f"declared {nr}; all {sum(rd.values())} reads convert to {k1}; exits {ex or 'full'}", "ret-type" if both else "weak"))
    return out


def rows_of(sd, fleet, cen, table, key, lev, resid):
    f, func = key
    xs = sd["recs"][key]
    b, va, h, ln, name, d, I = xs[0]
    obj = min(I["objs"])
    nb = next(x[1] for x in fleet.bins[b]["rows"] if x[0] == va)
    words = body_of(fleet, b, va, nb)
    B = fleet.bins[b]
    r = S.analyze(words, va, B["base"], B["data"])
    nxt = min((x[0] for x in fleet.bins[b]["rows"] if x[0] >= va + nb), default=va + nb)
    pins = lev.get(key, {})
    inst = len({(x[0], x[1]) for x in xs})
    head = [f, func, str(inst), resid, ",".join(sorted(pins)) or "-"]
    out = []

    def add(call, callee, decl, reg, state, reads, sites, cites, verdict, ck):
        num = PINREG.get(reg.strip("$"), -1)
        out.append((ck, head + [call, callee, decl, reg, state, "yes" if f"${num}" in pins else "no", reads, sites, cites, verdict]))

    cv = lambda i: S.cite(fleet, b, va + 4 * i)
    calls = sd["rtl"][obj].get(d["name"] if d["name"] != "SHARED_FN" else name) or sd["rtl"][obj].get(name) or []
    if len(calls) > sum(x[1] != "j" for x in r["sites"]) and nxt > va + nb:    # a row Ghidra cut at a jump table (main 0x8002B0B4)
        words = body_of(fleet, b, va, nxt - va)
        r = S.analyze(words, va, B["base"], B["data"])
        words = words[:r["last"] + 1]
        r = S.analyze(words, va, B["base"], B["data"])
    asm = [s for s in r["sites"] if s[1] != "j"]

    def same(s, c):
        t = sd["resolve"](b, c[0])[0] if c[0] else None
        return (c[0] is None) == (s[1] == "jalr") and (t is None or t == s[2])

    if len(calls) < len(asm):                                       # a jal inside an asm statement is no call_insn
        ks, j = [], 0
        for s in asm:
            hit = j < len(calls) and same(s, calls[j])
            ks.append(calls[j] if hit else (f"0x{s[2]:08X}" if s[2] else None, None, "?"))
            j += hit
        calls = ks if j == len(calls) else calls
    ok_align = len(calls) == len(asm) and all(same(s, c) or c[2] == "?" for s, c in zip(asm, calls))
    if not ok_align:
        add("*", "-", "-", "-", "-", "-", "-", f"{len(asm)} calls in the original, {len(calls)} in the C's RTL: not paired", "weak", "pair")
    checked = collections.Counter()
    groups = collections.OrderedDict()
    for i, s in enumerate(asm):
        c, kind, t, oc, setup, widths, proof = s
        passed, res = (calls[i][1], calls[i][2]) if ok_align else (None, "?")
        checked[kind] += 1
        if kind == "jalr":
            D, va_, decl, sv, dret, crow, cn = None, False, "pointer", False, None, None, "jalr"
        else:
            D, va_, decl, sv, dret, _ = declared_of(sd, obj, b, t)
            hh, _o = sd["place"](b, t)
            crow = own_row(cen, table, t, hh) if hh else None
            cn = calls[i][0] if ok_align and calls[i][0] else f"0x{t:08X}"
        reads = S.callee_reads(crow) if crow else {}
        sp = crow["proven"] if crow else {}
        n = crow["sites"] if crow else 0
        inc = {k for k, cc in r["fwd"] if cc == c}
        for k in range(max(4, setup)):
            st = "proven" if proof.get(k) is not None else "read" if (k in proof or k >= 4 and setup > k) else "incoming" if k in inc else None
            if st is None or va_ or sv:
                continue
            in_decl = D is not None and k < D
            in_pass = passed is not None and k in passed
            if in_decl and (in_pass or passed is None or k >= 4):
                continue
            if kind == "jalr" and (in_pass or passed is None or k >= 4):
                continue
            creads = k in reads
            fp = len(sp.get(k, ()))
            cast = in_pass and not in_decl
            un = crow["unset"].get(k, 0) if crow else 0
            shown = fp and (not un or fp > un)                      # some site proves the argument and few or none speak against it
            if st == "proven" and (kind == "jalr" or shown) or creads or (st == "read" and shown and not in_decl):
                v = "arg-missing"
            elif st == "proven" or cast and D is not None or st == "read" and f"${4 + k}" in pins and (kind == "jalr" or fp or n < 2):
                v = "weak"
            elif st == "read" and f"${4 + k}" in pins:              # pinned, but no site of several proves it and the callee ignores it
                v = "ok"
            else:
                continue                                            # a value left over in the register, no sign of an argument
            if st == "incoming" and creads and D is None and in_pass:
                continue
            if D is None and in_pass:                               # `()` in the declaration, passed by the call: no words to fall short of
                continue
            reg = f"$a{k}" if k < 4 else f"sp+0x{16 + 4 * (k - 4):x}"
            site = cv(proof[k]) if st == "proven" else cv(c)
            note = " (the C passes it through a cast)" if cast else " (the C does not pass it)"
            if v == "weak":
                note += (f"; {fp} of {n} sites prove an argument, {un} leave the register unset" if st == "proven" else
                         "; lacking: the value is also used elsewhere" + ("" if kind == "jalr" else ", the callee does not read it"))
            elif v == "ok":
                note += "; the callee does not read it and no site proves it: a value left in the register"
            g = groups.setdefault((cn, decl, reg, st, v, note), [t, [], reads.get(k), f"{fp} proven, {un} unset", n])
            g[1].append(site)
        if ok_align and res is None and ("read" in oc or "v1" in oc):
            m = oc["read"][0] if "read" in oc else oc["v1"]
            g = groups.setdefault((cn, decl, "$v0" if "read" in oc else "$v1", "read after the call", "ret-missing",
                                   " (the C's call takes no result)"), [t, [], None, 0, n])
            g[1].append(cv(m))
        if crow and kind != "jalr" and not va_:
            D_ = declared_of(sd, obj, b, t)
            for reg, ev, v in type_rows(crow, D_[5], D_[4]):
                groups.setdefault((cn, decl, reg, "type", v, " " + ev), [t, [S.cite(fleet, *min(crow["rcite"])) if reg == "$v0" else cv(c)], None, 0, n])
    for (cn, decl, reg, st, v, note), (t, cs, rd, fp, n) in groups.items():
        add("jalr" if cn == "jalr" else "jal", cn, decl, reg, st, rd or "-", f"{fp or '0 proven'} of {n}" if t else "-",
            f"{cs[0]}{f' +{len(cs) - 1} sites' if len(cs) > 1 else ''}{note}", v, (cn if cn == "jalr" else t, reg))
    # the function itself
    own = own_row(cen, table, va, h)
    decl = f"{d['ret']} ({d['params'] or ''})"
    sp = own["proven"]
    n = own["sites"]
    if not d["varargs"] and not d["sv"]:
        for k in sorted(sp):
            if k >= d["words"]:
                add("self", name, decl, f"$a{k}", "proven", S.callee_reads(own).get(k, "-"), f"{len(sp[k])} proven, {own['unset'].get(k, 0)} unset of {n}", S.cite(fleet, *min(sp[k])),
                    "arg-missing" if len(sp[k]) > own["unset"].get(k, 0) else "weak", ("self", f"$a{k}"))
    for k, (m, j, c) in held(words, r).items():
        x = asm[[s[0] for s in asm].index(c)] if c in [s[0] for s in asm] else None
        passed = calls[asm.index(x)][1] if x and ok_align else None
        if passed is not None and k in passed or own['unset'].get(k):         # passed on, or a caller leaves $a_k unset
            continue
        add("self", name, decl, f"$a{k}", "held", S.callee_reads(own).get(k, "-"), f"{len(sp.get(k, ()))} proven, {own['unset'].get(k, 0)} unset of {n}",
            f"{cv(c)}; {cv(m)} (a scratch value goes to $a{j} although nothing reads or writes $a{k} before the call)", "weak", ("held", f"$a{k}"))
    uses = f"{sum(own['reads'].values())} of {n} sites read the result"
    if d["ret"] == "void":
        ws = ret_writes(words, r)
        if ws:
            allx = all(any(type(w) is int and w in ws for w in xw) for _, xw in r["exits"])
            add("self", name, decl, "$v0", "written unread before the exit", "-", uses, cv(ws[0]),
                "ret-missing" if allx else "weak", ("self", "$v0"))
    for reg in ("$2", "$3"):
        if reg in pins:
            calls_rd = [s for s in asm if ("read" if reg == "$2" else "v1") in s[3]]
            ex = [w for _, xw in r["exits"] for w in xw]
            isret = any(w != S.ENTRY for w in ex) and d["ret"] != "void" and reg == "$2"
            say = ("the function's result reaches $v0" if isret else "not the function's result") + \
                f"; {len(calls_rd)} calls whose result the original reads, " + \
                (f"{sum(1 for s in calls_rd if ok_align and calls[asm.index(s)][2] is None)} of them without a result in the C")
            add("self", name, decl, "$v0" if reg == "$2" else "$v1", "pin", "-", uses, say, "ok", ("pin", reg))
    for reg, ev, v in type_rows(own, d["params"], d["ret"]):
        add("self", name, decl, reg, "type", "-", f"{n} sites", (S.cite(fleet, *min(own["rcite"])) if reg == "$v0" else cv(0)) + " " + ev, v, ("type", reg))
    if not out or all(x[1][-1] == "ok" for x in out):
        add("all", "-", decl, "-", "-", "-", f"{n} sites", f"{b}:0x{va:08X}: {checked['jal'] + checked['bal']} jal, {checked['jalr']} jalr; no argument "
            "or result past the declarations", "ok", "all")
    return out


def unread_args(sd, fleet, cen, table, skip):
    """Callees whose sites prove an argument their definition (or, without C, their declaration) does not have. Rows of one name and
    one definition are added up (an overlay's own class of a shared body); the last field says whether a lever function calls it."""
    decl_at, defs = {}, {}
    for b, f, ln, dc, ob, va, h, owners, dd in sd["decls"]:
        if dc["params"] != "":
            decl_at.setdefault((va, h), (dc["words"], f"{dc['ret']} ({dc['params']})", f"{f}:{ln}", dc["varargs"] or dc["sv"], dc["name"]))
    for (b, va), xs in sorted(sd["def_at"].items()):
        _, f, ln, name, d, I = xs[0]
        defs.setdefault((va, sd["cls_of"].get((b, va))), (d["words"], f"{d['ret']} ({d['params']})", f"{f}:{ln}", d["varargs"] or d["sv"], name))
    out = {}
    for key, e in sorted(table.items()):
        x = defs.get(key) or decl_at.get(key)
        if not x or x[3]:
            continue
        ks = [k for k in sorted(e["proven"]) if k >= x[0]]
        if ks:
            o = out.setdefault((x[4], x[2]), [x, 0, [], 0, False, 0])
            o[1] = max(o[1], ks[-1] + 1)
            o[2] += e["proven"][ks[-1]]
            o[3] += e["n"]
            o[4] |= key in skip
            o[5] += e["unset"][ks[-1]]
    return [[n, f, x[1], str(x[0]), str(w), f"{len(c)}/{t}", str(un), S.cite(fleet, *min(c)), "yes" if sk else "no"]
            for (n, f), (x, w, c, t, sk, un) in sorted(out.items())]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-j", type=int, default=16)
    ap.add_argument("--rev")
    ap.add_argument("--only", action="append")
    ap.add_argument("--c-file")
    a = ap.parse_args()
    one = bool(a.only)
    rev = a.rev or (None if one else BASE)
    resid = collections.defaultdict(list)
    for ln in (tree(rev if one else BASE) / RESIDUE).read_text().splitlines():
        c = ln.split("\t")
        if len(c) > 2 and not ln.startswith("#") and c[0] != "file":
            resid[(c[0], c[1])].append(c[2])
    want = sorted(resid)
    if a.only:
        want = [k for k in want if k[1] in a.only] if not a.c_file else [(a.c_file, x) for x in a.only]
    fleet, _ = S.load_fleet()
    cen = load_census()
    have = {b: {x[0] for x in B["rows"]} for b, B in fleet.bins.items()}
    for r in cen.values():                                          # functions the census added (no sig row)
        for b, v, nm in r["instances"]:
            if int(v, 16) not in have[b]:
                fleet.bins[b]["rows"].append((int(v, 16), r["nins"] * 4, r["h"], nm))
    table = site_table(fleet, cen, a.j)
    b_ = side(rev, want, a.j)
    lev = levers(tree(rev), want)
    base = {k: rows_of(b_, fleet, cen, table, k, lev, ",".join(sorted(set(resid.get(k, ["-"]))))) for k in want if k in b_["recs"]}
    if one:
        for k in want:
            for _, r in base.get(k, []):
                print("\t".join(r))
        print("no definition placed:", b_["miss"], file=sys.stderr)
        return
    t_ = side(None, want, a.j)
    lt = levers(REPO, want)
    tree_rows = {k: rows_of(t_, fleet, cen, table, k, lt, "") for k in want if k in t_["recs"]}
    notes = {}
    p = HERE / "sig-levers-notes.tsv"                               # why a fault stayed: file func callee register note
    if p.exists():
        for ln in p.read_text().splitlines()[1:]:
            c = ln.split("\t")
            notes[tuple(c[:4])] = c[4]
    lines, cnt = [], collections.Counter()
    for k in want:
        if k not in base:
            why = "a macro definition, no function" if k[1] == "ENGINE_SHB" else "asm outside any function: no signature" if not k[1] else \
                "no definition placed"
            lines.append([*k, "0", ",".join(sorted(set(resid[k]))), "-", *["-"] * 8, why, "weak" if "placed" in why else "ok", "-"])
            cnt["weak" if "placed" in why else "ok"] += 1
            continue
        left = {(ck, r[-1]) for ck, r in tree_rows.get(k, [])}
        best = "ok"
        for ck, r in base[k]:
            v = r[-1]
            best = min(best, v, key=RANKV.index)
            note = notes.get((r[0], r[1], r[6], r[8]))
            act = "-" if v == "ok" else "corrected in T45.c3-c4" if (ck, v) not in left else note or ("none: not proven" if v == "weak" else "OPEN")
            lines.append(r + [act])
        cnt[best] += 1
    (HERE / "sig-levers.tsv").write_text("\n".join("\t".join(x) for x in [COLS] + lines) + "\n")
    skip = set()
    for k, xs in b_["recs"].items():
        b, va, h = xs[0][:3]
        nb = next(x[1] for x in fleet.bins[b]["rows"] if x[0] == va)
        B = fleet.bins[b]
        skip.add((va, h))
        skip |= {(s[2], b_["place"](b, s[2])[0]) for s in S.analyze(body_of(fleet, b, va, nb), va, B["base"], B["data"])["sites"] if s[2]}
    u = unread_args(t_, fleet, cen, table, skip)
    txt = ["callee\tdeclared_at\tdeclared\twords_declared\twords_proven\tsites_proven/total\tsites_unset\tcite"]
    txt += ["\t".join(r[:-1]) for r in u if r[-1] == "no"]
    (HERE / "unread-args.tsv").write_text("\n".join(txt) + "\n")
    print("functions per worst verdict:", dict(cnt))
    print("rows per verdict:", dict(collections.Counter(x[-2] for x in lines)))
    print("open faults:", sum(1 for x in lines if x[-1] == "OPEN"))
    print("unread-args callees:", len(txt) - 1, "; still short and called by a lever function:", *["\n  " + " | ".join(r[:-1]) for r in u if r[-1] == "yes"])


def levers(root, want):
    """{(file, func): {"$<reg>"}} of the pins in a tree (tools/lever_census.py --sites is the working tree's; an older tree is read here)."""
    out = collections.defaultdict(set)
    texts = {}
    for f, fn in want:
        if f not in texts:
            texts[f] = parse_file_pins(root, f)
        for l0, l1, name, regs in texts[f]:
            if name == fn:
                out[(f, fn)] |= regs
    return out


NUM = {**{f"v{i}": 2 + i for i in range(2)}, **{f"a{i}": 4 + i for i in range(4)}, **{f"t{i}": 8 + i for i in range(8)},
       **{f"s{i}": 16 + i for i in range(8)}, "t8": 24, "t9": 25, "sp": 29, "fp": 30, "s8": 30, "ra": 31}


def parse_file_pins(root, f):
    try:
        raw = (root / f).read_text(errors="surrogateescape")
    except OSError:
        return []
    P = S.parse_text(f, raw)
    ls = raw.split("\n")
    ds = sorted(P["defs"], key=lambda d: d["line"])
    out = []
    for i, d in enumerate(ds):
        end = ds[i + 1]["line"] - 1 if i + 1 < len(ds) else len(ls)
        body = re.sub(r"/\*.*?\*/|//[^\n]*", "", "\n".join(ls[d["line"] - 1:end]), flags=re.S)
        regs = {f"${NUM.get(x, x)}" for m in re.finditer(r"\bregister\b[^;]*;", body) for x in re.findall(r"__asm__\s*\(\s*\"\$?(\w+)\"", m[0])}
        out.append((d["line"], end, d["name"], regs))
    return out


if __name__ == "__main__":
    main()
