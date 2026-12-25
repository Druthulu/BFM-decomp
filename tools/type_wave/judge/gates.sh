#!/bin/bash
# gates.sh: the consolidation gate list (3.45 T18.c22) after R22+sig_evidence (each step prints its rc)
cd "$(dirname "$0")/../../.." || exit 2; PY=/usr/bin/python3
st(){ echo "=== $*"; "$@"; echo "RC[$1 $2 $3]=$?"; }
st $PY tools/type_census.py --check --check-structs --check-casts --residue --sites
st $PY tools/struct_twins.py --write
st $PY tools/ghidra_types.py --write
st $PY tools/ghidra_types.py --check
st $PY tools/struct_twins.py --dispositions --check
st $PY tools/lever_census.py --check --strict --residue config/lever_residue.tsv
st $PY tools/restruct.py --check-residue --forms P,I,X,M
MD=$(git diff --name-only HEAD -- src | grep -o 'src/md_[A-Z0-9_]*/' | sort -u | sed 's|src/||;s|/||' | tr '\n' ' ')
MN=$(git diff --name-only HEAD -- src | grep -q '^src/8' && echo main)
[ -n "$MD$MN" ] && st $PY tools/restruct.py --check-residue --forms P,I,X,M --only $MD $MN
st $PY tools/type_wave/judge/recite.py
st $PY tools/struct_twins.py --gate -j 16
