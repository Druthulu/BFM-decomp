#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CB538;
    guess_AllocRenderWorkRecord(&D_800CB538);
}




void func_800CAE34(void *a0) {

    extern void (*D_800CB4FC[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CB4FC[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern void func_800CAEB0(void *a0);
#include "../shared/slot_800CAE08/func_800CAE78__3873a7ac.h"


extern void func_801657A0(void);
extern s32 func_80165910(void);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_8014B944(s32 a0, s32 a1, s32 a2);
extern void func_801655E4(s32 a0);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_800CAEB0(void *a0) {
    KR_AS(void, func_801657A0)(a0);
    if (KR_AS(s32, func_80165910)((s32)a0) == 0) {
        guess_PlaySoundUnlessSkipped(0x7A3);
        func_8014B944((s32)a0, 0x100000, 1);
        func_801655E4((s32)a0);
    }
    guess_SpawnSmallObject(0x21, a0, 0, 0, 0, 0, 0);
    *(u8 *)((s32)a0 + 0x197) += 1;
}


void func_800CAF38(void *a0) {

    extern s32 D_80078EC8;
    extern s32 D_80078EA4;
    extern void func_80165840(void);
    extern s32 func_80165A20(s32);

    if (D_80078EC8 == 0) {
        func_80165840();
        func_80165A20((s32)a0);
    } else {
        D_80078EA4 = 0xA00000;
    }
}


void func_800CAF8C(void) {
}

void func_800CAF94(s32 arg0) {

    extern u8   D_80078EC1;
    extern u16  guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 guess_FreeSmallObject(u8 *a0);
    extern void func_80017DC4(void *a0, void *a1);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
    extern void func_800D23D0(void *a0);
    extern void RotMatrixYXZ(void *a0, void *a1);
    extern void func_80048D9C(void *a0, void *a1);

    s16 sv[4];
    s16 rot[4];
    s16 mtx[16];
    s32 node;
    s32 ent;
    s32 v;
    s16 t;
    void *q;

    node = (void *)((Unkstruct_8011D030 *)arg0)->unk20;
    if (D_80078EC1 == 2) {
        t = ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u + 0xC0;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = t;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.s = t;
        ent = ((Unkstruct_8011D030 *)arg0)->unk34.val;
        sv[2] = 0x1000;
        sv[1] = 0x1000;
        sv[0] = 0x1000;
        func_80017DC4(sv, (void *)(arg0 + 0x38));
        sv[2] = 0;
        sv[0] = 0;
        sv[1] = -0x2C;
        guess_RotTransSVWithMatrix(((Unkstruct_80126B58 *)ent)->unk20.val + 0x34, (s32)sv, (s32)sv);
        q = rot;
        func_800D20C0((Pos800D20C0 *)sv, (SVECTOR_800 *)q, 5);
        q = sv;
        CAST_ALIAS(s16, arg0, 6)   = ((u16 *)q)[0];
        CAST_ALIAS(s16, arg0, 0xA) = ((u16 *)q)[1];
        ((Unkstruct_8011D030 *)arg0)->unkC.i.hi.s = ((u16 *)q)[2];
        q = rot;
        func_800D23D0(q);
        q = mtx;
        rot[2] = (guess_g_FrameCounter & 0x1F) << 7;
        RotMatrixYXZ(rot, q);
        q = (void *)(arg0 + 0x38);
        func_80048D9C(q, mtx);

        v = ((Unkstruct_8011D030 *)arg0)->unk1C.s - 1;
        ((Unkstruct_8011D030 *)arg0)->unk1C.s = v;
        if (v == -1) {
            ((Unkstruct_8011D030 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
        }
        return;
    }
    guess_FreeSmallObject(arg0);
}


void func_800CB0C8(s32 arg0) {


    extern u8   D_80078EC1;
    extern u16  guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern Blk20 D_800AE620;
    extern s32 guess_FreeSmallObject(u8 *a0);
    extern s32  guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void func_80017DC4(void *a0, void *a1);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
    extern void func_800D23D0(void *a0);
    extern void RotMatrixYXZ(void *a0, void *a1);
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern void func_80048D9C(void *a0, void *a1);

    u16   vec[4];
    Blk20 blk;
    s16   sv[4];
    s16   rot[4];
    s16   mtx[16];
    s32 node;
    s32 ent;
    s32 e;
    s16 i;
    s16 t;
    void *q;

    node = (void *)((Unkstruct_8011D030 *)arg0)->unk20;
    if (D_80078EC1 == 2) {
        t = ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1E.u + 0x100;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1E.u = t;
        if (t < 0x1000) {
            ent = ((Unkstruct_8011D030 *)arg0)->unk34.val;
            sv[2] = 0x1000;
            sv[1] = 0x1000;
            sv[0] = 0x1000;
            func_80017DC4(sv, (void *)(arg0 + 0x38));
            sv[2] = 0;
            sv[0] = 0;
            sv[1] = -0x2C;
            guess_RotTransSVWithMatrix(((Unkstruct_80126B58 *)ent)->unk20.val + 0x34, (s32)sv, (s32)sv);
            q = rot;
            func_800D20C0((Pos800D20C0 *)sv, (SVECTOR_800 *)q, 5);
            q = sv;
            CAST_ALIAS(s16, arg0, 6)   = ((u16 *)q)[0];
            CAST_ALIAS(s16, arg0, 0xA) = ((u16 *)q)[1];
            ((Unkstruct_8011D030 *)arg0)->unkC.i.hi.s = ((u16 *)q)[2];
            q = rot;
            func_800D23D0(q);
            q = mtx;
            rot[2] = (guess_g_FrameCounter & 0x1F) << 7;
            RotMatrixYXZ(rot, q);
            q = (void *)(arg0 + 0x38);
            func_80048D9C(q, mtx);
            return;
        }
        for (i = 0; i < 0x1000; i += 0x100) {
            e = guess_SpawnSmallObject(0xE, (void *)arg0, 0, 0, 0, 1, 0);
            if (e != 0) {
                vec[0] = 0x48;
                vec[2] = 0;
                vec[1] = 0;
                blk = D_800AE620;
                RotMatrixZ(i, &blk);
                ApplyMatrixSV(&blk, vec, vec);
                guess_RotTransSVWithMatrix(arg0 + 0x38, (s32)vec, (s32)vec);
                *(s16 *)(e + 6)   = vec[0];
                *(s16 *)(e + 0xA) = vec[1];
                *(s16 *)(e + 0xE) = vec[2];
                *(Blk20 *)(e + 0x38) = *(Blk20 *)(arg0 + 0x38);
            }
        }
    }
    guess_FreeSmallObject(arg0);
}




void func_800CB33C(void *a0) {

    extern void (*D_800CB508[])(void);
    D_800CB508[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_800CB378(s32 arg0) {

    extern u8 D_80078EC1;
    extern s32 guess_FreeSmallObject(u8 *a0);
    extern void *guess_AllocSpriteObject(void);
    extern void func_8001CD50(s32 a0, s32 a1);
    extern void guess_BuildCircle12Points(void *a0, u16 a1);
    extern u8 D_800CB558;
    extern u8 D_800CB559;
    extern u8 D_800CB55A;
    extern u8 D_800CB55C;
    extern u8 D_800CB55D;
    extern u8 D_800CB55E;

    s32 s0;
    u8 *v1;
    u8 *a0p;
    s32 ten;

    if (D_80078EC1 != 2) {
        guess_FreeSmallObject(arg0);
        return;
    }
    if ((((Unkstruct_8011D030 *)arg0)->unk2C.val.u & 0x8000) == 0) {
        v1 = &D_800CB559;
        a0p = v1 - 1;
        D_800CB55A = 0xA0;
        v1[0] = 0xA0;
        D_800CB55E = 0;
        D_800CB55D = 0;
        D_800CB55C = 0;
        a0p[0] = 0;
        guess_BuildCircle12Points(a0p, 0x60);
        ((Unkstruct_8011D030 *)arg0)->unk2.s = (3);
    } else {
        s0 = ((s32 (*)(void))guess_AllocSpriteObject)();
        if (s0 == 0) {
            return;
        }
        func_8001CD50(s0, (s32)&D_800CB558);
        ((Unkstruct_800B5BD8 *)s0)->unk34.s = arg0 + 0x38;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.s = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.s = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk4.u = ((Unkstruct_800B5BD8 *)s0)->head.unk4.u | 0x50000000;
        ten = 0x10;
        ((Unkstruct_8011D030 *)arg0)->unk20 = s0;
        ((Unkstruct_8011D030 *)arg0)->unk1C.s = ten;
        ((Unkstruct_8011D030 *)arg0)->unk2.s = (CAST_SIGN(u16, arg0, 2) + 1);
    }
}


void func_800CB478(s32 param_1)
{
    extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern s32 guess_FreeSmallObject(u8 *a0);
    extern u8 D_80078EC1;
    s32 a1;
    s32 counter;

    a1 = ((Unkstruct_8011D030 *)param_1)->unk34.val;
    if (D_80078EC1 == 2) {
        counter = ((Unkstruct_8011D030 *)param_1)->unk1C.s - 1;
        ((Unkstruct_8011D030 *)param_1)->unk1C.s = counter;
        if (counter == -1) {
            guess_SpawnSmallObject(0x21, (void *)a1, 0, 0, 0, 0x8000, 0);
            ((Unkstruct_8011D030 *)param_1)->unk1C.s = 0x20;
        }
    } else {
        guess_FreeSmallObject(param_1);
    }
}

