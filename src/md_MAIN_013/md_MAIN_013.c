#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_800CAE0C(void) {
    extern s32 D_800CC57C;
    extern s32 D_800CC5BC;
    extern s32 D_800CB93C;

    guess_AllocRenderWorkRecord((s32)&D_800CC57C);
    guess_AllocRenderWorkRecord((s32)&D_800CC5BC);
    guess_AllocRenderWorkRecord((s32)&D_800CB93C);
}




void func_800CAE54(void *a0) {

    extern void (*D_800CB880[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CB880[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAEE0(u8 *a0);
#include "../shared/slot_800CAE08/func_800CAE98.h"


extern void guess_SetAnimScript(void *a0, void *a1);
extern void guess_SetTexAnim(s32 a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_801655E4(void *a0);
extern void func_80156648(s32 *a0);
extern void func_800CB054(void *a0);
extern void guess_StartPadVibration(void *a0);

void func_800CAEE0(u8 *a0) {
    extern u8 D_800CB830[];
    extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort

    guess_SetAnimScript(a0, D_800CB830);
    guess_SetTexAnim((s32)a0, 0x15);
    guess_PlaySoundUnlessSkipped(0x477);
    func_801655E4(a0);
    ((Unkstruct_80126B58 *)a0)->unkBE = 0;
    ((Unkstruct_80126B58 *)a0)->unkBF = 0;
    func_80156648((s32 *)a0);
    ((Unkstruct_80126B58 *)a0)->unk1AA = 0;
    func_800CB054(a0);
    guess_StartPadVibration(&guess_g_RumblePatternShort);
    ((Unkstruct_80126B58 *)a0)->unk197 = ((Unkstruct_80126B58 *)a0)->unk197 + 1;
}


extern s32 func_80161208(void *a0);
extern void func_800CB05C(s32 a0, s32 a1);
extern void func_801599A4(void *a0);
extern void func_80159B3C(void *a0);
extern s32 func_80155FD4(s32 a0, s32 a1);

void func_800CAF68(s32 a0) {
    ((Unkstruct_80126B58 *)a0)->unk44.u |= 2;
    if (KR_AS(s32, func_80161208)() != 0) {
        return;
    }
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x2000) {
        ((Unkstruct_80126B58 *)a0)->unkBF += 1;
    }
    if (((Unkstruct_80126B58 *)a0)->unkBF != 0) {
        func_800CB05C(a0, ((Unkstruct_80126B58 *)a0)->unkBF);
    }
    if (((Unkstruct_80126B58 *)a0)->unkB8.u == 0x8000) {
        func_801599A4((void *)a0);
        func_80159B3C((void *)a0);
        return;
    }
    func_80155FD4(a0, ((Unkstruct_80126B58 *)a0)->unk1AA);
}


void func_800CB018(s32 a0) {
    extern void guess_SetTexAnim(s32 a0, s32 a1);
    ((Unkstruct_80126B58 *)a0)->unk1BA = 0x1000;
    ((Unkstruct_80126B58 *)a0)->unk1B8 = 0x1000;
    ((Unkstruct_80126B58 *)a0)->unk44.u = ((Unkstruct_80126B58 *)a0)->unk44.u & ~2;
    guess_SetTexAnim(a0, 0x11);
}


void func_800CB054(void *a0) {
    ((Unkstruct_80126B58 *)a0)->unkC0 = 0;
}


void func_800CB05C(s32 a0, s32 a1) {
    s32 v; s16 x; s16 y;
    a1 &= 0xFF;
    switch (a1) {
    case 1:
        v = ((Unkstruct_80126B58 *)a0)->unkC0 + 0x800;
        ((Unkstruct_80126B58 *)a0)->unkC0 = v;
        if (v >= 0x2001) { ((Unkstruct_80126B58 *)a0)->unkC0 = 0x2000; }
        x = ((Unkstruct_80126B58 *)a0)->unk1B8 + 0x800;
        y = ((Unkstruct_80126B58 *)a0)->unk1BA + 0x800;
        ((Unkstruct_80126B58 *)a0)->unk1B8 = x;
        ((Unkstruct_80126B58 *)a0)->unk1BA = y;
        break;
    case 2:
        v = ((Unkstruct_80126B58 *)a0)->unkC0 - 0x800;
        ((Unkstruct_80126B58 *)a0)->unkC0 = v;
        if (v < 0) { ((Unkstruct_80126B58 *)a0)->unkC0 = 0; }
        x = ((Unkstruct_80126B58 *)a0)->unk1B8 - 0x800;
        y = ((Unkstruct_80126B58 *)a0)->unk1BA - 0x800;
        ((Unkstruct_80126B58 *)a0)->unk1B8 = x;
        ((Unkstruct_80126B58 *)a0)->unk1BA = y;
        break;
    }
}


void func_800CB0E8(void *a0) {
    extern s32 guess_SpawnSmallObjectAtOrigin(s32 a0, s32 a1, s32 a2, s32 a3);
    s32 v1;

    v1 = guess_SpawnSmallObjectAtOrigin(0x15, (s32)a0, 0, 0);
    if (v1 != 0) {
        *(s32 *)(v1 + 0x30) = CAST_SIGN(s16, (u8 *)a0, 0x36);
    }
}


#include "common.h"

void func_800CB138(s32 arg0) {


    extern Blk20 D_800AE620;
    extern u8 D_800CB8FC[];
    extern u8 D_800CB88C[];
    extern s32 rand(void);
    extern u8 *func_800D222C(s32 a0, s32 a1, s32 a2);
    extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
    extern void func_800D23D0(void *a0);
    extern void RotMatrixYXZ(void *arg0, s32 arg1);
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV();
    extern void MulMatrix0(s32 a0, void *a1, s32 a2);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern void guess_StartPairSequence(RenderHead *a0, s32 a1, s32 a2);
    extern s32 guess_FreeSmallObject(u8 *a0);

    s16   sp10[4];
    s16   sp18[4];
    s16   mtx[16];
    u16   vec[4];
    s16   sv2[4];
    Blk20_8016DF5C blk;

    s32 ent;
    u8 *p;
    s32 m;
    s32 ang;
    register s32 ang2 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order

    ent = *(s32 *)(arg0 + 0x34);
    if ((*(s32 *)(arg0 + 0x2C) & 0x8000) == 0) {
        sp10[0] = *(u16 *)(ent + 6);
        sp10[1] = *(u16 *)(ent + 0xA);
        sp10[2] = *(u16 *)(ent + 0xE);
        func_800D20C0(sp10, sp18, 0);
        func_800D23D0(sp18);
        RotMatrixYXZ(sp18, arg0 + 0x38);
        *(s16 *)(arg0 + 2) = 2;
    } else {
        p = func_800D222C(arg0, (s32)D_800CB8FC, 0x1A);
        if (p != 0) {
            *(s16 *)(arg0 + 0x10) = rand() & 0xFFF;
            m = *(s32 *)(arg0 + 0x34);
            __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            { register Blk20_8016DF5C *s __asm__("$5") = &D_800AE620; s32 t0, t1, t2;  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
              __asm__ __volatile__("" : "=r"(s) : "0"(s));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
              t0 = s->unk0.v0.w[0]; t1 = s->unk0.v0.w[1]; t2 = s->unk0.v0.w[2];
              blk.unk0.v0.w[0] = t0; blk.unk0.v0.w[1] = t1; blk.unk0.v0.w[2] = t2;
              t0 = s->unk0.v0.w[3]; t1 = s->unk0.v0.w[4]; t2 = s->unk0.v0.w[5];
              blk.unk0.v0.w[3] = t0; blk.unk0.v0.w[4] = t1; blk.unk0.v0.w[5] = t2;
              t0 = s->unk0.v0.w[6]; t1 = s->unk0.v0.w[7];
              blk.unk0.v0.w[6] = t0; blk.unk0.v0.w[7] = t1; }
            ang = *(s16 *)(arg0 + 0x10);
            { void *q = &blk; RotMatrixZ(ang, q); __asm__ __volatile__("" : "=r"(q)); }  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            vec[0] = *(s32 *)(arg0 + 0x30) << 2;
            vec[1] = 0;
            vec[2] = 0x30;
            { void *q = &blk; ApplyMatrixSV(q, vec, vec); __asm__ __volatile__("" : "=r"(q)); }  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            m += 0x38;
            guess_RotTransSVWithMatrix(m, (s32)vec, (s32)vec);
            *(s16 *)(arg0 + 6)   = vec[0];
            *(s16 *)(arg0 + 0xA) = vec[1];
            ang2 = ang + 0x200;
            __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            *(s16 *)(arg0 + 0xE) = vec[2];
            __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            { register Blk20_8016DF5C *s __asm__("$7") = &D_800AE620;  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
              s32 t0, t1; register s32 t2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
              __asm__ __volatile__("" : "=r"(s) : "0"(s));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
              t0 = s->unk0.v0.w[0]; t1 = s->unk0.v0.w[1]; t2 = s->unk0.v0.w[2];
              blk.unk0.v0.w[0] = t0; blk.unk0.v0.w[1] = t1; blk.unk0.v0.w[2] = t2;
              t0 = s->unk0.v0.w[3]; t1 = s->unk0.v0.w[4]; t2 = s->unk0.v0.w[5];
              blk.unk0.v0.w[3] = t0; blk.unk0.v0.w[4] = t1; blk.unk0.v0.w[5] = t2;
              t0 = s->unk0.v0.w[6]; t1 = s->unk0.v0.w[7];
              blk.unk0.v0.w[6] = t0; blk.unk0.v0.w[7] = t1; }
            { void *q; __asm__ __volatile__("" : : : "memory"); q = &blk;  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
              RotMatrixZ(ang2, q); __asm__ __volatile__("" : "=r"(q)); }  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            MulMatrix0(m, &blk, arg0 + 0x38);
            *(s32 *)(arg0 + 0x20) = (s32)p;
            CAST_WIDTH(s32, p, 0x34) = arg0 + 0x38;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x2000;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x2000;
            guess_StartPairSequence(p, arg0 + 0x24, D_800CB88C);
            *(s16 *)(arg0 + 2) = *(u16 *)(arg0 + 2) + 1;
        } else {
            guess_FreeSmallObject(arg0);
        }
    }
}



extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB370(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB908[])(void);
    if (D_80078EC1 == 0x7) {
        u16 v0 = ((Unkstruct_8011D030 *)arg0)->unk2.u;
        D_800CB908[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


void func_800CB3CC(void *arg0) {
    extern void func_800D2318(s32 *p);
    extern void RotMatrixYXZ(void *arg0, s32 arg1);
    extern void ApplyMatrixSV();
    extern void func_800D1FC8(void *arg0, int arg1);
    extern Unkstruct_800B5BD8 * func_800D21C4(s32 arg0, s32 arg1, s32 arg2);
    extern void guess_StartPairSequence(RenderHead *a0, s32 a1, s32 a2);
    extern s32 guess_FreeSmallObject(u8 *a0);
    extern u8 D_800CB8FC[];
    extern u8 D_800CB8BC[];
    s16 sp10[8];
    s16 sp20[16];
    s32 p;

    KR_AS(void, func_800D2318)();
    sp10[0] = *(u16 *)((s32)arg0 + 0x12);
    sp10[1] = *(u16 *)((s32)arg0 + 0x16);
    sp10[2] = 0;
    RotMatrixYXZ(sp10, sp20);
    sp10[1] = -8;
    sp10[0] = 0;
    sp10[2] = -0x10;
    ApplyMatrixSV(sp20, sp10, sp10);
    *(s32 *)((s32)arg0 + 0x4C) = (s16)(*(u16 *)((s32)arg0 + 6) = *(u16 *)((s32)arg0 + 6) + (u16)sp10[0]);
    *(s32 *)((s32)arg0 + 0x50) = (s16)(*(u16 *)((s32)arg0 + 0xA) = *(u16 *)((s32)arg0 + 0xA) + (u16)sp10[1]);
    *(s32 *)((s32)arg0 + 0x54) = (s16)(*(u16 *)((s32)arg0 + 0xE) = *(u16 *)((s32)arg0 + 0xE) + (u16)sp10[2]);
    func_800D1FC8(arg0, 6);
    p = func_800D21C4(arg0, D_800CB8FC, 0x19);
    if (p != 0) {
        *(s32 *)((s32)arg0 + 0x20) = p;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x3000;
        CAST_WIDTH(s32, p, 4) |= 0x50000000;
        guess_StartPairSequence(p, (s32)arg0 + 0x24, D_800CB8BC);
        *(u16 *)((s32)arg0 + 2) = *(u16 *)((s32)arg0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}



extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB510(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB914[])(void);
    if (D_80078EC1 == 0x7) {
        u16 v0 = ((Unkstruct_8011D030 *)arg0)->unk2.u;
        D_800CB914[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


#include "common.h"

void func_800CB56C(s32 arg0) {


    extern Blk20 D_800AE620;
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV();
    extern void MulMatrix0(s32 a0, void *a1, s32 a2);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
    extern s32 guess_FreeSmallObject(u8 *a0);

    u16   vec[8];
    Blk20_8016DF5C blk;

    s32 ent;
    s32 obj;
    s32 ang;
    register s32 ang2 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order

    obj = ((Unkstruct_8011D030 *)arg0)->unk20;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    ent = ((Unkstruct_8011D030 *)arg0)->unk34.val;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    { register Blk20_8016DF5C *s __asm__("$5") = &D_800AE620; s32 t0, t1, t2;  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
      __asm__ __volatile__("" : "=r"(s) : "0"(s));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
      t0 = s->unk0.v0.w[0]; t1 = s->unk0.v0.w[1]; t2 = s->unk0.v0.w[2];
      blk.unk0.v0.w[0] = t0; blk.unk0.v0.w[1] = t1; blk.unk0.v0.w[2] = t2;
      t0 = s->unk0.v0.w[3]; t1 = s->unk0.v0.w[4]; t2 = s->unk0.v0.w[5];
      blk.unk0.v0.w[3] = t0; blk.unk0.v0.w[4] = t1; blk.unk0.v0.w[5] = t2;
      t0 = s->unk0.v0.w[6]; t1 = s->unk0.v0.w[7];
      blk.unk0.v0.w[6] = t0; blk.unk0.v0.w[7] = t1; }
    ang = ((Unkstruct_8011D030 *)arg0)->unk10.i.lo.s;
    { void *q = &blk; RotMatrixZ(ang, q); __asm__ __volatile__("" : "=r"(q)); }  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    vec[0] = ((Unkstruct_8011D030 *)arg0)->unk30.val.s << 2;
    vec[1] = 0;
    vec[2] = 0x30;
    { void *q = &blk; ApplyMatrixSV(q, vec, vec); __asm__ __volatile__("" : "=r"(q)); }  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    ent += 0x38;
    guess_RotTransSVWithMatrix(ent, (s32)vec, (s32)vec);
    ((Unkstruct_8011D030 *)arg0)->unk4.i.hi.s   = vec[0];
    ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.s = vec[1];
    ang2 = ang + 0x200;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    ((Unkstruct_8011D030 *)arg0)->unkC.i.hi.s = vec[2];
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    { register Blk20_8016DF5C *s __asm__("$7") = &D_800AE620;  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
      s32 t0, t1; register s32 t2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
      __asm__ __volatile__("" : "=r"(s) : "0"(s));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
      t0 = s->unk0.v0.w[0]; t1 = s->unk0.v0.w[1]; t2 = s->unk0.v0.w[2];
      blk.unk0.v0.w[0] = t0; blk.unk0.v0.w[1] = t1; blk.unk0.v0.w[2] = t2;
      t0 = s->unk0.v0.w[3]; t1 = s->unk0.v0.w[4]; t2 = s->unk0.v0.w[5];
      blk.unk0.v0.w[3] = t0; blk.unk0.v0.w[4] = t1; blk.unk0.v0.w[5] = t2;
      t0 = s->unk0.v0.w[6]; t1 = s->unk0.v0.w[7];
      blk.unk0.v0.w[6] = t0; blk.unk0.v0.w[7] = t1; }
    { void *q; __asm__ __volatile__("" : : : "memory"); q = &blk;  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
      RotMatrixZ(ang2, q); __asm__ __volatile__("" : "=r"(q)); }  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    MulMatrix0(ent, &blk, arg0 + 0x38);
    if (guess_StepPairSequence(obj, (s32 *)(arg0 + 0x24)) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


void func_800CB6E4(void *arg0) {
    extern s32 guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
    extern s32 guess_FreeSmallObject(u8 *a0);
    u8 *a0 = *(u8 **)((s32)arg0 + 0x34);
    if (((Unkstruct_8011D030 *)arg0)->unk30.val.s == ((Unkstruct_801202A0 *)a0)->unk36.s) {
        s16 var;
        if (((Unkstruct_801202A0 *)a0)->unk58.s < 0) {
            u8 *p = (u8 *)(((Unkstruct_801202A0 *)a0)->unk58.s & (s32)0x8FFFFFFF);
            var = ((*(s16 *)(p + 8) + *(s16 *)(p + 0xA)) >> 1) - 0x10;
        } else {
            var = -0x30;
        }
        ((Unkstruct_8011D030 *)arg0)->unk38.f.unk4C = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
        ((Unkstruct_8011D030 *)arg0)->unk38.f.unk50 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s + (s16)var;
        ((Unkstruct_8011D030 *)arg0)->unk38.f.unk54 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;
    }
    if (((Unkstruct_8011D030 *)arg0)->unk1C.s < 0x18 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_8011D030 *)arg0)->unk1C.s < 0xE) {
            guess_SpawnSmallObject(0x15, arg0, 0, 0, 0, 0x8000, ((Unkstruct_8011D030 *)arg0)->unk1C.s);
        }
        ((Unkstruct_8011D030 *)arg0)->unk1C.s = ((Unkstruct_8011D030 *)arg0)->unk1C.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
extern s32 guess_FreeSmallObject(u8 *a0);
#define SHARED_FN guess_StepPairSequenceAndFree
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN

