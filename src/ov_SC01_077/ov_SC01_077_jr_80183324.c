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
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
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
extern unsigned char D_8018AA8C[];
extern unsigned char D_801AFF18[];
extern u8 D_801AFD28;

#include "common.h"

/* §161c integration surface: every decl below is the form ALREADY visible at file scope in the
 * destination TU src/ov_SC01_077/ov_SC01_077_jr_80182E7C.c (line refs), so banking adds no
 * conflicting type. Where the host's form is narrower than the natural one, the cast is at the
 * call site and is byte-neutral (re-gated after conforming).
 *   guess_InitActorModel  -> shared DEFINE_func_8012C354 canonical (engine_core.h:17060) s32(s32,s32)
 *   guess_InitModelObject  -> host:1622   guess_SnapActorToGround -> host:2992 (u8*)   guess_SetLocalVelocity -> host:3028
 *   guess_UpdateActorModelMatrix  -> host:3053   guess_ClearVelocityAndSetGravity -> host:3054   guess_StartActorSequence -> host:3084
 *   func_80182968  -> host:3056 (void)  func_80182988 -> host:3063   rand -> host:3090
 *   func_80143970  -> shared DEFINE_func_80143970 canonical (engine_core.h:3881) s32(s32) */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern u8 D_8018AA8C[];
extern u8 D_801AFD28;   /* host:3092 scalar, not [] */
extern u8 D_801AFF18[];
extern u8 D_801AFFC0[];

void func_80183324(s32 param_1) {
    s32 frame_pad[4];
    s32 idx;
    u8 *ptr;
    u16 mode;
    s32 cond;
    u16 tmp;

    (void)&frame_pad;

    if (guess_InitActorModel(param_1, (s32)&D_8018AD90) == 0) {
        return;
    }
    idx = (s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18;
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_8018AD60[idx]);
    ptr = &D_8018ABC0[idx * 0x34];
    ((Unkstruct_801202A0 *)param_1)->unk78 = (s32)ptr;
    ((Unkstruct_801202A0 *)param_1)->unk76.s = *(u16 *)ptr;
    func_80143970(param_1);
    guess_SnapActorToGround((u8 *)param_1);

    ((Unkstruct_801202A0 *)param_1)->extD.kSC01_077_80183834.unk100 = 0;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_8018AABC;
    CAST_WIDTH(s32, param_1, 0x38) = CAST_WIDTH(s32, param_1, 0x4);
    *(s32 *)(param_1 + 0x3c) = CAST_WIDTH(s32, param_1, 0x8);
    *(s32 *)(param_1 + 0x40) = CAST_WIDTH(s32, param_1, 0xc);
    mode = CAST_SIGN(u16, param_1, 0x70);
    cond = 1;
    if ((u32)(mode - 0x505) >= 2) {
        cond = ((mode & 0xff00) == 0x700);
    }
    if (cond != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk86.u = 0xb4;
    }

    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(u16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if ((CAST_SIGN(u16, param_1, 0xfe) & 2) != 0) {
                *(u16 *)(param_1 + 0xe2) = 0;
            }
            goto seq0;
        case 5:
            ((void (*)(s32))func_80182968)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq0:
            CAST_WIDTH(u16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(u16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018AA8C);
            guess_StartActorSequence(param_1, &D_801AFF18);
            break;
        }
        if ((CAST_SIGN(u16, param_1, 0x70) & 0x80) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            CAST_WIDTH(u16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
            guess_StartActorSequence(param_1, &D_801AFFC0);
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(u16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if ((CAST_SIGN(u16, param_1, 0xfe) & 2) != 0) {
                *(u16 *)(param_1 + 0xe2) = 0;
            }
            goto seq1;
        case 5:
            ((void (*)(s32))func_80182968)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq1:
            CAST_WIDTH(u16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(u16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018AA8C);
            guess_StartActorSequence(param_1, &D_801AFF18);
            break;
        }
        break;
    case 2:
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(u16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if ((CAST_SIGN(u16, param_1, 0xfe) & 2) != 0) {
                *(u16 *)(param_1 + 0xe2) = 0;
            }
            goto seq2;
        case 5:
            ((void (*)(s32))func_80182968)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq2:
            CAST_WIDTH(u16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(u16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018AA8C);
            guess_StartActorSequence(param_1, &D_801AFF18);
            break;
        }
        break;
    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = *(u16 *)&D_8018ABA8[CAST_WIDTH(u8, param_1, 0x70) * 8];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = *(u16 *)&D_8018ABAA[CAST_WIDTH(u8, param_1, 0x70) * 8];
        tmp = *(u16 *)&D_8018ABAC[CAST_WIDTH(u8, param_1, 0x70) * 8];
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        CAST_WIDTH(u16, param_1, 0x5e) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = tmp;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_StartActorSequence(param_1, &D_801AFD28);
        break;
    case 4:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = rand() & 0xfff;
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(u16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if ((CAST_SIGN(u16, param_1, 0xfe) & 2) != 0) {
                *(u16 *)(param_1 + 0xe2) = 0;
            }
            goto seq4;
        case 5:
            ((void (*)(s32))func_80182968)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq4:
            CAST_WIDTH(u16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(u16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018AA8C);
            guess_StartActorSequence(param_1, &D_801AFF18);
            break;
        }
        break;
    case 5:
        func_80182988(param_1);
        break;
    case 6:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xd;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        guess_StartActorSequence(param_1, &D_801AFFC0);
        break;
    case 7:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x11;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        guess_StartActorSequence(param_1, &D_801AFFC0);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        guess_UpdateActorModelMatrix(param_1);
        break;
    }

    CAST_WIDTH(s32, param_1, 0x24) = CAST_SIGN(s16, param_1, 0x6);
    CAST_WIDTH(s32, param_1, 0x28) = CAST_SIGN(s16, param_1, 0xa);
    CAST_WIDTH(s32, param_1, 0x2c) = CAST_SIGN(s16, param_1, 0xe);
}


#include "common.h"

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80183834(s32 param_1) {
    s32 obj;
    s32 ang;
    u16 t;

    if ((((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u & 1) != 0) {
        KR_AS(void, func_80181F08)();
    }
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x400) != 0 && D_801270D8 != 0 &&
        CAST_SIGN(u16, param_1, 0x2) != 0xA) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xA;
        CAST_ALIAS(u16, param_1, 0x98) = 0;
        CAST_ALIAS(s32, param_1, 0x1C) = 0x3C;
        CAST_ALIAS(u16, param_1, 0x5C) = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((((ratan2(CAST_SIGN(s16, param_1, 0xE) - D_8018AAD0,
                       D_8018AACC - CAST_SIGN(s16, param_1, 0x6)) -
                0x400) &
               0xFFF) +
              0x800) &
             0xFFF);
        if (CAST_SIGN(s16, param_1, 0x6) > 0x180) {
            obj = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            ang = CAST_SIGN(s16, obj, 0x12);
            ((Unkstruct_8001C9D0 *)obj)->head.unk10.w.unk12.u = (rand() & 1) ? ang - 0x400 : ang + 0x400;
        }
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_SetLocalVelocity(param_1, (s32)&D_8018AB18);
        guess_StartActorSequence(param_1, &D_801B0330);
    }
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0x2F) {
        return;
    }
    D_8018ADC4[CAST_SIGN(u16, param_1, 0x2)](param_1);
    *(u16 *)(param_1 + 0xDE) = *(u16 *)(param_1 + 0xDE) + 1;
    t = ((Unkstruct_801202A0 *)param_1)->unk86.u;
    if (t != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk86.u = t - 1;
        if (((Unkstruct_801202A0 *)param_1)->unk86.u != 0) {
            return;
        }
    }
    if (func_8012C044(param_1) == 0) {
        return;
    }
    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        ((void (*)(s32))func_8012C098)(param_1);
        return;
    case 3:
    case 7:
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC - 1;
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }
}

#define SHARED_FN func_80183A50
#include "../shared/ov/cls_5f67a0123204.h"
#undef SHARED_FN

#define SHARED_FN func_80183A70
#include "../shared/ov/cls_01cc737e5888.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH expected (clean structural stub)

void func_80183AA8(int param_1)
{
    ((void (*)(void))guess_TickWaitTimer)();
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 1) {
        guess_StartActorSequence(param_1, &D_801B09D0);
    }
    return;
}


