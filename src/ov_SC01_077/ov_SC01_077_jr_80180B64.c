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
void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);                    /* extern */
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
void func_8012A418(void);                           /* extern (Phase-18 reconciled) */
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */

// @class: struct
// @unstuck(P36): none — MATCH (75 ins, relocation-masked)
#include "common.h"

extern u8 D_8018AA8C[];
extern u8 D_801AFF18[];

void func_80180B64(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
    CAST_WIDTH(s16, param_1, 0xe0) = 0;
    *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
        if (CAST_SIGN(u16, param_1, 0xfe) & 2) {
            *(s16 *)(param_1 + 0xe2) = 0;
        }
        goto L_default;
    case 5:
        KR_AS(void, func_80182968)(param_1);
        break;
    case 4:
    case 6:
    default:
    L_default:
        CAST_WIDTH(s16, param_1, 0xe4) = 0x1e;
        CAST_WIDTH(s16, param_1, 0x5e) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_SetLocalVelocity(param_1, D_8018AA8C);
        guess_StartActorSequence(param_1, D_801AFF18);
        break;
    }
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
    {
        u16 tmp = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        CAST_WIDTH(s16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = (tmp + 0x800) & 0xfff;
    }
    CAST_WIDTH(u16, param_1, 0xe4) = (rand() & 0x1f) + 0x1e;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x16;
}


#include "common.h"

extern u8 D_8018AA8C[];
extern u8 D_801AFF18[];

void func_80180C90(int param_1)
{
    s32 angle;
    s32 r;

    if (CAST_SIGN(s16, param_1, 6) >= 0x201) {
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(s16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (CAST_SIGN(u16, param_1, 0xfe) & 2) {
                *(s16 *)(param_1 + 0xe2) = 0;
            }
            goto L_defA;
        case 5:
            KR_AS(void, func_80182968)(param_1);
            break;
        case 4:
        case 6:
        default:
        L_defA:
            CAST_WIDTH(s16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(s16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, D_8018AA8C);
            guess_StartActorSequence(param_1, D_801AFF18);
            break;
        }
        CAST_ALIAS(s16, param_1, 0x34) = 4;
        angle = (ratan2((s32)CAST_SIGN(s16, param_1, 0xe) - (s32)D_8018AAD0,
                        (s32)D_8018AACC - (s32)CAST_SIGN(s16, param_1, 6)) -
                 0x400) &
                0xfff;
    } else {
        r = (rand() & 0x7ff) - 0x400;
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(s16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (CAST_SIGN(u16, param_1, 0xfe) & 2) {
                *(s16 *)(param_1 + 0xe2) = 0;
            }
            goto L_defB;
        case 5:
            KR_AS(void, func_80182968)(param_1);
            break;
        case 4:
        case 6:
        default:
        L_defB:
            CAST_WIDTH(s16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(s16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, D_8018AA8C);
            guess_StartActorSequence(param_1, D_801AFF18);
            break;
        }
        CAST_ALIAS(s16, param_1, 0x34) = 3;
        angle = ((ratan2((s32)CAST_SIGN(s16, param_1, 0xe) - (s32)D_8018AAD0,
                         (s32)D_8018AACC - (s32)CAST_SIGN(s16, param_1, 6)) -
                  0x400) &
                 0xfff) +
                r;
    }
    *(u16 *)(param_1 + 0xe2) = angle;
    CAST_WIDTH(s16, param_1, 0xe0) = 0;
    CAST_WIDTH(u16, param_1, 0xe4) = (rand() & 0x1f) + 0x1e;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
}

extern s32 func_80013478(s32 a0, s32 a1);
s32 func_80180F10(s32 param_1, s32 param_2) {
    s32 local_20[2] = {0x3c100, 0x51000};
    s32 iVar1;
    s32 iVar2;
    if ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18 == 4) {
        iVar1 = ((s32 (*)(s32, void *))func_80013478)(param_1 + 4, &D_8018AACC);
        if (param_2 == 1) {
            iVar2 = ratan2((s32)CAST_SIGN(s16, param_1, 0xe) - (s32)D_8018AAD0,
                           (s32)D_8018AACC - (s32)CAST_SIGN(s16, param_1, 6));
            if ((((u32)iVar2 - 0x400U) & 0xfff) - 0x381 < 0xff && 0x2df < (*(s16 *)&guess_g_PlayerPosX) &&
                0x3c100 < iVar1) { return 1; }
        }
        if (local_20[param_2] < iVar1 && ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80183834.unkE8 < iVar1) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80183834.unkE8 = iVar1; return 1;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80183834.unkE8 = iVar1;
    }
    return 0;
}

