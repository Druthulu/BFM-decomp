#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

extern s32 guess_TestGameFlag(s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
extern s32  guess_TestGameFlag(s32 a0);
extern void func_801577C8(Unkstruct_80126B58 *);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern void func_801577C8(Unkstruct_80126B58 *);

/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */
extern void (*engData_801812A4[])(void *);

extern void guess_EnterState9(s32 *a0);

/* $v0 at exit: result of 0x800CCCC0 or result of guess_SaveGroundedPos or result of guess_EnterJumpState or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80149FA8 or result of func_8014A218 or result of func_8015ABD4 or result of func_8015AC48 or result of guess_EnterState9 or result of guess_EnterState11 or result of func_80161278 or result of func_80161B18 or result of func_80161B84 or result of guess_TryStartCircleAction; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015A3C8+0x794>` at +0xA4, ov_SC07_006 objdump */
s32 func_8015A3C8(arg0)
s32 arg0;
{

    s32 min;
    s32 grav;
    s32 hi;
    s32 t;
    s32 lo1;
    s32 lo2;
    s32 sv;
    u8 *p;

    p = &guess_g_PlayerRecord;
    if (currentLocationId == 0x302A) {
        min = -0xC0000;
        grav = -0x4000;
        hi = 0;
    } else {
        min = -0xB0000;
        grav = -0x1000;
        hi = 0;
    }

    if (func_80149D9C(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))func_80149FA8)(arg0);
        return;
    }
    ((void (*)(s32))func_80149FB0)(arg0);
    if (((s32 (*)(s32))func_80161B84)(arg0) != 0) {
        return;
    }
    if (((s32 (*)(s32))func_80161B18)(arg0) != 0) {
        return;
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D5428) {
        if (func_8014A048(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8014A218)(arg0);
            return;
        }
    }
    if (((s32 (*)(s32))guess_TryStartCircleAction)(arg0) != 0) {
        return;
    }
    switch (((s32 (*)(s32))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (((s32 (*)(s32))guess_IsSquarePressed)(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(s32))guess_IsTrianglePressed)(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartTriangleAction)(arg0);
            return;
        }
        break;
    case 3:
        ((void (*)(s32))func_801498E0)(arg0);
        break;
    case 4:
        ((void (*)(s32))func_80149954)(arg0);
        break;
    case 5:
        if (((s32 (*)(s32))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
        break;
    }

    if (guess_IsR1Held(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState11)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterJumpState)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsDirectionHeld)(arg0) == 0) {
        sv = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        guess_SpawnSmallObjectType2(arg0, 1);
        ((void (*)(s32, s32))guess_SetState)(arg0, 0);
        ((void (*)(s32))func_80159B70)(arg0);
        if (func_8015ABD4(arg0, sv, min) != 0) {
            func_8015AC48(arg0);
        }
        return;
    }

    ((void (*)(s32))func_80148AFC)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 0x200) {
        if (((Unkstruct_80126B58 *)arg0)->unk23C == 0) {
            guess_SetAnim(arg0, 0xA);
            guess_SetTexAnim(arg0, 0x1C);
        }
        ((void (*)(s32, s32))guess_SetMoveVector)(arg0, (s32)&(*(s32 *)&engData_80181228));
        guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0);
    } else {
        switch (((Unkstruct_80126B58 *)arg0)->unkA9) {
        case 0x41:
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, grav);
            if (((Unkstruct_80126B58 *)arg0)->unk23C == 0) {
                if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 4) {
                    if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x40000) {
                        ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x40000;
                    }
                } else if (func_8016F1C4() == 0) {
                    if ((*(s16 *)(p + 0x26) < 0x20) || (*(s16 *)(p + 0x2E) < 0x20)) {
                        if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x40000) {
                            ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x40000;
                        }
                    } else if ((*(s16 *)(p + 0x26) < 0x40) || (*(s16 *)(p + 0x2E) < 0x30)) {
                        if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x80000) {
                            ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                        }
                    }
                }
                if (((Unkstruct_80126B58 *)arg0)->unk2C.val < min) {
                    ((Unkstruct_80126B58 *)arg0)->unk2C.val = min;
                }
                if (((Unkstruct_80126B58 *)arg0)->unk2C.val >= hi) {
                    ((Unkstruct_80126B58 *)arg0)->unk2C.val = hi;
                }
                lo1 = -0x94000;
                t = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
                if (t < lo1) {
                    guess_SetAnim(arg0, 8);
                } else if (t < -0x70000) {
                    ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 7, func_8015AB7C(arg0) & 0xFFFF);
                } else {
                    guess_SetAnim(arg0, 6);
                }
            }
            break;
        case 0x53:
        case 0x73:
            ((Unkstruct_80126B58 *)arg0)->unk2C.val = (min * (((s32 (*)(s32))func_80148824)(arg0) & 0xFF)) / 127;
            if (func_8016F1C4() == 0) {
                if ((*(s16 *)(p + 0x26) < 0x40) || (*(s16 *)(p + 0x2E) < 0x30)) {
                    if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x80000) {
                        ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                    }
                }
                if ((*(s16 *)(p + 0x26) < 0x20) || (*(s16 *)(p + 0x2E) < 0x20)) {
                    if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x40000) {
                        ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x40000;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val < min) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = min;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val >= hi) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = hi;
            }
            guess_SetVelocityFromMoveVector(arg0);
            if (((Unkstruct_80126B58 *)arg0)->unk23C == 0) {
                lo2 = -0x94000;
                t = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
                if (t < lo2) {
                    guess_SetAnim(arg0, 8);
                } else if (t < -0x70000) {
                    ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 7, func_8015AB7C(arg0) & 0xFFFF);
                } else {
                    guess_SetAnim(arg0, 6);
                }
            }
            break;
        }
    }

    ((void (*)(s32))guess_ApplyVelocity)(arg0);
    if ((min >= ((Unkstruct_80126B58 *)arg0)->unk2C.val) && !(guess_g_FrameCounter & 7)) {
        guess_SpawnSmallObjectType2(arg0, 2);
    }
    if (((s32 (*)(s32))func_8014D738)(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState9)(arg0);
        return;
    }
    if (((s32 (*)(s32))func_8014E934)(arg0) != 0) {
        ((void (*)(s32))func_80155440)(arg0);
        guess_SetAnim(arg0, 0x12);
        guess_SetTexAnim(arg0, 0x17);
        ((Unkstruct_80126B58 *)arg0)->unk23C = 1;
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk23C != 0) {
            func_801553C0(arg0);
            guess_SetAnim(arg0, 6);
            guess_SetTexAnim(arg0, 0x21);
        }
        ((Unkstruct_80126B58 *)arg0)->unk23C = 0;
    }
    if (((s32 (*)(s32))func_80161278)(arg0) == 0) {
        if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x2000) {
            func_80161C24(arg0, ((Unkstruct_80126B58 *)arg0)->unk16E);
        }
        ((void (*)(s32))func_80172608)(arg0);
        ((void (*)(s32))guess_SaveGroundedPos)(arg0);
    }
}

#include "../shared/ov/func_8015AB7C.h"


#include "../shared/ov/func_8015ABD4.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (param held in $s0 across 3 calls; lhu 0x16E; &engData_80181238 arg)

void func_8015AC48(s32 arg0)
{

    guess_SetAnim(arg0, 9);
    guess_SetMoveVector((s32 *)arg0, &engData_80181238);
    func_80161CD0(arg0, ((Unkstruct_80126B58 *)arg0)->unk16E);
}


#include "../shared/ov/func_8015AC90.h"


#include "../shared/ov/func_8015ACC4.h"

#include "../shared/ov/func_8015AD08.h"




#define SHARED_FN func_8015AD3C
#define SHARED_SLOT D_8018CC00
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015AD78.h"


#include "../shared/ov/func_8015ADB0.h"



/* func_8015AE2C (ov_SC01_077_after, 562 ins, jtbl_801D8B54) — Phase 26 crack
 * Entity main-update dispatcher: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default
 * block — out-of-range falls to the after-switch join), then movement/clamp/decay tail.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — ×134 template-safe.
 *
 * match_one: MATCH (562 ins). rtu_match (whole-TU): MATCH (562 ins) — see func_8015AE2C.md
 * for the two TU-side prerequisites (engine_core.h DEFINE_func_8015BEC4 extern must drop its
 * `(void)` prototype, and the def must stay K&R) plus the jtbl_carve trailing-pad-word note.
 *
 * Signature: `s32` return + K&R def are REQUIRED by the TU, byte-neutral vs void/ANSI here
 * (both verified MATCH 562): engine_core.h's thunk DEFINE_func_8015BEC4 does
 * `return func_8015AE2C();` (s32, zero-arg call) — only an unprototyped K&R def coexists
 * with that call. §41d does not bite on this body (it has early `return;`s).
 *
 * jtbl_801D8B54 = 7 entries [0,1,2,6]->0x8015AEE4  [3]->0x8015AFE0  [4]->0x8015AFF0
 * [5]->0x8015B000, bound `sltiu 7`, default(out-of-range) -> 0x8015B044 (after-switch).
 * The raw dlabel's 8th word 0x00000000 is NOT a table entry: it is the original TU's
 * intra-TU `.align 3` pad between consecutive jtbls (B34/B54/B74 chain) — the compiled
 * object emits exactly 28 B; the pad must stay in the raw post-carve data piece.
 */
extern void (*engData_801812A4[])(void *);
extern void func_801577C8(Unkstruct_80126B58 *);
extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw

/* $v0 at exit: result of 0x800CCCC0 or result of guess_NextStep or result of func_801577C8 or result of func_8015CC40 or result of func_8015CF8C or result of func_801725A4 or andi $v0, $s1, 0x5 at ov_SC07_006:0x8015B5D4; no byte-neutral return: `return 0;` moved `bnez s1,<func_8015AE2C+0x8b4>` at +0x7F8, ov_SC07_006 objdump */
s32 func_8015AE2C(arg0)
s32 arg0;
{
    s32 flag;
    s32 r;
    s32 lim;
    s32 doit;
    s32 t;

    flag = 0;
    if ((func_80161A60(arg0) != 0) && (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) && (((Unkstruct_80126B58 *)arg0)->unk34 >= 0)) {
        flag = 1;
        if (((Unkstruct_80126B58 *)arg0)->unk5C == 0) {
            ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
            ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
            ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
        }
        ((Unkstruct_80126B58 *)arg0)->unk5C = 1;
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk5C = 0;
    }
    ((void (*)(s32))func_80149FB0)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk1B0 == 0) {
        switch (((s32 (*)(s32))func_801619A4)(arg0)) {
        case 0:
        case 1:
        case 2:
        case 6:
            if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) {
                if (func_80149C08(arg0) != 0) {
                    engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                    ((void (*)(s32))func_801577C8)(arg0);
                    return;
                }
            }
            if ((((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4E94) &&
                (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4ED4) &&
                (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
                if (func_8015B6F4(arg0) == 0) {
                    ((void (*)(s32))func_8015B7B4)(arg0);
                }
            } else {
                if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
                    guess_SetTexAnim(arg0, 0x22);
                    ((void (*)(s32))func_8015B8F8)(arg0);
                    ((Unkstruct_80126B58 *)arg0)->unk44.u &= ~2;
                    if (flag != 0) {
                        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3B, arg0, 0, 0);
                    }
                }
            }
            break;
        case 3:
            ((void (*)(s32))func_801498E0)(arg0);
            break;
        case 4:
            ((void (*)(s32))func_80149954)(arg0);
            break;
        case 5:
            if (((s32 (*)(s32))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
                engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                func_800CCCC0(arg0);
                return;
            }
            break;
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 2) {
        ((void (*)(s32, s32))func_80155FF8)(arg0, ((Unkstruct_80126B58 *)arg0)->unk1AA);
    } else {
        if ((((Unkstruct_80126B58 *)arg0)->unk240.val == 0) && (((s32 (*)(s32))func_8015B858)(arg0) != 0)) {
            ((Unkstruct_80126B58 *)arg0)->unk240.val += 1;
        }
        if ((((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) && (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000)) {
            ((void (*)(s32))func_8015B8F8)(arg0);
        } else if ((((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4A9C) ||
                   (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4B48)) {
            if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
                if (((Unkstruct_80126B58 *)arg0)->unk34 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unkB8.u += 1;
                }
            }
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk1C6 != 0) {
        if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) {
            guess_AddVertSpeed(arg0, 0xFFFE6000);
        } else {
            guess_AddVertSpeed(arg0, 0x1A000);
        }
        lim = 0x40000;
        if ((((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4E94) &&
            (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4ED4) &&
            (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
            lim = 0xC0000;
        }
        if (((Unkstruct_80126B58 *)arg0)->unk34 < -lim) {
            ((Unkstruct_80126B58 *)arg0)->unk34 = -lim;
        } else if (lim < ((Unkstruct_80126B58 *)arg0)->unk34) {
            ((Unkstruct_80126B58 *)arg0)->unk34 = lim;
        }
        guess_ApplyVertSpeed(arg0);
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk34 < 0) {
            if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) {
                guess_AddVertSpeedClamped(arg0, 0xFFFF0000);
            }
            guess_AddVertSpeedClamped(arg0, 0x10000);
        }
    }
    if (func_800CF8B4() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((aCameraRelativeYaw_u) + guess_GetCameraYaw(arg0)) & 0xFFF;
    }
    if (flag == 0) {
        if ((u8)((s32 (*)(s32))func_80148AFC)(arg0)) {
            (guess_g_CameraRelativeYaw) = guess_GetCameraRelativeYaw(arg0);
            ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 4);
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val > -0x80000) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                func_80147A30(arg0, -0x10000, 0xBA000);
            } else {
                func_80147A30(arg0, -0x1000, 0xBA000);
            }
        } else {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                guess_ClearMoveVector(arg0);
            }
        }
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(s32))guess_ApplyVelocity)(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unk1C6 == 0) {
            guess_AddVertSpeed(arg0, 0x1A000);
            guess_ApplyVertSpeed(arg0);
        }
    } else {
        ((void (*)(s32))func_80172644)(arg0);
        if ((u8)((s32 (*)(s32))func_80148AFC)(arg0)) {
            (guess_g_CameraRelativeYaw) = guess_GetCameraRelativeYaw(arg0);
            guess_ClearMoveVector(arg0);
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0xFFFF4000);
            ((Unkstruct_80126B58 *)arg0)->unk50 += ((Unkstruct_80126B58 *)arg0)->unk10.val;
            ((Unkstruct_80126B58 *)arg0)->unk54 += ((Unkstruct_80126B58 *)arg0)->unk14;
            ((Unkstruct_80126B58 *)arg0)->unk58 += ((Unkstruct_80126B58 *)arg0)->unk18.val;
            if (((Unkstruct_80126B58 *)arg0)->unk50 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk50 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk50 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk50 = -0xBA000;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk54 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk54 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk54 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk54 = -0xBA000;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk58 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk58 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk58 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk58 = -0xBA000;
            }
            ((Unkstruct_80126B58 *)arg0)->unk10.val = ((Unkstruct_80126B58 *)arg0)->unk50;
            ((Unkstruct_80126B58 *)arg0)->unk14 = ((Unkstruct_80126B58 *)arg0)->unk54;
            ((Unkstruct_80126B58 *)arg0)->unk18.val = ((Unkstruct_80126B58 *)arg0)->unk58;
            ((void (*)(s32))guess_ApplyVelocity)(arg0);
        } else {
            doit = 0;
            if (((Unkstruct_80126B58 *)arg0)->unk50 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk50 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk50 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk50 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk50 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk50 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk54 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk54 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk54 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk54 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk54 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk54 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk58 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk58 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk58 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk58 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk58 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk58 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
                    }
                }
            }
            if (doit != 0) {
                ((Unkstruct_80126B58 *)arg0)->unk10.val = ((Unkstruct_80126B58 *)arg0)->unk50;
                ((Unkstruct_80126B58 *)arg0)->unk14 = ((Unkstruct_80126B58 *)arg0)->unk54;
                ((Unkstruct_80126B58 *)arg0)->unk18.val = ((Unkstruct_80126B58 *)arg0)->unk58;
                ((void (*)(s32))guess_ApplyVelocity)(arg0);
            }
            if (!(((Unkstruct_80126B58 *)arg0)->unk44.u & 2)) {
                ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 0xF, 0x12);
            }
        }
        t = (s32)func_8014C050(arg0, 0x3B);
        if (t != 0) {
            func_800CCB78(t);
        }
        if ((((Unkstruct_80126B58 *)arg0)->unk1C8.u & 0x1F) == 0) {
            ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3C, arg0, 0, 0);
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk1B0 != 0) {
        if (((Unkstruct_80126B58 *)arg0)->unk1B0 == 1) {
            guess_SetTexAnim(arg0, 0x22);
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(s32, s32))guess_SetAnimScript)(arg0, ((Unkstruct_80126B58 *)arg0)->unk1B4);
        }
    }
    r = ((s32 (*)(s32))func_80161488)(arg0);
    if (r & 5) {
        ((Unkstruct_80126B58 *)arg0)->unk44.u &= ~2;
        if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4A9C) {
            guess_SetAnim(arg0, 0xE);
        } else {
            guess_SetAnim(arg0, 0x10);
        }
        ((void (*)(s32))guess_NextStep)(arg0);
    }
    if (r == 0) {
        if ((((s32 (*)(s32))func_8014A674)(arg0) != 0) && (((s32 (*)(s32))func_8014E434)(arg0) != 0)) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8015CC40)(arg0);
        } else if ((((s32 (*)(s32))func_8014A69C)(arg0) != 0) && (((s32 (*)(s32))func_8014E6A0)(arg0) != 0)) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8015CF8C)(arg0);
        } else {
            ((void (*)(s32))func_801725A4)(arg0);
        }
    }
}

#include "../shared/ov/func_8015B6F4.h"


#include "../shared/ov/func_8015B7B4.h"


#include "../shared/ov/func_8015B858.h"


#include "../shared/ov/func_8015B8F8.h"

