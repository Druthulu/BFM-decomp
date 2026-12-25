# T22 a14: the running batch's keys done and gate steps done (for loop.sh's own PROGRESS lines, R381; PA3 3.36.11: no side
# reporter shell). argv: label keys_file SCRATCH LOGS (type_batch.log_dir()). keys n = keys x mean over the screen, dry and write phases of (per-key `verdict:` lines /
# that phase's key count). steps s/m = batch stages whose log exists and is not older than this batch's pre file (developer, a14:
# a batch never goes 5 min without a new count; the gates run ~20 min after the last key).
import sys, os
L, f = sys.argv[1], sys.argv[2]
D, G = sys.argv[3].rstrip("/"), sys.argv[4].rstrip("/")
def nk(p):
    try: return sum(1 for l in open(p) if l.strip() and not l.startswith("#"))
    except OSError: return 0
def nv(p):
    try: return sum(l.count("verdict:") for l in open(p, errors="replace"))
    except OSError: return 0
k = nk(f); fr = []
for lg, kf in ((f"{G}/screen_{L}.log", f + ".p"), (f"{G}/{L}_dry.log", f + ".p.s"), (f"{G}/{L}_write.log", f + ".p.s")):
    m = nk(kf); fr.append(min(1.0, nv(lg) / m) if m else 0.0)
STEPS = [f"{D}/pre_{L}.txt", f"{G}/screen_{L}.log"] + [f"{G}/{L}_{s}.log" for s in (
    "dry", "before_sources", "before_gate", "write", "r22", "sig_census", "sig_check", "type_census", "st_write", "ghidra_check",
    "lever", "residue", "restamp", "check_residue", "after_sources", "gate", "commit")]
try: t0 = os.path.getmtime(STEPS[0]) - 5
except OSError: t0 = None
s = 0 if t0 is None else sum(1 for p in STEPS if os.path.exists(p) and os.path.getmtime(p) >= t0)
print(f"PROGRESS: keys {int(k * sum(fr) / 3)}/{k}\nPROGRESS: steps {s}/{len(STEPS)}")
