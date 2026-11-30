#include "common.h"

#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);

void func_800CAE0C(void) {
    extern s32 D_800CBF54;
    extern s32 D_800CBF14;

    guess_AllocRenderWorkRecord(&D_800CBF54);
    guess_AllocRenderWorkRecord(&D_800CBF14);
}




void func_800CAE44(void *a0) {

    extern void (*D_800CBE94[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CBE94[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern void func_800CAEC0(s32 a0);
#include "../shared/slot_800CAE08/func_800CAE88__3eeb9c91.h"


#include "common.h"

extern s32 rand(void);
extern s32 guess_SpawnObject(s32, s32, s32, s32, s32, s32, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32);
extern s32 guess_SpawnSmallObjectAtOrigin(s32, s32, s32, s32);
extern void func_801655E4(s32);
extern s32 func_80165910(void);

void func_800CAEC0(s32 a0) {
    if (func_80165910() == 0) {
        func_801655E4(a0);
    }
    guess_SpawnSmallObjectAtOrigin(0x35, a0, 0, 0);
    guess_PlaySoundUnlessSkipped(0x838);
    guess_SpawnObject(0xE, a0, 0, 0, 0, ((((rand() % 16) + 0x10) << 12) / 360), 0, 1);
    guess_SpawnObject(0xE, a0, 0, 0, 0, -((((rand() % 16) + 0x10) << 12) / 360), 0, 1);
    guess_SpawnObject(0xE, a0, 0, 0, 0, ((((rand() % 16) + 0x10) << 12) / 360), 1, 1);
    guess_SpawnObject(0xE, a0, 0, 0, 0, -((((rand() % 16) + 0x10) << 12) / 360), 1, 1);
    *(u8 *)(a0 + 0x197) += 1;
}


void func_800CB0D8(s32 a0) {
    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern s32 D_80078EC8;
    extern s32 guess_SpawnObject(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 func_80165A20(s32);
    s32 v;
    Unkstruct_80078E78 *p;
    s32 q;

    v = a0;
    p = &guess_g_PlayerRecord;
    if ((D_80078EC8 & 0x1F) == 0) {
        guess_SpawnObject(0xE, v, 0, 0, 0, ((((rand() % 16) + 0x10) << 12) / 360), 0, 1);
        guess_SpawnObject(0xE, v, 0, 0, 0, -((((rand() % 16) + 0x10) << 12) / 360), 0, 1);
    }
    if ((p->unk50.s & 0x3F) == 0) {
        if (rand() & 1) {
            q = ((((rand() % 16) + 0x10) << 12) / 360);
            guess_SpawnObject(0xE, v, 0, 0, 0, q, 1, 1);
        } else {
            q = -((((rand() % 16) + 0x10) << 12) / 360);
            guess_SpawnObject(0xE, v, 0, 0, 0, q, 1, 1);
        }
    }
    if (p->unk50.s == 0) {
        func_80165A20(v);
    }
}


extern void func_80147364(s32 a, s32 b);
void func_800CB32C(void) {
    func_80147364(0x4, 0x838);
}


extern u8 D_80078EC1;
extern void (*D_800CBEB8[])();
extern s32 guess_FreeObjectAndSubObject_13(void);

void func_800CB350(int param_1)
{
    s32 pad[2];

    if (D_80078EC1 != 21) {
        guess_FreeObjectAndSubObject_13();
    } else {
        D_800CBEB8[*(u16 *)(param_1 + 2)]();
    }
}


extern s32 func_80146578(void);
extern void func_8001CC3C(s32 a0, void *a1, s32 a2, s32 a3);
extern void func_8001CB00(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014964C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CB620(s32 arg0);
extern void guess_NextStep(void *a0);
extern s32 guess_FreeObjectAndSubObject_13(void);
extern u8 D_800CBEA0[];
extern void (*D_800CBEAC[])(void);

void func_800CB3AC(s32 a0) {
    s32 s2;
    s32 s1;

    s2 = *(s32 *)(a0 + 0x4C);
    s1 = ((s32 (*)(void))func_80146578)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = s1;
    if (s1 != 0) {
        if (((Unkstruct_80126B58 *)a0)->unk54 == 0) {
            func_8001CC3C(s1, D_800CBEA0, 0x1A8, 0x100);
            guess_TransformPosByObjMatrix(s2, a0 + 4);
        } else {
            func_8001CB00(s1, D_800CBEAC, 0x1A0, 0x100);
            *(u16 *)(s1 + 0x2C) = 1;
            func_8014964C(s2, a0 + 4);
        }
        *(u8 *)(s1 + 0x27) = 0x19;
        CAST_WIDTH(u16, a0, 0x18) = 0;
        func_800CB620(a0);
        guess_NextStep((void *)a0);
    } else {
        KR_AS(s32, guess_FreeObjectAndSubObject_13)(a0);
    }
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 func_800CB6D4(s32 a0);
extern void func_800CB684(s32 a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
extern s32 rand(void);

void func_800CB484(s32 *a0) {
    u16 *p = CAST_SIGN(u16 *, (u8 *)a0, 0x20);
    if (((Unkstruct_80126B58 *)a0)->unk54 != 0) {
        if (guess_g_FrameCounter & 1) {
            p[0x15] = 0x100;
        } else {
            p[0x15] = 0x120;
        }
    }
    if (func_800CB6D4((s32)a0) != 0) {
        s16 v = CAST_WIDTH(u16, (u8 *)a0, 0x18);
        CAST_WIDTH(u16, (u8 *)a0, 0x18) = v + 1;
        if (v >= 4) {
            func_800CB684((s32)a0, 0x200);
            guess_NextStep(a0);
            return;
        }
        if (((Unkstruct_80126B58 *)a0)->unk54 != 0 && (rand() & 3) == 0) {
            guess_SetWaitTimer_2(a0, 0x20);
            ((Unkstruct_80126B58 *)a0)->unk2.u = 3;
        } else {
            func_800CB684((s32)a0, 0x80);
        }
    }
}


extern s32 func_800CB6D4(s32 a0);
extern s32 guess_FreeObjectAndSubObject_13(void);
void func_800CB564(int param_1)
{
    if (((int (*)(void))func_800CB6D4)() != 0) {
        ((void (*)(int))guess_FreeObjectAndSubObject_13)(param_1);
    }
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void func_800CB684(s32 a0, s32 a1);

void func_800CB59C(s32 a0) {
    s32 ptr;
    s32 v;

    v = guess_g_FrameCounter & 1;
    ptr = ((Unkstruct_80126B58 *)a0)->unk20.val;
    if (v == 0) {
        v = 0x160;
    } else {
        v = 0x140;
    }
    *(u16 *)(ptr + 0x2A) = v;
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        func_800CB684((s32)a0, 0x100);
        ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
    }
}


    extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_13: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_13 */
/* $v0 at exit: result of 0x80162CCC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x14, md_MAIN_028 objdump */
    s32 guess_FreeObjectAndSubObject_13(void)
{
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }


void func_800CB620(s32 arg0) {
    s32 v;
    CAST_WIDTH(u16, arg0, 0x10) = CAST_SIGN(u16, arg0, 6);
    *(u16 *)(arg0 + 0x12) = CAST_SIGN(u16, arg0, 0xA);
    CAST_WIDTH(u16, arg0, 0x14) = CAST_SIGN(u16, arg0, 0xE);
    v = rand() & 0x1F;
    v <<= 7;
    ((Unkstruct_80126B58 *)arg0)->unk64.u = v;
    ((Unkstruct_80126B58 *)arg0)->unk66 = v;
    func_800CB684(arg0, 0x200);
    func_800CB6D4(arg0);
}


void func_800CB684(s32 a0, s32 a1) {
    extern s32 rand(void);
    ((Unkstruct_80126B58 *)a0)->unk60.u = a1 + (rand() & 0x7F);
    ((Unkstruct_80126B58 *)a0)->unk62.u = a1 + (rand() & 0x7F);
}


#include "common.h"

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 ratan2(s32 a0, s32 a1);

s32 func_800CB6D4(s32 a0) {
    s32 s1;
    s16 tmp[3];
    s32 v0;
    s16 v1;
    s32 sum;
    s16 diff;

    s1 = ((Unkstruct_80126B58 *)a0)->unk20.val;

    v0 = rcos(CAST_SIGN(s16, a0, 0x64));
    v1 = CAST_SIGN(s16, a0, 0x60);
    tmp[0] = (v1 * v0) / 4096;

    if (((Unkstruct_80126B58 *)a0)->unk54 == 0) {
        tmp[1] = 0;
        v0 = rsin(CAST_SIGN(s16, a0, 0x64));
        v1 = CAST_SIGN(s16, a0, 0x62);
        tmp[2] = (v1 * v0) / 4096;
    } else {
        v0 = rsin(CAST_SIGN(s16, a0, 0x64));
        v1 = CAST_SIGN(s16, a0, 0x62);
        tmp[1] = (v1 * v0) / 4096;
        tmp[2] = 0;
    }

    v0 = func_80012F74(((Unkstruct_80126B58 *)a0)->unk4.i.hi.s, (s16)(CAST_WIDTH(u16, a0, 0x10) + (u16)tmp[0]), 0xA, 1);
    ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = v0;

    v0 = func_80012F74(((Unkstruct_80126B58 *)a0)->unk8.i.hi.s, (s16)(*(u16 *)(a0 + 0x12) + (u16)tmp[1]), 0xA, 1);
    ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = v0;

    v0 = func_80012F74(((Unkstruct_80126B58 *)a0)->unkC.i.hi.s, (s16)(CAST_WIDTH(u16, a0, 0x14) + (u16)tmp[2]), 0xA, 1);
    ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = v0;

    v0 = ratan2(((Unkstruct_80126B58 *)a0)->unk4.i.hi.s - CAST_WIDTH(s16, a0, 0x44), *(s16 *)(a0 + 0x46) - ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s);
    *(u16 *)(s1 + 0x14) = (v0 - 0x200) & 0xFFF;

    {
        s32 f50 = ((Unkstruct_80126B58 *)a0)->unk50;
        sum = ((Unkstruct_80126B58 *)a0)->unk64.u + f50;
    }
    ((Unkstruct_80126B58 *)a0)->unk64.u = sum;
    if (((Unkstruct_80126B58 *)a0)->unk50 >= 0) {
        diff = sum - ((Unkstruct_80126B58 *)a0)->unk66;
    } else {
        diff = ((Unkstruct_80126B58 *)a0)->unk66 - sum;
    }

    if (diff < 0x1001) {
        return 0;
    }
    ((Unkstruct_80126B58 *)a0)->unk64.u = ((Unkstruct_80126B58 *)a0)->unk66;
    return 1;
}


void func_800CB8A0(void *a0) {
    extern void func_80017DC4(void *a0, void *a1);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
    extern void func_800D23D0(void *a0);
    extern void func_80017E68(void *a0, void *a1);
    extern void RotMatrixYXZ(void *a0, void *a1);
    extern void func_80048D9C(void *a0, void *a1);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u8 D_800CBECC[];

    s16 vecA[4];
    s16 rot[4];
    u8 info[0x38];
    u8 s2vec[0x20];
    s16 mtx[16];
    u16 fld;
    u16 fld2;
    s16 ang;
    u8 *tbl;
    s8 last;
    s16 i;

    fld = ((Unkstruct_8011D030 *)a0)->unk28.u;
    vecA[2] = fld;
    vecA[1] = fld;
    vecA[0] = fld;
    func_80017DC4(vecA, s2vec);

    vecA[2] = 0;
    vecA[0] = 0;
    vecA[1] = -0x2C;
    guess_RotTransSVWithMatrix((s32)a0 + 0x38, (s32)vecA, (s32)vecA);

    func_800D20C0(vecA, rot, 5);
    func_800D23D0(rot);

    ((Src_80016C28 *)info)->unk0.v0.v[1].vz = 0;
    ((Src_80016C28 *)info)->unk0.v0.v[1].vy = 0;
    ((Src_80016C28 *)info)->unk0.v0.v[1].vx = 0;
    ((Src_80016C28 *)info)->unk0.v0.v[3].vz = 0;
    ((Src_80016C28 *)info)->unk0.v0.v[2].vz = 0;
    ((Src_80016C28 *)info)->unk0.v0.v[0].vz = 0;

    fld2 = ((Unkstruct_8011D030 *)a0)->unk28.u;

    ((Src_80016C28 *)info)->unk20.v0.unk24.v2.unk2 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk20.v1.unk2 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk20.v1.unk1 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk20.v1.unk0 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk28.v1.unk2 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk28.v1.unk1 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk28.v1.unk0 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk2C.v1.unk2 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk2C.v1.unk1 = 0;
    ((Src_80016C28 *)info)->unk20.v0.unk2C.v1.unk0 = 0;
    ((Src_80016C28 *)info)->flags.u = 0x50000000;

    ang = (s16)fld2 >> 6;
    ang = ang + 0x60;
    ((Src_80016C28 *)info)->unk20.v0.unk24.v2.unk1 = (s8)ang;
    ((Src_80016C28 *)info)->unk20.v0.unk24.v2.unk0 = (s8)ang;
    func_80017E68(vecA, s2vec);

    RotMatrixYXZ(rot, mtx);
    func_80048D9C(s2vec, mtx);

    tbl = D_800CBECC;
    for (i = 0; i < 4; i++) {
        ((Src_80016C28 *)info)->unk0.v0.v[0].vx = (s8)*tbl; tbl++;
        ((Src_80016C28 *)info)->unk0.v0.v[0].vy = (s8)*tbl; tbl++;
        ((Src_80016C28 *)info)->unk0.v0.v[2].vx = (s8)*tbl; tbl++;
        ((Src_80016C28 *)info)->unk0.v0.v[2].vy = (s8)*tbl; tbl++;
        ((Src_80016C28 *)info)->unk0.v0.v[3].vx = (s8)*tbl; tbl++;
        last = (s8)*tbl; tbl--;
        ((Src_80016C28 *)info)->unk0.v0.v[3].vy = last;
        guess_AddPolyG4(info, s2vec);
    }
}


extern u8 D_80078EC1;
extern void (*D_800CBEE0[])();
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CBA74(int param_1)
{
    if (D_80078EC1 != 21) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        D_800CBEE0[*(u16 *)(param_1 + 2)]();
    }
}



void func_800CBAD0(s32 a0) {
    extern void func_800CB8A0(void *a0);

    s32 s;
    s32 v;

    s = ((Unkstruct_8011D030 *)a0)->unk34.val;
    if (((Unkstruct_8011D030 *)a0)->unk2C.val.s & 0x8000) {
        goto L_inc;
    }
    if ((((Unkstruct_8011D030 *)a0)->unk1C.s)++ < 8) {
        ((Unkstruct_8011D030 *)a0)->unk28.u += 0x120;
    } else {
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u = 4;
    }
    v = ((Unkstruct_80126B58 *)s)->unk20.val;
    *(Blk16_956C *)(a0 + 0x38) = *(Blk16_956C *)(v + 0x34);
    *(Blk16_956C *)(a0 + 0x48) = *(Blk16_956C *)(v + 0x44);
    func_800CB8A0(a0);
    return;

L_inc:
    ((Unkstruct_8011D030 *)a0)->unk2.u += 1;
}


void func_800CBBA0(void *a0) {
    extern void func_800CB8A0(void *a0);
    s32 a1;
    s32 n;
    s32 m;
    s32 v0;
    a1 = ((Unkstruct_8011D030 *)a0)->unk34.val;
    if ((((Unkstruct_8011D030 *)a0)->unk1C.s)++ < 10) {
        ((Unkstruct_8011D030 *)a0)->unk28.u += 0x120;
    } else {
        n = ((Unkstruct_8011D030 *)a0)->unk2.u;
        n += 1;
        ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u = (s16)((Unkstruct_80126B58 *)a1)->unk10.i.hi >> 1;
        m = ((Unkstruct_80126B58 *)a1)->unk18.i.hi;
        ((Unkstruct_8011D030 *)a0)->unk30.val.s = 0x20;
        ((Unkstruct_8011D030 *)a0)->unk1C.s = -0xC0;
        ((Unkstruct_8011D030 *)a0)->unk2A.u = 0x500;
        ((Unkstruct_8011D030 *)a0)->unk2.u = n;
        ((Unkstruct_8011D030 *)a0)->unk18.i.hi.u = (s16)m >> 1;
    }
    v0 = ((Unkstruct_80126B58 *)a1)->unk20.val;
    *(Blk16_956C *)((s32)a0 + 0x38) = *(Blk16_956C *)(v0 + 0x34);
    *(Blk16_956C *)((s32)a0 + 0x48) = *(Blk16_956C *)(v0 + 0x44);
    func_800CB8A0((s32)a0);
}


void func_800CBC7C(s32 param_1) {
    extern void func_800CB8A0(void *a0);
    extern s32 rand(void);
    s32 iVar2;
    s32 iVar3;

    if (CAST_SIGN(s16, param_1, 0x28) > CAST_SIGN(s16, param_1, 0x2A)) {
        iVar2 = ((Unkstruct_8011D030 *)param_1)->unk1C.s;
        if (iVar2 <= 0) {
            goto LAB_800CBCFC;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2A.u = (rand() & 0x180) + 0x500;
        iVar2 = -0xA0;
    } else {
        iVar2 = ((Unkstruct_8011D030 *)param_1)->unk1C.s;
        if (iVar2 >= 0) {
            goto LAB_800CBCFC;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2A.u = (rand() & 0x180) + 0x800;
        iVar2 = 0xA0;
    }
    ((Unkstruct_8011D030 *)param_1)->unk1C.s = iVar2;
LAB_800CBCFC:
    ((Unkstruct_8011D030 *)param_1)->unk28.u = ((Unkstruct_8011D030 *)param_1)->unk28.u + ((Unkstruct_8011D030 *)param_1)->unk1C.s;
    ((Unkstruct_8011D030 *)param_1)->unk38.f.unk4C = ((Unkstruct_8011D030 *)param_1)->unk38.f.unk4C + CAST_SIGN(s16, param_1, 0x12);
    ((Unkstruct_8011D030 *)param_1)->unk38.f.unk50 -= 3;
    ((Unkstruct_8011D030 *)param_1)->unk38.f.unk54 = ((Unkstruct_8011D030 *)param_1)->unk38.f.unk54 + CAST_SIGN(s16, param_1, 0x1A);
    func_800CB8A0(param_1);
    iVar3 = ((Unkstruct_8011D030 *)param_1)->unk30.val.s;
    ((Unkstruct_8011D030 *)param_1)->unk30.val.s = iVar3 - 1;
    if (iVar3 == 0) {
        ((Unkstruct_8011D030 *)param_1)->unk2.u += 1;
    }
}


void func_800CBD78(s32 param_1) {
    extern void func_800CB8A0(void *a0);
    s16 var;

    var = ((Unkstruct_8011D030 *)param_1)->unk28.u - 0x100;
    ((Unkstruct_8011D030 *)param_1)->unk28.u = var;
    if (var > 0) {
        ((Unkstruct_8011D030 *)param_1)->unk38.f.unk50 -= 3;
        func_800CB8A0(param_1);
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}



extern void func_800CB8A0(void *a0);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_800CBDD0(s32 a0) {
    s32 s1;
    s32 v0;
    s32 var1C;

    s1 = ((Unkstruct_8011D030 *)a0)->unk34.val;
    v0 = ((Unkstruct_80126B58 *)s1)->unk20.val;
    *(Blk16_956C *)(a0 + 0x38) = *(Blk16_956C *)(v0 + 0x34);
    *(Blk16_956C *)(a0 + 0x48) = *(Blk16_956C *)(v0 + 0x44);
    func_800CB8A0(a0);
    var1C = ((Unkstruct_8011D030 *)a0)->unk1C.s - 1;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = var1C;
    if (var1C == -1) {
        guess_SpawnSmallObject(0x35, (void *)s1, 0, 0, 0, 0x8000, 0);
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0x18;
    }
}

