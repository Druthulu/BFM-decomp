#!/bin/bash
# C0052_dump.sh SRC.c OUTDIR (from the repo root): the pinned cpp + cc1 with the sched / local-alloc / greg dumps written to OUTDIR
set -e
SRC=${1:?draft .c}; OUT=${2:?output folder}
mkdir -p "$OUT"
python3 - "$SRC" "$OUT/t.c" <<'PY'
import sys, re
src = open(sys.argv[1]).read()
src = re.sub(r'^\s*typedef\s+(?:unsigned\s+|signed\s+)?(?:char|short|int|long)\s+[su](?:8|16|32|64)\s*;\s*$',
             '', src, flags=re.M)
if '#include "common.h"' not in src:
    src = '#include "common.h"\n' + src
open(sys.argv[2], 'w').write(src)
PY
mipsel-linux-gnu-cpp -lang-c -Iinclude -undef -Wall -fno-builtin -Dmips -D__GNUC__=2 -D__OPTIMIZE__ \
  -Dpsx -D_PSYQ -D_MIPSEL -D_LANGUAGE_C "$OUT/t.c" > "$OUT/t.i"
( cd "$OUT" && "$OLDPWD/tools/bin/gcc-2.7.2-psx/cc1" t.i -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas \
    -msoft-float -fgnu-linker -dc -dS -dl -dg -dR -dd -o t.s )
echo "dumps:"; ls "$OUT" | grep '^t\.i\.'
