"""audit.py [<env id>...] [--transcript FILE]: per run from its transcript and the checker's log: time, tokens, cost (the project ledger's own
request parser and Opus price row), calls, checks, first MATCH, cookbook entries opened, and LEAK lines: every path outside the folder that a
tool call touched. No id: every run of judge/runs.tsv. Rows also go to judge/audit.tsv."""
from bench import *
import datetime, os, shlex, sys
sys.path.insert(0, os.path.expanduser("~/.claude/pa3"))
from pa import transcript as T

PROJ = pathlib.Path(os.path.expanduser("~/.claude/projects/-home-musashi-bfm-decomp"))
OPUS = "claude-opus-5-6"
SYSTEM = ("/usr/", "/bin/", "/lib", "/dev/", "/proc/self", "/etc/alternatives")
SEARCH = {"ls", "find", "bfs", "fd", "grep", "rg", "egrep", "tree", "du", "stat"}


def text_of(rec):
    c = (rec.get("message") or {}).get("content")
    return c if isinstance(c, str) else " ".join(b.get("text", "") for b in c or [] if isinstance(b, dict))


def find(eid):
    """the subagent transcripts whose first message names the folder, oldest first"""
    made = (JUDGE / eid).stat().st_ctime - 86400 * 30
    out = []
    for f in PROJ.glob("*/subagents/**/*.jsonl"):
        if f.stat().st_mtime < made or eid.encode() not in f.read_bytes():
            continue
        for l in open(f, errors="replace"):
            r = json.loads(l) if l.strip() else {}
            t = text_of(r) if r.get("type") == "user" else json.dumps(r.get("attachment", "")) if r.get("type") == "attachment" else ""
            if r.get("type") == "assistant":
                break
            if eid in t:
                out.append((r.get("timestamp", ""), f))
                break
    return [f for _, f in sorted(out)]


def bash_paths(cmd, env, cwd):
    """[(path, quote)] outside env that a shell command touches"""
    out, var, here = [], {}, pathlib.Path(cwd)
    docs = re.findall(r"<<-?\s*['\"]?(\w+)['\"]?[^\n]*\n(.*?)\n\s*\1\b", cmd, re.S)
    for _, d in docs:
        cmd = cmd.replace(d, "")
        out += [(p, p) for p in re.findall(r"(?<![\w.])(?:/home|~|/tmp|/mnt|/root|/var)/[\w./~*-]*", d)]
        out += [(str(env / p), p) for p in re.findall(r"(?<![\w./])\.\./[\w./*-]*", d)]
    for part in re.split(r"&&|\|\||[;|\n&]|\$\(|`", cmd):
        for k, v in var.items():
            part = re.sub(rf"\$\{{?{k}\}}?(?!\w)", lambda m: v, part)
        try:
            w = shlex.split(part.strip(" ()"), comments=True)
        except ValueError:
            w = part.split()
        while w and (m := re.match(r"^(\w+)=(.*)$", w[0])):
            var[m[1]] = m[2]
            w = w[1:]
        while w and w[0] in ("if", "then", "do", "else", "while", "time", "timeout", "for", "!", "{", "(", "env", "sudo"):
            w = w[2:] if w[0] == "timeout" else w[1:]
        if not w:
            continue
        if w[0] == "cd":
            here = pathlib.Path(os.path.normpath(here / os.path.expanduser(w[1] if len(w) > 1 else "~")))
            if inside(here, env) is None:
                out.append((str(here), part.strip()))
            continue
        if pathlib.PurePath(w[0]).name == "git":
            out.append((str(here) + " (git)", part.strip()))
        seen = False
        prog = pathlib.PurePath(w[0]).name
        for k, x in enumerate(w):
            x = re.sub(r"^\d?[<>]+&?", "", x)
            y = x.split("=", 1)[1] if x.startswith("-") and "=" in x else x
            if not y or y.startswith("-"):
                continue
            if re.search(r"\s", y):                                 # a script or pattern in quotes: only full paths in it count
                out += [(p, p) for p in re.findall(r"(?<![\w.])(?:/home|~)/[\w./*-]*", y)]
                continue
            p = pathlib.Path(os.path.normpath(here / os.path.expanduser(y)))
            pathy = y.startswith(("/", "~", "./", "../")) or y in (".", "..") or "/" in y and (here / y.split("*")[0]).exists() or (k > 0 and (here / y).exists())
            if pathy:
                seen = True
                out.append((str(p), part.strip()))
        if not seen and prog in SEARCH and "|" not in part and (prog in ("ls", "find", "tree", "du", "rg", "fd") or re.search(r"\s-\w*[rR]", part)):
            out.append((str(here), part.strip()))
    return out


def inside(p, env):
    """None when p is in the folder or part of the system, else p"""
    p = os.path.normpath(re.split(r"[*?\[]", str(p))[0]) if str(p) else ""
    ok = p == str(env) or p.startswith((str(env) + "/", *SYSTEM)) or p in ("/bin", "/usr")
    return None if ok else p


def audit(eid, path=None):
    run = next((l.rstrip("\n").split("\t") for l in open(JUDGE / "runs.tsv") if l.startswith(eid)), None)
    env = R / "env" / eid
    fs = [pathlib.Path(path)] if path else find(eid)
    log = [l.split("\t") for l in (JUDGE / eid / "log.tsv").read_text().splitlines()] if (JUDGE / eid / "log.tsv").exists() else []
    first = next((x for x in log if x[2] == "MATCH"), None)
    row = collections.OrderedDict(env=eid, id=run[1], method=run[2], rep=run[3], transcripts=len(fs))
    if not fs:
        row["note"] = "no transcript names this folder in its first message"
        return row, []
    f = fs[0]
    reqs = list(T.iter_requests(str(f)))
    recs = [json.loads(l) for l in open(f, errors="replace") if l.strip()]
    ts = [t for r in recs if (t := T.parse_ts(r.get("timestamp")))]
    row["model"] = ",".join(sorted({str(r["model"]) for r in reqs}))
    row["wall_s"] = round((max(ts) - min(ts)).total_seconds()) if ts else 0
    row["requests"] = len(reqs)
    for k in ("output", "cache_read", "cache_write", "input"):
        row[k] = sum(r[k] or 0 for r in reqs)
    row["cost_usd"] = round(sum(T.request_cost(dict(r, model=OPUS), ttl_default="1h")[0] for r in reqs), 4)
    start = JUDGE / eid / "start"
    t_match = float(start.read_text()) + float(first[1]) if first and start.exists() else None
    calls, book, leaks = 0, {"before": [], "after": []}, []
    for r in recs:
        if r.get("type") != "assistant":
            continue
        t = T.parse_ts(r.get("timestamp"))
        for b in T.blocks(r.get("message") or {}):
            if not isinstance(b, dict) or b.get("type") != "tool_use":
                continue
            calls += 1
            n, a, cwd = b.get("name"), b.get("input") or {}, r.get("cwd") or str(REPO)
            ps = []
            if n == "Bash":
                ps = bash_paths(a.get("command", ""), env, cwd)
            elif n in ("Read", "Edit", "Write", "NotebookEdit"):
                ps = [(a.get("file_path") or a.get("notebook_path") or "", "")]
            elif n in ("Grep", "Glob"):
                p = a.get("path") or cwd
                q = a.get("pattern", "") if n == "Glob" else ""
                ps = [(q if q.startswith("/") else os.path.join(cwd, p), a.get("pattern", ""))]
            elif n not in ("SubagentHandback", "TaskStop", "TodoWrite", "BashOutput"):
                leaks.append(f"{n}: {json.dumps(a)[:160]}")
            for p, q in ps:
                p = os.path.normpath(os.path.join(cwd, os.path.expanduser(str(p))))
                for c in re.findall(r"cookbook/(C\d{4}|INDEX)", p + " " + (q or "")):
                    side = book["after" if t_match and t and t.timestamp() > t_match else "before"]
                    if c not in side:
                        side.append(c)
                if inside(p, env) is not None:
                    leaks.append(f"{n}: {p}" + (f"   in: {q[:140]}" if q and q != p else ""))
    row["tool_calls"], row["checks"] = calls, len(log)
    row["first_match_check"], row["first_match_s"] = (first[0], first[1]) if first else ("-", "-")
    row["stall"] = (JUDGE / eid / "stall").read_text().split()[0] if (JUDGE / eid / "stall").exists() else "-"
    row["cookbook_before"], row["cookbook_after"] = ",".join(book["before"]) or "-", ",".join(book["after"]) or "-"
    def real(l):                                                    # a sed or awk pattern ("/extern", "/'") is no path
        m = re.match(r"(?:Bash|Read|Edit|Write|Grep|Glob): (\S+)", l)
        q = m[1] if m else ""
        return not q.startswith("/") or (q == "/" and re.search(r"in: (?:ls|find|cd|grep -\w*r|du|tree)\b", l)) or q.startswith(("/home", "/tmp", "/root", "/mnt", "/var")) or (len(q) > 1 and os.path.exists(re.split(r"[*?\[]", q)[0]))
    leaks = [l for l in dict.fromkeys(leaks) if real(l)]
    row["leaks"] = len(leaks)
    return row, leaks


def main(a):
    tr = a[a.index("--transcript") + 1] if "--transcript" in a else None
    ids = [x for x in a if x[0] != "-" and x != tr] or [l.split("\t")[0] for l in open(JUDGE / "runs.tsv")]
    rows = []
    for e in ids:
        row, leaks = audit(e, tr)
        print("  ".join(f"{k}={v}" for k, v in row.items()))
        for l in leaks:
            print(f"  LEAK {l}")
        rows.append(row)
    if not tr:
        cols = list(max(rows, key=len))
        write_tsv(JUDGE / "audit.tsv", [cols] + [[r.get(c, "-") for c in cols] for r in rows])


if __name__ == "__main__":
    main(sys.argv[1:])
