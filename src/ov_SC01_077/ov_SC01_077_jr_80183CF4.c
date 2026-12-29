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

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_80135888(Unkstruct_8001C9D0 *, s32, SVECTOR *, SVECTOR *);      /* extern */
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
s32 func_800D02D0(u8);                              /* extern */
void func_80155E30(Unkstruct_80126B58 *a0);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
s32 func_80029AAC();
void func_8014C1A0(Unkstruct_80126B58 *, Unkstruct_801202A0 *);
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
void func_80174684(void (*)());
void func_8012A418(void);                           /* extern (Phase-18 reconciled) */
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

// @class: struct
// @unstuck(P36): none — MATCH (clean switch + jtbl; orchestrator owns jtbl/rodata migration)

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80183CF4(Unkstruct_801202A0 *param_1) {
    int iVar1;

    iVar1 = param_1->unk1C + 1;
    param_1->unk1C = iVar1;
    if (iVar1 >= 0x3d) {
        ((void (*)(void))func_80130D48)();
        switch ((int)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            ((void (*)(void *))func_8012C098)(param_1);
            break;
        case 3:
        case 7:
            ((void (*)(void *))guess_FreeActor)(param_1);
            break;
        case 4:
            D_801270CC = D_801270CC + -1;
            ((void (*)(void *))guess_FreeActor)(param_1);
        }
    } else if (0x1e < iVar1) {
        param_1->unk20.h->unk4.u =
            param_1->unk20.h->unk4.u ^ 0x80000000;
    }
    return;
}


#define SHARED_FN func_80183DD8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN





void func_80183DE0(Unkstruct_801202A0 *param)
{
    int i;
    struct S8012C658 *puVar8;
    Unkstruct_8001C9D0 *model;
    Unkstruct_8001C9D0 *src;
    short sVar1;

    model = param->unkCC.m;
    if (model != 0) {
        model->head.unk18.w.unk18.s = 0x1800;
        model->head.unk2C.u |= 0x10;
        src = param->unk20.m;
        model->head.unk8.sv = src->head.unk8.sv;
        model->head.unk8.w.unkA.u -= 0x10;
        model->head.unk10.m.vx =
            model->head.unk10.m.vx + param->unk18.i.hi.s * -0x10;
    }

    sVar1 = param->unkFE.h;
    if (sVar1 != 1) {
        if (sVar1 < 2 && sVar1 == 0 && (s16)guess_g_PlayerPosZ >= 0x6e0) {
            param->unkFE.h = 1;
            i = 0;
            puVar8 = D_8018AE0C;
            do {
                func_8012C51C(puVar8, 0);
                i = i + 1;
                puVar8 = puVar8 + 1;
            } while (i < 2);
        }
    } else {
        if ((s16)guess_g_PlayerPosZ >= 0x900) {
            param->unkFE.h = 2;
            i = 2;
            puVar8 = D_8018AE34;
            do {
                func_8012C51C(puVar8, 0);
                i = i + 1;
                puVar8 = puVar8 + 1;
            } while (i < 5);
        }
    }

    if (param->unkFC.h != param->unkC.i.hi.s) {
        func_80183F4C(param);
    }
}


// @class: plumbing
// @unstuck(P36): none — MATCH (straight-line stub; statement order + delay-slot 0x34 store match)

void func_80183F4C(Unkstruct_801202A0 *param_1) {
    param_1->unk2 = 2;
    param_1->unk34 = 0;
    ((void (*)(void))guess_ClearVelocityAndSetGravity)();
    param_1->unk5C.h.unk5C = 0x800;
    param_1->unk84 = 0;
    if (param_1->unkFC.h < param_1->unkC.i.hi.s) {
        param_1->unk34 = 0;
    } else {
        param_1->unk34 = 1;
    }
    param_1->unk1C = 0x100;
    param_1->unkDC.val = 0;
}

void func_80183FB8(Unkstruct_801202A0 *param_1) {
    int iVar4;
    Unkstruct_8001C9D0 *model;
    Unkstruct_8001C9D0 *src;
    short sVar3;

    ((void (*)(void))func_8012CBA4)();
    iVar4 = param_1->unkDC.val + D_8018AE84;
    CAST_ALIAS(int, (u8 *)param_1, 0xdc) = iVar4;
    if (D_8018AE80 < iVar4) {
        param_1->unkDC.val = D_8018AE80;
    }

    if (param_1->unk34 == 0) {
        param_1->unk18.val = param_1->unkDC.val;
    } else {
        param_1->unk18.val = -param_1->unkDC.val;
    }

    if (0x600000 < param_1->unk14.val) {
        param_1->unk14.val = 0x600000;
    }

    model = param_1->unkCC.m;
    if (model != 0) {
        model->head.unk18.w.unk18.u = 0x1800;
        model->head.unk2C.u |= 0x10;
        src = param_1->unk20.m;
        model->head.unk8.sv = src->head.unk8.sv;
        model->head.unk8.w.unkA.u -= 0x10;
        model->head.unk10.m.vx = model->head.unk10.m.vx + param_1->unk18.i.hi.s * -0x10;
    }

    sVar3 = (u16)param_1->unk84 + 1;
    param_1->unk84 = sVar3;
    if (sVar3 >= 0x10) {
        guess_RequestSound(0x48a, 0);
        param_1->unk84 = 0;
    }

    if (param_1->unk34 == 0) {
        if (0xf00 < param_1->unkC.i.hi.s) {
            func_80184254(param_1);
        }
    } else {
        if (param_1->unkC.i.hi.s < 0x830) {
            func_80184238(param_1);
        }
    }

    func_8018414C(param_1);
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8018414C(Unkstruct_801202A0 *param_1) {
    u16 uVar1;
    Unkstruct_801202A0 *psVar2;
    int iVar3;
    int k1f;
    int flag;
    psVar2 = func_8012DE2C(param_1);
    if (psVar2 != 0) {
        k1f = 0x1f;
        flag = 1;
        do {
            if (psVar2->unk0 == 0x2f) {
                uVar1 = (short)psVar2->unk5C.h.unk5C;
                if ((uVar1 & 0x8000) != 0) {
                    if ((uVar1 & 0x4000) == 0) {
                        if (psVar2->unk5C.h.unk5E != k1f) {
                            if ((psVar2->unkAE & 1) == 0) {
                                iVar3 = (int)param_1->unkC.i.hi.s - (int)psVar2->unkC.i.hi.s;
                                if (iVar3 < 0) iVar3 = -iVar3;
                                if (iVar3 < 0x21 && flag) {
                                    psVar2->unk5C.h.unk5C = uVar1 | 1;
                                    psVar2->unk5C.h.unk60 = 0;
                                    psVar2->unk5C.h.unk62 = 0;
                                    psVar2->unk5C.h.unk5E = k1f;
                                }
                            }
                        }
                    }
                }
            }
            psVar2 = func_8012DDA4();
        } while (psVar2 != 0);
    }
}

void func_80184238(Unkstruct_801202A0 *a0) {
    a0->unk2 = 3;
    a0->unk34 = 0;
    a0->unk18.val = 0;
    a0->unk5C.h.unk5C = 0x800;
}

void func_80184254(Unkstruct_801202A0 *a0) {
    a0->unk2 = 3;
    a0->unk34 = 1;
    a0->unk5C.h.unk5C = 0x800;
    a0->unk1C = 0x1B;
}

// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_80184278(Unkstruct_801202A0 *param_1)
{
    D_8018AE88[param_1->unk2]();
    ((void (*)(void *))func_8012B4B8)(param_1);
    return;
}

#include "common.h"

void func_801842C8(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *model;
    Unkstruct_8001C9D0 *src;

    model = a0->unkCC.m;
    if (model != 0) {
        model->head.unk18.w.unk18.u = 0x1800;
        model->head.unk2C.u |= 0x10;
        src = a0->unk20.m;
        model->head.unk8.sv = src->head.unk8.sv;
        model->head.unk8.w.unkA.u -= 0x10;
        model->head.unk10.m.vx = model->head.unk10.m.vx + a0->unk18.i.hi.s * -0x10;
    }
    if (a0->unk34 != 0 && a0->unk34 == 1) {
        if (a0->unk1C >= 6) {
            a0->unk18.val -= 0x10000;
        }
        func_8012CBA4(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            a0->unk2 = 3;
            a0->unk34 = 0;
            a0->unk18.val = 0;
            a0->unk5C.h.unk5C = 0x800;
        }
    }
}


// @class: other
// @unstuck(P36): none — MATCH expected; mirrors matched sibling func_80185814 (s0=param_1 call-crossing, sh stores via short* casts, nested second guess_AllocModelObject)

void func_801843C0(Unkstruct_801202A0 *param_1)
{
    int v0;

    v0 = guess_AllocModelObject();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(int, int))guess_InitModelObject)(v0, 0);
    func_8001D0E8(param_1->unk20.val, 0x140, 0xf0);
    v0 = guess_AllocModelObject();
    param_1->unkCC.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(int, void *))guess_InitModelObject)(v0, &D_801D100C);
    param_1->unk58 = (int)&D_8018AE70;
    param_1->unk5C.h.unk5C = 0x1800;
    param_1->unk2 = 1;
    param_1->unk20.h->unk10.m.vx = 0;
    param_1->unk20.h->unk10.m.vy = 0;
    param_1->unk20.h->unk10.m.vz = 0;
    param_1->unkFC.h = param_1->unkC.i.hi.s;
    return;
}

#define SHARED_FN func_80184484
#include "../shared/ov/cls_98ab17e54d84.h"
#undef SHARED_FN

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

#define SHARED_FN func_8018448C
#include "../shared/ov/cls_6e914334a7ab.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (18 ins): if((b&1) && p!=&sym) call(param,&sym); $a0 live, $a1=&sym fall out

void func_801844AC(Unkstruct_801202A0 *arg0)
{
    if ((arg0->unkC3 & 1) && (arg0->unk90 != &D_80196F3C)) {
        guess_StartActorSequence(arg0, &D_80196F3C);
    }
}

M2C_UNK func_8002AC00(M2C_UNK);                     /* extern */

void func_801844F4(Unkstruct_801202A0 *arg0) {
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;

    var_a0 = 2;
    if ((u16)arg0->unk70 & 1) {
        var_a0 = 8;
    }
    func_8002AC00(var_a0);
    var_a0_2 = 0x43F;
    if (arg0->unk5C.h.unk5E == 0x1D) {
        var_a0_2 = 0x440;
    }
    guess_RequestSound(var_a0_2, 0);
}

void func_80184554(Unkstruct_801202A0 *a0) {
    a0->unk2 = 2;
    guess_StartActorSequence(a0, &D_801973C4);
    a0->unk1C = 0x14;
}

// @class: schedule
// @unstuck(P36): none — MATCH; read chained load into a temp post-call so gcc schedules lw early ($s0 holds call-crossing param naturally, no pins needed)

void func_80184594(Unkstruct_801202A0 *param) {
    u16 v;
    param->unk2 = 3;
    ((void (*)(void *, s32))guess_StartActorSequence)(param, (s32)&D_80196F3C);
    v = param->unk78->unk2;
    param->unk5C.h.unk5E = 0;
    param->unkDC.i.lo = 0;
    param->unk1C = 0x2d;
    param->unk5C.h.unk5C = v;
}

// @class: schedule
// @unstuck(P36): none — MATCH (44 ins). Two §3-T4 branch-polarity inversions: outer if(param_2>=iVar2) makes the func_8018469C else-block fall-through; inner if(param_3>=iVar2) return 0 makes the guess_StartActorSequence body fall-through. No pins needed — natural $s1/$s0/$s2 alloc matched.

s32 func_801845EC(Unkstruct_801202A0 *param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s16 sVar1;

    iVar2 = guess_DistSqToPlayer(param_1);
    if (param_2 >= iVar2) {
        func_8018469C(param_1);
        return 1;
    }
    sVar1 = param_1->unkDC.i.lo + 1;
    param_1->unkDC.i.lo = sVar1;
    if (sVar1 < 0x79) {
        return 0;
    }
    if (param_3 >= iVar2) {
        return 0;
    }
    param_1->unk2 = 1;
    guess_StartActorSequence(param_1, &D_8019731C);
    return 1;
}

// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)

void func_8018469C(Unkstruct_801202A0 *param_1) {
    param_1->unk2 = 4;
    guess_StartActorSequence(param_1, &D_801970DC);
    param_1->unk1C = 0x1e;
    if (param_1->unkFC.h == 0) {
        param_1->unkFC.h = 1;
        ((void (*)(void *, s32))func_80142414)(param_1, -0x96);
    }
}

#define SHARED_FN func_801846F8
#include "../shared/ov/cls_5ee52ebf13e5.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (97 ins, relocation-masked); $s0=&spr (call-crossing) + $s1=param_1 fell out naturally (no pins needed); frame 0x40 from svec(8)+spr(20)

extern u16 D_80126B96;

void func_8018470C(Unkstruct_801202A0 *param_1)
{
    SVECTOR svec;            /* sp+0x10 */
    struct S8012C658 spr;   /* sp+0x18 */
    SVECTOR *base;
    u16 uVar1;

    if (param_1->unk1C == 9) {
        base = D_8018AF78;
        if (func_8012D5E4(param_1, base, base + 1, 9) != 0
            && ((u16)param_1->unk70 & 1) != 0) {
            D_80126B96 = D_80126B96 | 0x800;
        }
        if ((param_1->unk70 & 0x8000) != 0) {
            guess_RotTransSVWithObjMatrix(param_1, (s32)&D_8018AF88, (s32)&svec);
            spr.unk6.s = 0xda;
            spr.unkA.s = 0;
            spr.unkC.s = 0x7fff;
            spr.unk0.s = svec.vx;
            spr.unk2.s = svec.vy;
            spr.unk4.s = svec.vz;
            spr.unkE.s = param_1->unk20.m->head.unk10.m.vy;
            func_8012C51C(&spr, param_1);
            spr.unkE.s = param_1->unk20.m->head.unk10.m.vy + 0x100;
            func_8012C51C(&spr, param_1);
            spr.unkE.s = param_1->unk20.m->head.unk10.m.vy - 0x100;
            func_8012C51C(&spr, param_1);
        }
        guess_RequestSound(0x43e, 0);
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        param_1->unk1C = 0x3c;
        param_1->unk2 = 3;
        guess_StartActorSequence(param_1, &D_80196F3C);
        uVar1 = param_1->unk78->unk2;
        param_1->unk5C.h.unk5E = 0;
        param_1->unkDC.i.lo = 0;
        param_1->unk1C = 0x2d;
        param_1->unk5C.h.unk5C = uVar1;
    }
}

#define SHARED_FN func_80184890
#define SHARED_SLOT D_8018AF90
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801848CC
#define SHARED_SLOT D_8018AFB8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80184908
#define SHARED_SLOT D_8018B000
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (clean if/else, sh into delay slot of func_8001CA88 call)

void func_80184944(Unkstruct_801202A0 *param_1)
{
    int iVar1;

    iVar1 = guess_AllocModelObject();
    param_1->unk20.val = iVar1;
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        param_1->unk2 = 1;
        func_8001CA88(param_1->unk20.m, &D_8018AFC0);
        func_80143994(param_1, 0x1000);
    }
}

#define SHARED_FN func_801849A8
#include "../shared/ov/cls_3dd0811a95cb.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (expected); clean stub, s0 holds param across both calls, no regalloc/schedule residual

void func_80184A00(Unkstruct_801202A0 *param_1) {
    ((void (*)(void))guess_ApplyAccelAndVelocity)();
    if (func_8012D5E4(param_1, &D_8018B00C, &D_800D3918, 10) != 0 ||
        (param_1->unk1C = param_1->unk1C - 1) == 0) {
        ((void (*)(void *))guess_FreeActor)(param_1);
    }
}

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80184A68(Unkstruct_801202A0 *param_1)
{
    s32 cond;

    if (param_1->unk70 & 0x8000) {
        cond = (0x90000) < (guess_DistSqToPlayer(param_1));
    } else {
        cond = (0x24000) < (guess_DistSqToPlayer(param_1));
    }
    if (!cond) {
        func_80184554(param_1);
    }
    if (func_8012C044(param_1) != 0) {
        ((void (*)(void *))func_8012C098)(param_1);
    }
}

void func_80184AEC(Unkstruct_801202A0 *arg0) {
    if (guess_TickWaitTimer(arg0)) {
        func_80184594(arg0);
    }
}

// @class: schedule
// @unstuck(P36): none — MATCH (36 ins, relocation-masked)

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80184B24(Unkstruct_801202A0 *param_1)
{
    s32 r, a1, a2;

    r = ((s32 (*)(void))guess_TickWaitTimer)();
    if (r == 1) {
        Unkstruct_801202A0 *d = param_1;
        if (d->unk70 & 0x8000) { a1 = 0x40000; a2 = 0xC0000; }
        else                             { a1 = 0x9000;  a2 = 0x20000; }
        /* scheduling barrier: anchors the `move a0,s0` arg setup into the
           beqz delay slot, matching the target's reorg delay-slot fill. */
        if (func_801845EC(d, a1, a2 | 0x4000) == r) {
            return;
        }
    }
    if (func_8012C044(param_1) != 0) {
        ((void (*)(void *))func_8012C098)(param_1);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

void func_80184BB4(Unkstruct_801202A0 *param_1)
{
    int v;
    u16 *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (u16 *)(param_1->unk20.p + 0x12);
    *p = (u16)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        func_801846F8(param_1);
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (array-of-struct %lo-fold for &D_8018AEB8[idx], stride 0x34)

void func_80184C0C(Unkstruct_801202A0 *param_1) {
    int iVar1;

    iVar1 = ((int (*)(void *, void *))guess_InitActorModel)(param_1, &D_8018AEB8[(u16)param_1->unk70 & 1]);
    if (iVar1 != 0) {
        param_1->unkC0 = 1;
        param_1->unkB4 = -1;
        CAST_SIGN(void *, (u8 *)param_1, 0xbc) = D_8018AF20;
        param_1->unkC4 = 1;
        iVar1 = (s32)guess_SpawnActor(0x79, (u16)param_1->unk70 & 1, param_1);
        param_1->unk6C = iVar1;
        if (iVar1 == 0) {
            ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
        } else {
            param_1->unk2 = 1;
            guess_StartActorSequence(param_1, &D_8019731C);
        }
    }
    return;
}


// @class: struct
// @unstuck(P36): none — MATCH expected (folded %lo via extern array decay; a0 carries iVar2 into guess_InitModelObject)

void func_80184CCC(Unkstruct_801202A0 *param_1)
{
    int iVar2;
    short uVar1;

    iVar2 = guess_AllocModelObject();
    param_1->unk20.p = iVar2;
    if (iVar2 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(iVar2, D_8018AFA8[param_1->unk70]);
        uVar1 = param_1->unk64->unk36;
        param_1->unk2 = 1;
        param_1->unkFE.h = 0x7fff;
        param_1->unkFC.h = uVar1;
    }
    return;
}

/* func_80184D50 (ov_SC01_077, 98 ins) — the S69_fable2 contained-tier deletion draft.
 *
 * = banked func_8018283C (src/ov_SC03_007/ov_SC03_007_jr_80181F94.c:3416, 104 ins)
 *   minus its FINAL statement `...->f4 &= 0x7FFFFFFF;` (the 6-ins block at twin[92:98]).
 * Byte evidence: branch-masked norm-token lcp=92 lcs=6, resid 0 (seed_ref --contained,
 * scratch:S69_fable2/contained.json — k=1 gap=6 sub=0 cover=1.00 side=twin).
 *
 * Types are the PROVEN shapes, not guesses:
 *   SV3  = src/shared/engine_types.h:612  (short a, b, c)
 *   Blk8 = src/shared/engine_types.h:497  (u8 b[8] — byte-aligned, so the struct copy emits
 *          lwl/lwr/swl/swr; an int-pair Blk8 emits lw/sw and loses 8 ins — the 90-vs-98 gap
 *          in the coordinator's repro).
 * Extern data renamed to SC01_077's TRUE addresses (resolved from the open bytes' hi/lo pairs):
 *   twin D_801CB130 -> D_80197514 ; twin D_8018C374 -> D_8018AFB0
 * (masked for standalone match_one; REQUIRED for the TU bank). jal targets are the shared
 * engine pair guess_FreeActor/guess_RotTransSVWithObjMatrix — identical addresses in both overlays.
 * Callee decls copied verbatim from the twin TU (lines 2668/2899). */
#include "common.h"

void func_80184D50(Unkstruct_801202A0 *self)
{
    Unkstruct_801202A0 *tgt = self->unk64;
    Vec3s out;

    if (self->unkFE.h == 0x7FFF) {
        self->unkFE.h =
            self->unk20.m->head.unk10.m.vy;
    }

    if (self->unkFC.h !=
        self->unk64->unk36) {
        guess_FreeActor(self);
        return;
    }

    self->unk20.m->head.unk10.m =
        tgt->unk20.m->head.unk10.m;

    if (self->unk64->unk90 != (s32)D_80197514) {
        self->unk20.m->head.unk10.m.vy =
            (u16)self->unkFE.h;
        self->unk4.val =
            self->unk64->unk4.val;
        self->unk8.val =
            self->unk64->unk8.val;
        self->unkC.val =
            self->unk64->unkC.val;
    } else {
        guess_RotTransSVWithObjMatrix(self->unk64, (s32)D_8018AFB0, (s32)&out);
        self->unk4.i.hi.u = out.x;
        self->unk8.i.hi.u = out.y;
        self->unkC.i.hi.u = out.z;
    }

    self->unk20.m->head.unk18.m =
        tgt->unk20.m->head.unk18.m;

    self->unk20.m->head.unk2C.u =
        tgt->unk20.m->head.unk2C.u;

    self->unk20.m->head.unk4.s =
        tgt->unk20.m->head.unk4.s;
}

s32 func_80184ED8(Unkstruct_801202A0 *a0, SVECTOR *a1) {
    D_801DA908 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}

/* First step of the actor that func_80184ED8 spawns: places the model at an offset from its parent, with a random roll, and sets a
 * matrix facing the camera there; sets a second one flat on the ground when there is ground below. */
void func_80184F08(Unkstruct_801202A0 *self) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR ground;
    MATRIX mtx;
    Unkstruct_8001C9D0 *model;
    MATRIX *parent;
    MATRIX *m;
    s16 y;

    if (guess_InitActorModel(self, &D_8019918C) == 0) {
        guess_FreeActor(self); /* no return: the setup below still runs */
    }
    guess_StartActorSequence(self, engData_8017EF34);
    model = self->unk20.m;
    self->unk70 = 128;
    model->head.unk4.s |= 0x50000040;
    model->head.unk2C.u |= 1;

    parent = &self->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix(parent, D_801DA908, &pos);
    ground = pos;

    /* rot holds the scale here, then the direction to the camera */
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4(&rot, &mtx);
    RotMatrixZ(rand() & 0xFFF, &mtx);
    MulMatrix0(parent, &mtx, &model->unk34.coord);
    func_80017E68(&ground, &model->unk34.coord);

    /* take the next matrix of the pool, wrap after the last */
    m = D_801991C0++;
    self->unkCC.mat = m;
    if (D_801991C0 > &D_801DA7C8[9]) {
        D_801991C0 = D_801DA7C8;
    }
    func_800D20C0(&pos, &rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, m);
    func_80017E68(&pos, m);

    y = ground.vy;
    if (func_80134510(&ground) && y - ground.vy < 128) {
        ground.vy -= 4;
        m = D_801991C0++;
        self->unkD0.mat = m;
        if (D_801991C0 > &D_801DA7C8[9]) {
            D_801991C0 = D_801DA7C8;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, m);
        func_80017E68(&ground, m);
    }
    self->unk2++;
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC01_077:0x801853B4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC01_077 objdump */
s32 func_8018514C(Unkstruct_801202A0 *param_1) {
    Unkstruct_801202A0 *self = param_1;
    Unkstruct_8001C9D0 *model;
    int iVar1;
    Src_80016C28 quad;
    s8 *p;
    short i;
    MATRIX *dest;
    MATRIX *td;
    u16 t;

    do { iVar1 = self->unk1C; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    model = self->unk20.m;
    self->unk1C = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_80199178;
        i = 0;
        dest = self->unkCC.mat;
        t = (u16)self->unk70;
        quad.unk0.v0.v[1].vz = 0;
        quad.unk0.v0.v[1].vy = 0;
        quad.unk0.v0.v[1].vx = 0;
        quad.unk0.v0.v[3].vz = 0;
        quad.unk0.v0.v[2].vz = 0;
        quad.unk0.v0.v[0].vz = 0;
        quad.unk20.v2.unk0.v1.unk0[0].b = 0;
        quad.unk20.v2.unk0.v1.unk0[0].g = 0;
        quad.unk20.v2.unk0.v1.unk0[0].r = 0;
        quad.unk20.v2.unk0.v1.unk0[2].b = 0;
        quad.unk20.v2.unk0.v1.unk0[2].g = 0;
        quad.unk20.v2.unk0.v1.unk0[2].r = 0;
        quad.unk20.v2.unk0.v1.unk0[3].b = 0;
        quad.unk20.v2.unk0.v1.unk0[3].g = 0;
        quad.unk20.v2.unk0.v1.unk0[3].r = 0;
        quad.flags.s = 0x50000000;
        quad.unk20.v2.unk0.v1.unk0[1].g = t;
        quad.unk20.v2.unk0.v1.unk0[1].b = t;
        quad.unk20.v2.unk0.v1.unk0[1].r = t;
        do {
            quad.unk0.v0.v[0].vx = *p++;
            quad.unk0.v0.v[0].vy = *p++;
            quad.unk0.v0.v[2].vx = *p++;
            quad.unk0.v0.v[2].vy = *p++;
            quad.unk0.v0.v[3].vx = *p++;
            quad.unk0.v0.v[3].vy = *p--;
            guess_AddPolyG4(&quad, dest);
            i++;
        } while (i < 4);

        td = self->unkD0.mat;
        if (td != 0) {
            dest = td;
            p = D_80199178;
            i = 0;
            t = (u16)self->unk70;
            quad.unk0.v0.v[1].vz = 0;
            quad.unk0.v0.v[1].vy = 0;
            quad.unk0.v0.v[1].vx = 0;
            quad.unk0.v0.v[3].vz = 0;
            quad.unk0.v0.v[2].vz = 0;
            quad.unk0.v0.v[0].vz = 0;
            quad.unk20.v2.unk0.v1.unk0[0].b = 0;
            quad.unk20.v2.unk0.v1.unk0[0].g = 0;
            quad.unk20.v2.unk0.v1.unk0[0].r = 0;
            quad.unk20.v2.unk0.v1.unk0[2].b = 0;
            quad.unk20.v2.unk0.v1.unk0[2].g = 0;
            quad.unk20.v2.unk0.v1.unk0[2].r = 0;
            quad.unk20.v2.unk0.v1.unk0[3].b = 0;
            quad.unk20.v2.unk0.v1.unk0[3].g = 0;
            quad.unk20.v2.unk0.v1.unk0[3].r = 0;
            quad.flags.s = 0x50000000;
            quad.unk20.v2.unk0.v1.unk0[1].g = t;
            quad.unk20.v2.unk0.v1.unk0[1].b = t;
            quad.unk20.v2.unk0.v1.unk0[1].r = t;
            do {
                quad.unk0.v0.v[0].vx = *p++;
                quad.unk0.v0.v[0].vy = *p++;
                quad.unk0.v0.v[2].vx = *p++;
                quad.unk0.v0.v[2].vy = *p++;
                quad.unk0.v0.v[3].vx = *p++;
                quad.unk0.v0.v[3].vy = *p--;
                guess_AddPolyG4(&quad, dest);
                i++;
            } while (i < 4);
        }
        self->unk70 = self->unk70 >> 1;
        model->head.unk2C.u |= 1;
    } else {
        guess_FreeActor(self);
    }
}

#define SHARED_FN func_801853EC
#define SHARED_SLOT D_801991C4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

void func_80185428(Unkstruct_801202A0 *param_1) {
    Unkstruct_8001C9D0 *iVar1;
    VECTOR in;
    Rot1CDC rot;
    s32 t;

    iVar1 = guess_AllocModelObject();
    param_1->unk20.m = iVar1;
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    guess_InitModelObject(iVar1, D_801B1430);
    if (((u16)param_1->unk70 & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    guess_StartActorSequence(param_1, &D_801B1208);
    CAST_ALIAS(s16, (u8 *)param_1, 2) = 1;
    CAST_ALIAS(s32, (u8 *)param_1, 0x1C) = 100;

    in.vy = D_80126B60;
    HIH(in.vy) -= 0x20;
    in.vx = (D_80126B5C);
    in.vz = D_80126B64;
    rot = func_8012B77C(&param_1->unk4, (HiLo32 *)&in);

    t = (u16)param_1->unk70 & 0xF;
    switch (t) {
    case 0:
        param_1->unk20.m->head.unk10.m.vx = rot.a;
        break;
    case 1:
        param_1->unk20.m->head.unk10.m.vx = rot.a;
    case 3:
        param_1->unk20.m->head.unk10.m.vy = rot.b;
        break;
    case 2:
        break;
    }

    if ((u16)param_1->unk70 & 0x1000) {
        param_1->unk1C = param_1->unk1C << 1;
    }
    guess_UpdateActorModelMatrix(param_1);
    ((void (*)(s32, void *))guess_SpawnActorNoArg)(0xBC, param_1);
}


#define SHARED_FN func_801855A0
#define SHARED_SLOT D_801B12A4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801855DC
#define SHARED_SLOT D_801B12B8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (56 ins, relocation-masked); branch-polarity invert (§3-T4) put the guess_SpawnSmallObject block as fall-through

#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80185618(Unkstruct_801202A0 *param_1) {
    Unkstruct_801202A0 *s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_801B1290);
    if (func_8012CBF4(s0) != 0) {
        guess_SpawnSmallObject(6, s0, s0->unk4.i.hi.s, s0->unk8.i.hi.s,
                      s0->unkC.i.hi.s, 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.s = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, &D_801B129C, &D_800D3918, 0x19) == 0 &&
            (s0->unk70 == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor(s0);
}

// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_801856F8(Unkstruct_801202A0 *param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (param_1->unk34 == 0) {
        param_1->unk20.m->head.unk10.m.vy =
            param_1->unk64->unk20.h->unk10.m.vy;
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &D_801B12AC);
        in.x = 0;
        in.y = 0;
        in.z = 0x10;
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, &in, &out);
        param_1->unk4.i.hi.u = out.x;
        param_1->unk8.i.hi.u = out.y;
        c = out.z;
        param_1->unk1C = 0x5a;
        param_1->unk34 = 1;
        param_1->unkC.i.hi.u = c;
    }
    param_1->unk20.m->head.unk10.m.vx =
        param_1->unk20.m->head.unk10.m.vx - 0x80;
    param_1->unk20.m->head.unk10.m.vy =
        param_1->unk20.m->head.unk10.m.vy + 4;
    param_1->unk20.m->head.unk10.m.vz =
        param_1->unk20.m->head.unk10.m.vz + 5;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(void *))guess_FreeActor)(param_1);
    }
}

// @class: other
// @unstuck(P36): none — MATCH (expected); 16-bit sh stores via short* casts, s0=param_1 call-crossing

void func_80185814(Unkstruct_801202A0 *param_1)
{
    int v0;

    v0 = guess_AllocModelObject();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801B1560);
        param_1->unk2 = 1;
        param_1->unk34 = 0;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (table-dispatch idiom, twin of matched func_801425CC)
#include "common.h"

#define SHARED_FN func_80185870
#define SHARED_SLOT D_801B1588
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: iv-combine
// @unstuck(P36): none — MATCH (49 ins). gcc folds (v0+0x1800)-0x1000 -> v0+0x800; re-tie barrier on the WORKING reg v0 (NOT a saved local) forces the target chain v0=base+0x1800; s2=copy; v0-=0x1000; s1=v0<<5. NO register pins (pins re-trigger the lhu/lh dual-load CSE collapse and shrink the frame; natural alloc gives s0-s3 + frame 0x38).

void func_801858AC(Unkstruct_801202A0 *param_1, s32 param_2)
{
    int s3;
    u16 s0;
    int s1;
    s16 v0;
    Unkstruct_8011DB30 *fx;

    s0 = D_801B1568[param_1->unkFC.h];
    s3 = param_2;
    if ((s16)D_801B1568[param_1->unkFC.h] == 0) {
        param_1->unkFC.h = 0;
        s0 = D_801B1568[0];
    }
    param_1->unkFC.h = param_1->unkFC.h + 1;
    v0 = (rand() & 3) * 0x400 + 0x1800;
    s1 = (v0 - 0x1000) * 0x20;
    fx = func_8012913C(4);
    if (fx != 0) {
        fx->unk4.i.hi.u = s3;
        fx->unk8.i.hi.u = s0;
        fx->unkC.i.hi.u = 0;
        fx->unk10.val.s = s1;
        fx->unk2C.i.lo.s = (v0);
    }
}

#define SHARED_FN func_80185970
#define SHARED_SLOT D_801B159C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_801859AC(Unkstruct_801202A0 *param_1) {
    short uVar1;

    param_1->unkFC.h = 0;
    param_1->unk1C = 1;
    uVar1 = (u16)param_1->unk70 & 7;
    param_1->unkFE.h = (uVar1 < 2) ? 0x1e : 0xf;
    if (uVar1 != 0) {
        func_801858AC(param_1, -0x80);
        func_801858AC(param_1, -0x30);
        func_801858AC(param_1, 0x20);
        func_801858AC(param_1, 0x70);
        func_801858AC(param_1, 0xc0);
    }
    if (1 < uVar1) {
        func_801858AC(param_1, -0x58);
        func_801858AC(param_1, -0x8);
        func_801858AC(param_1, 0x48);
        func_801858AC(param_1, 0x98);
        func_801858AC(param_1, 0xe8);
    }
    ((void (*)(void *))func_8012AD50)(param_1);
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (param_1 naturally lands in $s0 across the call, mirrors sibling func_80184AEC)

void func_80185A94(Unkstruct_801202A0 *arg0) {
    if (guess_TickWaitTimer(arg0)) {
        arg0->unk1C = (s32)arg0->unkFE.h;
        func_801858AC(arg0, 0x110);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH (expected)

void func_80185AD4(Unkstruct_8011DB30 *param_1)
{
    u16 uVar1;
    Unkstruct_800B5BD8 *iVar2;

    iVar2 = param_1->unk20.spr;
    func_8001CB00(iVar2, &D_801B1590, 0x280, 0x100);
    iVar2->head.unk4.u = iVar2->head.unk4.u | 0x70000000;
    uVar1 = param_1->unk2C.i.lo.u;
    iVar2->head.unk24.b.unk27.u = 0x9e;
    iVar2->head.unk2C.u = 4;
    iVar2->head.unk18.w.unk1C.u = uVar1;
    iVar2->head.unk18.w.unk1A.u = uVar1;
    iVar2->head.unk18.w.unk18.u = uVar1;
    param_1->unk2.s = param_1->unk2.s + 1;
    return;
}

#define SHARED_FN func_80185B5C
#include "../shared/ov/cls_158ee3996c2b.h"
#undef SHARED_FN

/* Declarations conformed to this TU's own existing spellings
 * (ov_SC01_077_jr_80183CF4.c:2328 rsin, :2615 guess_g_DoubleBufferIndex, :2826 RotTransPers,
 * :3006 func_8012B0B4). func_8012B0B4 is spelled with an UNSPECIFIED parameter list so
 * it cannot conflict with the TU's own `extern Rot1CDC func_8012B0B4(s32 angle, s32 speed);`
 * (SVEC lives in ../shared/engine_core.h, unreachable from a standalone compile).
 * The vertex struct is BLOCK-scope on purpose. */
extern OtPair_800A651C D_800A651C[];

void func_80185BA4(Unkstruct_801202A0 *p)
{
    struct { s16 vx, vy, vz, pad; } v[4];
    u16 base[3];
    Rot1CDC ofs;
    s32 sp40;
    s32 sp44;
    s32 A;
    s32 rs, i, ang, k, r;
    u32 *prim;

    func_8012E32C();
    rs = rsin((p->unk1C * 0x800) / 30);
    base[0] = p->unk4.i.hi.u;
    base[1] = p->unk8.i.hi.u;
    A = (rs << 8) >> 12;
    base[2] = p->unkC.i.hi.u;
    ang = p->unk1C << 4;
    i = 0;
    do {
        ofs = func_8012B0B4(ang, 0x20);
        k = rs * 3 + 0x1000;
        v[0].vx = base[0] + ofs.a;
        v[0].vy = base[1];
        v[0].vz = base[2] + ofs.b;
        v[2].vx = base[0] + ((ofs.a * k) >> 12);
        v[2].vy = base[1] - A;
        v[2].vz = base[2] + ((ofs.b * k) >> 12);
        ofs = func_8012B0B4(ang + 0x2AA, 0x20);
        v[1].vx = base[0] + ofs.a;
        v[1].vy = base[1];
        v[1].vz = base[2] + ofs.b;
        v[3].vx = base[0] + ((ofs.a * k) >> 12);
        v[3].vy = base[1] - A;
        v[3].vz = base[2] + ((ofs.b * k) >> 12);
        prim = func_80010A08(0x24);
        prim[1] = D_801D55F4[i];
        prim[3] = D_801D55F4[i + 1];
        *((u8 *)prim + 7) = 0x3A;
        prim[7] = 0;
        prim[5] = 0;
        prim[0] = 0x8000000;
        r = RotTransPers(&v[0], (prim + 2), &sp40, &sp44);
        RotTransPers(&v[1], (prim + 4), &sp40, &sp44);
        RotTransPers(&v[2], (prim + 6), &sp40, &sp44);
        RotTransPers(&v[3], (prim + 8), &sp40, &sp44);
        AddPrim(D_800A651C[guess_g_DoubleBufferIndex].a + r * 4, prim);
        func_8012E28C(r, 1);
        i++;
        ang = ang + 0x2AA;
    } while (i < 6);
}

void func_80185E68(Unkstruct_801202A0 *arg0) {

    s32 idx;
    s32 i;
    s32 v;

    arg0->unk2 = 2;
    arg0->unk34 = 0;
    arg0->unk1C = 0x15;
    arg0->unk5C.h.unk5C = arg0->unk5C.h.unk5C & 0xFFFE;
    if ((u8)arg0->unk5C.h.unk5E == 5) {
        guess_StartPadVibration(&D_80062BDC);
    }
    if (((u16)arg0->unk7C.w.unk82 & 1) != 0) {
        guess_RespawnSmallObjectType1E(arg0);
        guess_StartPadVibration(guess_g_RumblePatternFade);
    }
    if (--arg0->unk76 == 0) {
        arg0->unk5C.h.unk5C = arg0->unk5C.h.unk5C & 0x7FFF;
        guess_RequestSound(0x4A8, 0);
    } else {
        guess_RequestSound(0x4A9, 0);
    }

    idx = arg0->unkFC.h = D_801D5588[arg0->unk76];

    for (i = 0; i < 10; i++) {
        D_801DA910[i] = ((struct Vec *)(*(s32 *)D_801D55AC[arg0->unk76]))[i];
    }

    guess_StartActorSequence(arg0, &D_801D5578);

    {
        struct Vec *p = &D_801D6F8C[idx];
        D_801DA98A[0] = p->unk0.v0.unk0;
        D_801DA98E[0] = p->unk0.v0.unk2;
        D_801DA992[0] = p->unk0.v0.unk4;
    }

    func_8012B21C(arg0);
    arg0->unk44.w.unk48 = 0x18000;
    v = rand() << 4;
    if ((rand() & 1) == 0) {
        v = -v;
    }
    arg0->unk10.val = v;
    v = rand() << 4;
    if ((rand() & 1) == 0) {
        v = -v;
    }
    arg0->unk18.val = v;
    arg0->unk14.val = -0xC0000;
}

void func_80186078(Unkstruct_801202A0 *arg0) {

    u16 in[4];   /* sp+0x10 */
    u16 out[4];  /* sp+0x18 */
    s32 *p1;
    s32 *p2;
    s32 *p3;
    Unkstruct_8001C9D0 *t;
    Unkstruct_801202A0 *o;
    s32 base;
    s32 idx;
    u16 *dst;

    arg0->unk20.m->unk34.f.unk48 = arg0->unkDC.i.lo;
    arg0->unk20.m->unk34.f.unk50 = arg0->unkDC.i.hi;
    in[0] = (arg0->unk1C & 1) << 2;
    in[2] = 0;
    in[1] = 0;
    guess_RotTransSVWithObjMatrix(arg0, (s32)&in[0], (s32)&out[0]);

    arg0->unk4.i.hi.u = out[0];
    arg0->unkC.i.hi.u = out[2];
    arg0->unk98 = 0;
    base = (s32)arg0->unk90->unk0;
    idx = arg0->unkFC.h;
    arg0->unk10.val += arg0->unk44.w.unk44;
    arg0->unk14.val += arg0->unk44.w.unk48;
    arg0->unk18.val += arg0->unk4C;

    p1 = &D_801DA988;
    *p1 += arg0->unk10.val;
    p2 = &D_801DA98C;
    *p2 += arg0->unk14.val;
    p3 = &D_801DA990;
    *p3 += arg0->unk18.val;

    dst = (u16 *)(base + idx * 12);
    dst[0] = (u16)D_801DA98A[0] - in[0];
    dst[1] = D_801DA98E[0];
    dst[2] = (u16)D_801DA992[0] - in[2];

    if (arg0->unk1C >= 0xB) {
        o = guess_SpawnActorNoArg(0x24, arg0);
        if (o != 0) {
            in[0] = dst[0];
            in[1] = dst[1];
            in[2] = dst[2];
            guess_RotTransSVWithObjMatrix(arg0, (s32)&in[0], (s32)&out[0]);
            o->unk4.i.hi.u = out[0];
            o->unk8.i.hi.u = out[1];
            o->unkC.i.hi.u = out[2];
        }
    }

    if (guess_TickWaitTimer(arg0) != 0) {
        if (arg0->unk76 <= 0) {
            if (arg0->unk70 == 4) {
                guess_FreeActor(arg0);
            } else {
                func_80186330(arg0);
            }
        } else {
            ((void (*)(void *, s32))guess_StartActorSequence)(arg0, D_801D55AC[arg0->unk76]);
            arg0->unk2 = 1;
            if (arg0->unk70 == 4) {
                arg0->unk58 = (s32)&D_801D5568;
            } else {
                arg0->unk58 = (s32)&D_801D5558;
            }
            arg0->unk58 |= 0x60000000;
            t = arg0->unk20.m;
            CAST_WIDTH(u16, (u8 *)t, 0x1C) = 0x1C00;
            t->head.unk18.w.unk1A.u = 0x1C00;
            t->head.unk18.w.unk18.u = 0x1C00;
            arg0->unk5C.h.unk5E = 0;
            arg0->unk5C.h.unk5C |= 0x8800;
            arg0->unk4.i.hi.u = (u16)arg0->unkDC.i.lo;
            arg0->unkC.i.hi.u = (u16)arg0->unkDC.i.hi;
        }
    }
}


void func_80186330(Unkstruct_801202A0 *arg0) {
    Unkstruct_8001C9D0 *temp_v1;

    guess_InitModelObject(arg0->unk20.m, &D_801D77A8);
    guess_StartActorSequence(arg0, engData_8017EF34);
    arg0->unk2 = 3;
    arg0->unk4.i.hi.u = (u16) (u16)arg0->unkDC.i.lo;
    temp_v1 = arg0->unk20.m;
    arg0->unkC.i.hi.u = (u16) (u16)arg0->unkDC.i.hi;
    arg0->unk5C.h.unk5C = (u16) (arg0->unk5C.h.unk5C & 0x77FF);
    temp_v1->head.unk2C.u = (u16) (temp_v1->head.unk2C.u & 0xFFEF);
    arg0->unk1C = 0;
}

// @class: schedule
// @unstuck(P36): none — MATCH (pending byte-gate); pure store sequence, gcc -O2 schedules a0/a1 materialization


void func_801863B4(Unkstruct_801202A0 *param_1) {
    u16 uVar1;

    guess_StartActorSequence(param_1, engData_8017EF34);
    param_1->unk2 = 4;
    param_1->unk34 = 0;
    param_1->unk1C = 0x1e;
    uVar1 = (u16)param_1->unk20.h->unk10.m.vy;
    CAST_WIDTH(short, (u8 *)param_1, 0xe8) = 0;
    param_1->unkDC.w.unkE0.val = 0x400000;
    param_1->extC.kSC01_077_80186574.unkE4 = 0;
    param_1->extC.kSC01_080_8017E1FC.unkE8.i.hi.u = uVar1;
    guess_RequestSound(0x49e, 0);
    guess_RequestSound(0x4a2, 0);
    func_80174784();
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

#include "common.h"

void func_80186434(Unkstruct_801202A0 *arg0) {
    Unkstruct_801202A0 *param_1 = arg0;
    Unkstruct_8001C9D0 *iVar1;
    Unkstruct_8001C9D0 *ret;
    RenderHead *iVar2;

    ret = guess_AllocModelObject();
    iVar1 = ret;
    param_1->unk20.m = ret;
    if (ret == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(void *, void *))guess_InitModelObject)(iVar1, &D_801D6F6C);
        func_8001D0E8(iVar1, 0x104, 0x190);
        iVar1->head.unk18.w.unk1C.u = 0x1c00;
        iVar1->head.unk18.w.unk1A.u = 0x1c00;
        iVar1->head.unk18.w.unk18.u = 0x1c00;
        iVar1->head.unk2C.u = iVar1->head.unk2C.u | 0x10;
        param_1->unk76 = 4;
        param_1->unk78 = (s32)&D_801D55C0;
        param_1->unkDC.i.lo = param_1->unk4.i.hi.u;
        param_1->unkDC.i.hi = param_1->unkC.i.hi.u;
        ((void (*)(void *, s32))guess_StartActorSequence)(param_1, D_801D55AC[param_1->unk76]);
        param_1->unk2 = 1;
        if (param_1->unk70 == 4) {
            param_1->unk58 = (s32)&D_801D5568;
        } else {
            param_1->unk58 = (s32)&D_801D5558;
        }
        iVar2 = param_1->unk20.h;
        param_1->unk58 = (u32)param_1->unk58 | 0x60000000;
        iVar2->unk18.w.unk1C.u = 0x1c00;
        iVar2->unk18.w.unk1A.u = 0x1c00;
        iVar2->unk18.w.unk18.u = 0x1c00;
        param_1->unk5C.h.unk5E = 0;
        param_1->unk5C.h.unk5C = param_1->unk5C.h.unk5C | 0x8800;
        param_1->unk4.i.hi.u = (u16)param_1->unkDC.i.lo;
        param_1->unkC.i.hi.u = (u16)param_1->unkDC.i.hi;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold; (unsigned)(field-1)<2 forces sltiu not slti)

void func_80186574(Unkstruct_801202A0 *param_1)
{
    if (((u32)(param_1->unk2 - 1) < 2) &&
        ((param_1->unk5C.h.unk5C & 1) != 0)) {
        ((void (*)())func_80185E68)();
    } else {
        D_801D5624[param_1->unk2]();
    }
}


/* Declarations copied verbatim from src/ov_SC01_080/ov_SC01_080_jr_8017AE2C.c (law 2) */

/* new to this TU */

void func_801865EC(Unkstruct_801202A0 *arg0) {

    s32 ret;
    Unkstruct_8001C9D0 *obj;
    s32 base;
    s32 ang;
    s32 v;

    ret = guess_AllocModelObject();
    arg0->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(arg0->unk20.p, D_801D5638[rand() % 3]);
        if (arg0->unk70 != 0) {
            s32 addr = (s32)&arg0->extA;
            ang = -arg0->unkC.i.hi.s;
            base = ang + 0x400;
            arg0->extA.kcls_08c5824beac9.unk2A = -2;
            arg0->extA.kcls_08c5824beac9.unk24 = base * 48 / 2048;
            arg0->extA.kcls_08c5824beac9.unk26 = base * 96 / 2048;
            arg0->extA.kSC01_077_801867E0.unk28 = base / 64;
            obj = arg0->unk20.m;
            obj->head.unk2C.u = obj->head.unk2C.u | 0x80;
            arg0->unk20.m->unk80.val = addr;
        }
        obj = arg0->unk20.m;
        obj->head.unk2C.u = obj->head.unk2C.u | 0x10;
        obj = arg0->unk20.m;
        obj->head.unk18.w.unk1C.u = 0x2000;
        obj->head.unk18.w.unk1A.u = 0x2000;
        obj->head.unk18.w.unk18.u = 0x2000;
        guess_StartActorSequence(arg0, engData_8017EF34);
        arg0->unk2 = 1;
        func_8012B21C(arg0);
        arg0->unk44.w.unk48 = 0x18000;
        v = rand() << 4;
        if ((rand() & 1) == 0) {
            v = -v;
        }
        arg0->unk10.val = v;
        v = rand() << 4;
        if ((rand() & 1) == 0) {
            v = -v;
        }
        arg0->unk18.val = v;
        if (arg0->unk70 == 0) {
            arg0->unk14.val = -(rand() << 4);
        } else {
            arg0->unk14.val = -0x80000 - (rand() << 5);
        }
        arg0->unk1C = 0x32;
    }
}


#define SHARED_FN func_801867E0
#define SHARED_SLOT D_801D564C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018681C(Unkstruct_801202A0 *a0) {
    if (a0->unk70 == 4) {
        a0->unk50.m = D_801D5610;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH; int *p=&D_801270DC + deref for both load AND store forces addiu-base in $s1 (callee-saved), reused via 0x0($s1) — direct global ref re-materializes lui per access

void func_80186860(Unkstruct_801202A0 *param_1) {
    Unkstruct_801202A0 *v;
    int *p = &D_801270DC;

    if (*p == 0) {
        if (((int (*)(void *))func_8012BD14)(param_1) < 0x4001) {
            v = func_8012E544(0x161);
            if (v != 0) {
                v->unkFC.h = 1;
                v->unkFE.h = 3 - param_1->unk70;
            }
            *p = 1;
            param_1->unk1C = 0x1e;
        }
    } else {
        ((void (*)(void *))guess_TickWaitTimer)(param_1);
        if (param_1->unk1C == 0 && D_80126D50 == 0 &&
            ((int (*)(void *))func_8012BD14)(param_1) < 0x241) {
            func_801863B4(param_1);
        }
    }
}

// @class: remat
// @unstuck(P36): none — MATCH. Key idiom: D_801270C8 read+write via a pointer var (s32 *p = &D_801270C8; *p+=1; *p>=4) forces gcc to materialize the symbol address ONCE (lui+addiu %lo into one reg) and reuse it for both lw and sw, vs two separate %lo-folded lui's from `D_801270C8 += 1`. Also 0x34 field is lhu (u16) not lh.


void func_80186938(Unkstruct_801202A0 *arg0) {
    s32 temp;
    s32 *p;

    if (arg0->unk34 == 0) {
        temp = arg0->extC.kSC01_080_8017E1FC.unkE4 + arg0->unkDC.w.unkE0.val;
        arg0->extC.kSC01_080_8017E1FC.unkE8.val = arg0->extC.kSC01_080_8017E1FC.unkE8.val + temp;
        arg0->extC.kSC01_080_8017E1FC.unkE4 = temp;
        arg0->unk20.h->unk10.m.vy = arg0->extC.kSC01_080_8017E1FC.unkE8.i.hi.s;
        func_80185BA4(arg0);
        if (guess_TickWaitTimer(arg0) != 0) {
            arg0->unk34 = 1;
            guess_InitModelObject(arg0->unk20.m, &D_801D7A4C);
            guess_StartActorSequence(arg0, engData_8017EF34);
            ((void (*)(void))func_801747AC)();
            p = &D_801270C8;
            *p += 1;
            if (*p >= 4) {
                D_801270CC = 2;
            }
        }
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins; key lever: §3-T4 branch-polarity invert >=0x30 → OR-block falls through, AND-block is branch target with lui hoisted to delay slot)

void func_80186A04(Unkstruct_801202A0 *param_1)
{
    int iVar1;

    ((void (*)(void))guess_ApplyAccelAndVelocity)();
    if (param_1->unk1C >= 0x30) {
        param_1->unk20.m->head.unk4.u =
            param_1->unk20.m->head.unk4.u | 0x80000000;
    } else {
        param_1->unk20.m->head.unk4.u =
            param_1->unk20.m->head.unk4.u & 0x7fffffff;
    }
    param_1->unk20.m->head.unk10.m.vx =
        param_1->unk20.m->head.unk10.m.vx + 0x17;
    param_1->unk20.m->head.unk10.m.vy =
        param_1->unk20.m->head.unk10.m.vy + 0x43;
    param_1->unk20.m->head.unk10.m.vz =
        param_1->unk20.m->head.unk10.m.vz + 0x58;
    iVar1 = guess_TickWaitTimer(param_1);
    if (iVar1 != 0) {
        ((void (*)(void *))guess_FreeActor)(param_1);
    }
    return;
}



