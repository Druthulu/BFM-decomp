#!/bin/bash
# C0652_gprobe.sh OUT: C0652_g1.sh over every src .c -> OUT (sorted unique); prints count
R=$(cd "$(dirname "$0")/../.." && pwd); O=$(realpath -m "${1:?output file}")
cd $R; find src -name '*.c' | sort | xargs -P 16 -I{} bash cookbook/scripts/C0652_g1.sh $R {} | sort -u > "$O"
wc -l < "$O"
