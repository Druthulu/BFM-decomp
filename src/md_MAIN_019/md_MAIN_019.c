#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CC160;
    guess_AllocRenderWorkRecord(&D_800CC160);
}




void func_800CAE34(void *a0) {

    extern void (*D_800CC104[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CC104[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAEC0(u8 *a0);
#include "../shared/slot_800CAE08/func_800CAE78__a79b87ee.h"


extern u8 D_800CC01C[];
extern void guess_SetAnimScript(void *a0, void *a1);
extern void func_801655E4(void *a0);

void func_800CAEC0(u8 *a0) {
    guess_SetAnimScript(a0, D_800CC01C);
    func_801655E4(a0);
    ((Unkstruct_80126B58 *)a0)->unk197 = ((Unkstruct_80126B58 *)a0)->unk197 + 1;
}


extern s32 func_80161208(void *a0);
extern s32 func_800CB170(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_ClearObjectAndSubObject(u8 *);
extern s32 guess_SpawnObject(s32 a0, s32 a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern u8 D_800CC0D8[];
extern s32 D_8011F9D0;

void func_800CAF08(u8 *arg0) {
    u16 *p;

    if (KR_AS(s32, func_80161208)() != 0) {
        func_800CB170((s32)arg0);
        return;
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u != 0x8000) {
        return;
    }
    guess_PlaySoundUnlessSkipped(0x479);
    guess_SetAnimScript(arg0, D_800CC0D8);
    ((Unkstruct_80126B58 *)arg0)->unkBE = 0x10;
    ((Unkstruct_80126B58 *)arg0)->unk197 = ((Unkstruct_80126B58 *)arg0)->unk197 + 1;
    p = (u16 *)&D_8011F9D0;
    if (p < (u16 *)((s32)&D_8011F9D0 + 0x820)) {
        do {
            if (*p == 4) {
                guess_ClearObjectAndSubObject(p);
            }
            if (*p == 0xF) {
                guess_ClearObjectAndSubObject(p);
            }
            p += 0x34;
        } while (p < (u16 *)((s32)&D_8011F9D0 + 0x820));
    }
    guess_SpawnObject(4, (s32)arg0, 0, -0x18, -0xF, 0, 0, 1);
    guess_SpawnObject(4, (s32)arg0, 0, -0x18, -0xF, 1, 0, 1);
    guess_SpawnObject(4, (s32)arg0, 0, -0x18, -0xF, 2, 0, 1);
    guess_SpawnObject(4, (s32)arg0, 0, -0x18, -0xF, 3, 0, 1);
    guess_SpawnObject(0xF, (s32)arg0, 0, -0x18, -0xF, 0, 0, 0);
}


void func_800CB0C8(void *a0) {
    extern s32 D_800CC580;
    extern void func_800CB1A0(void);
    extern s32 func_80161208(void *a0);
    extern void func_80165A78(Unkstruct_80126B58 *a0);
    extern void func_80159B3C(void *a0);
    extern s32 func_800CB170(s32 a0);
    s32 v0;
    s32 p;

    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    *(u16 *)(p + 0x2C) |= 0x20;
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    *(s32 *)(p + 0x80) = (s32)&D_800CC580;
    func_800CB1A0();
    ((Unkstruct_80126B58 *)a0)->unk44.u |= 2;
    v0 = func_80161208((s32)a0);
    if (v0 != 0) {
        func_800CB170((s32)a0);
        return;
    }
    p = ((Unkstruct_80126B58 *)a0)->unkBE;
    v0 = p + 0xFF;
    ((Unkstruct_80126B58 *)a0)->unkBE = v0;
    if (p == 0) {
        func_800CB170((s32)a0);
        func_80165A78((s32)a0);
        func_80159B3C(a0);
    }
}


extern void guess_SetTexAnim(s32 a0, s32 a1);
#define SHARED_FN func_800CB170
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN


#include "common.h"

extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_800CB1A0(void) {
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 D_800CC580;
    extern s32 D_800CC584;
    extern s32 D_800CC588;
    extern u8 D_800CC58C;
    extern u8 D_800CC58D;
    extern u8 D_800CC58E;
    extern s32 D_800CC590;
    extern s32 D_800CC594;
    extern s32 D_800CC598;
    extern u8 D_800CC59C;
    extern u8 D_800CC59D;
    extern u8 D_800CC59E;
    extern s32 D_800CC5A0;
    extern s32 D_800CC5A4;
    extern s32 D_800CC5A8;
    extern u8 D_800CC5AC;
    extern u8 D_800CC5AD;
    extern u8 D_800CC5AE;
    u16 *p;
    s32 ff;

    p = &guess_g_FrameCounter;
    D_800CC580 = rsin((p[0] & 7) << 9);
    D_800CC584 = 0;
    D_800CC588 = rcos((p[0] & 7) << 9);
    ff = 0xFF;
    D_800CC58C = ff;
    D_800CC58D = 0;
    D_800CC58E = 0;
    D_800CC590 = rsin((p[0] & 7) << 9);
    D_800CC594 = rcos((p[0] & 7) << 9);
    D_800CC598 = 0;
    D_800CC59C = 0;
    D_800CC59D = 0;
    D_800CC59E = ff;
    D_800CC5A0 = 0;
    D_800CC5A4 = rsin((p[0] & 7) << 9);
    D_800CC5A8 = rcos((p[0] & 7) << 9);
    D_800CC5AC = ff;
    D_800CC5AD = ff;
    D_800CC5AE = ff;
}



extern void guess_FreeObjectAndSubObject_9(void);

void func_800CB2C8(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CC124[])(void);
    if (D_80078EC1 == 0xd) {
        u16 v0 = ((Ent_80164930_80164930 *)arg0)->unk2.u;
        D_800CC124[v0]();
    } else {
        guess_FreeObjectAndSubObject_9();
    }
}


void func_800CB324(s32 a0) {
    extern s32 func_8014659C(void);
    extern void func_8001C2C4(s32 a0);
    extern void func_800CB4C8(void *a0);
    extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
    extern void guess_NextStep(void *a0);
    extern void guess_FreeObjectAndSubObject_9(void);


    s32 iVar1;
    s32 iVar2;
    s32 iVar4;

    iVar2 = *(s32 *)(a0 + 0x4C);
    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar1;
    if (iVar1 != 0) {
        func_8001C2C4(iVar1);
        *(u32 *)(iVar1 + 4) |= 0x80000000;
        iVar4 = ((Unkstruct_80126B58 *)iVar2)->unk20.val;
        *(Blk16 *)(iVar1 + 0x34) = *(Blk16 *)(iVar4 + 0x34);
        *(Blk16 *)(iVar1 + 0x44) = *(Blk16 *)(iVar4 + 0x44);
        func_800CB4C8((void *)a0);
        guess_SetWaitTimer_2((s32 *)a0, 0x40);
        guess_NextStep((void *)a0);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject_9)(a0);
    }
}



extern void func_800CB578(void *a0);
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void func_80015954(s32 a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_NextStep(void *a0);
extern void func_800CBC0C(void *a0);

void func_800CB3FC(void *arg0)
{
    MATRIX view; /* unused: reserves the extra 0x20 frame bytes the target has */
    CAST_WIDTH(u16, (s32)arg0, 0x14) -= 6;
    func_800CB578(arg0);
    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        func_80015954((s32)arg0 + 0x10, (s32)arg0 + 4);
        guess_TransformPosByObjMatrix((s32)arg0, (s32)arg0 + 4);
        guess_SpawnSmallObject(3, arg0,
                      ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s,
                      ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s,
                      ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s,
                      0,
                      0x80001C00);
        guess_NextStep(arg0);
    } else {
        func_800CBC0C(arg0);
    }
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_9: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_9 */
void guess_FreeObjectAndSubObject_9(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}



extern void guess_CopyVec3HighHalves(s32 a0, s32 *a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
extern u8 D_800CC5B0[];

void func_800CB4C8(void *arg0) {
    s32 s1 = (s32)arg0;
    s32 off;
    s32 t;
    s32 s2;
    u8 *dst;
    s32 i;

    s2 = ((Ent_80164930_80164930 *)s1)->unk4C.val;
    off = ((Ent_80164930_80164930 *)s1)->f50 * 160;
    dst = D_800CC5B0 + off;
    guess_CopyVec3HighHalves(s1 + 4, (s32 *)(s1 + 0x10));
    for (i = 0; i < 20; i++) {
        *(Blk8 *)dst = *(Blk8 *)(s1 + 0x10);
        dst += 8;
    }
    guess_TransformPosByObjMatrix(s2, s1 + 4);
    t = ((Ent_80164930_80164930 *)s1)->f50;
    ((Ent_80164930_80164930 *)s1)->unk60.u = 0;
    ((Ent_80164930_80164930 *)s1)->unk64.u = t << 10;
}


#include "common.h"


extern void func_80013F3C(void *a0);
extern void RotMatrixZ(s32 a0, void *a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_800130D0(s32 a0, s32 a1, s32 a2);
extern void func_800CB9F8(u16 *a0, u16 *a1, s32 *a2, s32 *a3, s32 stg);
extern u8 D_800CC114[];
extern u8 D_800CC5B0[];
extern u8 D_800CC638[];



void func_800CB578(void *arg0) {
    u16 pos[4];
    MTX_CB578 mat;
    u16 sv[4];
    CVECTOR clr[2];
    s32 obj;
    s32 t;
    s16 sn;
    u8 *p;
    s32 i;

    obj = ((Unkstruct_80126B58 *)arg0)->unk20.val;
    func_80013F3C(&mat);
    RotMatrixZ(CAST_SIGN(s16, (u8 *)arg0, 0x64), &mat);
    gte_SetRotMatrix(obj + 0x34);
    gte_rt_alt2((s32)&mat);
    gte_rt_alt2((s32)&mat + 2);
    gte_rt_alt2((s32)&mat + 4);
    mat.t[0] = ((Unkstruct_8001C9D0 *)obj)->unk34.f.unk48;
    mat.t[1] = ((Unkstruct_8001C9D0 *)obj)->unk34.f.unk4C;
    mat.t[2] = ((Unkstruct_8001C9D0 *)obj)->unk34.f.unk50;
    ((Unkstruct_80126B58 *)arg0)->unk64.u = (((Unkstruct_80126B58 *)arg0)->unk64.u + 0x71) & 0xFFF;
    *(Unkstruct_8013B83C *)pos = CAST_WIDTH(Unkstruct_8013B83C, (u8 *)arg0, 0x10);

    sn = rsin(CAST_SIGN(s16, (u8 *)arg0, 0x62)) / 128;
    t = rcos(CAST_SIGN(s16, (u8 *)arg0, 0x60));
    pos[0] += (sn * t) / 4096;
    t = rsin(CAST_SIGN(s16, (u8 *)arg0, 0x60));
    pos[1] += (sn * t) / 4096;

    ((Unkstruct_80126B58 *)arg0)->unk60.u = (((Unkstruct_80126B58 *)arg0)->unk60.u + 0xE3) & 0xFFF;
    ((Unkstruct_80126B58 *)arg0)->unk62.u = (((Unkstruct_80126B58 *)arg0)->unk62.u + 0x38) & 0xFFF;

    p = D_800CC5B0 + ((Unkstruct_80126B58 *)arg0)->unk50 * 160;
    clr[0] = *(CVECTOR *)(D_800CC114 + ((Unkstruct_80126B58 *)arg0)->unk50 * 4);
    clr[1] = *(CVECTOR *)(D_800CC114 + ((Unkstruct_80126B58 *)arg0)->unk50 * 4);
    sv[0] = sv[1] = sv[2] = 0x1000;
    func_800CB9F8(pos, (u16 *)p, (s32 *)&mat, (s32 *)clr, (s32)sv);

    p = D_800CC5B0 + ((Unkstruct_80126B58 *)arg0)->unk50 * 160;
    i = 0;
    do {
        clr[0] = clr[1];
        clr[1].r = func_800130D0(clr[1].r, 0, 0xC);
        clr[1].g = func_800130D0(clr[1].g, 0, 0xC);
        clr[1].b = func_800130D0(clr[1].b, 0, 0xC);
        sv[0] = sv[1] = sv[2] = sv[2] - 0x100;
        func_800CB9F8((u16 *)p, (u16 *)(p + 0x10), (s32 *)&mat, (s32 *)clr, (s32)sv);
        p += 0x10;
        i += 2;
    } while (i < 0x12);

    p = D_800CC638 + ((Unkstruct_80126B58 *)arg0)->unk50 * 160;
    clr[0] = clr[1];
    clr[1].r = func_800130D0(clr[1].r, 0, 0xA);
    clr[1].g = func_800130D0(clr[1].g, 0, 0xA);
    clr[1].b = func_800130D0(clr[1].b, 0, 0xA);
    sv[0] = sv[1] = sv[2] = sv[2] - 0x100;
    func_800CB9F8((u16 *)p, (u16 *)(p + 0x10), (s32 *)&mat, (s32 *)clr, (s32)sv);

    i = 0;
    p = &D_800CC638[0x10] + ((Unkstruct_80126B58 *)arg0)->unk50 * 160;
    do {
        *(Unkstruct_8013B83C *)p = *(Unkstruct_8013B83C *)(p - 8);
        i += 1;
        p -= 8;
    } while (i < 0x13);
    *(Unkstruct_8013B83C *)p = *(Unkstruct_8013B83C *)pos;
}


extern void func_80017DC4(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);


void func_800CB9F8(u16 *a0, u16 *a1, s32 *a2, s32 *a3, s32 stg) {
    struct { s16 v[4]; } p[4];
    s32 w[4];
    s32 hdr[2];
    s16 mat[16];
    void *pa;
    s32 t;

    t = *(s32 *)&stg;
    p[0].v[0] = a0[0] - 8;
    p[0].v[1] = a0[1];
    p[0].v[2] = a0[2];
    p[1].v[0] = a0[0] + 8;
    p[1].v[1] = a0[1];
    p[1].v[2] = a0[2];
    p[2].v[0] = a1[0] - 8;
    p[2].v[1] = a1[1];
    p[2].v[2] = a1[2];
    p[3].v[0] = a1[0] + 8;
    p[3].v[1] = a1[1];
    p[3].v[2] = a1[2];
    w[0] = *(s32 *)a3;
    w[1] = *(s32 *)a3;
    w[2] = CAST_MISALIGNED(s32, a3, 1);
    w[3] = CAST_MISALIGNED(s32, a3, 1);
    hdr[0] = 0x50000000;
    func_80017DC4((void *)t, (void *)mat);
    pa = p;
    gte_SetRotMatrix(a2);
    gte_ldclmv((s32)mat); gte_rtir();
    gte_stclmv((s32)mat);
    gte_ldclmv((s32)mat + 2); gte_rtir();
    gte_stclmv((s32)mat + 2);
    gte_ldclmv((s32)mat + 4); gte_rtir();
    gte_stclmv((s32)mat + 4);
    ((MATRIX *)mat)->t[0] = a2[5];
    ((MATRIX *)mat)->t[1] = a2[6];
    ((MATRIX *)mat)->t[2] = a2[7];
    guess_AddPolyG4(pa, (void *)mat);
}


extern void guess_CopyVec3HighHalves(s32 a0, s32 *a1);
extern void func_80015954(s32 a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014C308(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern s32 func_8014C3A4(void *a0, s32 a1, s32 a2, s32 a3);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u8 guess_g_BoxHitCenterX[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

void func_800CBC0C(void *a0) {
    u8 *r04;
    u8 *p;
    s16 buf10[4];
    s16 buf18[4];

    r04 = (u8 *)a0 + 4;
    guess_CopyVec3HighHalves((s32)r04, (s32 *)buf18);
    func_80015954((s32)a0 + 0x10, (s32)r04);
    ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = 0;
    guess_TransformPosByObjMatrix((s32)a0, (s32)r04);
    p = guess_g_ObjectTable;
    if (p < p + 0x6480) {
        do {
            if (func_8014C308((s32)a0, (s32)p, 0x1E, 0x2000) != 0) {
                if (*(s16 *)(p + 0xAA) == 0) {
                    if (func_8014C278((s32)a0, (s32)p, 0x40) != 0) {
                        guess_CopyVec3HighHalves((s32)(p + 4), (s32 *)buf10);
                        buf10[3] = 0;
                        func_8014C3A4((void *)a0, (s32)p, 0x1E, (s32)buf10);
                    }
                }
            }
            p += 0x10C;
        } while (p < guess_g_BoxHitCenterX);
    }
    func_80015954((s32)buf18, (s32)((u8 *)a0 + 4));
}




extern void guess_ClearObjectAndSubObject(u8 *);

void func_800CBD0C(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CC130[])(void);
    if (D_80078EC1 == 0xd) {
        u16 v0 = ((Ent_80164930_80164930 *)arg0)->unk2.u;
        D_800CC130[v0]();
    } else {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}


void func_800CBD68(s32 a0) {
    extern s32 D_800CC830;
    extern s32 D_800CC834;
    extern s32 func_80146578(void);
    extern void guess_InitObjectKind6(s32 a0, s32 a1);
    extern void guess_BuildCircle12Points(void *a0, u16 a1);
    extern void func_800CBF80(void *a0);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
    extern void func_800D1FC8(void *a0, s32 a1);
    extern void guess_NextStep(void *a0);
    extern void func_80162CCC_w19(void *a0) __asm__("guess_ClearObjectAndSubObject");

    s32 iVar1;
    s32 iVar2;
    void *ptr;

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_80146578)();
    ptr = &D_800CC830;
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        guess_InitObjectKind6(iVar2, (s32)ptr);
        guess_BuildCircle12Points(ptr, 0x60);
        *(u16 *)(iVar2 + 0x1A) = 0x3000;
        *(u16 *)(iVar2 + 0x18) = 0x3000;
        D_800CC834 = 0;
        func_800CBF80((void *)a0);
        *(s32 *)(iVar2 + 4) = *(s32 *)(iVar2 + 4) | 0x50000000;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        func_800D1FC8((void *)a0, 6);
        guess_NextStep((void *)a0);
    } else {
        func_80162CCC_w19((void *)a0);
    }
}


extern void func_800CBF80(void *a0);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
extern void guess_NextStep(void *a0);

void func_800CBE38(u8 *arg0)
{
    s16 w;
    s32 s2;

    s2 = ((Unkstruct_80126B58 *)arg0)->unk20.val;
    func_800CBF80(arg0);
    w = *(u16 *)(s2 + 0x18) - 0x600;
    if (w < 0x1000) {
        w = 0x1000;
        guess_SetWaitTimer_2((s32 *)arg0, 0x10);
        ((Unkstruct_80126B58 *)arg0)->unk60.u = w;
        guess_NextStep(arg0);
    }
    *(u16 *)(s2 + 0x1A) = w;
    *(u16 *)(s2 + 0x18) = w;
}


extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_FreeObjectAndSubObject_17(void);
extern void func_800CBF80(void *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

void func_800CBEC0(u8 *arg0)
{
    s32 s1;
    s32 w;
    s16 r;

    s1 = ((Unkstruct_80126B58 *)arg0)->unk20.val;
    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        KR_AS(void, guess_FreeObjectAndSubObject_17)(arg0);
        return;
    }
    func_800CBF80(arg0);
    w = ((Unkstruct_80126B58 *)arg0)->unk60.u - 0x100;
    CAST_ALIAS(u16, arg0, 0x60) = w;
    if (guess_g_FrameCounter & 1) {
        r = (s16)w / 2;
    } else {
        r = w;
    }
    *(u16 *)(s1 + 0x1A) = r;
    *(u16 *)(s1 + 0x18) = r;
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_17: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_17 */
void guess_FreeObjectAndSubObject_17(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 D_800CC830;

void func_800CBF80(void *a0) {
    s32 v;

    v = 0xFF0000;
    if (!(guess_g_FrameCounter & 3)) {
        v = 0xFFFF;
    }
    D_800CC830 = v;
}

