#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u8 D_8018E68C[];
extern u8 D_801A648C[];

/* §161c integration surface: every decl below is the form ALREADY visible at file scope in the
 * destination TU src/ov_SC01_077/ov_SC01_077_jr_80182E7C.c (line refs), so banking adds no
 * conflicting type. Where the host's form is narrower than the natural one, the cast is at the
 * call site and is byte-neutral (re-gated after conforming).
 *   guess_InitActorModel  -> shared DEFINE_func_8012C354 canonical (engine_core.h:17060) s32(s32,s32)
 *   guess_InitModelObject  -> host:1622   guess_SnapActorToGround -> host:2992 (u8*)   guess_SetLocalVelocity -> host:3028
 *   guess_UpdateActorModelMatrix  -> host:3053   guess_ClearVelocityAndSetGravity -> host:3054   guess_StartActorSequence -> host:3084
 *   func_801803B0  -> host:3056 (void)  func_801803D0 -> host:3063   rand -> host:3090
 *   func_80143970  -> shared DEFINE_func_80143970 canonical (engine_core.h:3881) s32(s32) */

void func_80180D6C(Unkstruct_801202A0 *param_1) {

    extern u8 D_801A6534[];
    s32 frame_pad[4];
    s32 idx;
    Unkstruct_80186C30 *ptr;
    u16 mode;
    s32 cond;
    u16 tmp;

    (void)&frame_pad;

    if (guess_InitActorModel(param_1, (s32)&D_8018E990) == 0) {
        return;
    }
    idx = (s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18;
    guess_InitModelObject(param_1->unk20.p, D_8018E960[idx]);
    ptr = &D_8018E7C0[idx];
    param_1->unk78 = ptr;
    param_1->unk76 = ptr->unk0.u;
    func_80143970(param_1);
    guess_SnapActorToGround(param_1);

    param_1->unk100.h = 0;
    param_1->unkBC = D_8018E6BC;
    param_1->unk38.w.w38 = param_1->unk4.val;
    param_1->unk38.w.w3C = param_1->unk8.val;
    param_1->unk38.w.w40 = param_1->unkC.val;
    mode = (u16)param_1->unk70;
    cond = 1;
    if ((u32)(mode - 0x505) >= 2) {
        cond = ((mode & 0xff00) == 0x700);
    }
    if (cond != 0) {
        param_1->unk86 = 0xb4;
    }

    switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
    case 0:
        param_1->unkC1 = 0;
        param_1->unk2 = 1;
        param_1->unk34 = 0;
        param_1->unk1C = (rand() & 0x1f) + 0x46;
        param_1->unkDC.w.unkE0.i.lo = 0;
        param_1->unkDC.w.unkE0.i.hi = param_1->unk20.m->head.unk10.m.vy;
        switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (((u16)param_1->unkFE.h & 2) != 0) {
                param_1->unkDC.w.unkE0.i.hi = 0;
            }
            goto seq0;
        case 5:
            ((void (*)(void *))func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq0:
            CAST_WIDTH(u16, (u8 *)param_1, 0xe4) = 0x1e;
            param_1->unk5C.h.unk5E = 0;
            param_1->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        if (((u16)param_1->unk70 & 0x80) != 0) {
            param_1->unk5C.h.unk5C = 0xaa10;
            param_1->unk2 = 1;
            param_1->unk34 = 2;
            param_1->unk5C.h.unk5E = 0;
            param_1->unk1C = 0x1e;
            guess_StartActorSequence(param_1, &D_801A6534);
            param_1->unkFC.h = 0;
        }
        break;
    case 1:
        param_1->unkC1 = 0;
        param_1->unk2 = 1;
        param_1->unk34 = 0;
        param_1->unk1C = (rand() & 0x1f) + 0x46;
        param_1->unkDC.w.unkE0.i.lo = 0;
        param_1->unkDC.w.unkE0.i.hi = param_1->unk20.m->head.unk10.m.vy;
        switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (((u16)param_1->unkFE.h & 2) != 0) {
                param_1->unkDC.w.unkE0.i.hi = 0;
            }
            goto seq1;
        case 5:
            ((void (*)(void *))func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq1:
            CAST_WIDTH(u16, (u8 *)param_1, 0xe4) = 0x1e;
            param_1->unk5C.h.unk5E = 0;
            param_1->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        break;
    case 2:
        param_1->unkC1 = 0;
        param_1->unk2 = 1;
        param_1->unk34 = 0;
        param_1->unk1C = (rand() & 0x1f) + 0x46;
        param_1->unkDC.w.unkE0.i.lo = 0;
        param_1->unkDC.w.unkE0.i.hi = param_1->unk20.m->head.unk10.m.vy;
        switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (((u16)param_1->unkFE.h & 2) != 0) {
                param_1->unkDC.w.unkE0.i.hi = 0;
            }
            goto seq2;
        case 5:
            ((void (*)(void *))func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq2:
            CAST_WIDTH(u16, (u8 *)param_1, 0xe4) = 0x1e;
            param_1->unk5C.h.unk5E = 0;
            param_1->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        break;
    case 3:
        param_1->unk4.i.hi.u = *(u16 *)&D_8018E7A8[CAST_WIDTH(u8, (u8 *)param_1, 0x70) * 8];
        param_1->unk8.i.hi.u = *(u16 *)&D_8018E7AA[CAST_WIDTH(u8, (u8 *)param_1, 0x70) * 8];
        tmp = *(u16 *)&D_8018E7AC[CAST_WIDTH(u8, (u8 *)param_1, 0x70) * 8];
        param_1->unk2 = 9;
        param_1->unk34 = 0;
        param_1->unk5C.h.unk5E = 0;
        param_1->unk5C.h.unk5C = 0xaa10;
        param_1->unkC.i.hi.u = tmp;
        param_1->unk20.m->head.unk10.m.vy = 0;
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_StartActorSequence(param_1, &D_801A629C);
        break;
    case 4:
        param_1->unk20.m->head.unk10.m.vy = rand() & 0xfff;
        param_1->unkC1 = 0;
        param_1->unk2 = 1;
        param_1->unk34 = 0;
        param_1->unk1C = (rand() & 0x1f) + 0x46;
        param_1->unkDC.w.unkE0.i.lo = 0;
        param_1->unkDC.w.unkE0.i.hi = param_1->unk20.m->head.unk10.m.vy;
        switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (((u16)param_1->unkFE.h & 2) != 0) {
                param_1->unkDC.w.unkE0.i.hi = 0;
            }
            goto seq4;
        case 5:
            ((void (*)(void *))func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        seq4:
            CAST_WIDTH(u16, (u8 *)param_1, 0xe4) = 0x1e;
            param_1->unk5C.h.unk5E = 0;
            param_1->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
        break;
    case 5:
        ((void (*)(void *))func_801803D0)(param_1);
        break;
    case 6:
        param_1->unk2 = 0xd;
        param_1->unk34 = 0;
        param_1->unk5C.h.unk5C = 0;
        param_1->unk1C = 0x10;
        guess_StartActorSequence(param_1, &D_801A6534);
        break;
    case 7:
        param_1->unk2 = 0x11;
        param_1->unk34 = 0;
        param_1->unk5C.h.unk5C = 0;
        guess_StartActorSequence(param_1, &D_801A6534);
        param_1->unk1C = 0;
        guess_UpdateActorModelMatrix(param_1);
        break;
    }

    CAST_WIDTH(s32, (u8 *)param_1, 0x24) = param_1->unk4.i.hi.s;
    CAST_WIDTH(s32, (u8 *)param_1, 0x28) = param_1->unk8.i.hi.s;
    CAST_WIDTH(s32, (u8 *)param_1, 0x2c) = param_1->unkC.i.hi.s;
}

void func_8018127C(Unkstruct_801202A0 *param_1) {
    Unkstruct_8001C9D0 *obj;
    s32 ang;
    u16 t;

    if ((param_1->unk5C.h.unk5C & 1) != 0) {
        KR_AS(void, func_8017F950)();
    }
    if (((u16)param_1->unk70 & 0x400) != 0 && D_801270D8 != 0 &&
        param_1->unk2 != 0xA) {
        param_1->unk2 = 0xA;
        CAST_ALIAS(u16, (u8 *)param_1, 0x98) = 0;
        CAST_ALIAS(s32, (u8 *)param_1, 0x1C) = 0x3C;
        CAST_ALIAS(u16, (u8 *)param_1, 0x5C) = 0;
        param_1->unk20.m->head.unk10.m.vy =
            ((((ratan2(param_1->unkC.i.hi.s - D_8018E6D0,
                       D_8018E6CC - param_1->unk4.i.hi.s) -
                0x400) &
               0xFFF) +
              0x800) &
             0xFFF);
        if (param_1->unk4.i.hi.s > 0x180) {
            obj = param_1->unk20.m;
            ang = obj->head.unk10.m.vy;
            obj->head.unk10.m.vy = (rand() & 1) ? ang - 0x400 : ang + 0x400;
        }
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_SetLocalVelocity(param_1, (s32)&D_8018E718);
        guess_StartActorSequence(param_1, &D_801A68A4);
    }
    if (param_1->unk0 != 0x2F) {
        return;
    }
    D_8018E9C4[param_1->unk2](param_1);
    param_1->unkDC.i.hi = (u16)param_1->unkDC.i.hi + 1;
    t = param_1->unk86;
    if (t != 0) {
        param_1->unk86 = t - 1;
        if (param_1->unk86 != 0) {
            return;
        }
    }
    if (func_8012C044(param_1) == 0) {
        return;
    }
    switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        ((void (*)(void *))func_8012C098)(param_1);
        return;
    case 3:
    case 7:
        ((void (*)(void *))guess_FreeActor)(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC - 1;
        ((void (*)(void *))guess_FreeActor)(param_1);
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

void func_801814F0(Unkstruct_801202A0 *param_1)
{
    ((void (*)(void))guess_TickWaitTimer)();
    if (param_1->unk1C == 1) {
        guess_StartActorSequence(param_1, &D_801A6F44);
    }
    return;
}

