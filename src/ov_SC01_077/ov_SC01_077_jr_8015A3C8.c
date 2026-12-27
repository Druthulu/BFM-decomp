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

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
extern void (*engData_801812A4[])(void *);

/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */
extern void (*engData_801812A4[])(void *);

extern void guess_EnterState9(s32 *a0);

/* $v0 at exit: result of 0x800CCCC0 or result of guess_SaveGroundedPos or result of guess_EnterJumpState or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80149FA8 or result of func_8014A218 or result of func_8015ABD4 or result of func_8015AC48 or result of guess_EnterState9 or result of guess_EnterState11 or result of func_80161278 or result of func_80161B18 or result of func_80161B84 or result of guess_TryStartCircleAction; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015A3C8+0x794>` at +0xA4, ov_SC01_077 objdump */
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

/* func_8015ABD4 — overlay ov_SC01_077 shared core */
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
#define SHARED_SLOT D_80189310
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015AD78.h"

#include "../shared/ov/func_8015ADB0.h"

