"""the controls of the bench -> judge/controls.txt; rc 1 when one is not as expected. Makes test folders (rep `ctl`) and removes them."""
from bench import *
from concurrent.futures import ThreadPoolExecutor
import os, sys, time

F, P = functions(), json.loads((JUDGE / "prep.json").read_text())
OUT, BAD = [], []
PY = "/usr/bin/python3"


def line(name, ok, got):
    OUT.append(f"{'ok ' if ok else 'BAD'}  {name}: {got}")
    BAD.append(name) if not ok else None
    print(OUT[-1], flush=True)


def body(k):
    return body_text(F[k][1], F[k][0])


def j(k, text, **kw):
    return judge(F[k][1], F[k][0], text, recipe_of(F[k][1])[0], **kw)


def swap(t, a, b):
    assert a in t, a
    return t.replace(a, b, 1)


def sh(cmd, cwd=None):
    r = subprocess.run(["bash", "-c", cmd], cwd=cwd, capture_output=True, text=True)
    return r.stdout + r.stderr


def mk(k, m):
    r = sh(f"{PY} {R}/bin/mkenv.py {k} {m} ctl")
    if "/env/" not in r or "Traceback" in r or "shows in" in r:
        raise SystemExit(f"mkenv {k} {m}: {r[-400:]}")
    return r.split("/env/")[1].split()[0]


def drop(ids):
    for e in ids:
        shutil.rmtree(R / "env" / e, ignore_errors=True)
        shutil.rmtree(JUDGE / e, ignore_errors=True)
    f = JUDGE / "runs.tsv"
    f.write_text("".join(l for l in open(f) if l.split("\t")[0] not in ids))


def back(e, minutes):
    f = JUDGE / e / "start"
    f.write_text(f"{float(f.read_text()) - minutes * 60}\n")


def independent(folder, p):
    """another reading of `no body line`: three body lines in a row, each 9+ characters, in one file of the folder (neighbours apart: a
    near-twin of the target is part of that method and is measured by near())"""
    b = [l for l in p["body"] if len(l) >= 9]
    runs = [" ".join(b[k:k + 3]) for k in range(len(b) - 2)]
    out = []
    for f in folder.rglob("*"):
        if f.is_file() and f.name != "target.s" and "neighbours" not in f.parts:
            t = " ".join(l for l in (" ".join(x.split()) for x in nocomment(f.read_text(errors="surrogateescape")).split("\n")) if len(l) >= 9)
            out += [f.name for r in runs if r in t]
    return out


def near(folder, p):
    """the neighbour function that shares most of the target's lines: (share, name, file)"""
    b = collections.Counter(l for l in p["body"] if len(l) >= 6)
    best = (0, "-", "-")
    for f in (folder / "neighbours").rglob("*.[ch]"):
        for i in items(f.read_text(errors="surrogateescape")):
            if i.kind == "def":
                c = collections.Counter(" ".join(l.split()) for l in nocomment(i.text).split("\n"))
                s = sum((b & c).values()) / max(1, sum(b.values()))
                best = max(best, (round(s, 2), def_name(i.text), f.name))
    return best


def folder(a):
    k, m = a
    e = mk(k, m)
    env, d = R / "env" / e, JUDGE / e
    named = [str(f.relative_to(env)) for f in env.rglob("*") if f.is_file() and f.suffix in (".md",) and f.name != "BRIEF.md" and re.search("(?<!jr_)" + P[k]["fn"][-8:], f.read_text(errors="replace"))]
    files = {str(f) for q in (env, d) for f in q.rglob("*") if f.is_file()}
    defs = [str(f) for f in files if f.endswith((".c", ".h")) and P[k]["fn"] in (t := pathlib.Path(f).read_text(errors="surrogateescape")) and find_def(t, P[k]["fn"])]
    ind = independent(env, P[k])
    ctx = (env / "ctx.h").read_text(errors="surrogateescape")
    com = "/*" in ctx or "//" in ctx
    size = sum(f.stat().st_size for f in env.rglob("*") if f.is_file())
    dropped = (d / "dropped.txt").read_text().splitlines()
    return k, m, e, named, defs, ind, com, near(env, P[k]) if m == "C" else None, size, dropped


def main():
    t0 = time.time()
    # 1. today's bodies
    with ThreadPoolExecutor(8) as ex:
        res = list(ex.map(lambda k: (k, j(k, body(k))), F))
    for k, r in res:
        line(f"today's body {k} {F[k][0]} is MATCH", r["verdict"] == "MATCH", r["verdict"] + (", object byte for byte" if r.get("raw") else ""))
    # 2. must fail
    b = body("pilot")
    r = j("pilot", swap(b, "0x14)", "0x15)"))
    line("one changed instruction (pilot)", (r["verdict"], r["n"]) == ("DIFF", 1), f"{r['verdict']} {r['n']}: " + " | ".join(r["lines"][1:])[:230])
    b3 = body("C3")
    r = j("C3", swap(b3, "guess_SetObjectPosAndYaw(v0, (s32)&D_80189928)", "guess_SetObjectPosAndYaw(v0, (s32)&D_80189930)"))
    line("one wrong global, relocation only (C3)", r["verdict"] == "DIFF" and 0 < r["n"] <= 2, f"{r['verdict']} {r['n']}: " + " | ".join(l for l in r["lines"] if l[0] in "+-")[:200])
    b5 = body("P5")
    r = j("P5", b5.replace("case 3:", "case 9:").replace("case 4:", "case 3:").replace("case 9:", "case 4:"))
    line("two swapped case labels (P5)", r["verdict"] == "DIFF" and "0 instructions" in r["lines"][0], f"{r['verdict']} {r['n']}: " + " | ".join(r["lines"]))
    r = j("pilot", "extern s32 D_8019C510;\n" + b)
    line("an extern that alters another function (pilot)", r["verdict"] == "MATCH-ALONE" and any(x.startswith("func_") for x in r["others"]), f"{r['verdict']}: {r['others']}")
    r = j("pilot", "extern s32 D_8019C510;\n" + b, hoist=True)
    line("the same with the header itself changed: still not equal", r["verdict"] == "MATCH-ALONE", f"{r['verdict']}: {r['others']}")
    r = j("pilot", "extern void func_8012B370(void *obj);\nextern s32 guess_FreeActor();\n" + b)
    line("harmless redeclarations (pilot)", r["verdict"] == "MATCH", f"{r['verdict']} {r['others']} {r['lines'][:3]}")
    r = j("pilot", "s32 helper(s32 x) { return x * 3; }\n" + b)
    line("a helper that is emitted too (pilot)", r["verdict"] == "DIFF", f"{r['verdict']} {r['n']}: {r['lines'][0]}")
    r = j("pilot", "static inline s32 HighByte(u16 x) { return (s32)(x << 16) >> 24; }\n" + swap(b, "(s32)(temp << 16) >> 24", "HighByte(temp)"))
    line("a static inline helper compiles in place (pilot)", r["verdict"] in ("MATCH", "DIFF") and "also emits" not in "".join(r["lines"]), f"{r['verdict']} {r['n']}")
    r = j("pilot", b.replace("temp;", "temp"))
    line("a syntax error", r["verdict"] == "ERR" and "cand.c:" in r["lines"][0], f"{r['verdict']}: {r['lines'][0]}")
    r = j("pilot", b[:-3])
    line("an open brace", r["verdict"] == "ERR", f"{r['verdict']}: {r['lines'][0]}")
    # 3. the checker in a folder
    A, B, D = mk("pilot", "A"), mk("pilot", "B"), mk("pilot", "D")
    env = lambda e: R / "env" / e
    ck = lambda e, a: sh(f"./check {a}", env(e))
    put = lambda e, n, t: (env(e) / n).write_text(t)
    for n, t in (("cand.c", b), ("bad.c", swap(b, "0x14)", "0x15)")), ("worse.c", swap(swap(b, "0x14)", "0x15)"), "- 0x40", "- 0x41"))):
        put(A, n, t), put(B, n, t)
    line("check before --start is refused", "run ./check --start first" in (o := ck(A, "cand.c")), o.strip())
    line("--start", "clock runs" in (o := ck(A, "--start")), o.strip())
    line("a second --start is refused", "already running" in (o := ck(A, "--start")), o.strip())
    line("today's body through ./check", ck(A, "cand.c").startswith("MATCH\n"), "MATCH, on record: " + str((JUDGE / A / "match.c").exists()))
    for n, t in (("pin", b.replace("u16 temp;", 'register u16 temp __asm__("$2");')), ("asm", b.replace("u16 temp;", 'u16 temp; asm("nop");')),
                 ("label", 'extern s32 q asm("D_8019C540");\n' + b), ("spliced asm", b.replace("u16 temp;", 'u16 temp; __as\\\nm__("");')),
                 ("pasted asm", "#define J(a,b) a##b\n" + b.replace("u16 temp;", 'u16 temp; J(__as,m__)("");')),
                 ("macro asm", "#define X __asm__\n" + b), ("shared body include", '#include "../shared/ov/func_8012B0B4.h"\n' + b)):
        put(A, "x.c", t)
        o = ck(A, "x.c")
        line(f"refused: {n}", o.startswith("refused"), o.split("\n")[0])
    line("a file outside the folder is refused", "not a file of this folder" in (o := ck(A, "../../bin/bench.py")), o.strip())
    back(A, 31)
    line("a run past its limit is refused", "time is over" in (o := ck(A, "cand.c")), o.strip())
    ck(B, "--start")
    seen = []
    for n in ("worse.c", "bad.c", "bad.c", "worse.c", "bad.c"):
        seen.append((env(B) / "cookbook").exists())
        o = ck(B, n)
    n5 = (env(B) / "cookbook").exists()
    line("B has no cookbook before the stall and has it at the 5th try, the last 3 no better", not any(seen) and n5 and "stalled" in o, f"before each try {seen}, after the 5th {n5}; {o.strip().splitlines()[-1]}")
    B2 = mk("pilot", "B")
    put(B2, "bad.c", swap(b, "0x14)", "0x15)")), ck(B2, "--start")
    ck(B2, "bad.c")
    no = (env(B2) / "cookbook").exists()
    back(B2, 10.1)
    ck(B2, "bad.c")
    line("B unpacks after 10 minutes without a match", not no and (env(B2) / "cookbook").exists(), f"at 0 min {no}, at 10 min {(env(B2) / 'cookbook').exists()}")
    A2 = mk("pilot", "A")
    put(A2, "bad.c", swap(b, "0x14)", "0x15)")), ck(A2, "--start"), back(A2, 11)
    o = ck(A2, "bad.c")
    line("A says and unpacks nothing at a stall", "stall" not in o and len(list(env(A2).iterdir())) == 6, f"{sorted(p.name for p in env(A2).iterdir())}; judge knows: {(JUDGE / A2 / 'stall').exists()}")
    line("D without its ideas does not start", "not ready" in (o := ck(D, "--start")), o.strip())
    (JUDGE / D / "ideas").mkdir()
    (JUDGE / D / "ideas/a.md").write_text("control\n")
    put(D, "bad.c", swap(b, "0x14)", "0x15)")), ck(D, "--start")
    ck(D, "bad.c")
    no = (env(D) / "ideas").exists()
    back(D, 11), ck(D, "bad.c")
    line("D unpacks ideas/ at a stall and not before", not no and (env(D) / "ideas/a.md").exists(), f"before {no}, after {(env(D) / 'ideas').exists()}")
    # 4. the folders of every function
    with ThreadPoolExecutor(6) as ex:
        fs = list(ex.map(folder, [(k, m) for k in F for m in "BC"]))
    rows = [["id", "method", "bytes", "entries_or_paragraphs_dropped", "nearest_neighbour", "its_share_of_the_body_lines", "file"]]
    for k, m, e, named, defs, ind, com, nr, size, dropped in fs:
        ok = not (named or defs or ind or com)
        if m == "C" or not ok:
            line(f"folder {k} {m}: no body of the target, no line of it, no comment in ctx.h", ok, f"{size // 1024} KB, dropped {len(dropped)}" + (f", nearest neighbour {nr[1]} {nr[0]:.0%}" if nr else "") + (f" named {named[:3]} defs {defs[:3]} lines {ind[:3]} comments {com}" if not ok else ""))
        rows.append([k, m, size, " ; ".join(dropped) or "-", *((nr[1], nr[0], nr[2]) if nr else ("-", "-", "-"))])
    write_tsv(JUDGE / "folders.tsv", rows)
    # a planted line must be found
    kC = next(f for f in fs if f[0] == "C3" and f[1] == "C")
    from mkenv import leaks
    (env(kC[2]) / "habits/x.md").write_text(P["C3"]["marks"][0] + "\n")
    line("a planted body line is found", bool(leaks(env(kC[2]), P["C3"])), str(leaks(env(kC[2]), P["C3"]))[:120])
    # 5. eight at once
    eight = [f for f in fs if f[1] == "B" and F[f[0]][1] in (F["P6"][1], F["P2"][1], F["O1"][1], F["C6"][1], F["C8"][1], F["O7"][1], F["pilot"][1], F["C2"][1])][:8]
    for f in eight:                                                 # today's bodies with their asm out, so that every one is compiled
        t = re.sub(r"__asm__\s*(__volatile__|volatile)?\s*\((?:[^()\"]|\"[^\"]*\"|\([^()]*\))*\)", "", nocomment(body(f[0])))
        put(f[2], "cand.c", t.replace("aD_801F4310", "guess_g_PlayerPosX")), ck(f[2], "--start")
    alone = time.time()
    ck(eight[0][2], "cand.c")
    alone = time.time() - alone
    def timed(f):
        s = time.time()
        return f[0], ck(f[2], "cand.c").split("\n")[0][:40], round(time.time() - s, 1)
    with ThreadPoolExecutor(8) as ex:
        tm = list(ex.map(timed, eight))
    good = all(v.startswith("MATCH") or v.startswith(("DIFF", "ERR")) and "asm" in body(k) for k, v, _ in tm)
    line("8 folders check at once", len(tm) == 8 and good and max(x[2] for x in tm) < 15, f"{tm}; one alone {alone:.1f} s")
    # 6. verify
    e = next(f[2] for f in fs if f[:2] == ("C4", "B"))
    put(e, "final.c", nocomment(body("C4")))
    o = sh(f"{PY} {R}/bin/verify.py {e}; echo rc $?")
    line("verify: today's C4 in all its sources", "141 objects: IDENTICAL 141" in o and "rc 0" in o, " / ".join(o.split("\n")[1:]))
    put(e, "final.c", swap(nocomment(body("C4")), "0x6000", "0x7000"))
    o = sh(f"{PY} {R}/bin/verify.py {e}; echo rc $?")
    line("verify: a changed C4 fails in all its sources", "DIFF 141" in o and "rc 1" in o, " / ".join(o.split("\n")[1:3]))
    # 7. audit on a made transcript
    tr = R / "tmp/audit.jsonl"
    E_ = env(A)
    calls = [("Read", dict(file_path=f"{E_}/target.s"), 0), ("Bash", dict(command=f"cd {E_} && ./check --start && grep -n foo include/game.h | head"), 0),
             ("Bash", dict(command=f"cd {E_}; cat ../../judge/runs.tsv"), 1), ("Grep", dict(pattern="func_801820A4", path="src"), 1), ("Bash", dict(command="git log -3"), 1),
             ("Read", dict(file_path=str(REPO / "cookbook/C0012.md")), 1), ("Bash", dict(command="ls"), 1), ("Bash", dict(command=f"python3 - <<'X'\nopen('{REPO}/src/800.c').read()\nX"), 1), ("Agent", dict(prompt="find it"), 1)]
    u = dict(input_tokens=10, output_tokens=100, cache_read_input_tokens=1000, cache_creation_input_tokens=0)
    rs = [dict(type="user", timestamp="2026-12-26T10:00:00Z", message=dict(role="user", content=f"folder {A}"))]
    rs += [dict(type="assistant", timestamp=f"2026-12-26T10:0{n}:00Z", cwd=str(REPO), message=dict(id=f"m{n}", role="assistant", model="claude-opus-5-6", stop_reason="tool_use", usage=u, content=[dict(type="tool_use", id=f"t{n}", name=a, input=i)])) for n, (a, i, _) in enumerate(calls)]
    tr.write_text("".join(json.dumps(x) + "\n" for x in rs))
    o = sh(f"{PY} {R}/bin/audit.py {A} --transcript {tr}")
    want = sum(c[2] for c in calls)
    line("audit: every outside read is a LEAK, no inside one is", o.count("  LEAK ") == want and "target.s" not in o and "include/game.h" not in o, f"{o.count('  LEAK ')} of {want}: " + " | ".join(re.findall(r"LEAK (.{0,70})", o)))
    line("audit: tokens counted", "output=900" in o and "cost_usd=0.0 " not in o, o.split("\n")[0][:330])
    tr.unlink()
    drop([A, B, B2, A2, D] + [f[2] for f in fs])
    (JUDGE / "controls.txt").write_text(f"{(R / 'snap/REV').read_text().strip()}  {time.strftime('%Y-%m-%d %H:%M')}  {len(OUT) - len(BAD)} as expected, {len(BAD)} not\n" + "\n".join(OUT) + "\n")
    print(f"{len(OUT)} controls, {len(BAD)} not as expected, {time.time() - t0:.0f} s")
    return bool(BAD)


if __name__ == "__main__":
    sys.exit(main())
