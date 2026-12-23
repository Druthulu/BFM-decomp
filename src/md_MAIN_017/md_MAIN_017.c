#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);

extern s32 D_800CB3BC[];
extern s32 D_800CB37C[];

void func_800CAE0C(void) {
    guess_AllocRenderWorkRecord((s32)D_800CB3BC);
    guess_AllocRenderWorkRecord((s32)D_800CB37C);
}




void func_800CAE44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB318[])(void);
    a0->unk44.u |= 8;
    D_800CB318[a0->unk197]();
}


extern void func_800CAEC0(void *a0);
#include "../shared/slot_800CAE08/func_800CAE88__3eeb9c91.h"


extern void func_801657A0(void);
extern s32 func_80165910(void);
extern void func_801655E4(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);

void func_800CAEC0(void *a0) {
    func_801657A0();
    if (KR_AS(s32, func_80165910)((s32)a0) == 0) {
        func_801655E4((s32)a0);
    }
    guess_PlaySoundUnlessSkipped(0x47C);
    guess_SpawnSmallObjectAtOrigin(0x20, (s32)a0, 0x8000, 0);
    *(u8 *)((s32)a0 + 0x197) += 1;
}


void func_800CAF2C(u8 *a0) {
    extern s32 D_80078EC8;
    extern s32 D_80078EA4;
    extern void func_80165840(void);
    extern s32 func_80165A20(s32);

    if (D_80078EC8 == 0) {
        func_80165840();
        func_80165A20((s32)a0);
    } else {
        D_80078EA4 = 0;
    }
}


extern void func_80147364(s32 a, s32 b);
void func_800CAF7C(void) {
    func_80147364(0x4, 0x47C);
}



void func_800CAFA0(void *a0) {
    extern u8 D_80078EC1;
    extern Blk20 D_800AE620;
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern void RotMatrixY(s32, void *);
    extern s32 rcos(s32);
    extern void guess_RotTransSVWithMatrix(s32, s32, s32);
    extern s32 guess_StepPairSequence(RenderHead *, s32 *);

    struct { s16 x, y, z; } sv;
    Blk20 m;
    s32 *s2 = *(s32 **)((s32)a0 + 0x34);
    s32 *s3 = *(s32 **)((s32)a0 + 0x20);

    if (D_80078EC1 != 0x11) {
        guess_SpawnSmallObject(3, a0, ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s, ((Unkstruct_8011D030 *)a0)->unk8.i.hi.s, ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s, 0xAAAFFFA, 0xE000B400);
        guess_FreeSmallObject(a0);
    } else {
        m = D_800AE620;
        RotMatrixY((((Unkstruct_8011D030 *)a0)->unk1C.s << 5) + ((Unkstruct_8011D030 *)a0)->unk2C.val.s, &m);
        m.t[0] = ((Unkstruct_801202A0 *)s2)->unk4.i.hi.s;
        m.t[1] = ((Unkstruct_801202A0 *)s2)->unk8.i.hi.s;
        m.t[2] = ((Unkstruct_801202A0 *)s2)->unkC.i.hi.s;
        sv.x = 0;
        sv.y = (rcos(((((Unkstruct_8011D030 *)a0)->unk1C.s & 0xF) << 8) + ((Unkstruct_8011D030 *)a0)->unk2C.val.s) >> 9) - 0x14;
        sv.z = -0x40;
        guess_RotTransSVWithMatrix((s32)&m, (s32)&sv, (s32)&sv);
        if (((Unkstruct_8011D030 *)a0)->unk1C.s == 0) {
            guess_SpawnSmallObject(3, a0, sv.x, sv.y, sv.z, 0xAAAFFFA, 0xE000B800);
        } else {
            *(s32 *)((s32)s3 + 4) &= 0x7FFFFFFF;
            ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s = sv.x;
            ((Unkstruct_8011D030 *)a0)->unk8.i.hi.s = sv.y;
            ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s = sv.z;
            guess_StepPairSequence((s32)s3, (s32 *)((s32)a0 + 0x24));
        }
        (((Unkstruct_8011D030 *)a0)->unk1C.s)++;
    }
}




void func_800CB190(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB350[])(void);
    D_800CB350[a0->unk2.u]();
}


void func_800CB1CC(Unkstruct_8011D030 *arg0) {
    extern void *guess_AllocSpriteObject(void);
    extern s32 func_80146AB4(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6);
    extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
    extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, s32 a2);
    extern u8 D_800CB324[];
    extern u8 D_800CB330[];

    s32 pad[6];
    s16 i;
    s32 obj;
    s16 result;

    if (arg0->unk2C.val.s & 0x8000) {
        for (i = 0; i < 4; i++) {
            func_80146AB4(0x20, (s32)arg0, 0, 0, 0, i * 0x400, 0);
        }
        arg0->unk14.i.hi.s = -0x38;
        result = 1;
    } else {
        obj = guess_AllocSpriteObject();
        if (obj == 0) {
            return;
        }
        func_8001CC3C(obj, D_800CB324, 0, 0);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1C00;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1C00;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = 0x19;
        CAST_WIDTH(s32, obj, 4) |= 0xC0000000;
        guess_StartPairSequence(obj, (s32)arg0 + 0x24, (s32)D_800CB330);
        result = 2;
        *(s32 *)((s32)arg0 + 0x20) = obj;
    }
    arg0->unk2.s = result;
}


void func_800CB2CC(void *a0) {
    extern u8 D_80078EC1;
    extern void func_801493D0(s32, s32, s32);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

    s32 *s2 = *(s32 **)((s32)a0 + 0x34);
    if (D_80078EC1 == 0x11) {
        func_801493D0((s32)s2, (s32)a0 + 0x10, (s32)a0 + 4);
    } else {
        guess_FreeSmallObject(a0);
    }
}

