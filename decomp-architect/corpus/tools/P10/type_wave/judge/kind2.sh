#!/bin/bash
# kind2.sh OV FUNC...: where.py depth 7, print the table chain (in-table lines only, de-duplicated)
cd "$(dirname "$0")/../../.." || exit 2
ov=${1:?overlay}; shift
for fn in "$@"; do
 echo "$fn :: $(python3 tools/type_wave/judge/where.py $ov $fn 7 2>/dev/null | grep -E ' in D_[0-9A-F]+\[' | sed -E 's/^ +//; s/ asm.*//; s/@[0-9A-F]+//' | awk '!s[$0]++' | head -8 | tr '\n' '|')"
done
