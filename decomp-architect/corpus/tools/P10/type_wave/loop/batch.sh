#!/bin/bash
# batch.sh SCRATCH TASK KEYS LABEL (3.45 T22.c59): one keys file under one ledger label (T<n>c<k>-chunkNN | -passNN): precondition, casts_C
# prescreen, dry-plan insert/local-array screen, type_batch -j 16 committed green as TASK. rc 0 GREEN (green_head written) or RED nothing
# typed; rc 6 no key left after the screens; else red
cd "$(dirname "$0")/../../.." || exit 2
D=${1:?scratch folder}; TASK=${2:?task id}; K=${3:?keys file}; L=${4:?label}; W=tools/type_wave/loop
G=$(/usr/bin/python3 -c "import sys; sys.path.insert(0, 'tools'); import type_batch; print(type_batch.log_dir())")   # type_batch's own log folder
S=$(date +%s)
rm -f $D/green_head
# c56: a ticker prints a log's line count each minute when it changes (pre's R22 ~10 min, the screen), so the guard row never goes silent
tick() { local f=$1 w=$2 m=$3 rx=$4 last=-1 n; while sleep 60; do n=$(grep -c -- "$rx" "$f" 2>/dev/null); n=${n:-0}; [ "$n" != "$last" ] && echo "PROGRESS: $w $n/$m" && last=$n; done; }
echo "PROGRESS: steps 0/4 (pre)"
rm -f $G/r22_pre.log; tick $G/r22_pre.log r22-lines 474 '' & TP=$!
bash $W/pre.sh $D $G | tee $D/pre_$L.txt
kill $TP 2>/dev/null; wait $TP 2>/dev/null
grep -q "check-all: 218 passed, 0 failed of 218" $D/pre_$L.txt || { echo "batch: R22 precondition not 218/218"; exit 1; }
[ "$(grep -c ' IDENTICAL ' $D/pre_$L.txt)" = 2 ] || { echo "batch: control not IDENTICAL"; exit 1; }
M=$(date +%s)
echo "PROGRESS: steps 1/4 (prescreen)"
/usr/bin/python3 $W/prescreen.py $K $K.p $D; K=$K.p
grep -q -v "^#" $K || { echo "batch: no key left after the screens"; exit 6; }
echo "PROGRESS: steps 2/4 (screen)"
rm -f $G/screen_$L.log; tick $G/screen_$L.log screen-keys $(grep -vc "^#" $K) "^   verdict:" & TP=$!
/usr/bin/python3 tools/restruct.py --type-batch $K --group file -j 16 > $G/screen_$L.log 2>&1
kill $TP 2>/dev/null; wait $TP 2>/dev/null
/usr/bin/python3 $W/insscreen.py $G/screen_$L.log $K $K.s $D; K=$K.s
grep -q -v "^#" $K || { echo "batch: no key left after the screens"; exit 6; }
# c39: the screen's verdicts all PENDING -> type_batch's dry/write give the same (pass125: screen PENDING 19 = batch PENDING 19); skip it
grep -qE "^group: verdicts PENDING [0-9]+$" $G/screen_$L.log && { echo "batch: every key PENDING at the screen (pre $((M-S)) s, screens $(($(date +%s)-M)) s, keys $(grep -vc '^#' $K))"; exit 6; }
T=$(date +%s)
echo "PROGRESS: steps 3/4 (type_batch)"
PYTHONUNBUFFERED=1 /usr/bin/python3 tools/type_batch.py --keys $K --label $L -j 16 --task $TASK --msg "${MSG:-$L}: rung T batch through type_batch.py, gates green" 2>&1 | tee $G/batch_$L.log | awk '{print "PROGRESS: type_batch-lines " NR; fflush()}'
echo "PROGRESS: steps 4/4"
E=$(date +%s)
sed -n '/^==== type_batch/,$p' $G/batch_$L.log | grep -v "^  dry: group: plan \|^  write: group: plan "
echo "batch timing: pre $((M-S)) s, screens $((T-M)) s, batch $((E-T)) s, keys $(grep -vc '^#' $K)"
git log --oneline -1
grep -q "^==== type_batch .* GREEN" $G/batch_$L.log && { git rev-parse HEAD > $D/green_head; exit 0; }
grep -q "^==== type_batch .* RED: write: nothing written (no key typed)" $G/batch_$L.log
