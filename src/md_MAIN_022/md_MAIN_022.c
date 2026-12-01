#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CBD48;
    guess_AllocRenderWorkRecord(&D_800CBD48);
}




void func_800CAE34(void *a0) {

    extern void (*D_800CBC90[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CBC90[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern void func_800CAEB0(void *a0);
#include "../shared/slot_800CAE08/func_800CAE78__3873a7ac.h"


extern void func_801655E4(s32 a0);
void func_800CAEB0(void *a0) {
    func_801655E4(a0);
    ((Unkstruct_80126B58 *)a0)->unk197 += 1;
}


extern void func_8014B2F8(void);
extern s32 guess_SpawnSmallObjectAtOrigin(s32, s32, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_801599A4(void *a0);
extern void func_80159B3C(void *a0);

void func_800CAEE8(void *a0) {
    func_8014B2F8();
    guess_SpawnSmallObjectAtOrigin(0x41, (s32)a0, 0, 0);
    guess_PlaySoundUnlessSkipped(0x836);
    func_801599A4(a0);
    func_80159B3C(a0);
}


void func_800CAF3C(void) {
}

extern void guess_SetState(s32 *a0, s16 a1);
extern void func_800CB008(s32 *a0);
void func_800CAF44(s32 *a0) {
    guess_SetState(a0, 34);
    ((void (*)(void *))func_800CB008)(a0);
}


extern void guess_SetState(s32 *a0, s16 a1);
extern void func_800CAFAC(void *a0);
void func_800CAF78(s32 *a0) {
    guess_SetState(a0, 34);
    func_800CAFAC(a0);
}




void func_800CAFAC(void *a0) {

    extern void (*D_800CBC9C[])(void);
    D_800CBC9C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_800CB008(s32 *a0);
void func_800CAFE8(void) {
    KR_AS(void, func_800CB008)();
}


    extern void guess_SetAnim(s32 *a0, s16 a1);
    extern void guess_NextStep(s32);
    void func_800CB008(s32 *a0) {
        guess_SetAnim(a0, 0);
        guess_NextStep(a0);
    }


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 guess_SpawnSmallObjectAtOrigin(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C050(s32 a0, s32 a1);
extern Ent_80164930_80164930 *func_8014C088(s32 a0, s32 a1);
extern void guess_NextStep(s32 a0);

void func_800CB03C(s32 *a0) {
    s32 flag;

    flag = 0;
    if (func_8014C088((s32)a0, 0x1C) || func_8014C050((s32)a0, 0x3E)) {
        do { flag = 1; } while (0);
    }
    if (!flag) {
        guess_SpawnSmallObjectAtOrigin(0x41, (s32)a0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x836);
        guess_NextStep((s32)a0);
    }
}


extern s32 func_80165A20(s32 a0);

void func_800CB0B8(void *a0) {
    if (func_8014C050((s32)a0, 0x41) == 0) {
        func_80165A20((s32)a0);
        func_801599A4(a0);
        func_80159B3C(a0);
    }
}


void func_800CB104(void) {
}

void func_800CB10C(void *a0) {
    extern u8 D_80078EC1;
    extern void (*D_800CBCA8[])(void *);
    extern void guess_FreeObjectAndSubObject_7(void);
    extern void func_800CB3F0(void *a0);
    extern void func_800CB4AC(void);

    if (D_80078EC1 != 4) {
        KR_AS(void, guess_FreeObjectAndSubObject_7)(a0);
        return;
    }
    func_800CB3F0(a0);
    KR_AS(void, func_800CB4AC)(a0);
    D_800CBCA8[((Ent_80164930_80164930 *)a0)->unk2.u](a0);
}


void func_800CB184(void *a0) {
    extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
    guess_SetWaitTimer_2((s32 *)a0, ((Unkstruct_80126B58 *)a0)->unk50 << 2);
    guess_NextStep((s32)a0);
}


extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern s32 func_80146578(void);
extern void guess_InitObjectKind6(void *a0, void *a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_NextStep(s32);
extern void guess_FreeObjectAndSubObject_7(void);

extern u8 D_800CBD68;
extern u8 D_800CBD69;
extern u8 D_800CBD6A;
extern u8 D_800CBD6B;
extern u8 D_800CBD6C;
extern u8 D_800CBD6D;
extern u8 D_800CBD6E;
extern u8 D_800CBD6F;

void func_800CB1BC(void *a0)
{
    void *s0;
    void *s2;
    s32 v0;
    s32 vtemp;

    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        s2 = ((void *(*)(void))func_80146578)();
        CAST_SIGN(void *, (u8 *)a0, 0x20) = s2;

        if (s2 != NULL) {
            s0 = &D_800CBD68;
            guess_InitObjectKind6(s2, s0);
            guess_BuildCircle12Points(s0, 0x20);

            vtemp = *(s32 *)((u8 *)s2 + 4);
            *(s16 *)((u8 *)s2 + 0x1A) = 0;
            *(s16 *)((u8 *)s2 + 0x18) = 0;
            *(s32 *)((u8 *)s2 + 4) = vtemp | 0x50000000;

            ((Unkstruct_80126B58 *)a0)->unk62.u = 0x1000;
            ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
            *(s16 *)((u8 *)s2 + 0x14) = -0x155;

            v0 = ((Unkstruct_80126B58 *)a0)->unk54;
            *(s16 *)((u8 *)s2 + 0x12) =
                v0 * 1365 + ((Unkstruct_80126B58 *)a0)->unk50 * 11;

            *(u8 *)s0 = 0xF0;
            D_800CBD69 = 0xF0;
            D_800CBD6A = 0xF0;
            D_800CBD6B = 0;
            D_800CBD6C = 0;
            D_800CBD6D = 0x20;
            D_800CBD6E = 0x20;
            D_800CBD6F = 0;

            guess_NextStep((s32)a0);
        } else {
            KR_AS(void, guess_FreeObjectAndSubObject_7)(a0);
        }
    }
}


extern void guess_NextStep(s32);

void func_800CB2F4(void *a0) {
    void *a1;
    s16 v0;

    a1 = CAST_SIGN(void *, (s32)a0, 0x20);
    ((Unkstruct_80126B58 *)a0)->unk60.u += 0x60;
    v0 = *(u16 *)((s32)a1 + 0x1A) + 0x200;
    *(u16 *)((s32)a1 + 0x1A) = v0;
    *(u16 *)((s32)a1 + 0x18) = v0;
    if (v0 >= 0x1001) {
        *(u16 *)((s32)a1 + 0x1A) = 0x1000;
        *(u16 *)((s32)a1 + 0x18) = 0x1000;
        guess_NextStep((s32)a0);
    }
}


extern void guess_NextStep(s32);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_800CB354(void *a0) {
    void *v1;
    s16 v0;

    v1 = CAST_SIGN(void *, (s32)a0, 0x20);
    v0 = ((Unkstruct_80126B58 *)a0)->unk62.u - 0x40;
    ((Unkstruct_80126B58 *)a0)->unk62.u = v0;
    if (v0 < 0) {
        guess_NextStep((s32)a0);
        return;
    }
    *(u16 *)((s32)v1 + 0x12) = (*(u16 *)((s32)v1 + 0x12) - 0x71) & 0xFFF;
    guess_SpawnSmallObject(0x3E, a0, ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s, ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s,
                  ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s, 0, 0);
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_7: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_7 */
void guess_FreeObjectAndSubObject_7(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern void func_80017DC4(void *a0, void *a1);
extern void func_80017DF8(s16 *a0, void *a1);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_80015954(s32 a0, s32 a1);
extern u8 D_800CBCBC[];
extern u8 D_800CBCC4[];

void func_800CB3F0(void *a0) {
    u8 mat[0x20];
    s16 ang[3];
    s32 s3v;
    s32 s2v;
    u16 v;

    s3v = ((Ent_80164930_80164930 *)a0)->unk4C.val;
    s2v = ((Ent_80164930_80164930 *)a0)->unk20.val;
    v = ((Ent_80164930_80164930 *)a0)->unk62.u;

    ang[2] = v;
    ang[1] = v;
    ang[0] = v;

    func_80017DC4(ang, mat);
    func_80017DF8((s16 *)(s2v + 0x10), mat);
    KR_AS(void, guess_ObjRotTransSV)(s3v, (s32)D_800CBCBC, (s32)ang);

    ((MATRIX *)mat)->t[0] = ang[0];
    ((MATRIX *)mat)->t[1] = ang[1];
    ((MATRIX *)mat)->t[2] = ang[2];

    guess_RotTransSVWithMatrix((s32)mat, (s32)D_800CBCC4, (s32)ang);
    func_80015954((s32)ang, (s32)a0 + 4);
}


void func_800CB4AC(void) {
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_800CBD68;
    extern u8 D_800CBD69;
    extern u8 D_800CBD6A;
    u8 colA;
    u8 colB;

    if (guess_g_FrameCounter & 1) {
        colA = 0xCF;
        colB = 0xFF;
    } else {
        colA = 0xBF;
        do { colB = 0xEF; } while (0);
    }
    D_800CBD68 = colA;
    D_800CBD69 = colB;
    D_800CBD6A = colA;
}


extern u8 D_80078EC1;
extern void (*D_800CBD0C[])();
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB4F4(int param_1)
{
    if (D_80078EC1 != 4) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        D_800CBD0C[*(u16 *)(param_1 + 2)]();
    }
}


#include "common.h"

extern void *func_800D2294(s32 a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB550(void *a0) {
    extern u8 D_800CBCCC;
    void *base;
    void *ptr;

    base = &D_800CBCCC;
    ptr = func_800D2294((s32)a0, (s32)base);
    CAST_SIGN(void *, (s32)a0, 0x20) = ptr;
    if (ptr != NULL) {
        guess_BuildCircle12Points(base, 0x20);
        *(s32 *)((s32)ptr + 4) |= 0x50000000;
        guess_SetWaitTimer_2((s32 *)a0, 8);
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}


extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB5E4(void *a0) {
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_80126B58 *)a0)->unk1C << 9;
    v1 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    *(u16 *)(v1 + 0x1A) = v0;
    *(u16 *)(v1 + 0x18) = v0;
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_FreeSmallObject(a0);
    }
}



extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB630(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBD14[])(void);
    if (D_80078EC1 == 0x4) {
        u16 v0 = *(u16 *)((u8 *)arg0 + 2);
        D_800CBD14[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}



extern void func_8001CD50(s32 a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void *guess_AllocSpriteObject(void);

void func_800CB68C(s32 param_1)
{

    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern void func_800CBAA4(Unkstruct_8011D030 *);
    extern void RotMatrixY(s32 a0, void *a1);
    extern u8 D_800CBDB0;
    extern u8 D_800CBDB1;
    extern u8 D_800CBDB2;
    extern u8 D_800CBDB4;
    extern u8 D_800CBDB5;
    extern u8 D_800CBDB6;

    s32 iVar8;

    iVar8 = ((Unkstruct_8011D030 *)param_1)->unk34.val;
    if ((((Unkstruct_8011D030 *)param_1)->unk2C.val.u & 0x8000) == 0) {
        s32 iNew;
        s32 base;
        iNew = ((s32(*)())guess_AllocSpriteObject)();
        if (iNew == 0) {
            return;
        }
        base = (s32)&D_800CBDB0;
        D_800CBDB2 = 0xc0;
        *(u8 *)base = 0xc0;
        D_800CBDB1 = 0;
        D_800CBDB6 = 0;
        D_800CBDB5 = 0;
        D_800CBDB4 = 0;
        ((void(*)(void *, unsigned short))guess_BuildCircle12Points)((void *)base, 0x40);
        func_8001CD50(iNew, base);
        ((Unkstruct_800B5BD8 *)iNew)->unk34.s = (s32)((u8 *)((void *)param_1) + 0x38);
        ((Unkstruct_800B5BD8 *)iNew)->head.unk18.w.unk1A.s = 0;
        ((Unkstruct_800B5BD8 *)iNew)->head.unk18.w.unk18.s = 0;
        ((Unkstruct_800B5BD8 *)iNew)->head.unk4.u = ((Unkstruct_800B5BD8 *)iNew)->head.unk4.u | 0x50000000;
        ((void (*)(void *))func_800CBAA4)(((void *)param_1));
        {
            s32 t10;
            t10 = 0x10;
            ((Unkstruct_8011D030 *)param_1)->unk20 = iNew;
            ((Unkstruct_8011D030 *)param_1)->unk1C.s = t10;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = (*(u16 *)((u8 *)((void *)param_1) + 2) + 1);
    } else {
        short asStack_60[20];
        Blk20_800CB68C localMatrix;
        s32 uVar2;
        extern s32 D_800AE620;
        extern s32 rand(void);
        extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

        asStack_60[0] = 0;
        asStack_60[1] = 0;
        asStack_60[2] = 0x20;
        localMatrix = (*(Blk20_800CB68C*)&D_800AE620);
        uVar2 = ((s32(*)())rand)();
        RotMatrixY((uVar2 & 0x7f00) >> 3, &localMatrix);
        ApplyMatrixSV(&localMatrix, asStack_60, asStack_60);
        ((Unkstruct_8011D030 *)param_1)->unk4.i.hi.s = guess_g_PlayerPosX + asStack_60[0];
        ((Unkstruct_8011D030 *)param_1)->unk8.i.hi.s = guess_g_PlayerPosY - ((u16)uVar2 & 0x3f);
        ((Unkstruct_8011D030 *)param_1)->unkC.i.hi.s = guess_g_PlayerPosZ + asStack_60[2];
        *(Blk20_800CB68C *)((u8 *)((void *)param_1) + 0x38) = *(Blk20_800CB68C *)((u8 *)iVar8 + 0x38);
        ((Unkstruct_8011D030 *)param_1)->unk2C.val.u = 0x1000;
        ((Unkstruct_8011D030 *)param_1)->unk30.val.s = 0xff;
        ((Unkstruct_8011D030 *)param_1)->unk1C.s = 0x10;
        ((Unkstruct_8011D030 *)param_1)->unk2.s = (4);
    }
}


extern void func_800CBAA4(Unkstruct_8011D030 *a0);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_800CB8A4(s32 a0) {
    s32 s1;
    s32 v;
    s1 = (s32)((Unkstruct_8011D030 *)a0)->unk20;
    func_800CBAA4(a0);
    v = ((Unkstruct_8011D030 *)a0)->unk1C.s - 1;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = v;
    if (v != 0) {
        guess_SpawnSmallObject(0x41, (void *)a0, 0, 0, 0, 0x8000, 0);
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u + 0x100;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x140;
        return;
    }
    ((Unkstruct_8011D030 *)a0)->unk1C.s = 0x20;
    ((Unkstruct_8011D030 *)a0)->unk2.u = ((Unkstruct_8011D030 *)a0)->unk2.u + 1;
}


extern void func_800CBAA4(Unkstruct_8011D030 *a0);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_800CB944(s32 *a0) {
    func_800CBAA4((s32)a0);
    if (--a0[0x1C / 4] != 0) {
        guess_SpawnSmallObject(0x41, a0, 0, 0, 0, 0x8000, 0);
    } else {
        a0[0x1C / 4] = 0x10;
        ((Unkstruct_8011D030 *)a0)->unk2.u += 1;
    }
}


extern void func_800CBAA4(Unkstruct_8011D030 *a0);
extern s32 guess_FreeSmallObject(u8 *a0);
void func_800CB9C0(void *a0) {
    s32 *s1 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    func_800CBAA4((s32)a0);
    if (--((Unkstruct_8011D030 *)a0)->unk1C.s != 0) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u -= 0x100;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u -= 0x120;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}


extern void guess_AddVelocityToPos_4(s32 a0);
extern void func_800CBB38(Unkstruct_801202A0 *a0, void *a1);
extern s32 guess_FreeSmallObject(u8 *a0);
void func_800CBA30(void *a0) {
    s32 v0;
    v0 = *(s32*)((s32)a0 + 0x1C) - 1;
    *(s32*)((s32)a0 + 0x1C) = v0;
    if (v0 != 0) {
        guess_AddVelocityToPos_4((s32)a0);
        *(s16*)((s32)a0 + 0x16) = *(u16*)((s32)a0 + 0x16) - 3;
        *(s32*)((s32)a0 + 0x30) = *(s32*)((s32)a0 + 0x30) - 0xE;
        func_800CBB38(a0, (void*)((s32)a0 + 0x38));
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
#define SHARED_FN func_800CBAA4
#include "../shared/multi/cls_de282f34e6b1.h"
#undef SHARED_FN


/* func_800CBB38 -- tier-2 (codegen shaping).  MATCH (86/86 ins), 0 warnings.
 *
 * Target metadata per tier-1's correction (the brief's was stale): the live function is the
 * 86-instruction (0x158-byte) fn in md_MAIN_022, NOT a 528-ins md_MAIN_011 fn.
 *   verify: .venv/bin/python tools/match_one.py func_800CBB38 --c <this> \
 *           --asm-subdir asm/md_MAIN_022/nonmatchings/md_MAIN_022
 *
 * BANKING: replace md_MAIN_022.c:174's INCLUDE_ASM with this body. No in-TU conflicts --
 * line 137 already declares `extern void func_800CBB38(void *a0, void *a1);`, which is
 * exactly this signature, and the three callees are not declared elsewhere in that TU.
 *
 * ---- how the 51-instruction tier-1 residual closed (two levers, no pins/barriers) ----
 *
 * The diagnosed class was "S11 regalloc-order". That was the SYMPTOM. The cause was:
 *
 * LEVER 1 -- hoist-vs-remat.  t1 had `vp = buf + 0x00;` as a live pointer variable. gcc
 * kept it in a callee-saved reg (`addiu $s1,$sp,0x10` once, then `move $a0,$s1` twice);
 * the target rematerializes `addiu $a0,$sp,0x10` before EACH guess_AddPolyG4 call. Deleting
 * `vp` and passing `buf` directly freed $s1, and the entire callee-saved assignment then
 * fell into place on its own -- a0->$s1, a1->$s6, consts->$s5/$s4/$s3/$s2. No
 * `register __asm__` pin (§17) and no scheduling barrier were needed: the regalloc "fight"
 * was entirely an artifact of one extra live pointer competing for the same class.
 * (`p = buf + 0x38` IS a real live variable -- it stays in $s0 across all four calls.)
 *
 * LEVER 2 -- statement order is literal.  Verified in BOTH directions that gcc-2.7.2 -O2
 * does not reorder these independent same-base stack stores: t1's ascending source emitted
 * ascending; the target's permuted order emits the target's permutation. So the target's
 * "odd" store order could be read straight off the asm rather than reasoned about, and the
 * constants' FIRST-USE order (7, -7, 3, -3) is precisely what lands them in $s5,$s4,$s3,$s2.
 * The three orders that matter, all transcribed verbatim below:
 *   verts   v0.x, v2.x, v1.x, v3.x, v1.y, v3.y, v0.y, v2.y, v3.z, v2.z, v1.z, v0.z
 *   colors  grouped by source register: the four `c`, then the two `c>>2`, then the six `c>>4`
 *   angle   buf+0x5A written BEFORE buf+0x58
 *
 * Reusable rule: when a near-miss is pure register/stack-slot drift with zero structural
 * delta, check for a hoisted address temp FIRST and re-read the store order off the target
 * before reaching for §17 pins -- both are free, and either can masquerade as S11.
 *
 * ---- layout (buf-relative; real $sp offset = buf offset + 0x10) ----
 *   buf+0x00..0x1F  4x SVECTOR-shaped {s16 x,y,z,pad} offset vectors
 *   buf+0x20..0x2F  4x {u8 r,g,b,pad} colors derived from *(u8*)(a0+0x30)
 *   buf+0x30        u32 0x50000000
 *   buf+0x38        p: MATRIX built by func_80017DC4, combined via func_80048EAC(a1, p),
 *                   then its translation (buf+0x4C/0x50/0x54) set from a0+0x6/0xA/0xE
 *   buf+0x58/0x5A   the angle pair seeded from *(u16*)(a0+0x2C)
 */

extern void func_80017DC4(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);

#define SHARED_FN func_800CBB38
#include "../shared/multi/cls_58c6901041b6.h"
#undef SHARED_FN

