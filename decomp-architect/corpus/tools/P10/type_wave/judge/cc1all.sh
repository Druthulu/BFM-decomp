#!/bin/bash
# cc1all.sh OUT: cc1chk.sh, cc1 syntax/type errors over every src .c (P 12)
cd "$(dirname "$0")/../../.." || exit 2
: "${1:?output file}"
find src -name '*.c' | sort | xargs -P 12 -n 8 sh -c 'for f; do bash tools/type_wave/judge/cc1chk.sh "$f"; done' _ > "$1" 2>&1
wc -l < "$1"
