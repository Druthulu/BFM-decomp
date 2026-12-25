#!/usr/bin/env python3
"""watchdog.py — run a long command in its own session and stop it when it stalls or overruns (P3.45 T22.c14; cookbook C0696).

    tools/watchdog.py --log <file> --estimate <s> [--stall-min 10] [--cpu-pct 5] [--sample 15] [--grace 10] -- <cmd…>

- cmd starts in a new session (its own process group, stdin /dev/null); its stdout/stderr pass through (redirect them to --log).
- Every --sample seconds: the CPU of every process in that group (/proc/<pid>/stat utime+stime, by pgrp) and the size of --log.
- STALL: the group's CPU under --cpu-pct (% of one core) AND --log not growing, for --stall-min minutes.
- SLOW: elapsed over 2 x --estimate seconds.
- Either: one `WATCHDOG STALL|SLOW <elapsed>s <reason>` line appended to --log (and stderr), SIGTERM to its own process group, SIGKILL
  after --grace seconds to whatever of the group is left; exit 124 (STALL) / 125 (SLOW). Otherwise cmd's exit code.
It signals only the process group it created (os.killpg on its child's pgid); never another pid. SIGTERM/SIGINT to the watchdog stop
the group the same way (exit 143 / 130).
"""
import argparse, os, re, signal, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TICK = os.sysconf("SC_CLK_TCK")


def group_cpu(pgid):
    """{pid: utime+stime ticks} of the live processes whose process group is pgid."""
    out = {}
    for d in os.listdir("/proc"):
        if not d.isdigit():
            continue
        try:
            st = open(f"/proc/{d}/stat").read()
        except OSError:
            continue
        f = st[st.rindex(")") + 2:].split()                      # fields after `(comm)`: state ppid pgrp ...
        if int(f[2]) == pgid and f[0] != "Z":
            out[int(d)] = int(f[11]) + int(f[12])
    return out


def log_size(p):
    try:
        return os.path.getsize(p)
    except OSError:
        return 0


def stop_group(pgid, grace):
    """SIGTERM the group, then SIGKILL whatever of it is left after `grace` seconds."""
    try:
        os.killpg(pgid, signal.SIGTERM)
    except ProcessLookupError:
        return
    t = time.time()
    while time.time() - t < grace and group_cpu(pgid):
        time.sleep(0.2)
    if group_cpu(pgid):
        try:
            os.killpg(pgid, signal.SIGKILL)
        except ProcessLookupError:
            pass


def note(log, line):
    with open(log, "a") as f:
        f.write(line + "\n")
    print(line, file=sys.stderr, flush=True)


def watch(cmd, log, estimate, stall_min, cpu_pct, sample, grace):
    t0 = time.time()
    p = subprocess.Popen(cmd, start_new_session=True, stdin=subprocess.DEVNULL)
    pgid = p.pid
    stopped = {}

    def on_sig(sig, _frame):
        stopped["sig"] = sig
        stop_group(pgid, grace)
    signal.signal(signal.SIGTERM, on_sig)
    signal.signal(signal.SIGINT, on_sig)
    prev, prev_t, size, active = group_cpu(pgid), time.time(), log_size(log), time.time()
    while True:
        try:
            rc = p.wait(timeout=sample)
            return 128 + stopped["sig"] if "sig" in stopped else rc
        except subprocess.TimeoutExpired:
            pass
        if "sig" in stopped:
            continue
        now, cur, sz = time.time(), group_cpu(pgid), log_size(log)
        pct = 100.0 * sum(v - prev.get(k, 0) for k, v in cur.items()) / TICK / max(now - prev_t, 1e-6)
        if pct >= cpu_pct or sz != size:
            active = now
        prev, prev_t, size = cur, now, sz
        el = now - t0
        why = None
        if now - active >= stall_min * 60:
            why, rc = (f"STALL {el:.0f}s group CPU < {cpu_pct}% and log not growing for {stall_min:g} min (pgid {pgid})", 124)
        elif el > 2 * estimate:
            why, rc = (f"SLOW {el:.0f}s elapsed over 2 x estimate {estimate:g}s (pgid {pgid})", 125)
        if why:
            note(log, "WATCHDOG " + why)
            stop_group(pgid, grace)
            p.wait()
            return rc


def selftest():
    """STALL on a sleeping child, SLOW on a short estimate, a normal child's rc passed through, a grandchild of the group reaped."""
    m = re.match(r"#\s*Phase\s+([A-Za-z0-9._-]+)", (open(os.path.join(ROOT, "phase-ends/current/PHASE_PLAN.md")).readline()
                                                     if os.path.exists(os.path.join(ROOT, "phase-ends/current/PHASE_PLAN.md")) else ""))
    tmp = os.path.join(ROOT, *((".run", m.group(1)) if m else ("cache",)), "watchdog_selftest")
    os.makedirs(tmp, exist_ok=True)
    log, pidf = os.path.join(tmp, "w.log"), os.path.join(tmp, "gc.pid")
    for f in (log, pidf):
        if os.path.exists(f):
            os.remove(f)
    fast = dict(log=log, stall_min=2 / 60, cpu_pct=5, sample=0.3, grace=1)
    checks = []
    t = time.time()
    rc = watch(["sleep", "60"], estimate=600, **fast)
    checks.append(("a sleeping child -> STALL 124", rc == 124 and "WATCHDOG STALL" in open(log).read() and time.time() - t < 20))
    t = time.time()
    rc = watch(["sh", "-c", "while :; do :; done"], estimate=1, **fast)
    checks.append(("a busy child over 2 x estimate -> SLOW 125", rc == 125 and "WATCHDOG SLOW" in open(log).read() and time.time() - t < 20))
    rc = watch(["sh", "-c", "echo out >> " + log + "; exit 3"], estimate=600, **fast)
    checks.append(("a normal child's rc passes through", rc == 3))
    rc = watch(["sh", "-c", f"sleep 300 & echo $! > {pidf}; sleep 300"], estimate=600, **fast)
    time.sleep(0.5)
    gc = int(open(pidf).read()) if os.path.exists(pidf) else None
    alive = gc is not None and os.path.exists(f"/proc/{gc}") and open(f"/proc/{gc}/stat").read().split(") ")[1][0] != "Z"
    checks.append(("a grandchild in the group is reaped on STALL", rc == 124 and gc is not None and not alive))
    bad = [n for n, ok in checks if not ok]
    print(f"watchdog --selftest: {len(checks) - len(bad)}/{len(checks)} OK" + "".join(f"\n   FAIL {n}" for n in bad))
    return 1 if bad else 0


def main():
    argv = sys.argv[1:]
    cmd = argv[argv.index("--") + 1:] if "--" in argv else []
    ap = argparse.ArgumentParser(description="Run cmd in its own process group; STALL (no CPU, no log growth) or SLOW (2 x estimate) "
                                 "stops the group: rc 124 / 125, else cmd's rc.")
    ap.add_argument("--log", help="the run's log file (its growth counts as progress; the WATCHDOG line is appended)")
    ap.add_argument("--estimate", type=float, help="expected wall seconds; SLOW past 2x")
    ap.add_argument("--stall-min", type=float, default=10, help="minutes of no CPU and no log growth -> STALL (default 10)")
    ap.add_argument("--cpu-pct", type=float, default=5, help="group CPU %% of one core counted as idle below (default 5)")
    ap.add_argument("--sample", type=float, default=15, help="seconds between samples (default 15)")
    ap.add_argument("--grace", type=float, default=10, help="seconds from SIGTERM to SIGKILL (default 10)")
    ap.add_argument("--selftest", action="store_true", help="STALL, SLOW, rc pass-through, grandchild reaped (small thresholds)")
    a = ap.parse_args(argv[:argv.index("--")] if "--" in argv else argv)
    if a.selftest:
        return selftest()
    if not cmd or not a.log or a.estimate is None:
        ap.error("--log, --estimate and `-- <cmd…>` are required")
    return watch(cmd, a.log, a.estimate, a.stall_min, a.cpu_pct, a.sample, a.grace)


if __name__ == "__main__":
    sys.exit(main())
