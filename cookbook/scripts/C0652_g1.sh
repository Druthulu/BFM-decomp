#!/bin/bash
# g1.sh ROOT FILE: host gcc 13 -fsyntax-only, "has no member named" errors with file:line:col (one buffered write)
cd $1; out=$(gcc -fsyntax-only -nostdinc -undef -U__GNUC__ -D__GNUC__=2 -Dmips -D__OPTIMIZE__ -Dpsx -D_PSYQ -D_MIPSEL -D_LANGUAGE_C -I"$1/include" -std=gnu89 -w -fpermissive -fmax-errors=0 -fdiagnostics-column-unit=byte "$2" 2>&1 | grep 'has no member named')
[ -n "$out" ] && printf '%s\n' "$out"
exit 0
