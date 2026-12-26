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


typedef void (*Handler)(Entry_tag *);

s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
s32 func_80029AAC();
void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC(void);
s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetStep(void *a0, s16 a1);
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);
void func_8014706C(Unkstruct_80126B58 *arg0);
void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
void func_80170B90(Unkstruct_80126B58 *a0);
void func_801719A4(Unkstruct_80126B58 *a0, int a1);
void func_80174684(void *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_80178BF8(s32 a0, s32 a1);
void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80178BF8(s32 _unused0, s32 _unused1);
void func_80178D40(s32, s32);                    /* extern */
void func_8012A418(void);                           /* extern (Phase-18 reconciled) */
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */

// @class: struct
// @unstuck(P36): switch jump-table dispatch (jtbl_801D9420); verifying case grouping 0,1,2,5,6/3,7/4 emits the target table + tail
#include "common.h"

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80183BAC(s32 param_1) {
    ((s32 (*)(s32))guess_ApplyAccelAndVelocity)(param_1);
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        ((s32 (*)(s32))func_8012C098)(param_1);
        return;
    case 3:
    case 7:
        ((s32 (*)(s32))guess_FreeActor)(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC + -1;
        ((s32 (*)(s32))guess_FreeActor)(param_1);
        return;
    default:
        return;
    }
}

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80183C50(s32 param_1) {
    ((s32 (*)(s32))guess_ApplyAccelAndVelocity)(param_1);
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        ((s32 (*)(s32))func_8012C098)(param_1);
        return;
    case 3:
    case 7:
        ((s32 (*)(s32))guess_FreeActor)(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC + -1;
        ((s32 (*)(s32))guess_FreeActor)(param_1);
        return;
    default:
        return;
    }
}
