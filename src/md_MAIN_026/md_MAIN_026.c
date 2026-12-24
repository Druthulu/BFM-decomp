#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);

extern s32 D_800CBBB8;
extern s32 D_800CBB78;

void func_800CAE0C(void)
{
    guess_AllocRenderWorkRecord((s32)&D_800CBBB8);
    guess_AllocRenderWorkRecord((s32)&D_800CBB78);
}




void func_800CAE44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CBB10[])(void);
    a0->unk44.u |= 8;
    D_800CBB10[a0->unk197]();
}


extern void func_800CAEC0(Unkstruct_80126B58 *arg0);
#include "../shared/slot_800CAE08/func_800CAE88__3eeb9c91.h"


void func_800CAEC0(Unkstruct_80126B58 *arg0) {
    extern s32 func_80165910(void);
    extern void func_801655E4(void *arg0);
    extern void guess_PlaySoundUnlessSkipped(s32 arg0);

    if (func_80165910() == 0) {
        func_801655E4((s32)arg0);
        guess_PlaySoundUnlessSkipped(0x7B8);
    }
    arg0->unk197 += 1;
}


extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);

void func_800CAF10(Unkstruct_80126B58 *arg0) {
    guess_SpawnObject(0xB, (s32)arg0, 0, 0, 0, 0, 0, 0);
    arg0->unkBE = 0;
    arg0->unk197 += 1;
}


void func_800CAF68(Unkstruct_80126B58 *arg0) {
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
    extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
    extern void guess_PlaySoundUnlessSkipped(s32 arg0);
    extern void func_800CB098(Unkstruct_80126B58 *a0);
    Unkstruct_80078E78 *p = guess_g_PlayerRecord;

    if (func_8014C088(arg0, 0xB) == 0 || arg0->unkBE != 0) {
        func_800CB098(arg0);
    }
    if (p->unk50.s == 0) {
        guess_SpawnObject(0xB, arg0, 0, 0, 0, 1, 0, 0);
        guess_PlaySoundUnlessSkipped(0x7DE);
        arg0->unkBE = 0;
        arg0->unk197 += 1;
    }
}


extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);
extern void func_800CB108(s32 *arg0);

void func_800CB010(Unkstruct_80126B58 *arg0) {
    if (func_8014C088((s32)arg0, 0xB) == 0) {
        arg0->unk197 += 1;
        func_80165A20((s32)arg0);
    } else if (arg0->unkBE != 0) {
        func_800CB108(arg0);
    }
}


extern void func_800CB108(s32 *arg0);
void func_800CB078(void) {
    KR_AS(void, func_800CB108)();
}


#include "common.h"

extern Unkstruct_801202A0 *func_8014C168(s32 *arg0, s32 arg1);
extern Ent_80164930_80164930 *func_8014C088(void *arg0, s32 arg1);

void func_800CB098(Unkstruct_80126B58 *a0) {
    Unkstruct_801202A0 *s0;
    Ent_80164930_80164930 *v1;

    s0 = func_8014C168(a0, 0x15C);
    if (s0 != 0) {
        v1 = (Ent_80164930_80164930 *)func_8014C088(a0, 1);
        if (v1 != 0 && v1->unk2.u != 0) {
            s0->unkCC.val = (s32)v1;
        } else {
            s0->unkCC.p = a0;
        }
    }
}


extern Unkstruct_801202A0 *func_8014C168(s32 *arg0, s32 arg1);

void func_800CB108(s32 *arg0) {
    Unkstruct_801202A0 *s0;

    s0 = func_8014C168(arg0, 0x15C);
    if (s0 != 0) {
        s0->unkCC.val = 0;
    }
}



extern void guess_FreeObjectAndSubObject_12(void);

void func_800CB134(Ent_80164930_80164930 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBB24[])(void);
    if (D_80078EC1 == 0x16) {
        u16 v0 = arg0->unk2.u;
        D_800CBB24[v0]();
    } else {
        guess_FreeObjectAndSubObject_12();
    }
}


void func_800CB190(Ent_80164930_80164930 *arg0) {
    extern void func_800CB5F4(Unkstruct_80126B58 *a0);
    extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
    extern void guess_SetWaitTimer_2(void *, s32);
    extern void guess_NextStep(void *);
    extern s32 rand(void);

    s32 color;
    s32 tmp;

    func_800CB5F4(arg0);
    if (arg0->f50.val == 0) {
        color = (rand() & 0xF) << 8;
        guess_SpawnObject(0xC, arg0, 0, 0, 0, color, 0, 0);
        tmp = color + 0x555;
        guess_SpawnObject(0xC, arg0, 0, 0, 0, tmp, 0, 0);
        tmp = color + 0xAAA;
        guess_SpawnObject(0xC, arg0, 0, 0, 0, tmp, 0, 0);
        guess_SetWaitTimer_2((s32 *)arg0, 8);
    } else {
        guess_SetWaitTimer_2((s32 *)arg0, 0);
    }
    guess_NextStep(arg0);
}


#include "common.h"

extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 func_80146578(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_NextStep(void *a0);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);

extern u8 D_800CBBD8;
extern u8 D_800CBBD9;
extern u8 D_800CBBDA;
extern u8 D_800CBBDB;
extern u8 D_800CBBDC;
extern u8 D_800CBBDD;
extern u8 D_800CBBDE;
extern u8 D_800CBBDF;

void func_800CB278(Unkstruct_80126B58 *param_1)
{
    s32 p1;
    Unkstruct_800B5BD8 *iVar1;
    Poly12Obj *base;  /* $s2 */
    Unkstruct_800B5BD8 *ivar3;

    base = (s32)&D_800CBBD8;
    if (((s32 (*)(void))guess_TickWaitTimer_2)() == 0) {
        return;
    }
    param_1->unk20.val = (iVar1 = ((s32 (*)(void))func_80146578)());
    ivar3 = (s32)iVar1;
    if (iVar1 != 0) {
        guess_InitObjectKind6(iVar1, (void *)base);
        guess_BuildCircle12Points((void *)base, 0x80);
        iVar1->head.unk18.w.unk18.s = 0;
        iVar1->head.unk18.w.unk1A.s = 0;
        CAST_ALIAS(s16, (u8 *)param_1, 0x60) = 0;
        D_800CBBDB = 0;
        D_800CBBDF = 0;
        if (CAST_ALIAS(s32, (u8 *)param_1, 0x50) == 0) {
            base->c0.r = 0xFF;
            do { D_800CBBD9 = 0xFF; } while (0);
            D_800CBBDA = 0xFF;
            D_800CBBDC = 0;
            D_800CBBDD = 0;
            D_800CBBDE = 0xFF;
            iVar1->head.unk4.u = CAST_ALIAS(u32, (u8 *)iVar1, 4) | 0x50000000;
        } else {
            base->c0.r = 0;
            D_800CBBDA = 0xC0;
            D_800CBBD9 = 0;
            D_800CBBDC = 0;
            D_800CBBDD = 0;
            D_800CBBDE = 0x80;
            ivar3->head.unk4.u = CAST_ALIAS(u32, (u8 *)ivar3, 4) | 0x50000000;
        }
        guess_NextStep((void *)param_1);
    } else {
        ((void (*)(void *))guess_ClearObjectAndSubObject)(param_1);
    }
}


#include "common.h"

extern void func_800CB5F4(Unkstruct_80126B58 *a0);

void func_800CB3C0(Ent_80164930_80164930 *arg0) {
    RenderHead *s0;
    s16 w;
    Unkstruct_80126B58 *v1;

    s0 = arg0->unk20.h;
    func_800CB5F4(arg0);
    if (arg0->f50.val != 0) {
        s0->unk18.w.unk1E.u += 0x100;
    }
    arg0->unk60.u += 0x40;
    w = s0->unk18.w.unk1A.u + arg0->unk60.u;
    s0->unk18.w.unk1A.u = w;
    s0->unk18.w.unk18.u = w;
    if ((s16)w >= 0x1001) {
        s0->unk18.w.unk1A.u = 0x1000;
        s0->unk18.w.unk18.u = 0x1000;
        v1 = (Unkstruct_80126B58 *)(*(void **)((u8 *)arg0 + 0x4c));
        v1->unkBE = 1;
        guess_NextStep(arg0);
    }
}


void func_800CB470(Ent_80164930_80164930 *arg0) {
    extern void func_800CB5F4(Unkstruct_80126B58 *a0);
    extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_NextStep(void *a0);
    extern u8 D_800CBBD8;
    extern u8 D_800CBBD9;
    extern u8 D_800CBBDA;
    extern u8 D_800CBBDC;
    extern u8 D_800CBBDD;
    extern u8 D_800CBBDE;

    s32 base;
    RenderHead *s1;
    s16 w;

    s1 = (RenderHead *)(CAST_SIGN(void *, (u8 *)arg0, 0x20));
    func_800CB5F4(arg0);
    base = (s32)&D_800CBBD8;
    *(u8 *)base = func_80012F74(*(u8 *)base, 0, 10, 1);
    D_800CBBD9 = func_80012F74(D_800CBBD9, 0, 10, 1);
    D_800CBBDA = func_80012F74(D_800CBBDA, 0, 10, 1);
    D_800CBBDC = func_80012F74(D_800CBBDC, 0, 10, 1);
    D_800CBBDD = func_80012F74(D_800CBBDD, 0, 10, 1);
    D_800CBBDE = func_80012F74(D_800CBBDE, 0, 10, 1);
    if (CAST_ALIAS(s32, (u8 *)arg0, 0x50) != 0) {
        w = s1->unk18.w.unk1E.u + 0x20;
        s1->unk18.w.unk1E.u = w;
        if ((s16)w >= 0x1001) {
            s1->unk18.w.unk1E.u = 0x1000;
        }
    }
    if (*(s32 *)base == 0 && *(s32 *)&D_800CBBDC == 0) {
        guess_NextStep(arg0);
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_12: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_12 */
void guess_FreeObjectAndSubObject_12(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


void func_800CB5F4(Unkstruct_80126B58 *a0) {
    extern void func_80146EC0(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void (*D_800CBB38[])(void);
    extern u8 D_800CBB40;
    func_80146EC0(*(s32 *)((u8 *)a0 + 0x4C), (u8 *)a0 + 4, (s32)&D_800CBB40, (s32)&D_800CBB38);
}



extern void guess_FreeObjectAndSubObject_15(void);

void func_800CB62C(Ent_80164930_80164930 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBB48[])(void);
    if (D_80078EC1 == 0x16) {
        u16 v0 = arg0->unk2.u;
        D_800CBB48[v0]();
    } else {
        guess_FreeObjectAndSubObject_15();
    }
}


extern void guess_NextStep(void *arg0);

void func_800CB688(Ent_80164930_80164930 *a0) {
    s32 v1 = -0x100;
    *(s16 *)((u8 *)a0 + 0x12) = v1;
    *(u16 *)((s32)a0 + 0x16) = v1;
    v1 = a0->f50.val;
    CAST_WIDTH(u16, (s32)a0, 0x14) = 8;
    *(s16 *)((u8 *)a0 + 0x10) = 0;
    CAST_WIDTH(u8, (s32)a0, 0x58) = 0xFF;
    a0->unk58.c.unk58.g = 0xFF;
    a0->unk58.c.unk58.b = 0xFF;
    a0->unk58.c.unk58.cd = 0;
    CAST_WIDTH(u8, (s32)a0, 0x5C) = 0;
    a0->unk58.c.unk5C.g = 0;
    a0->unk58.c.unk5C.b = 0xFF;
    a0->unk58.c.unk5C.cd = 0;
    *(s16 *)((u8 *)a0 + 0x18) = v1;
    guess_NextStep(a0);
}


extern void guess_NextStep(void *a0);
extern void func_800CB8C4(Unkstruct_801202A0 *a0, void *a1);
extern void func_800CB900(void *arg0, void *trns, void *vsrc, void *dsrc, void *oncep, void *twicep, s16 *angp);

void func_800CB6E8(Unkstruct_801202A0 *arg0) {
    s16 w;
    s32 pad[2];

    w = arg0->unk10.i.hi.u + 0x18;
    arg0->unk10.i.hi.u = w;
    if ((s16)w >= -7) {
        CAST_ALIAS(s16, (u8 *)arg0, 0x12) = -8;
        guess_NextStep(arg0);
    }
    w = CAST_WIDTH(u16, (u8 *)arg0, 0x18) + 0xB;
    CAST_WIDTH(u16, (u8 *)arg0, 0x18) = w;
    func_800CB8C4(arg0, pad);
    func_800CB900(arg0, pad, (u8 *)arg0 + 0x10, (u8 *)arg0 + 0x14,
                  (u8 *)arg0 + 0x58, (u8 *)arg0 + 0x5C, (u8 *)arg0 + 0x18);
}


void func_800CB77C(Ent_80164930_80164930 *arg0) {
    extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_NextStep(void *a0);
    extern void func_800CB8C4(Unkstruct_801202A0 *a0, void *a1);
    extern void func_800CB900(void *arg0, void *trns, void *vsrc, void *dsrc, void *oncep, void *twicep, s16 *angp);
    s16 w;
    s32 pad[2];

    w = CAST_WIDTH(u16, (u8 *)arg0, 0x14) + 8;
    CAST_WIDTH(u16, (u8 *)arg0, 0x14) = w;
    CAST_WIDTH(u8, (u8 *)arg0, 0x58) = func_80012F74(CAST_WIDTH(u8, (u8 *)arg0, 0x58), 0, 10, 1);
    arg0->unk58.c.unk58.g = func_80012F74(arg0->unk58.c.unk58.g, 0, 10, 1);
    arg0->unk58.c.unk58.b = func_80012F74(arg0->unk58.c.unk58.b, 0, 10, 1);
    CAST_WIDTH(u8, (u8 *)arg0, 0x5C) = func_80012F74(CAST_WIDTH(u8, (u8 *)arg0, 0x5C), 0, 10, 1);
    arg0->unk58.c.unk5C.g = func_80012F74(arg0->unk58.c.unk5C.g, 0, 10, 1);
    arg0->unk58.c.unk5C.b = func_80012F74(arg0->unk58.c.unk5C.b, 0, 10, 1);
    if (arg0->unk58.w.unk58 == 0 && arg0->unk58.w.unk5C == 0) {
        guess_NextStep(arg0);
    }
    w = CAST_WIDTH(u16, (u8 *)arg0, 0x18) + 0x2D;
    CAST_WIDTH(u16, (u8 *)arg0, 0x18) = w;
    func_800CB8C4(arg0, pad);
    func_800CB900(arg0, pad, (u8 *)arg0 + 0x10, (u8 *)arg0 + 0x14,
                  (u8 *)arg0 + 0x58, (u8 *)arg0 + 0x5C, (u8 *)arg0 + 0x18);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_15: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_15 */
void guess_FreeObjectAndSubObject_15(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);

void func_800CB8C4(Unkstruct_801202A0 *a0, void *a1) {
    guess_CopyVec3HighHalves(a0->unk4C + 4, (s32 *)a1);
    guess_WorldToScreenFlag(a1, a1);
}


void func_800CB900(void *arg0, void *trns, void *vsrc, void *dsrc, void *oncep, void *twicep, s16 *angp) {
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    struct {
        s16 o1[4];
        s16 o2[4];
        s16 o3[4];
        u16 q28, q2A, q2C, q2E, q30, q32;
        u32 w34, w38, w3C, w40;
        u8 b44;
        char z45[3];
        s16 v48[4];
        s16 v50[4];
        s16 v58[4];
        s32 mat[8];
    } L;
    u32 w3c;
    u16 t;

    func_80013F3C(L.mat);
    RotMatrixZ(*angp, L.mat);

    L.mat[5] = *(s16 *)trns;
    L.mat[6] = *((s16 *)trns + 1);
    L.mat[7] = 0;
    SetRotMatrix(L.mat);
    SetTransMatrix(L.mat);


    L.w40 = 0x50000000;
    L.w34 = *(u32 *)oncep;
    L.w38 = *(u32 *)twicep;

    w3c = *(u32 *)twicep;
    L.v48[0] = *(u16 *)vsrc;
    L.v48[1] = *((u16 *)vsrc + 1);
    L.v48[2] = 0;
    L.v50[0] = *(u16 *)vsrc - *(u16 *)dsrc;
    L.v50[1] = *((u16 *)dsrc + 1);
    L.v50[2] = 0;
    L.v58[0] = *(u16 *)vsrc + *(u16 *)dsrc;
    L.v58[1] = *((u16 *)dsrc + 1);
    L.w3C = w3c;
    w3c = (u32)L.o1;
    L.v58[2] = 0;


    gte_ldv0(L.v48);
    gte_rtv0tr();
    gte_stsv((u16 *)w3c);
    gte_ldv0(L.v50);
    gte_rtv0tr();
    gte_stsv(L.o2);
    gte_ldv0(L.v58);
    gte_rtv0tr();
    gte_stsv(L.o3);

    __asm__ __volatile__("" : : "r"(twicep));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref

    L.q2A = 0x13F;
    L.q2E = 0x100;
    L.q32 = 0x17F;
    L.b44 = 0x19;
    L.o1[2] = 1;
    t = (guess_g_FrameCounter << 2) & 0x3F;
    L.q28 = t | 0x680;
    L.q2C = t + 0x6BF;
    L.q30 = L.q2C;
    func_800174DC();
}

