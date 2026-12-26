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
extern u8 D_80126B5C;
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
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);
extern void func_80017DC4(void *a0, void *a1);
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
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */
extern M2C_UNK D_80186E48[];
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

// @class: struct
// @unstuck(P36): none — MATCH (clean switch + jtbl; orchestrator owns jtbl/rodata migration)

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80183CF4(int param_1) {
    int iVar1;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (iVar1 >= 0x3d) {
        ((void (*)(void))func_80130D48)();
        switch ((int)((unsigned int)*(unsigned short *)(param_1 + 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            ((void (*)(int))func_8012C098)(param_1);
            break;
        case 3:
        case 7:
            ((void (*)(int))guess_FreeActor)(param_1);
            break;
        case 4:
            D_801270CC = D_801270CC + -1;
            ((void (*)(int))guess_FreeActor)(param_1);
        }
    } else if (0x1e < iVar1) {
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 4) =
            *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 4) ^ 0x80000000;
    }
    return;
}


void func_80183DD8(void) {
}





void func_80183DE0(int param)
{
    int i;
    unsigned char *puVar8;
    int iVar7;
    int src;
    short sVar1;

    iVar7 = ((Unkstruct_801202A0 *)param)->unkCC.val;
    if (iVar7 != 0) {
        ((Unkstruct_8001C9D0 *)iVar7)->head.unk18.w.unk18.s = 0x1800;
        *(unsigned short *)(iVar7 + 0x2c) |= 0x10;
        src = ((Unkstruct_801202A0 *)param)->unk20.val;
        *(Blk8 *)(iVar7 + 8) = *(Blk8 *)(src + 8);
        *(unsigned short *)(iVar7 + 0xa) -= 0x10;
        *(unsigned short *)(iVar7 + 0x10) =
            *(unsigned short *)(iVar7 + 0x10) + ((Unkstruct_801202A0 *)param)->unk18.i.hi.s * -0x10;
    }

    sVar1 = ((Unkstruct_801202A0 *)param)->unkFE.s;
    if (sVar1 != 1) {
        if (sVar1 < 2 && sVar1 == 0 && (*(short *)&guess_g_PlayerPosZ) >= 0x6e0) {
            ((Unkstruct_801202A0 *)param)->unkFE.s = 1;
            i = 0;
            puVar8 = (unsigned char *)&D_8018AE0C;
            do {
                func_8012C51C(puVar8, 0);
                i = i + 1;
                puVar8 = puVar8 + 0x14;
            } while (i < 2);
        }
    } else {
        if ((*(short *)&guess_g_PlayerPosZ) >= 0x900) {
            ((Unkstruct_801202A0 *)param)->unkFE.s = 2;
            i = 2;
            puVar8 = (unsigned char *)&D_8018AE34;
            do {
                func_8012C51C(puVar8, 0);
                i = i + 1;
                puVar8 = puVar8 + 0x14;
            } while (i < 5);
        }
    }

    if (((Unkstruct_801202A0 *)param)->unkFC.s != ((Unkstruct_801202A0 *)param)->unkC.i.hi.s) {
        func_80183F4C(param);
    }
}


// @class: plumbing
// @unstuck(P36): none — MATCH (straight-line stub; statement order + delay-slot 0x34 store match)

void func_80183F4C(int param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    ((void (*)(void))guess_ClearVelocityAndSetGravity)();
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x800;
    ((Unkstruct_801202A0 *)param_1)->unk84.s = 0;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s < ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s) {
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 1;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x100;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
}

void func_80183FB8(int param_1) {
    int iVar4;
    int a3;
    int src;
    short sVar3;

    ((void (*)(void))func_8012CBA4)();
    iVar4 = *(int *)(param_1 + 0xdc) + D_8018AE84;
    *(int *)(param_1 + 0xdc) = iVar4;
    if (D_8018AE80 < iVar4) {
        *(int *)(param_1 + 0xdc) = D_8018AE80;
    }

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0xdc);
    } else {
        *(int *)(param_1 + 0x18) = -*(int *)(param_1 + 0xdc);
    }

    if (0x600000 < *(int *)(param_1 + 0x14)) {
        *(int *)(param_1 + 0x14) = 0x600000;
    }

    a3 = *(int *)(param_1 + 0xcc);
    if (a3 != 0) {
        *(unsigned short *)(a3 + 0x18) = 0x1800;
        *(unsigned short *)(a3 + 0x2c) |= 0x10;
        src = *(int *)(param_1 + 0x20);
        *(Blk8 *)(a3 + 8) = *(Blk8 *)(src + 8);
        *(unsigned short *)(a3 + 0xa) -= 0x10;
        *(unsigned short *)(a3 + 0x10) = *(unsigned short *)(a3 + 0x10) + *(short *)(param_1 + 0x1a) * -0x10;
    }

    sVar3 = *(unsigned short *)(param_1 + 0x84) + 1;
    *(unsigned short *)(param_1 + 0x84) = sVar3;
    if (sVar3 >= 0x10) {
        guess_RequestSound(0x48a, 0);
        *(unsigned short *)(param_1 + 0x84) = 0;
    }

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        if (0xf00 < *(short *)(param_1 + 0xe)) {
            func_80184254(param_1);
        }
    } else {
        if (*(short *)(param_1 + 0xe) < 0x830) {
            func_80184238((void *)param_1);
        }
    }

    func_8018414C((short *)param_1);
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8018414C(short *param_1) {
    unsigned short uVar1;
    short *psVar2;
    int iVar3;
    int k1f;
    int flag;
    psVar2 = (short *)func_8012DE2C((s32)param_1);
    if (psVar2 != (short *)0) {
        k1f = 0x1f;
        flag = 1;
        do {
            if (*(unsigned short *)psVar2 == 0x2f) {
                uVar1 = psVar2[0x2e];
                if ((uVar1 & 0x8000) != 0) {
                    if ((uVar1 & 0x4000) == 0) {
                        if (*(unsigned short *)&psVar2[0x2f] != k1f) {
                            if ((psVar2[0x57] & 1) == 0) {
                                iVar3 = (int)param_1[7] - (int)psVar2[7];
                                if (iVar3 < 0) iVar3 = -iVar3;
                                if (iVar3 < 0x21 && flag) {
                                    psVar2[0x2e] = uVar1 | 1;
                                    psVar2[0x30] = 0;
                                    psVar2[0x31] = 0;
                                    psVar2[0x2f] = k1f;
                                }
                            }
                        }
                    }
                }
            }
            psVar2 = (short *)func_8012DDA4();
        } while (psVar2 != (short *)0);
    }
}

void func_80184238(void *a0) {
    *(s16 *)((s32)a0 + 0x2) = 3;
    *(s16 *)((s32)a0 + 0x34) = 0;
    *(s32 *)((s32)a0 + 0x18) = 0;
    *(s16 *)((s32)a0 + 0x5C) = 0x800;
}

void func_80184254(s32 a0) {
    *(s16 *)(a0 + 0x2) = 3;
    *(s16 *)(a0 + 0x34) = 1;
    *(s16 *)(a0 + 0x5C) = 0x800;
    *(s32 *)(a0 + 0x1C) = 0x1B;
}

// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_80184278(int param_1)
{
    D_8018AE88[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012B4B8)(param_1);
    return;
}

#include "common.h"

void func_801842C8(s32 a0) {
    s32 a3;
    s32 v0;

    a3 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (a3 != 0) {
        ((Unkstruct_8001C9D0 *)a3)->head.unk18.w.unk18.u = 0x1800;
        ((Unkstruct_8001C9D0 *)a3)->head.unk2C.u |= 0x10;
        v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(Blk8_80133CD4, a3, 8) = CAST_WIDTH(Blk8_80133CD4, v0, 8);
        ((Unkstruct_8001C9D0 *)a3)->head.unk8.w.unkA.u -= 0x10;
        ((Unkstruct_8001C9D0 *)a3)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)a3)->head.unk10.w.unk10.u + CAST_SIGN(s16, a0, 0x1A) * -0x10;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0 && ((Unkstruct_801202A0 *)a0)->unk34.u == 1) {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 6) {
            CAST_WIDTH(s32, a0, 0x18) -= 0x10000;
        }
        func_8012CBA4(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        }
    }
}


// @class: other
// @unstuck(P36): none — MATCH expected; mirrors matched sibling func_80185814 (s0=param_1 call-crossing, sh stores via short* casts, nested second guess_AllocModelObject)

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801843C0(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(int, int))guess_InitModelObject)(v0, 0);
    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.val, 0x140, 0xf0);
    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(int, void *))guess_InitModelObject)(v0, &D_801D100C);
    ((Unkstruct_801202A0 *)param_1)->unk58.s = (int)&D_8018AE70;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x1800;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk10.s = 0;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s = 0;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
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

void func_801844AC(s32 arg0)
{
    if ((((Unkstruct_801202A0 *)arg0)->unkC3 & 1) && (M2C_FIELD(arg0, void **, 0x90) != &D_80196F3C)) {
        guess_StartActorSequence(arg0, &D_80196F3C);
    }
}

M2C_UNK func_8002AC00(M2C_UNK);                     /* extern */

void func_801844F4(void *arg0) {
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;

    var_a0 = 2;
    if (M2C_FIELD(arg0, u16 *, 0x70) & 1) {
        var_a0 = 8;
    }
    func_8002AC00(var_a0);
    var_a0_2 = 0x43F;
    if (M2C_FIELD(arg0, u16 *, 0x5E) == 0x1D) {
        var_a0_2 = 0x440;
    }
    guess_RequestSound(var_a0_2, 0);
}

void func_80184554(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_StartActorSequence(a0, &D_801973C4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}

// @class: schedule
// @unstuck(P36): none — MATCH; read chained load into a temp post-call so gcc schedules lw early ($s0 holds call-crossing param naturally, no pins needed)

void func_80184594(s32 param) {
    u16 v;
    ((Unkstruct_801202A0 *)param)->unk2.s = 3;
    ((void (*)(s32, s32))guess_StartActorSequence)(param, (s32)&D_80196F3C);
    v = *(u16 *)((u8 *)((Unkstruct_801202A0 *)param)->unk78 + 2);
    CAST_WIDTH(s16, param, 0x5e) = 0;
    CAST_WIDTH(s16, param, 0xdc) = 0;
    ((Unkstruct_801202A0 *)param)->unk1C.s = 0x2d;
    ((Unkstruct_801202A0 *)param)->unk5C.h.unk5C.u = v;
}

// @class: schedule
// @unstuck(P36): none — MATCH (44 ins). Two §3-T4 branch-polarity inversions: outer if(param_2>=iVar2) makes the func_8018469C else-block fall-through; inner if(param_3>=iVar2) return 0 makes the guess_StartActorSequence body fall-through. No pins needed — natural $s1/$s0/$s2 alloc matched.

s32 func_801845EC(s32 param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s16 sVar1;

    iVar2 = guess_DistSqToPlayer(param_1);
    if (param_2 >= iVar2) {
        func_8018469C(param_1);
        return 1;
    }
    sVar1 = CAST_WIDTH(s16, param_1, 0xdc) + 1;
    CAST_WIDTH(s16, param_1, 0xdc) = sVar1;
    if (sVar1 < 0x79) {
        return 0;
    }
    if (param_3 >= iVar2) {
        return 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    guess_StartActorSequence(param_1, &D_8019731C);
    return 1;
}

// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)

void func_8018469C(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_StartActorSequence(param_1, &D_801970DC);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((void (*)(s32, s32))func_80142414)(param_1, -0x96);
    }
}

void func_801846F8(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (97 ins, relocation-masked); $s0=&spr (call-crossing) + $s1=param_1 fell out naturally (no pins needed); frame 0x40 from svec(8)+spr(20)

extern unsigned short D_80126B96;

void func_8018470C(s32 param_1)
{
    SVECTOR svec;            /* sp+0x10 */
    struct S8012C658 spr;   /* sp+0x18 */
    s32 base;
    u16 uVar1;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 9) {
        base = (s32)&D_8018AF78;
        if (func_8012D5E4(param_1, base, base + 8, 9) != 0
            && (*(unsigned short *)(param_1 + 0x70) & 1) != 0) {
            D_80126B96 = D_80126B96 | 0x800;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) != 0) {
            guess_RotTransSVWithObjMatrix(param_1, (s32)&D_8018AF88, (s32)&svec);
            spr.unk6.s = 0xda;
            spr.unkA.s = 0;
            spr.unkC.s = 0x7fff;
            spr.unk0.s = svec.vx;
            spr.unk2.s = svec.vy;
            spr.unk4.s = svec.vz;
            spr.unkE.s = ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u;
            func_8012C51C(&spr, param_1);
            spr.unkE.s = ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u + 0x100;
            func_8012C51C(&spr, param_1);
            spr.unkE.s = ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u - 0x100;
            func_8012C51C(&spr, param_1);
        }
        guess_RequestSound(0x43e, 0);
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3c;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        guess_StartActorSequence(param_1, &D_80196F3C);
        uVar1 = *(u16 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 2);
        CAST_WIDTH(short, param_1, 0x5e) = 0;
        CAST_WIDTH(short, param_1, 0xdc) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x2d;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = uVar1;
    }
}

s32 func_80184890(s16 *a0) {
    return D_8018AF90[(u16)a0[1]]();
}

s32 func_801848CC(s16 *a0) {
    return D_8018AFB8[(u16)a0[1]]();
}

#define SHARED_FN func_80184908
#include "../shared/ov/cls_ebcb7c664923.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (clean if/else, sh into delay slot of func_8001CA88 call)

void func_80184944(int param_1)
{
    int iVar1;

    iVar1 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = iVar1;
    if (iVar1 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        func_8001CA88(((Unkstruct_801202A0 *)param_1)->unk20.val, &D_8018AFC0);
        func_80143994(param_1, 0x1000);
    }
}

#define SHARED_FN func_801849A8
#include "../shared/ov/cls_3dd0811a95cb.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (expected); clean stub, s0 holds param across both calls, no regalloc/schedule residual

void func_80184A00(s32 param_1) {
    ((void (*)(void))guess_ApplyAccelAndVelocity)();
    if (func_8012D5E4(param_1, (s32)&D_8018B00C, (s32)&D_800D3918, 10) != 0 ||
        (((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
}

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80184A68(s32 param_1)
{
    s32 cond;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
        cond = (0x90000) < (guess_DistSqToPlayer(param_1));
    } else {
        cond = (0x24000) < (guess_DistSqToPlayer(param_1));
    }
    if (!cond) {
        func_80184554(param_1);
    }
    if (func_8012C044(param_1) != 0) {
        ((void (*)(s32))func_8012C098)(param_1);
    }
}

void func_80184AEC(s32 arg0) {
    if (guess_TickWaitTimer(arg0)) {
        func_80184594(arg0);
    }
}

// @class: schedule
// @unstuck(P36): none — MATCH (36 ins, relocation-masked)

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80184B24(s32 param_1)
{
    s32 r, a1, a2;

    r = ((s32 (*)(void))guess_TickWaitTimer)();
    if (r == 1) {
        s32 d = param_1;
        if (*(s16 *)(d + 0x70) & 0x8000) { a1 = 0x40000; a2 = 0xC0000; }
        else                             { a1 = 0x9000;  a2 = 0x20000; }
        /* scheduling barrier: anchors the `move a0,s0` arg setup into the
           beqz delay slot, matching the target's reorg delay-slot fill. */
        if (func_801845EC(d, a1, a2 | 0x4000) == r) {
            return;
        }
    }
    if (func_8012C044(param_1) != 0) {
        ((void (*)(s32))func_8012C098)(param_1);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

void func_80184BB4(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        func_801846F8(param_1);
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (array-of-struct %lo-fold for &D_8018AEB8[idx], stride 0x34)

void func_80184C0C(int param_1) {
    int iVar1;

    iVar1 = ((int (*)(int, void *))guess_InitActorModel)(param_1, &D_8018AEB8[*(unsigned short *)(param_1 + 0x70) & 1]);
    if (iVar1 != 0) {
        *(unsigned char *)(param_1 + 0xc0) = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = -1;
        CAST_SIGN(void *, param_1, 0xbc) = D_8018AF20;
        ((Unkstruct_801202A0 *)param_1)->unkC4 = 1;
        iVar1 = (s32)guess_SpawnActor(0x79, *(unsigned short *)(param_1 + 0x70) & 1, param_1);
        ((Unkstruct_801202A0 *)param_1)->unk6C = iVar1;
        if (iVar1 == 0) {
            ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
        } else {
            *(unsigned short *)(param_1 + 2) = 1;
            guess_StartActorSequence(param_1, ((unsigned char *)&D_8019731C));
        }
    }
    return;
}


// @class: struct
// @unstuck(P36): none — MATCH expected (folded %lo via extern array decay; a0 carries iVar2 into guess_InitModelObject)

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184CCC(int param_1)
{
    int iVar2;
    short uVar1;

    iVar2 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar2;
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(iVar2, D_8018AFA8[((Unkstruct_801202A0 *)param_1)->unk70.s]);
        uVar1 = ((Unkstruct_801202A0 *)*(int *)(param_1 + 100))->unk36.s;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x7fff;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = uVar1;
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

void func_80184D50(s32 *self)
{
    s32 *tgt = (s32 *)((Unkstruct_801202A0 *)self)->unk64;
    Vec3s out;

    if (((Unkstruct_801202A0 *)self)->unkFE.s == 0x7FFF) {
        ((Unkstruct_801202A0 *)self)->unkFE.s =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk10.w.unk12.u;
    }

    if (((Unkstruct_801202A0 *)self)->unkFC.s !=
        ((Unkstruct_801202A0 *)self)->unk64->unk36.s) {
        guess_FreeActor(self);
        return;
    }

    *(Blk8 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x10) =
        *(Blk8 *)(((Unkstruct_801202A0 *)tgt)->unk20.p + 0x10);

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)self + 0x64))->unk90 != (s32)D_80197514) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk10.w.unk12.u =
            CAST_SIGN(u16, (s32)self, 0xFE);
        CAST_WIDTH(s32, (s32)self, 0x4) =
            ((Unkstruct_801202A0 *)self)->unk64->unk4.val;
        CAST_WIDTH(s32, (s32)self, 0x8) =
            ((Unkstruct_801202A0 *)self)->unk64->unk8.val;
        CAST_WIDTH(s32, (s32)self, 0xC) =
            ((Unkstruct_801202A0 *)self)->unk64->unkC.val;
    } else {
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)self)->unk64, (s32)D_8018AFB0, (s32)&out);
        ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = out.z;
    }

    *(Blk8 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x18) =
        *(Blk8 *)(((Unkstruct_801202A0 *)tgt)->unk20.p + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk2C.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)tgt + 0x20))->head.unk2C.u;

    *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x4) =
        *(s32 *)(((Unkstruct_801202A0 *)tgt)->unk20.p + 0x4);
}

s32 func_80184ED8(s32 a0, s32 a1) {
    D_801DA908 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}

// @class: regalloc-order
// @stuck: none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC01_077:0x8018511C; asm body, no C return */
s32 func_80184F08(s32 param_1) {

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    char *puVar2, *puVar4;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_8019918C) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(D_80186E48[0]));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    *(s32 *)(iVar5 + 4) |= 0x50000040;
    *(u16 *)(iVar5 + 0x2c) |= 1;
    iVar8 = *(s32 *)((s32)((Unkstruct_801202A0 *)param_1)->unk64 + 0x20) + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801DA908, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    /* pool-alloc: gcc routes the loaded pointer through a caller-saved reg ($v0)
       before the callee-saved home ($s1) — pin it to reproduce the extra move. */
    {
        register char *tmp __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-copy-merge
        tmp = D_801991C0;
        puVar2 = tmp;
    }
    puVar4 = puVar2 + 0x20;
    D_801991C0 = puVar4;
    *(char **)(param_1 + 0xcc) = puVar2;
    if (D_801DA8E8 < puVar4) {
        D_801991C0 = D_801DA8E8 - 0x120;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, puVar2);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)puVar2);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        {
            register char *tmp __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-copy-merge
            tmp = D_801991C0;
            puVar2 = tmp;
        }
        puVar4 = puVar2 + 0x20;
        D_801991C0 = puVar4;
        *(char **)(param_1 + 0xd0) = puVar2;
        if (D_801DA8E8 < puVar4) {
            D_801991C0 = D_801DA8E8 - 0x120;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), puVar2);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)puVar2);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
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
s32 func_8018514C(s32 param_1) {
    int self = ((int)param_1);
    int iVar6;
    int iVar1;
    unsigned char buf[0x34];
    signed char *p;
    short i;
    int dest;
    int td;
    unsigned short t;

    do { iVar1 = ((Unkstruct_801202A0 *)self)->unk1C.s; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    iVar6 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_801202A0 *)self)->unk1C.s = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_80199178;
        i = 0;
        dest = ((Unkstruct_801202A0 *)self)->unkCC.val;
        t = *(unsigned short *)(self + 0x70);
        *(short *)(buf + 0x0c) = 0;
        *(short *)(buf + 0x0a) = 0;
        *(short *)(buf + 0x08) = 0;
        *(short *)(buf + 0x1c) = 0;
        *(short *)(buf + 0x14) = 0;
        *(short *)(buf + 0x04) = 0;
        buf[0x22] = 0;
        buf[0x21] = 0;
        buf[0x20] = 0;
        buf[0x2a] = 0;
        buf[0x29] = 0;
        buf[0x28] = 0;
        buf[0x2e] = 0;
        buf[0x2d] = 0;
        buf[0x2c] = 0;
        *(int *)(buf + 0x30) = 0x50000000;
        buf[0x25] = t;
        buf[0x26] = t;
        buf[0x24] = t;
        do {
            *(short *)(buf + 0x00) = *p++;
            *(short *)(buf + 0x02) = *p++;
            *(short *)(buf + 0x10) = *p++;
            *(short *)(buf + 0x12) = *p++;
            *(short *)(buf + 0x18) = *p++;
            *(short *)(buf + 0x1a) = *p--;
            guess_AddPolyG4(buf, (void *)dest);
            i++;
        } while (i < 4);

        td = ((Unkstruct_801202A0 *)self)->unkD0.val;
        if (td != 0) {
            dest = td;
            p = D_80199178;
            i = 0;
            t = *(unsigned short *)(self + 0x70);
            *(short *)(buf + 0x0c) = 0;
            *(short *)(buf + 0x0a) = 0;
            *(short *)(buf + 0x08) = 0;
            *(short *)(buf + 0x1c) = 0;
            *(short *)(buf + 0x14) = 0;
            *(short *)(buf + 0x04) = 0;
            buf[0x22] = 0;
            buf[0x21] = 0;
            buf[0x20] = 0;
            buf[0x2a] = 0;
            buf[0x29] = 0;
            buf[0x28] = 0;
            buf[0x2e] = 0;
            buf[0x2d] = 0;
            buf[0x2c] = 0;
            *(int *)(buf + 0x30) = 0x50000000;
            buf[0x25] = t;
            buf[0x26] = t;
            buf[0x24] = t;
            do {
                *(short *)(buf + 0x00) = *p++;
                *(short *)(buf + 0x02) = *p++;
                *(short *)(buf + 0x10) = *p++;
                *(short *)(buf + 0x12) = *p++;
                *(short *)(buf + 0x18) = *p++;
                *(short *)(buf + 0x1a) = *p--;
                guess_AddPolyG4(buf, (void *)dest);
                i++;
            } while (i < 4);
        }
        ((Unkstruct_801202A0 *)self)->unk70.s = ((Unkstruct_801202A0 *)self)->unk70.s >> 1;
        *(unsigned short *)(iVar6 + 0x2c) |= 1;
    } else {
        guess_FreeActor((void *)self);
    }
}

s32 func_801853EC(s16 *a0) {
    return D_801991C4[(u16)a0[1]]();
}

// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

void func_80185428(s32 param_1) {
    s32 iVar1;
    VECTOR in;
    s32 out[2];
    s32 t;
    s32 o;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &(*(u8 *)&D_801B1430));
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    guess_StartActorSequence(param_1, &D_801B1208);
    CAST_ALIAS(s16, param_1, 2) = 1;
    CAST_ALIAS(s32, param_1, 0x1C) = 100;

    in.vy = D_80126B60;
    HIH(in.vy) -= 0x20;
    in.vx = (aD80126B5C_w);
    in.vz = D_80126B64;
    func_8012B77C(out, param_1 + 4, &in);

    o = out[0];
    t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
    switch (t) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = (s16)(o >> 16);
        break;
    case 2:
        break;
    }

    if (CAST_SIGN(u16, param_1, 0x70) & 0x1000) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s << 1;
    }
    guess_UpdateActorModelMatrix(param_1);
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0xBC, param_1);
}


// @class: struct
// @unstuck(P36): none — MATCH (established no-arg function-pointer table dispatch idiom)

void func_801855A0(void *a0) {
    D_801B12A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

// @class: struct
// @unstuck(P36): none — MATCH expected (indexed function-pointer table tail-call)

void func_801855DC(short *param_1) {
    D_801B12B8[(unsigned short)param_1[1]]();
}

// @class: plumbing
// @unstuck(P36): none — MATCH (56 ins, relocation-masked); branch-polarity invert (§3-T4) put the guess_SpawnSmallObject block as fall-through

#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80185618(s32 param_1) {
    s32 s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_801B1290);
    if (((s32 (*)(s32))func_8012CBF4)(s0) != 0) {
        guess_SpawnSmallObject(6, (void *)s0, CAST_SIGN(s16, s0, 0x6), CAST_SIGN(s16, s0, 0xA),
                      CAST_SIGN(s16, s0, 0xE), 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.s = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, (s32)&D_801B129C, (s32)&D_800D3918, 0x19) == 0 &&
            (((Unkstruct_801202A0 *)s0)->unk70.s == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor((void *)s0);
}

// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_801856F8(int param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(short *)(((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk20.p + 0x12);
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_801B12AC);
        in.x = 0;
        in.y = 0;
        in.z = 0x10;
        ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, &in, &out);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
        c = out.z;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5a;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = c;
    }
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) - 0x80;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 4;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + 5;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
}

// @class: other
// @unstuck(P36): none — MATCH (expected); 16-bit sh stores via short* casts, s0=param_1 call-crossing

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80185814(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801B1560);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (table-dispatch idiom, twin of matched func_801425CC)
#include "common.h"

s32 func_80185870(s16 *a0) {
    return D_801B1588[(u16)a0[1]]();
}

// @class: iv-combine
// @unstuck(P36): none — MATCH (49 ins). gcc folds (v0+0x1800)-0x1000 -> v0+0x800; re-tie barrier on the WORKING reg v0 (NOT a saved local) forces the target chain v0=base+0x1800; s2=copy; v0-=0x1000; s1=v0<<5. NO register pins (pins re-trigger the lhu/lh dual-load CSE collapse and shrink the frame; natural alloc gives s0-s3 + frame 0x38).

void func_801858AC(s32 param_1, s32 param_2)
{
    int s3;
    unsigned short s0;
    int s1;
    s16 v0;
    int iVar3;

    s0 = D_801B1568[((Unkstruct_801202A0 *)param_1)->unkFC.s];
    s3 = param_2;
    if (((short *)D_801B1568)[((Unkstruct_801202A0 *)param_1)->unkFC.s] == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        s0 = D_801B1568[0];
    }
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unkFC.s + 1;
    v0 = (rand() & 3) * 0x400 + 0x1800;
    s1 = (v0 - 0x1000) * 0x20;
    iVar3 = ((int (*)(int))func_8012913C)(4);
    if (iVar3 != 0) {
        *(short *)(iVar3 + 6) = s3;
        *(short *)(iVar3 + 0xa) = s0;
        *(short *)(iVar3 + 0xe) = 0;
        *(int *)(iVar3 + 0x10) = s1;
        *(short *)(iVar3 + 0x2c) = (v0);
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (mirrors matched sibling func_801853EC: table[(u16)a0[1]]())

s32 func_80185970(s16 *a0) {
    return D_801B159C[(u16)a0[1]]();
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_801859AC(int param_1) {
    short uVar1;

    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
    uVar1 = *(unsigned short *)(param_1 + 0x70) & 7;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (uVar1 < 2) ? 0x1e : 0xf;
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
    ((void (*)(int))func_8012AD50)(param_1);
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (param_1 naturally lands in $s0 across the call, mirrors sibling func_80184AEC)

void func_80185A94(s32 arg0) {
    if (guess_TickWaitTimer(arg0)) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = (s32)((Unkstruct_801202A0 *)arg0)->unkFE.s;
        func_801858AC(arg0, 0x110);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH (expected)

void func_80185AD4(int param_1)
{
    unsigned short uVar1;
    int iVar2;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CB00(iVar2, &D_801B1590, 0x280, 0x100);
    *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x70000000;
    uVar1 = *(unsigned short *)(param_1 + 0x2c);
    *(unsigned char *)(iVar2 + 0x27) = 0x9e;
    *(unsigned short *)(iVar2 + 0x2c) = 4;
    *(unsigned short *)(iVar2 + 0x1c) = uVar1;
    *(unsigned short *)(iVar2 + 0x1a) = uVar1;
    *(unsigned short *)(iVar2 + 0x18) = uVar1;
    ((Unkstruct_8011DB30 *)param_1)->unk2.s = ((Unkstruct_8011DB30 *)param_1)->unk2.s + 1;
    return;
}

#define SHARED_FN func_80185B5C
#include "../shared/ov/cls_158ee3996c2b.h"
#undef SHARED_FN

/* Declarations conformed to this TU's own existing spellings
 * (ov_SC01_077_jr_80183CF4.c:2328 rsin, :2615 guess_g_DoubleBufferIndex, :2826 RotTransPers,
 * :3006 func_8012B0B4). func_8012B0B4 is spelled with an UNSPECIFIED parameter list so
 * it cannot conflict with the TU's own `extern void func_8012B0B4(SVEC *, s32, s32);`
 * (SVEC lives in ../shared/engine_core.h, unreachable from a standalone compile).
 * The vertex struct is BLOCK-scope on purpose. */
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern OtPair_800A651C D_800A651C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_80185BA4(void* p)
{
    struct { s16 vx, vy, vz, pad; } v[4];
    u16 base[3];
    s32 buf[2];
    s32 sp40;
    s32 sp44;
    s32 A;
    s32 rs, i, ang, k, d, r;
    u32 *prim;

    func_8012E32C();
    rs = rsin((*(s32 *)(p + 0x1C) * 0x800) / 30);
    base[0] = *(u16 *)(p + 6);
    base[1] = *(u16 *)(p + 0xA);
    A = (rs << 8) >> 12;
    base[2] = *(u16 *)(p + 0xE);
    ang = *(s32 *)(p + 0x1C) << 4;
    i = 0;
    do {
        func_8012B0B4((unsigned int *)buf, ang, 0x20);
        k = rs * 3 + 0x1000;
        d = buf[0];
        v[0].vx = base[0] + d;
        v[0].vy = base[1];
        v[0].vz = base[2] + (d >> 16);
        v[2].vx = base[0] + (((s16)d * k) >> 12);
        v[2].vy = base[1] - A;
        v[2].vz = base[2] + (((d >> 16) * k) >> 12);
        func_8012B0B4((unsigned int *)buf, ang + 0x2AA, 0x20);
        d = buf[0];
        v[1].vx = base[0] + d;
        v[1].vy = base[1];
        v[1].vz = base[2] + (d >> 16);
        v[3].vx = base[0] + (((s16)d * k) >> 12);
        v[3].vy = base[1] - A;
        v[3].vz = base[2] + (((d >> 16) * k) >> 12);
        prim = (u32 *)func_80010A08(0x24);
        prim[1] = D_801D55F4[i];
        prim[3] = D_801D55F4[i + 1];
        *((u8 *)prim + 7) = 0x3A;
        prim[7] = 0;
        prim[5] = 0;
        prim[0] = 0x8000000;
        r = RotTransPers((s32)&v[0], (s32)(prim + 2), &sp40, &sp44);
        RotTransPers((s32)&v[1], (s32)(prim + 4), &sp40, &sp44);
        RotTransPers((s32)&v[2], (s32)(prim + 6), &sp40, &sp44);
        RotTransPers((s32)&v[3], (s32)(prim + 8), &sp40, &sp44);
        AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex].a + r * 4, prim);
        func_8012E28C(r, 1);
        i++;
        ang = ang + 0x2AA;
    } while (i < 6);
}

void func_80185E68(s32 arg0) {

    s32 idx;
    s32 i;
    s32 v;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x15;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0xFFFE;
    if (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.b == 5) {
        guess_StartPadVibration(&D_80062BDC);
    }
    if ((CAST_SIGN(u16, arg0, 0x82) & 1) != 0) {
        guess_RespawnSmallObjectType1E(arg0);
        guess_StartPadVibration(guess_g_RumblePatternFade);
    }
    if (--((Unkstruct_801202A0 *)arg0)->unk76.s == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0x7FFF;
        guess_RequestSound(0x4A8, 0);
    } else {
        guess_RequestSound(0x4A9, 0);
    }

    idx = ((Unkstruct_801202A0 *)arg0)->unkFC.s = D_801D5588[((Unkstruct_801202A0 *)arg0)->unk76.s];

    for (i = 0; i < 10; i++) {
        D_801DA910[i] = ((struct Vec *)(*(s32 *)D_801D55AC[((Unkstruct_801202A0 *)arg0)->unk76.s]))[i];
    }

    guess_StartActorSequence(arg0, &D_801D5578);

    {
        u8 *p = &D_801D6F8C[idx * 12];
        *(u16 *)D_801DA98A = *(u16 *)p;
        *(u16 *)D_801DA98E = *(u16 *)(p + 2);
        *(u16 *)D_801DA992 = *(u16 *)(p + 4);
    }

    func_8012B21C((void *)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x18000;
    v = rand() << 4;
    if ((rand() & 1) == 0) {
        v = -v;
    }
    CAST_WIDTH(s32, arg0, 0x10) = v;
    v = rand() << 4;
    if ((rand() & 1) == 0) {
        v = -v;
    }
    CAST_WIDTH(s32, arg0, 0x18) = v;
    ((Unkstruct_801202A0 *)arg0)->unk14.val = -0xC0000;
}

void func_80186078(s32 arg0) {

    u16 in[4];   /* sp+0x10 */
    u16 out[4];  /* sp+0x18 */
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 t;
    Unkstruct_801202A0 *o;
    s32 base;
    s32 idx;
    u16 *dst;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->unk34.f.unk48 = CAST_WIDTH(s16, arg0, 0xDC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->unk34.f.unk50 = *(s16 *)(arg0 + 0xDE);
    in[0] = (((Unkstruct_801202A0 *)arg0)->unk1C.s & 1) << 2;
    in[2] = 0;
    in[1] = 0;
    guess_RotTransSVWithObjMatrix(arg0, (s32)&in[0], (s32)&out[0]);

    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out[2];
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    base = *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk90);
    idx = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    CAST_WIDTH(s32, arg0, 0x10) += ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44;
    ((Unkstruct_801202A0 *)arg0)->unk14.val += ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48;
    CAST_WIDTH(s32, arg0, 0x18) += ((Unkstruct_801202A0 *)arg0)->unk4C;

    p1 = &D_801DA988;
    *p1 += CAST_WIDTH(s32, arg0, 0x10);
    p2 = &D_801DA98C;
    *p2 += ((Unkstruct_801202A0 *)arg0)->unk14.val;
    p3 = &D_801DA990;
    *p3 += CAST_WIDTH(s32, arg0, 0x18);

    dst = (u16 *)(base + idx * 12);
    dst[0] = *(u16 *)D_801DA98A - in[0];
    dst[1] = *(u16 *)D_801DA98E;
    dst[2] = *(u16 *)D_801DA992 - in[2];

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0xB) {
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
        if (((Unkstruct_801202A0 *)arg0)->unk76.s <= 0) {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 4) {
                guess_FreeActor((void *)arg0);
            } else {
                func_80186330((void *)arg0);
            }
        } else {
            ((void (*)(s32, s32))guess_StartActorSequence)(arg0, D_801D55AC[((Unkstruct_801202A0 *)arg0)->unk76.s]);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 4) {
                ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_801D5568;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_801D5558;
            }
            CAST_SIGN(u32, arg0, 0x58) |= 0x60000000;
            t = ((Unkstruct_801202A0 *)arg0)->unk20.p;
            CAST_WIDTH(u16, t, 0x1C) = 0x1C00;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.u = 0x1C00;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u = 0x1C00;
            CAST_WIDTH(u16, arg0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0x8800;
            ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = CAST_WIDTH(u16, arg0, 0xDC);
            ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = *(u16 *)(arg0 + 0xDE);
        }
    }
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern M2C_UNK D_80186E48[0];

void func_80186330(void *arg0) {
    void *temp_v1;

    guess_InitModelObject(M2C_FIELD(arg0, void **, 0x20), &D_801D77A8);
    guess_StartActorSequence(arg0, D_80186E48);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = (u16) M2C_FIELD(arg0, u16 *, 0xDC);
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = (u16) M2C_FIELD(arg0, u16 *, 0xDE);
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = (u16) (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0x77FF);
    ((Unkstruct_8001C9D0 *)temp_v1)->head.unk2C.u = (u16) (((Unkstruct_8001C9D0 *)temp_v1)->head.unk2C.u & 0xFFEF);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
}

// @class: schedule
// @unstuck(P36): none — MATCH (pending byte-gate); pure store sequence, gcc -O2 schedules a0/a1 materialization

extern M2C_UNK D_80186E48[0];

void func_801863B4(int param_1) {
    unsigned short uVar1;

    guess_StartActorSequence(param_1, D_80186E48);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    uVar1 = *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    CAST_WIDTH(short, param_1, 0xe8) = 0;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80186574.unkE0 = 0x400000;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80186574.unkE4 = 0;
    *(short *)(param_1 + 0xea) = uVar1;
    guess_RequestSound(0x49e, 0);
    guess_RequestSound(0x4a2, 0);
    func_80174784();
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80186434(s32 arg0) {
    s32 param_1 = arg0;
    s32 iVar1;
    s32 ret;
    s32 iVar2;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    iVar1 = ret;
    ((Unkstruct_80186434 *)param_1)->unk20.val = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &D_801D6F6C);
        func_8001D0E8(iVar1, 0x104, 0x190);
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1C.u = 0x1c00;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1A.u = 0x1c00;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk18.u = 0x1c00;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0x10;
        ((Unkstruct_80186434 *)param_1)->unk76.u = 4;
        ((Unkstruct_80186434 *)param_1)->unk78 = (s32)&D_801D55C0;
        ((Unkstruct_80186434 *)param_1)->blkDC.f.unkDC.i.lo.u = ((Unkstruct_80186434 *)param_1)->unk4.i.hi.u;
        ((Unkstruct_80186434 *)param_1)->blkDC.f.unkDC.i.hi.u = ((Unkstruct_80186434 *)param_1)->unkC.i.hi.u;
        ((void (*)(s32, s32))guess_StartActorSequence)(param_1, D_801D55AC[CAST_SIGN(s16, param_1, 0x76)]);
        ((Unkstruct_80186434 *)param_1)->unk2.u = 1;
        if (((Unkstruct_80186434 *)param_1)->unk70.s == 4) {
            ((Unkstruct_80186434 *)param_1)->unk58.s = (s32)&D_801D5568;
        } else {
            ((Unkstruct_80186434 *)param_1)->unk58.s = (s32)&D_801D5558;
        }
        iVar2 = ((Unkstruct_80186434 *)param_1)->unk20.val;
        ((Unkstruct_80186434 *)param_1)->unk58.s = CAST_SIGN(u32, param_1, 0x58) | 0x60000000;
        ((Unkstruct_80186434_3 *)iVar2)->unk18.w.unk1C.u = 0x1c00;
        ((Unkstruct_80186434_3 *)iVar2)->unk18.w.unk1A.u = 0x1c00;
        ((Unkstruct_80186434_3 *)iVar2)->unk18.w.unk18.u = 0x1c00;
        ((Unkstruct_80186434 *)param_1)->unk5C.h.unk5E.u = 0;
        ((Unkstruct_80186434 *)param_1)->unk5C.h.unk5C.u = ((Unkstruct_80186434 *)param_1)->unk5C.h.unk5C.u | 0x8800;
        ((Unkstruct_80186434 *)param_1)->unk4.i.hi.u = ((Unkstruct_80186434 *)param_1)->blkDC.f.unkDC.i.lo.u;
        ((Unkstruct_80186434 *)param_1)->unkC.i.hi.u = ((Unkstruct_80186434 *)param_1)->blkDC.f.unkDC.i.hi.u;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold; (unsigned)(field-1)<2 forces sltiu not slti)

void func_80186574(int param_1)
{
    if (((unsigned int)(*(unsigned short *)(param_1 + 2) - 1) < 2) &&
        ((*(unsigned short *)(param_1 + 0x5c) & 1) != 0)) {
        ((void (*)())func_80185E68)();
    } else {
        D_801D5624[*(unsigned short *)(param_1 + 2)]();
    }
}


/* Declarations copied verbatim from src/ov_SC01_080/ov_SC01_080_jr_8017AE2C.c (law 2) */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* new to this TU */

void func_801865EC(s32 arg0) {

    s32 ret;
    s32 obj;
    s32 base;
    s32 ang;
    s32 v;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, D_801D5638[rand() % 3]);
        if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
            s32 addr = arg0 + 0x24;
            ang = -CAST_SIGN(s16, arg0, 0xE);
            base = ang + 0x400;
            CAST_ALIAS(s16, arg0, 0x2A) = -2;
            CAST_WIDTH(s16, arg0, 0x24) = base * 48 / 2048;
            CAST_WIDTH(s16, arg0, 0x26) = base * 96 / 2048;
            ((Unkstruct_801202A0 *)arg0)->extA.kSC01_077_801867E0.unk28 = base / 64;
            obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
            ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u = ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u | 0x80;
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x80) = addr;
        }
        obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u = ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u | 0x10;
        obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        CAST_WIDTH(u16, obj, 0x1C) = 0x2000;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = 0x2000;
        guess_StartActorSequence(arg0, D_80186E48);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_8012B21C((void *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x18000;
        v = rand() << 4;
        if ((rand() & 1) == 0) {
            v = -v;
        }
        CAST_WIDTH(s32, arg0, 0x10) = v;
        v = rand() << 4;
        if ((rand() & 1) == 0) {
            v = -v;
        }
        CAST_WIDTH(s32, arg0, 0x18) = v;
        if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk14.val = -(rand() << 4);
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk14.val = -0x80000 - (rand() << 5);
        }
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x32;
    }
}


// @class: struct
// @unstuck(P36): none — MATCH expected (fn-pointer-table dispatch, lhu+2 index, %lo-folded lw)

void func_801867E0(short *arg0) {
    D_801D564C[*(unsigned short *)((char *)arg0 + 2)]();
}

void func_8018681C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 4) {
        *(Blk8 *)((s32)a0 + 0x50) = D_801D5610;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH; int *p=&D_801270DC + deref for both load AND store forces addiu-base in $s1 (callee-saved), reused via 0x0($s1) — direct global ref re-materializes lui per access

void func_80186860(int param_1) {
    int v;
    int *p = &D_801270DC;

    if (*p == 0) {
        if (((int (*)(int))func_8012BD14)(param_1) < 0x4001) {
            v = func_8012E544(0x161);
            if (v != 0) {
                ((Unkstruct_801202A0 *)v)->unkFC.s = 1;
                ((Unkstruct_801202A0 *)v)->unkFE.s = 3 - ((Unkstruct_801202A0 *)param_1)->unk70.s;
            }
            *p = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
        }
    } else {
        ((void (*)(int))guess_TickWaitTimer)(param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0 && D_80126D50 == 0 &&
            ((int (*)(int))func_8012BD14)(param_1) < 0x241) {
            func_801863B4(param_1);
        }
    }
}

// @class: remat
// @unstuck(P36): none — MATCH. Key idiom: D_801270C8 read+write via a pointer var (s32 *p = &D_801270C8; *p+=1; *p>=4) forces gcc to materialize the symbol address ONCE (lui+addiu %lo into one reg) and reuse it for both lw and sw, vs two separate %lo-folded lui's from `D_801270C8 += 1`. Also 0x34 field is lhu (u16) not lh.

extern M2C_UNK D_80186E48[0];

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80186938(s32 arg0) {
    s32 temp;
    s32 *p;

    if (*(u16 *)(arg0 + 0x34) == 0) {
        temp = *(s32 *)(arg0 + 0xE4) + *(s32 *)(arg0 + 0xE0);
        *(s32 *)(arg0 + 0xE8) = *(s32 *)(arg0 + 0xE8) + temp;
        *(s32 *)(arg0 + 0xE4) = temp;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.s = *(s16 *)(arg0 + 0xEA);
        func_80185BA4((void *)arg0);
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)arg0) != 0) {
            *(s16 *)(arg0 + 0x34) = 1;
            ((void (*)(s32, void *))guess_InitModelObject)(*(s32 *)(arg0 + 0x20), &D_801D7A4C);
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)arg0, D_80186E48);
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

void func_80186A04(int param_1)
{
    int iVar1;

    ((void (*)(void))guess_ApplyAccelAndVelocity)();
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x30) {
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
            *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) | 0x80000000;
    } else {
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
            *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) & 0x7fffffff;
    }
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) + 0x17;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x43;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + 0x58;
    iVar1 = guess_TickWaitTimer(param_1);
    if (iVar1 != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
    return;
}



