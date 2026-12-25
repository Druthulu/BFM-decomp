#!/bin/bash
# ctx.sh file:line [before] [after] -> print numbered context
f=${1%%:*}; l=${1##*:}; b=${2:-8}; a=${3:-4}
s=$((l-b)); [ $s -lt 1 ] && s=1
awk -v s=$s -v e=$((l+a)) 'NR>=s && NR<=e {printf "%d: %s\n", NR, substr($0,1,200)}' "$f"
