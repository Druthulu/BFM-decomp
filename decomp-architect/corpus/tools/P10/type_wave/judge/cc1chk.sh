#!/bin/bash
# cc1chk.sh FILE (from the repo root): compile one .c with the build's cpp|cc1 (syntax+types only); print non-warning error lines
f=$1
mipsel-linux-gnu-cpp -lang-c -Iinclude -undef -Wall -fno-builtin -Dmips -D__GNUC__=2 -D__OPTIMIZE__ -Dpsx -D_PSYQ -D_MIPSEL -D_LANGUAGE_C "$f" 2>/dev/null | tools/bin/gcc-2.7.2-psx/cc1 -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fgnu-linker -o /dev/null 2>&1 | grep -E '^[^ ]+:[0-9]+: ' | grep -v 'warning:'
exit 0
