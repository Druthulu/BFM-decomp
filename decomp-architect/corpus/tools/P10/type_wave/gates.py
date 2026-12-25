"""type_wave gates: the cheap gates on the private tree, before a patch is handed over (C0744, C0745): each finds in minutes what the full
gates find one R22 at a time. --census D: the signature census and the cast-source census of the private tree, copied to D."""
import os
import re
import shutil
import subprocess

from . import common as c
from .common import PY, progress
from .tree import has_gates


def step(w, name, args):
    """one tool on the private tree; output in WORK/gates/<name>.log; rc"""
    log = w.dir / "gates" / f"{name}.log"
    log.parent.mkdir(exist_ok=True)
    with open(log, "w") as f:
        rc = subprocess.run([PY, *args], cwd=w.tree, stdout=f, stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL,
                            env=dict(os.environ, GIT_OPTIONAL_LOCKS="0", PYTHONUNBUFFERED="1")).returncode
    t = open(log, errors="replace").read().split("\n")
    show = [l for l in t if re.search(r"FAIL|ratchet:|metrics:|unbacked [1-9]|Traceback|Error", l)][:10] if rc else []
    print(f"{'ok ' if rc == 0 else 'RED'} {name} rc {rc}" + ("" if rc == 0 else f" ({log})"), flush=True)
    for l in show or (t[-6:] if rc else []):
        print("   ", l[:300])
    return rc


def run(w, census_out, jobs):
    has_gates(w)
    j = ["-j", str(jobs)]
    sig = ("signatures", ["tools/sig_evidence.py", *j])
    if census_out:
        steps = [sig, ("sources", ["tools/struct_twins.py", "--sources", *j])]
    else:
        steps = [sig, ("signatures-check", ["tools/sig_evidence.py", "--check", *j]),
                 ("twins", ["tools/struct_twins.py", "--write"]),
                 ("types", ["tools/type_census.py", *j, "--check", "--check-structs", "--check-casts", "--residue"]),
                 ("dispositions", ["tools/struct_twins.py", "--dispositions", "--check"]),
                 ("consolidation", ["tools/struct_twins.py", "--gate", *j])]
    red = []
    for i, (n, args) in enumerate(steps):
        progress("gates", i, len(steps))
        if step(w, n, args):
            red.append(n)
            if census_out or n == "signatures":
                break
    progress("gates", len(steps), len(steps))
    if census_out and not red:
        c.engine(w)
        src = w.tree / _sources_dir()
        os.makedirs(census_out, exist_ok=True)
        for f in ("sources", "flows", "casts"):
            shutil.copy(src / f"{f}.tsv", census_out)
        print("census in", census_out)
    print("GREEN" if not red else "RED: " + " ".join(red))
    return 1 if red else 0


def _sources_dir():
    import struct_twins
    return struct_twins.SOURCES_DIR
