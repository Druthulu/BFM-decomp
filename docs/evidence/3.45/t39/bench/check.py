"""./check of a test folder: check.py <folder> --start | <folder> cand.c.   Judge only: check.py --judge <id> <file> [--keep-refusal]"""
from bench import *
import datetime, fcntl, sys, time

STALL_TRIES, STALL_MIN = 5, 10


def refusal(cand, folder=None):
    """why a candidate is refused, or None: asm in any form, line directives, includes that are not in the folder"""
    t = re.sub(r"\\\n", "", nocomment(re.sub(r"\\\n", "", cand)))
    bare = re.sub(r'"(?:\\.|[^"\\])*"', '""', t)
    if re.search(r"\b(__)?asm(__)?\b", bare):
        return "refused: inline asm, register asm and asm labels are not allowed"
    if "##" in bare and re.search(r"\b\w*as\b|\b_*sm_*\b|\ba\s*##", bare):
        return "refused: token pasting that can spell asm"
    if re.search(r"(?m)^\s*#\s*(line\b|\d|pragma|include_next)", bare):
        return "refused: #line and #pragma are not allowed"
    for m in re.finditer(r"(?m)^\s*#\s*include\b\s*(.*)$", t):
        q = re.match(r'["<]([^">]+)[">]', m[1])
        ok = q and folder and any((folder / "include" / p).exists() for p in (q[1], f"src/shared/{pathlib.PurePosixPath(q[1]).name}")) and "/ov/" not in q[1]
        if not ok:
            return f"refused: this include is not in your folder: {m[1].strip()}"
    return None


def pasted_asm(tu, fn, cand, recipe):
    """asm in the preprocessed candidate that no macro of the game's headers put there"""
    u = Unit(tu, fn, cand, recipe)
    if not any(re.search(r"\b(__)?asm(__)?\b", re.sub(r'"(?:\\.|[^"\\])*"', "", i.text)) for i in u.mine):
        return None
    macros = {m[1] for h in ("include/gte_inline.h", "include/spad_stack.h") for m in re.finditer(r"(?m)^#define (\w+)", src(h))}
    return None if macros & set(re.findall(r"\w+", nocomment(cand))) else "refused: a macro of yours expands to asm"


def show(r):
    out = [f"{r['verdict']}" + (f" {r['n']}" if r["verdict"] == "DIFF" else "")]
    if r["verdict"] == "MATCH-ALONE":
        out[0] += ": your function matches, but your declarations change or break other code of the source file: " + ", ".join(r["others"][:12])
    if r["verdict"] == "DIFF":
        out.append("(- target, + yours; branch targets .L<offset>)")
    ls = [l[:200] for l in r["lines"]]
    return "\n".join(out + ls[:80] + ([f"... {len(ls) - 80} more lines"] if len(ls) > 80 else []))


def unpack(env, method, d):
    """B: cookbook/, D: ideas/ into the folder at the first stall"""
    name = {"B": "cookbook", "D": "ideas"}.get(method)
    if not name or (env / name).exists():
        return ""
    shutil.copytree(d / name, env / name)
    (d / "unpacked").write_text(f"{time.time()}\n")
    return f"\nYour attempts have stalled. {name}/ is now in your folder."


def main(a):
    if a[0] == "--judge":
        fn, tu = functions()[a[1]]
        t = pathlib.Path(a[2]).read_text(errors="surrogateescape")
        print(refusal(t) if "--keep-refusal" in a and refusal(t) else show(judge(tu, fn, t, recipe_of(tu)[0])))
        return 0
    env = pathlib.Path(a[0]).resolve()
    d = JUDGE / env.name
    meta = json.loads((d / "meta.json").read_text())
    lock = open(d / "lock", "w")
    fcntl.flock(lock, fcntl.LOCK_EX)
    now, st = time.time(), d / "start"
    left = lambda: LIMIT * 60 - (time.time() - float(st.read_text()))
    say = lambda s: f"{int(max(s, 0) // 60)} min {int(max(s, 0) % 60)} s left"
    if a[1:] == ["--start"]:
        if st.exists():
            print(f"refused: the clock is already running, {say(left())}")
            return 1
        if meta["method"] == "D" and not (d / "ideas").is_dir():
            ideas = R / "ideas" / meta["id"]
            if not ideas.is_dir():
                print("refused: this folder is not ready (its second source is missing). Report `blocked`.")
                return 1
            shutil.copytree(ideas, d / "ideas")
        st.write_text(f"{now}\n")
        print(f"The clock runs: {LIMIT} minutes.")
        return 0
    if len(a) != 2 or a[1].startswith("-"):
        print("usage: ./check --start | ./check cand.c")
        return 2
    if not st.exists():
        print("refused: run ./check --start first")
        return 1
    if left() <= 0:
        m = d / "match.c"
        print("refused: the time is over. " + ("Your last MATCH is on record." if m.exists() else "No MATCH is on record.") + " Leave your best version in final.c and report.")
        return 1
    f = pathlib.Path(a[1]).resolve()
    if env not in f.parents or not f.is_file():
        print(f"refused: {a[1]} is not a file of this folder")
        return 2
    cand = f.read_text(errors="surrogateescape")
    fn, tu = meta["fn"], meta["tu"]
    rec = recipe_of(tu)[0]
    why = refusal(cand, env) or pasted_asm(tu, fn, cand, rec)
    r = dict(verdict="REFUSED", n=None, lines=[], others=[]) if why else judge(tu, fn, cand, rec)
    log = d / "log.tsv"
    rows = [l.split("\t") for l in log.read_text().splitlines()] if log.exists() else []
    k = len(rows) + 1
    (d / f"{k:03}.c").write_text(cand, errors="surrogateescape")
    score = {"MATCH": 0, "MATCH-ALONE": 0.5}.get(r["verdict"], r["n"] if r["n"] is not None else 99999)
    t = now - float(st.read_text())
    rows.append([str(k), f"{t:.0f}", r["verdict"], str(score), f.name, f"{k:03}.c", datetime.datetime.now().isoformat(timespec="seconds"), ",".join(r["others"][:20])])
    write_tsv(log, rows)
    if r["verdict"] == "MATCH":
        (d / "match.c").write_text(cand, errors="surrogateescape")
    print(why or show(r))
    s = [float(x[3]) for x in rows]
    stall = min(s) > 0 and (len(s) >= STALL_TRIES and min(s[-3:]) >= min(s[:-3]) or t >= STALL_MIN * 60)
    if stall and not (d / "stall").exists():
        (d / "stall").write_text(f"{k}\t{t:.0f}\n")
    print(say(left()) + (unpack(env, meta["method"], d) if stall else ""))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
