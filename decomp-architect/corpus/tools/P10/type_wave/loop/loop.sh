#!/bin/bash
# loop.sh SCRATCH TASK N region REGION | loop.sh SCRATCH TASK N pass KEYS... (3.45 T22.c18): batches from number N on. region: emit at HEAD +
# chunk.py (MB blocks, MK keys, MW wide keys) until 0 fresh blocks (rc 3); pass: one batch per keys file. Each batch under tools/watchdog.py,
# estimate (keys x RATE x 1.5) + 1900 s (pre, screen, gates). A red / STALL / SLOW batch: the written diff saved (red_<label>.diff), src
# include config docs/struct-map.md RESTORED TO HEAD (start from a clean tree), the label's ledger rows dropped (drop_label.py), loop
# stops (rc 1). SCRATCH/STOP: stop between batches
cd "$(dirname "$0")/../../.." || exit 2
D=${1:?scratch folder}; TASK=${2:?task id}; n=${3:?first batch number}; mode=${4:?region or pass}; shift 4
W=tools/type_wave/loop; P=${TASK//./}; mkdir -p $D
case $mode in region|pass) ;; *) echo "loop: mode is region or pass"; exit 2;; esac
[ -z "$(git status --short -- src include config)" ] || { echo "loop: src include config not clean"; exit 2; }
G=$(/usr/bin/python3 -c "import sys; sys.path.insert(0, 'tools'); import type_batch; print(type_batch.log_dir())"); mkdir -p $G
if [ $mode = region ]; then R=$1; set -- $(seq 1 ${MAXB:-999}); fi
NB=$#; I=0
for F in "$@"; do
  I=$((I+1)); [ $mode = pass ] && echo "PROGRESS: batches $((I-1))/$NB"
  [ -e $D/STOP ] && { echo "loop: STOP present before batch $n"; exit 4; }
  p=$(printf %02d $n)
  if [ $mode = region ]; then
    L=$P-chunk$p; K=$D/k_$L.txt
    /usr/bin/python3 tools/restruct.py --type-check --only "$R" --emit-keys $D/emit_$L.txt > $G/emit_$L.log 2>&1
    tail -1 $G/emit_$L.log | cut -c1-200
    /usr/bin/python3 $W/chunk.py $D/emit_$L.txt $K ${MB:-100} ${MK:-250} ${MW:-17} $D | tee $D/sel_$L.txt
    rm -f $D/emit_$L.txt
    grep -q "^files 0 " $D/sel_$L.txt && { echo "loop: 0 fresh blocks in $R at batch $n"; rm -f $K; exit 3; }
    w=$(sed 's/.* wide \([0-9]*\) .*/\1/' $D/sel_$L.txt)
  else
    L=$P-pass$p; K=$F; w=0
  fi
  k=$(grep -vc "^#" $K)
  # c20: estimate from measured pace: (screens + batch) s / keys of the last green batch (batch timing line), x 1.5, + 1900 s (pre, gates)
  g=$(grep -l "^==== type_batch .* GREEN" $(ls -t $D/out_*.txt 2>/dev/null) 2>/dev/null | head -1)
  r=$(grep -h "batch timing" $g 2>/dev/null | tail -1 | sed 's/.*screens \([0-9]*\) s, batch \([0-9]*\) s, keys \([0-9]*\).*/(\1+\2)\/\3/')
  rate=${RATE:-$(( ${r:-15} + 1 ))}; est=$(( k * rate * 3 / 2 + 1900 ))
  echo "batch $L $K keys $k wide $w rate $rate s/key estimate $est"
  /usr/bin/python3 tools/watchdog.py --log $D/out_$L.txt --estimate $est -- bash $W/batch.sh $D $TASK "$K" "$L" > $D/out_$L.txt 2>&1 &
  wp=$!; last=""   # a14 (R381, PA3 3.36.11): the loop prints the running batch's own `PROGRESS: keys n/m` when it changes
  while kill -0 $wp 2>/dev/null; do
    cur=$(/usr/bin/python3 $W/keys_now.py $L $K $D $G); [ "$cur" != "$last" ] && { echo "$cur"; last=$cur; }
    sleep 60
  done
  wait $wp; rc=$?
  grep "^==== type_batch\|^  keys \|typed by\|casts removed\|pending heads\|walls\|compile errors\|keys in .* group\|^  commit:\|batch timing\|^batch:\|check-all\|prescreen\|insert screen\|WATCHDOG" $D/out_$L.txt | cut -c1-260
  if [ $rc != 0 ] && [ $rc != 6 ]; then
    git diff -- src include config docs/struct-map.md > $D/red_$L.diff
    git reset -q -- src include config docs/struct-map.md; git checkout -- src include config docs/struct-map.md
    /usr/bin/python3 $W/drop_label.py $L
    echo "loop: stopped at $L (rc $rc); restored, tree status: $(git status --short src include config | wc -l) lines"
    exit 1
  fi
  n=$((n+1))
done
[ $mode = pass ] && echo "PROGRESS: batches $NB/$NB"
echo "loop: green"
