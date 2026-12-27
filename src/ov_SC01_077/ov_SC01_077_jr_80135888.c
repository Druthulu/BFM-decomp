#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */
      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */

   /* size 8, alignment 1 -> unaligned copy */
M2C_UNK func_80010DE0();                            /* extern */
s32 func_8002AF08();                                /* extern */
s32 func_800CFBE8();                                /* extern */
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_801319E0(Unkstruct_801202A0 *arg0);
void func_80131C78(Unkstruct_801202A0 *a0);
s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern u8 engData_8017F19C;
extern u8 engData_8017F198;
extern u8 engData_8017F1A4;

extern u8 engData_8017F198;
extern u8 engData_8017F19C;
extern u8 engData_8017F1A4;

s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 pad_[8];
    s32 sp;
    s32 p1;
    s32 mode;
    s32 p0;
    s32 base;
    s32 p3;

    p0 = arg0;
    p1 = arg1;
    p3 = arg3;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, (s16 *)arg2, (s16 *)arg3)) {
    case 0:
        return 0;
    case 1:
        base = p0 + 0x34;
        sp = (p1 & 0xFFFFFFF) | 0x80000000;
        mode = 0;
        break;
    case 2:
        base = p0 + 0x34;
        sp = (p1 & 0xFFFFFFF) | 0x80000000;
        mode = 1;
        break;
    case 3:
        base = p0 + 0x34;
        sp = (s32)&engData_801A447C;
        mode = 0;
        break;
    case 4:
        base = (s32)&engData_801A445C;
        sp = (s32)&engData_801A447C;
        mode = 1;
        break;
    }

    if (p1 < 0) {
        if (func_80135EB0(sp, 0) != 0) {
            goto hit;
        }
        sp = *(s32 *)sp;
        if (sp == 0) {
            return 0;
        }
        do {
            if (func_80135EB0(sp, 0) != 0) {
hit:
                func_80136A94(mode, p0, p3, base);
                return 1;
            }
            sp = *(s32 *)sp;
        } while (sp != 0);
        return 0;
    }
    {
        u16 *pb = (*(u16 * *)&engData_8017F19C);
        u16 *pa = (*(u16 * *)&engData_8017F198);
        s16 *pc = (*(s16 * *)&engData_8017F1A4);
        pc[0] = pb[0] - pa[0];
        pc[1] = pb[1] - pa[1];
        pc[2] = pb[2] - pa[2];
        if (func_80134A74(0, (s16)pa[0], (s16)pa[2], sp) == 0) {
            return 0;
        }
    }
    goto hit;
}

