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
extern void func_80156044(Unkstruct_80126B58 *arg, int a1); void func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern void (*D_801891B8[])(void *);

// @class: other
// @unstuck(P36): none — MATCH
/* (draft's standalone scalar typedefs stripped — the TU's common.h set is in scope; §8e splice) */

/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */

/* canonical sigs (engine_core.h); arity-mismatched call sites use a fn-ptr cast (§17a-1) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */

void func_80159C84(u8 *p) {
    s32 t;

    if (((s32 (*)(void))func_80149D9C)() != 0) {
        D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
        ((void (*)(u8 *))func_80149FA8)(p);
        return;
    }

    func_80149FB0((s32)p);
    if (func_80161B18(p) != 0) {
        return;
    }
    if (func_80161B84(p) != 0) {
        return;
    }
    if (guess_TryStartCircleAction(p) != 0) {
        return;
    }
    if (guess_IsConfirmPressed(p) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
        ((void (*)(u8 *))guess_EnterJumpState)(p);
        return;
    }

    switch (func_801619A4((s32 *)p)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (guess_IsSquarePressed((s32 *)p) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_StartSquareAction((s32 *)p);
            return;
        }
        if (guess_IsTrianglePressed((s32 *)p) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            if (func_8014A738(p) != 0) {
                ((void (*)(u8 *))func_8014A830)(p);
                return;
            }
            guess_StartTriangleAction((s32 *)p);
            return;
        }
        break;
    case 3:
        func_801498E0((s32 *)p);
        break;
    case 4:
        func_80149954((s32)p);
        break;
    case 5:
        if (guess_IsSquareOrTrianglePressed((s32 *)p) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            func_800CCCC0(p);
            return;
        }
        break;
    }

    if (guess_IsR1Held((s32)p) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
        guess_EnterState11((s32 *)p);
        return;
    }
    if (guess_IsDirectionHeld(p) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
        func_8015A230((s32 *)p);
        return;
    }

    if ((((Unkstruct_80126B58 *)p)->unk44.u & 0x200) == 0 && ((Unkstruct_80126B58 *)p)->unkD4.u == 0x8000) {
        if (((Unkstruct_80126B58 *)p)->unk234.val >= 3) {
            t = (s32)&D_800D5F44;
            if (((Unkstruct_80126B58 *)p)->unkD0.val == t) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F34);
                goto after_b4c;
            }
        } else {
            t = (s32)&D_800D5F14;
            if (((Unkstruct_80126B58 *)p)->unkD0.val == t) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F04);
                goto after_b4c;
            }
        }
        if ((rand() & 0xF) == 0) {
            guess_SetTexAnimScript(p, t);
        }
    }
after_b4c:

    if (((Unkstruct_80126B58 *)p)->unkB8.u & 0x8000) {
        if ((((Unkstruct_80126B58 *)p)->unk44.u & 0x200) == 0) {
            if (guess_GetPlayerControlScript() != 0) {
                ((Unkstruct_80126B58 *)p)->unk234.val = 0;
                ((Unkstruct_80126B58 *)p)->unk238.val = 0;
            }
            switch (((Unkstruct_80126B58 *)p)->unk234.val) {
            case 0:
                if ((((Unkstruct_80126B58 *)p)->unk238.val)++ >= 4) {
                    ((Unkstruct_80126B58 *)p)->unk238.val = 0;
                    ((Unkstruct_80126B58 *)p)->unk234.val = ((Unkstruct_80126B58 *)p)->unk234.val + 1;
                    guess_SetAnim((s32)p, 1);
                    break;
                }
                guess_SetMoveVector((s32 *)p, (s32 *)&D_8018911C);
                func_80154190(p, 0);
                break;
            case 1:
                ((Unkstruct_80126B58 *)p)->unk238.val = 0;
                ((Unkstruct_80126B58 *)p)->unk234.val = ((Unkstruct_80126B58 *)p)->unk234.val + 1;
                guess_SetAnim((s32)p, 0);
                break;
            case 2:
                if ((((Unkstruct_80126B58 *)p)->unk238.val)++ >= 2) {
                    if ((((Unkstruct_80126B58 *)p)->unk44.u & 4) != 0) {
                        ((Unkstruct_80126B58 *)p)->unk234.val = 0;
                        ((Unkstruct_80126B58 *)p)->unk238.val = 0;
                        guess_SetAnim((s32)p, 0);
                        break;
                    }
                    ((Unkstruct_80126B58 *)p)->unk238.val = 0;
                    ((Unkstruct_80126B58 *)p)->unk234.val = ((Unkstruct_80126B58 *)p)->unk234.val + 1;
                    guess_SetAnim((s32)p, 2);
                    break;
                }
                func_80154190(p, 0);
                break;
            case 3:
                guess_PlaySoundUnlessSkipped(0x445);
                ((Unkstruct_80126B58 *)p)->unk234.val = ((Unkstruct_80126B58 *)p)->unk234.val + 1;
                func_80155440((s32 *)p);
                guess_SetAnim((s32)p, 3);
                guess_SetTexAnim((s32)p, 0x13);
                break;
            case 4:
                break;
            default:
                break;
            }
        } else {
            guess_SetMoveVector((s32 *)p, (s32 *)&D_8018911C);
            guess_SetAnim((s32)p, 5);
            guess_SetTexAnim((s32)p, 0x1C);
        }
    }

    if (((Unkstruct_80126B58 *)p)->unkB4.val == (s32)&D_800D49F4) {
        guess_SetVelocityFromMoveVector((s32)p);
        guess_ApplyVelocity((s32 *)p);
        if ((guess_g_FrameCounter & 3) == 0) {
            guess_SpawnSmallObjectType2((s32)p, 1);
        }
    }
    if (((s32 (*)(s32))func_80161208)((s32)p) == 0) {   /* §17a-1: canonical is (void); callee reads $a0 */
        ((void (*)(u8 *))guess_SaveGroundedPos)(p);
        func_80172590(p);
    }
}


#include "../shared/ov/func_8015A1C8.h"

#include "../shared/ov/func_8015A1FC.h"

#include "../shared/ov/func_8015A230.h"

#define SHARED_FN func_8015A264
#include "../shared/ov/cls_eac320413de7.h"
#undef SHARED_FN

#include "../shared/ov/func_8015A2A0.h"

// @class: other
// @unstuck(P36): none — MATCH (60 ins). switch() gives signed slti pivot; per-case duplicated call gives per-case a0 setup + nop jal delay

void func_8015A2D8(Unkstruct_80126B58 *param_1)
{
    unsigned char bVar1;

    ((void (*)(void *, int *))guess_SetMoveVector)(param_1, &engData_80181218);
    if ((*(unsigned int *)((u8 *)param_1 + 0x44) & 0x200) != 0) {
        guess_SetAnim(param_1, 10);
        guess_SetTexAnim(param_1, 0x1c);
        param_1->unk2C.val = 0xfffc0000;
        goto LAB_8015a38c;
    }
    bVar1 = *(unsigned char *)((u8 *)param_1 + 0xa9);
    switch (bVar1) {
    case 0x41:
        guess_SetAnim(param_1, 7);
        break;
    case 0x53:
    case 0x73:
        guess_SetAnim(param_1, 6);
        break;
    default:
        param_1->unk23C = 0;
        goto LAB_8015a390;
    }
    guess_SetTexAnim(param_1, 0x21);
LAB_8015a38c:
    param_1->unk23C = 0;
LAB_8015a390:
    guess_SpawnSmallObjectType2(param_1, 2);
    ((void (*)(void *))func_801553A8)(param_1);
    ((void (*)(void *))func_80172608)(param_1);
    ((void (*)(void *))guess_NextStep)(param_1);
    return;
}

