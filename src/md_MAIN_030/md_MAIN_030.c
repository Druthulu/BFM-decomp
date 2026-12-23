#include "common.h"

#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CB4FC;
    extern s32 D_800CB4BC;
    guess_AllocRenderWorkRecord(&D_800CB4FC);
    guess_AllocRenderWorkRecord(&D_800CB4BC);
}




void func_800CAE44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB458[])(void);
    a0->unk44.u |= 8;
    D_800CB458[a0->unk197]();
}


extern void func_800CAEC0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE88__3eeb9c91.h"


#include "common.h"

extern void func_801657A0(void);
extern s32 func_80165910(void);
extern void func_801655E4(void *a0);
extern void func_8014B33C(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_PlaySoundUnlessSkipped(s32 a0);

void func_800CAEC0(Unkstruct_80126B58 *a0) {
    func_801657A0();
    if (KR_AS(s32, func_80165910)((s32)a0) == 0) {
        func_801655E4((s32)a0);
    }
    KR_AS(void, func_8014B33C)((s32)a0);
    a0->unk44.u |= 0x100;
    a0->unk1AC.u = 0;
    guess_SpawnSmallObjectAtOrigin(0x37, (s32)a0, 0x8000, 0);
    guess_PlaySoundUnlessSkipped(0x83F);
    a0->unk197 += 1;
}


extern s32 D_80078EC8;
extern void func_80165840(void);
extern s32 func_80165A20(s32 a0);

void func_800CAF44(s32 a0) {
    if (D_80078EC8 == 0) {
        func_80165840();
        func_80165A20(a0);
    }
}


extern void func_80147364(s32 a, s32 b);
void func_800CAF84(void) {
    func_80147364(0x4, 0x83F);
}


void func_800CAFA8(void *a0) {
    extern u8 D_800CB51C;
    extern u8 D_800CB51D;
    extern u8 D_800CB51E;
    extern u8 D_800CB520;
    extern u8 D_800CB521;
    extern u8 D_800CB522;
    extern u8 D_800CB464[];
    extern u8 D_800CB470[];
    extern void func_800CB158(void *);
    extern s32 func_80146AB4(s32, void *, s32, s32, s32, s32, s32);
    extern void *guess_AllocSpriteObject(void);
    extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
    extern void guess_StartPairSequence(void *, PairSeqCur_80128D60 *, void *);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);

    s32 pad[6];
    s32 ent;
    s16 i;

    ent = *(s32 *)((s32)a0 + 0x20);
    if (*(s32 *)((s32)a0 + 0x2C) & 0x8000) {
        D_800CB51E = 0;
        D_800CB51D = 0;
        D_800CB51C = 0;
        D_800CB522 = 0;
        D_800CB521 = 0;
        D_800CB520 = 0;
        func_800CB158(a0);
        for (i = 0; i < 4; i++) {
            func_80146AB4(0x37, a0, 0, 0, 0, (i << 16) >> 6, 0);
        }
        *(s16 *)((s32)a0 + 0x16) = -0x38;
        *(s16 *)((s32)a0 + 2) = 1;
    } else {
        if (ent == 0) {
            ent = guess_AllocSpriteObject();
            if (ent == 0) {
                guess_FreeSmallObject(a0);
                return;
            }
            func_8001CC3C(ent, D_800CB464, 0, 0);
            ((Unkstruct_800B5BD8 *)ent)->head.unk18.w.unk18.u = 0x6000;
            ((Unkstruct_800B5BD8 *)ent)->head.unk18.w.unk1A.u = 0x6000;
            ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk27.u = 0x19;
            ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk26 = 0;
            ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk25.u = 0;
            ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk24.u = 0;
            CAST_WIDTH(s32, ent, 4) |= 0xD0000000;
            guess_StartPairSequence(ent, (s32)a0 + 0x24, D_800CB470);
            *(s32 *)((s32)a0 + 0x20) = ent;
            *(s32 *)((s32)a0 + 0x34) = 0;
            *(s16 *)((s32)a0 + 2) = 2;
        }
        if (*(s32 *)((s32)a0 + 0x34) != 0) {
            return;
        }
        ent = guess_AllocSpriteObject();
        if (ent == 0) {
            guess_FreeSmallObject(a0);
            return;
        }
        *(s32 *)((s32)a0 + 0x34) = ent;
        guess_InitObjectKind6(ent, &D_800CB51C);
        ((Unkstruct_800B5BD8 *)ent)->head.unk2C.u = 0x8001;
        CAST_WIDTH(s32, ent, 4) |= 0xE0000000;
    }
}


void func_800CB158(void *a0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB51C[])(void);
    extern u8 D_800CB51D;
    extern u8 D_800CB51E;
    extern void guess_BuildCircle12Points(void *, u16);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

    if (D_80078EC1 == 0x13) {
        if (((Unkstruct_8011D030 *)a0)->unk1C.s < 0x10) {
            u8 v = D_800CB51E + 8;
            D_800CB51E = v;
            D_800CB51D = v;
            *(u8 *)D_800CB51C = v;
            guess_BuildCircle12Points((void *)D_800CB51C, 0x24);
        }
        ((Unkstruct_8011D030 *)a0)->unk1C.s = ((Unkstruct_8011D030 *)a0)->unk1C.s + 1;
    } else {
        guess_FreeSmallObject(a0);
    }
}



void func_800CB1EC(void *a0) {
    extern u8 D_80078EC1;
    extern Blk32_CB1EC D_800AE620;
    extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern void guess_ZeroMemory(void *a0, s32 a1);
    extern s32 guess_StepPairSequence(RenderHead *a0, s32 *a1);
    extern void RotMatrixY(s32 a0, void *a1);
    extern s32 rcos(s32 a0);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

    s16 out[3];
    Blk32_CB1EC buf;
    s32 *s3;
    s32 *s4;
    s32 s5;
    s32 v1;
    s32 mask;

    s3 = *(s32 **)((s32)a0 + 0x20);
    s4 = *(s32 **)((s32)a0 + 0x34);

    if (D_80078EC1 == 0x13) {
        v1 = ((Unkstruct_8011D030 *)a0)->unk1C.s;
        s5 = 0;
        if (v1 < 0x10) {
            ((Unkstruct_800B5BD8 *)s3)->head.unk24.b.unk24.u = ((Unkstruct_800B5BD8 *)s3)->head.unk24.b.unk25.u = ((Unkstruct_800B5BD8 *)s3)->head.unk24.b.unk26 = ((Unkstruct_800B5BD8 *)s3)->head.unk24.b.unk26 + 4;
            ((Unkstruct_800B5BD8 *)s3)->head.unk18.w.unk18.u -= 0x400;
            ((Unkstruct_800B5BD8 *)s3)->head.unk18.w.unk1A.u -= 0x400;
        } else {
            s5 = v1 - 0x10;
            guess_StepPairSequence((s32)s3, (s32 *)((s32)a0 + 0x24));
        }

        mask = 0x7FFFFFFF;
        ((Unkstruct_800B5BD8 *)s3)->head.unk4.s &= mask;

        buf = D_800AE620;

        RotMatrixY(((s5 << 16) >> 11) + ((Unkstruct_8011D030 *)a0)->unk2C.val.s, &buf);

        out[0] = 0;
        buf.t[0] = guess_g_PlayerPosX;
        buf.t[1] = guess_g_PlayerPosY;
        buf.t[2] = guess_g_PlayerPosZ;

        v1 = rcos(((s5 & 0xF) << 8) + ((Unkstruct_8011D030 *)a0)->unk2C.val.s);
        out[1] = (v1 >> 9) - 0x30;
        out[2] = -0x50;

        guess_RotTransSVWithMatrix((s32)&buf, (s32)out, (s32)out);

        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_8011D030 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.u = out[2];

        ((Unkstruct_800B5BD8 *)s4)->head.unk4.s &= mask;
        ((Unkstruct_800B5BD8 *)s4)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)s3)->head.unk18.w.unk18.u;
        ((Unkstruct_800B5BD8 *)s4)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s3)->head.unk18.w.unk1A.u;
        ((Unkstruct_800B5BD8 *)s4)->head.unk8.w.unk8.u = ((Unkstruct_8011D030 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s4)->head.unk8.w.unkA.u = ((Unkstruct_8011D030 *)a0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)s4)->head.unk8.w.unkC.u = ((Unkstruct_8011D030 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8011D030 *)a0)->unk1C.s += 1;
    } else {
        if (s4 != NULL) {
            guess_ZeroMemory((void *)s4, 0x38);
        }
        guess_FreeSmallObject(a0);
    }
}




void func_800CB41C(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB490[])(void);
    D_800CB490[a0->unk2.u]();
}

