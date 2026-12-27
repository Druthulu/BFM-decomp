#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RequestSound(s32 a0, s32 a1);

// @class: other
// @unstuck(P36): none — MATCH
/* (draft's standalone scalar typedefs stripped — the TU's common.h set is in scope; §8e splice) */

/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */

/* canonical sigs (engine_core.h); arity-mismatched call sites use a fn-ptr cast (§17a-1) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */
extern int guess_TryStartCircleAction(void *);

void func_80159C84(Unkstruct_80126B58 *p) {

    extern void (*D_80180A1C[])(void *);
    s32 t;

    if (((s32 (*)(void))func_80149D9C)() != 0) {
        D_80180A1C[p->unk0](p);
        ((void (*)(void *))func_80149FA8)(p);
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
        D_80180A1C[p->unk0](p);
        ((void (*)(void *))guess_EnterJumpState)(p);
        return;
    }

    switch (func_801619A4((s32 *)p)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (guess_IsSquarePressed((s32 *)p) != 0) {
            D_80180A1C[p->unk0](p);
            guess_StartSquareAction((s32 *)p);
            return;
        }
        if (guess_IsTrianglePressed((s32 *)p) != 0) {
            D_80180A1C[p->unk0](p);
            if (((s32 (*)(void *))func_8014A738)(p) != 0) {
                ((void (*)(void *))func_8014A830)(p);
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
            D_80180A1C[p->unk0](p);
            func_800CCCC0(p);
            return;
        }
        break;
    }

    if (guess_IsR1Held((s32)p) != 0) {
        D_80180A1C[p->unk0](p);
        guess_EnterState11((s32 *)p);
        return;
    }
    if (guess_IsDirectionHeld(p) != 0) {
        D_80180A1C[p->unk0](p);
        func_8015A230((s32 *)p);
        return;
    }

    if ((p->unk44.u & 0x200) == 0 && p->unkD4.u == 0x8000) {
        if (p->unk234.val >= 3) {
            t = (s32)&D_800D5F44;
            if (p->unkD0.val == t) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F34);
                goto after_b4c;
            }
        } else {
            t = (s32)&D_800D5F14;
            if (p->unkD0.val == t) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F04);
                goto after_b4c;
            }
        }
        if ((rand() & 0xF) == 0) {
            guess_SetTexAnimScript(p, t);
        }
    }
after_b4c:

    if (p->unkB8.u & 0x8000) {
        if ((p->unk44.u & 0x200) == 0) {
            if (guess_GetPlayerControlScript() != 0) {
                p->unk234.val = 0;
                p->unk238.val = 0;
            }
            switch (p->unk234.val) {
            case 0:
                if ((p->unk238.val)++ >= 4) {
                    p->unk238.val = 0;
                    p->unk234.val = p->unk234.val + 1;
                    guess_SetAnim((s32)p, 1);
                    break;
                }
                guess_SetMoveVector((s32 *)p, (s32 *)&D_80180980);
                func_80154190(p, 0);
                break;
            case 1:
                p->unk238.val = 0;
                p->unk234.val = p->unk234.val + 1;
                guess_SetAnim((s32)p, 0);
                break;
            case 2:
                if ((p->unk238.val)++ >= 2) {
                    if ((p->unk44.u & 4) != 0) {
                        p->unk234.val = 0;
                        p->unk238.val = 0;
                        guess_SetAnim((s32)p, 0);
                        break;
                    }
                    p->unk238.val = 0;
                    p->unk234.val = p->unk234.val + 1;
                    guess_SetAnim((s32)p, 2);
                    break;
                }
                func_80154190(p, 0);
                break;
            case 3:
                guess_PlaySoundUnlessSkipped(0x445);
                p->unk234.val = p->unk234.val + 1;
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
            guess_SetMoveVector((s32 *)p, (s32 *)&D_80180980);
            guess_SetAnim((s32)p, 5);
            guess_SetTexAnim((s32)p, 0x1C);
        }
    }

    if (p->unkB4.val == (s32)&D_800D49F4) {
        guess_SetVelocityFromMoveVector((s32)p);
        guess_ApplyVelocity((s32 *)p);
        if ((guess_g_FrameCounter & 3) == 0) {
            guess_SpawnSmallObjectType2((s32)p, 1);
        }
    }
    if (((s32 (*)(s32))func_80161208)((s32)p) == 0) {   /* §17a-1: canonical is (void); callee reads $a0 */
        ((void (*)(void *))guess_SaveGroundedPos)(p);
        func_80172590(p);
    }
}

#include "../shared/ov/func_8015A1C8.h"


#include "../shared/ov/func_8015A1FC.h"

#include "../shared/ov/func_8015A230.h"




void func_8015A264(Unkstruct_80126B58 *a0) {

    D_80180B6C[a0->unk2.u]();
}

#include "../shared/ov/func_8015A2A0.h"



// @class: other
// @unstuck(P36): none — MATCH (60 ins). switch() gives signed slti pivot; per-case duplicated call gives per-case a0 setup + nop jal delay

void func_8015A2D8(Unkstruct_80126B58 *param_1)
{

    unsigned char bVar1;

    ((void (*)(void *, int *))guess_SetMoveVector)(param_1, &engData_80181218);
    if ((param_1->unk44.u & 0x200) != 0) {
        guess_SetAnim(param_1, 10);
        guess_SetTexAnim(param_1, 0x1c);
        param_1->unk2C.val = 0xfffc0000;
        goto LAB_8015a38c;
    }
    bVar1 = param_1->unkA9;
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


