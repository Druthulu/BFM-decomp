#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern unsigned char D_8018E68C[];
extern unsigned char D_801A648C[];

/* §161c integration surface: every decl below is the form ALREADY visible at file scope in the
 * destination TU src/ov_SC01_077/ov_SC01_077_jr_80182E7C.c (line refs), so banking adds no
 * conflicting type. Where the host's form is narrower than the natural one, the cast is at the
 * call site and is byte-neutral (re-gated after conforming).
 *   guess_InitActorModel  -> shared DEFINE_func_8012C354 canonical (engine_core.h:17060) s32(s32,s32)
 *   guess_InitModelObject  -> host:1622   guess_SnapActorToGround -> host:2992 (u8*)   guess_SetLocalVelocity -> host:3028
 *   guess_UpdateActorModelMatrix  -> host:3053   guess_ClearVelocityAndSetGravity -> host:3054   guess_StartActorSequence -> host:3084
 *   func_801803B0  -> host:3056 (void)  func_801803D0 -> host:3063   rand -> host:3090
 *   func_80143970  -> shared DEFINE_func_80143970 canonical (engine_core.h:3881) s32(s32) */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180D6C(s32 param_1) {

    extern u8 D_801A6534[];
    s32 frame_pad[4];
    s32 idx;
    u8 *ptr;
    u16 mode;
    s32 cond;
    u16 tmp;

    (void)&frame_pad;

    if (guess_InitActorModel(param_1, (s32)&D_8018E990) == 0) {
        return;
    }
    idx = (s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18;
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_8018E960[idx]);
    ptr = &D_8018E7C0[idx * 0x34];
    ((Unkstruct_801202A0 *)param_1)->unk78 = (s32)ptr;
    ((Unkstruct_801202A0 *)param_1)->unk76.s = *(u16 *)ptr;
    func_80143970(param_1);
    guess_SnapActorToGround((u8 *)param_1);

    ((Unkstruct_801202A0 *)param_1)->extD.kSC01_077_80183834.unk100 = 0;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_8018E6BC;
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
            ((void (*)(s32))func_801803B0)(param_1);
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
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        if ((CAST_SIGN(u16, param_1, 0x70) & 0x80) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            CAST_WIDTH(u16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
            guess_StartActorSequence(param_1, &D_801A6534);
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
            ((void (*)(s32))func_801803B0)(param_1);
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
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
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
            ((void (*)(s32))func_801803B0)(param_1);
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
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        break;
    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = *(u16 *)&D_8018E7A8[CAST_WIDTH(u8, param_1, 0x70) * 8];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = *(u16 *)&D_8018E7AA[CAST_WIDTH(u8, param_1, 0x70) * 8];
        tmp = *(u16 *)&D_8018E7AC[CAST_WIDTH(u8, param_1, 0x70) * 8];
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        CAST_WIDTH(u16, param_1, 0x5e) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = tmp;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_StartActorSequence(param_1, &D_801A629C);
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
            ((void (*)(s32))func_801803B0)(param_1);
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
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        break;
    case 5:
        ((void (*)(s32))func_801803D0)(param_1);
        break;
    case 6:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xd;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        guess_StartActorSequence(param_1, &D_801A6534);
        break;
    case 7:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x11;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        guess_StartActorSequence(param_1, &D_801A6534);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        guess_UpdateActorModelMatrix(param_1);
        break;
    }

    CAST_WIDTH(s32, param_1, 0x24) = CAST_SIGN(s16, param_1, 0x6);
    CAST_WIDTH(s32, param_1, 0x28) = CAST_SIGN(s16, param_1, 0xa);
    CAST_WIDTH(s32, param_1, 0x2c) = CAST_SIGN(s16, param_1, 0xe);
}

void func_8018127C(s32 param_1) {
    s32 obj;
    s32 ang;
    u16 t;

    if ((((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u & 1) != 0) {
        KR_AS(void, func_8017F950)();
    }
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x400) != 0 && D_801270D8 != 0 &&
        CAST_SIGN(u16, param_1, 0x2) != 0xA) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xA;
        CAST_ALIAS(u16, param_1, 0x98) = 0;
        CAST_ALIAS(s32, param_1, 0x1C) = 0x3C;
        CAST_ALIAS(u16, param_1, 0x5C) = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((((ratan2(CAST_SIGN(s16, param_1, 0xE) - D_8018E6D0,
                       D_8018E6CC - CAST_SIGN(s16, param_1, 0x6)) -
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
        guess_SetLocalVelocity(param_1, (s32)&D_8018E718);
        guess_StartActorSequence(param_1, &D_801A68A4);
    }
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0x2F) {
        return;
    }
    D_8018E9C4[CAST_SIGN(u16, param_1, 0x2)](param_1);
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

#define SHARED_FN func_80181498
#include "../shared/ov/cls_5f67a0123204.h"
#undef SHARED_FN

#define SHARED_FN func_801814B8
#include "../shared/ov/cls_01cc737e5888.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH expected (clean structural stub)

void func_801814F0(int param_1)
{
    ((void (*)(void))guess_TickWaitTimer)();
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 1) {
        guess_StartActorSequence(param_1, &D_801A6F44);
    }
    return;
}

