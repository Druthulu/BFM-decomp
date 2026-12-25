#!/bin/bash
# pre.sh SCRATCH LOGS (3.45 T22.c18), the batch precondition: R22 218/218, sig_evidence census, snapshot, control. R22 leg skipped (R296) when HEAD == the HEAD stamped
# in type_batch_after.json by the last green batch (its own R22 ran on that tree) and `git status --short src include config` is empty;
# and green_head (written by batch.sh only after a GREEN batch, removed at every batch start: a red batch's R22 left build/ from its
# written tree) == HEAD; FULL=1 forces the leg (the proof: one batch both ways)
cd "$(dirname "$0")/../../.." || exit 2
D=${1:?scratch folder}; G=${2:?log folder}
H=$(git rev-parse HEAD); S=$(/usr/bin/python3 -c "import json,sys;print(json.load(open(sys.argv[1])).get('head',''))" "$G/type_batch_after.json" 2>/dev/null)
if [ -z "$FULL" ] && [ "$H" = "$S" ] && [ "$H" = "$(cat "$D/green_head" 2>/dev/null)" ] && [ -z "$(git status --short src include config)" ]; then
  echo "check-all: 218 passed, 0 failed of 218 (R22 leg skipped: HEAD ${H:0:10} = last green batch stamp, src include config clean)"
else
  bash -c "make clean && make extract-all JOBS=16 && make check-all JOBS=16" > "$G/r22_pre.log" 2>&1
  grep "check-all: " "$G/r22_pre.log" | tail -1
fi
/usr/bin/python3 tools/sig_evidence.py -j 16 > "$G/sig_pre.log" 2>&1; echo "sig_evidence rc $?"; tail -1 "$G/sig_pre.log"
/usr/bin/python3 tools/delever_oracle.py --snapshot-baseline 2>&1 | tail -1
/usr/bin/python3 tools/type_wave/loop/control.py src/shared/ov/cls_071c59d7ec5e.h src/shared/main/cls_9c01f06c68a5.h
