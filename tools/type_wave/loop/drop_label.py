"""drop_label.py LABEL: take a red batch's rows out of the restruct ledger (restruct.LEDGER); the ledger before it -> <ledger>.killed_last."""
import json, os, sys
sys.path.insert(0, "tools")
import restruct as R
led, label, bak = str(R.LEDGER), sys.argv[1], str(R.LEDGER) + ".killed_last"
kept = n = 0
with open(led) as f, open(led + ".tmp", "w") as o:       # by line: the ledger is over 600 MB
    for l in f:
        if not l.strip(): continue
        if json.loads(l).get("label") == label: n += 1
        else: o.write(l); kept += 1
if n:
    os.replace(led, bak); os.replace(led + ".tmp", led)
else: os.remove(led + ".tmp")
print(f"dropped {n} rows of {label}; kept {kept}")
