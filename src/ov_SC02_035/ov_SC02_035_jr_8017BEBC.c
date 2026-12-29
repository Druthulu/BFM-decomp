#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_035.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_8017BEBC
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_8018801C
#define SHARED_SLOT_B D_801882B0
#define SHARED_SLOT_C func_8017D368
#include "../shared/ov/set_801274C8_pair_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDDC
#define SHARED_SLOT D_80187F0C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE18
#define SHARED_SLOT func_8017D00C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE5C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE80
#define SHARED_SLOT func_8017D034
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CEC0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF3C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF5C
#define SHARED_SLOT D_80187F20
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF98
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D00C
#define SHARED_SLOT D_80187F2C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D034
#define SHARED_SLOT D_80187F30
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D05C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D0F4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D0F4(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D0F4
#define SHARED_SLOT D_80187F34
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */


#define SHARED_FN func_8017D130
#define SHARED_SLOT D_80187F38
#define SHARED_SLOT_B func_8017D1D0
#include "../shared/ov/camera_pair_unk5_follow.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D1D0
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_035 objdump */
int func_8017D368(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80187F3C + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}




#define SHARED_FN func_8017D398
#include "../shared/ov/cls_5892a0023c93.h"
#undef SHARED_FN

#define SHARED_FN func_8017D3B8
#define SHARED_SLOT D_80194854
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D3F4(Unkstruct_801202A0 *a0) {


    s32 v0 = (u16)a0->unk70 & 0xF;
    u16 flag;

    if (func_8012C438(a0, (s32)(D_8019489C + v0 * 52)) != 0) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)engData_8017EF34);
        a0->unk75 = 0;
        a0->unk20.h->unk4.u |= 0x8040;

        a0->unkFE.h = D_801949A0[a0->unkFC.h * 4];
        a0->unk100.h = D_801949A2[a0->unkFC.h * 4];
        a0->unk100.kSC02_035_8017D548.unk102 = D_801949A4[a0->unkFC.h * 4];
        a0->unk100.kSC02_035_8017D548.unk104 = D_801949A6[a0->unkFC.h * 4];
        func_8001D0E8(a0->unk20.p, 0x104, 0xDC);

        flag = (u16)a0->unk70 & 0xF0;
        switch (flag) {
        case 0:
            a0->unk2 = 1;
            break;
        case 0x10:
            a0->unk2 = 2;
            break;
        case 0x20:
            a0->unk2 = 3;
            break;
        }
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_8017D548(Unkstruct_801202A0 *param_1)
{
    D_801949F0[param_1->unk2]();
    func_8012DFD4(param_1);
    return;
}

void func_8017D598(Unkstruct_801202A0 *a0) {

    s32 t;

    if (((s32 (*)(void *, s32))guess_InitActorModel)(a0, (s32)&D_801947F0) != 0) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)engData_8017EF34);

        a0->unk2 = 1;
        a0->unk75 = 8;
        func_8001D0E8(a0->unk20.val, 0x104, 0xDC);

        t = (u16)a0->unkFC.h;
        a0->unkFC.h = 0x60;
        a0->unkFE.h = t;
    }
}

void func_8017D610(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *s2;
    s32 i;
    s32 sum;
    s32 v0;
    u8 *base;
    u8 *p0;
    u8 *p1;
    s32 want;
    u16 setval;

    s2 = a0;

    sum = (u16)s2->unkFE.h + (u16)s2->unkFC.h;
    s2->unkFE.h = sum & 0xFFF;
    if ((sum & 0x7FF) < 0x61) {
        guess_RequestSound(0x6A5, 0);
    }

    v0 = rcos(s2->unkFE.h);
    s2->unk20.h->unk10.m.vz = v0 >> 3;

    if (s2->unk70 != 0) {
        func_8012B414(s2);
    }

    i = 0;
    want = 1;
    setval = 0x4004;
    base = D_80194824;
    p1 = base + 8;
    p0 = base;
    for (; i < 5; p1 += 8, i++, p0 += 8) {
        if (func_8012D5E4(s2, (s32)p0, (s32)p1, 0x30) == want) {
            D_80126B96 = setval;
        }
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_8017D710
#include "../shared/ov/cls_0a2acff3db9d.h"
#undef SHARED_FN


#include "common.h"

// @class: none — MATCH (46 ins), iteration 1. rtu_match MATCH too.
// @unstuck(P36): none.
// Derivation was pure OPCODE-WIDTH reading (no cookbook section needed beyond
// §3-T4 for the two branch senses):
//   * 0x108 `lh`/`sh`      -> s16 counter.
//   * 0x106,0xFE `lhu`+`addu`+`sh` -> u16 += u16 (a signed s16 pair would have
//     loaded `lh`). The `sll 16/sra 16` immediately after is NOT part of the
//     add — it is the `(s16)` cast of the just-stored u16 being handed to
//     rsin, which CSE serves out of the store's register instead of
//     re-loading. Writing the arg as `*(s16 *)(a0 + 0x106)` after the store
//     reproduces it exactly; the SECOND call re-loads with `lh` on its own
//     because $v0/$a0 died across the first jal.
//   * 0x104 `lh` -> s16 multiplicand; mult/mflo/`sra 12` == plain int `>> 12`.
//   * 0x8C,0x8A `lhu` -> u16 bases; 0xE,0xA `sh`.
//   * §3-T4 both branches: `beqz` at the top => source condition is `!= 0` with
//     an early return; `bnez` at the bottom => source condition is `== 0`.
// The shared `sh $v0,0x108($s0)` tail is gcc's own cross-jump merge of the
// `- 1` arm and the `= 0xF` arm — do NOT hand-write it as a merged tail.
void func_8017D7A4(Unkstruct_801202A0 *a0) {
    if (a0->unk100.kSC02_035_8017D548.unk108 != 0) {
        a0->unk100.kSC02_035_8017D548.unk108 = a0->unk100.kSC02_035_8017D548.unk108 - 1;
        return;
    }
    a0->unk100.kSC02_035_8017D548.unk106 = a0->unk100.kSC02_035_8017D548.unk106 + (u16)a0->unkFE.h;
    a0->unkC.i.hi.s = a0->unk88.w.unk8C +
        ((rsin(a0->unk100.rot.pad) * a0->unk100.kSC02_035_8017D548.unk104) >> 12);
    a0->unk8.i.hi.s = a0->unk88.w.unk8A +
        ((rcos(a0->unk100.rot.pad) * a0->unk100.kSC02_035_8017D548.unk104) >> 12);
    if ((a0->unk100.kSC02_035_8017D548.unk106 & 0x7FF) == 0) {
        a0->unk100.kSC02_035_8017D548.unk108 = 0xF;
    }
}

// @class: none — MATCH (46 ins), iteration 1. rtu_match MATCH too.
// @unstuck(P36): none.
// Derivation was pure OPCODE-WIDTH reading (no cookbook section needed beyond
// §3-T4 for the two branch senses):
//   * 0x108 `lh`/`sh`      -> s16 counter.
//   * 0x106,0xFE `lhu`+`addu`+`sh` -> u16 += u16 (a signed s16 pair would have
//     loaded `lh`). The `sll 16/sra 16` immediately after is NOT part of the
//     add — it is the `(s16)` cast of the just-stored u16 being handed to
//     rsin, which CSE serves out of the store's register instead of
//     re-loading. Writing the arg as `*(s16 *)(a0 + 0x106)` after the store
//     reproduces it exactly; the SECOND call re-loads with `lh` on its own
//     because $v0/$a0 died across the first jal.
//   * 0x104 `lh` -> s16 multiplicand; mult/mflo/`sra 12` == plain int `>> 12`.
//   * 0x88,0x8A `lhu` -> u16 bases; 0x6,0xA `sh`.
//   * §3-T4 both branches: `beqz` at the top => source condition is `!= 0` with
//     an early return; `bnez` at the bottom => source condition is `== 0`.
// The shared `sh $v0,0x108($s0)` tail is gcc's own cross-jump merge of the
// `- 1` arm and the `= 0xF` arm — do NOT hand-write it as a merged tail.
void func_8017D85C(Unkstruct_801202A0 *a0) {
    if (a0->unk100.kSC02_035_8017D548.unk108 != 0) {
        a0->unk100.kSC02_035_8017D548.unk108 = a0->unk100.kSC02_035_8017D548.unk108 - 1;
        return;
    }
    a0->unk100.kSC02_035_8017D548.unk106 = a0->unk100.kSC02_035_8017D548.unk106 + (u16)a0->unkFE.h;
    a0->unk4.i.hi.s = a0->unk88.w.unk88 +
        ((rsin(a0->unk100.rot.pad) * a0->unk100.kSC02_035_8017D548.unk104) >> 12);
    a0->unk8.i.hi.s = a0->unk88.w.unk8A +
        ((rcos(a0->unk100.rot.pad) * a0->unk100.kSC02_035_8017D548.unk104) >> 12);
    if ((a0->unk100.kSC02_035_8017D548.unk106 & 0x7FF) == 0) {
        a0->unk100.kSC02_035_8017D548.unk108 = 0xF;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_80196924 / D_8019694C / D_80196974 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_8019699C is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(u16 a0, u16 a1, u16 a2);

void func_8017D914(Unkstruct_801202A0 *a0) {

 /* 8 bytes */

    V4_8017FAC0_8017D914 p1;
    V4_8017FAC0_8017D914 p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = a0->unk8.i.hi.s + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.vy = y;
    p2.vy = y;

    for (i = 0; i < 20; i += 4) {
        p1.vx = D_80196924[i];
        p1.vz = D_80196924[i + 1];
        p2.vx = D_80196924[i + 2];
        p2.vz = D_80196924[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_8019694C[i];
        p1.vz = D_8019694C[i + 1];
        p2.vx = D_8019694C[i + 2];
        p2.vz = D_8019694C[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_80196974[i];
        p1.vz = D_80196974[i + 1];
        p2.vx = D_80196974[i + 2];
        p2.vz = D_80196974[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_8019699C[a0->unk2](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        a0->unkFE.h = 1;
        func_8002D59C(4, 0x609, (u16)a0->unk70);
    } else {
        a0->unkFE.h = (u16)a0->unkFE.h - 1;
        if (a0->unkFE.h == 0) {
            a0->unkFE.h = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          (u16)a0->unk70);
        }
    }
}



/* func_8017DBAC -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801969E8 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8017DBAC(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8017DBAC unused[2];
    V4_8017FD58_8017DBAC pos;
    V4_8017FD58_8017DBAC tmp;
    V4_8017FD58_8017DBAC dst;
    Ent_8017FD58_8017DBAC *p;
    Ent_8017FD58_8017DBAC *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8017DBAC *)arg0;
    D_801969E8[p->unk2](p);
    e = (Ent_8017FD58_8017DBAC *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.h < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.vx -= rsin(ang) >> 8;
            pos.vz -= rcos(ang) >> 8;
            tmp.vx = e->unk4.i.hi.u;
            tmp.vy = e->unk8.i.hi.u;
            tmp.vz = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}


#include "common.h"

void func_8017DD34(Unkstruct_801202A0 *a0) {
    a0->unk20.m = guess_AllocModelObject();
    if (a0->unk20.m == NULL) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_ClearVelocityAndSetGravity(a0);
    a0->unk10.i.hi.u = D_80196C8C[a0->unkFC.h].vx;
    a0->unk14.i.hi.u = D_80196C8C[a0->unkFC.h].vy;
    a0->unk18.i.hi.u = D_80196C8C[a0->unkFC.h].vz;

    switch (a0->unk70) {
    case 0:
        guess_InitModelObjectKind3(a0->unk20.m, D_801969F0);
        guess_StartActorSequence(a0, D_80196AB0);
        a0->unk2 = 1;
        a0->unk20.m->head.unk18.m.vx = 0x2000;
        a0->unk20.m->head.unk18.m.vy = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(a0->unk20.m, D_80196B38);
        guess_StartActorSequence(a0, D_80196BF8);
        a0->unk2 = 4;
        a0->unk20.m->head.unk4.u |= 0x80000000;
        a0->unk1C = 8;
        a0->unk20.m->head.unk18.m.vz = 0x3C00;
        a0->unk20.m->head.unk18.m.vx = 0x3C00;
        a0->unk20.m->head.unk18.m.vy = 0x3C00;
        a0->unkC0 = 1;
        a0->unk58 = (s32)&D_80196CDC;
        a0->unk5C.h.unk5C = 0x8000;
        a0->unkAE = -9;
        a0->unkBC = D_80196D00;
        a0->unkB4 = 0;
        a0->unk78 = &D_801969B4;
        a0->unkC4 |= 2;
        a0->unkCC.a = guess_SpawnActor(0x12F, 4, a0);
        break;
    case 2:
        guess_InitModelObjectKind3(a0->unk20.m, D_801969F0);
        guess_StartActorSequence(a0, D_80196AB0);
        a0->unk2 = 6;
        a0->unk20.m->head.unk18.m.vx = 0x2000;
        a0->unk20.m->head.unk18.m.vy = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(a0->unk20.m, D_80196B38);
        guess_StartActorSequence(a0, D_80196BF8);
        a0->unk2 = 7;
        a0->unk20.m->head.unk18.m.vx = 0x3C00;
        a0->unk20.m->head.unk18.m.vy = 0x3C00;
        a0->unk1C = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(a0->unk20.m, D_80196CEC);
        guess_StartActorSequence(a0, D_80196CF8);
        a0->unk2 = 8;
        a0->unk20.m->head.unk4.u |= 0x08000000;
        a0->unk20.m->head.unk18.m.vz = 0x3C00;
        a0->unk20.m->head.unk18.m.vx = 0x3C00;
        a0->unk20.m->head.unk18.m.vy = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(a0->unk20.m, D_801969F0);
        guess_StartActorSequence(a0, D_80196AB0);
        a0->unk2 = 9;
        a0->unkFE.h = a0->unk64->unk36;
        a0->unk20.m->head.unk4.u |= 0x80000000;
        a0->unk100.h = a0->unk64->unkFE.h * 6;
        if (a0->unk64->unk70 == 5) {
            a0->unk10.i.hi.u = rand() % 96 - 48;
            a0->unk14.i.hi.u = rand() % 96 - 96;
            a0->unk18.i.hi.u = rand() % 96 - 64;
        } else if (a0->unk64->unk70 == 6) {
            a0->unk10.i.hi.u = rand() % 96 - 48;
            a0->unk14.i.hi.u = rand() % 32 - 32;
            a0->unk18.i.hi.u = rand() % 96 - 80;
        }
        break;
    }

    a0->unk94 = rand() & 0xF;
    a0->unk20.m->head.unk4.u |= 0x50000000;
    a0->unk20.m->head.unk2C.u |= 0x10;
}

#define SHARED_FN func_8017E1E0
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_8017E374(Unkstruct_801202A0 *a0)
{
    u16 sv0[4];
    u16 sv1[4];
    s32 flag[4];
    s32 cnt;
    s32 tmp;
    s32 m;

    if (a0->unkFE.h == a0->unk64->unk36) {
        if (((u16)a0->unk64->unk100.h & 0x4000) == 0) {
            goto low;
        }
        a0->unk20.m->head.unk18.w.unk18.u =
            a0->unk20.m->head.unk18.w.unk18.u - 0x200;
        a0->unk20.m->head.unk18.w.unk1A.u =
            a0->unk20.m->head.unk18.w.unk1A.u - 0x200;
        if (a0->unk20.m->head.unk18.w.unk18.s >= 0x200) {
            goto tail;
        }
        guess_SpawnActorType1C((s32)a0, 0);
    }
    guess_FreeActor(a0);
    return;

low:
    cnt = (u16)a0->unk100.h - 1;
    a0->unk100.h = cnt;
    if ((s16)cnt < 9) {
        a0->unk100.h = 0x18;
        if (a0->unk64->unk70 == 5) {
            a0->unk10.i.hi.u = rand() % 56 - 0x1C;
            a0->unk14.i.hi.s = rand() % 96 - 0x60;
            a0->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (a0->unk64->unk70 == 6) {
            a0->unk10.i.hi.u = rand() % 56 - 0x1C;
            a0->unk14.i.hi.s = rand() % 32 - 0x20;
            a0->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = a0->unk100.h;
    if (tmp < 0x10) {
        Unkstruct_8001C9D0 *g1;                       /* per-arm local: §5a cross-jump barrier, see header */
        g1 = a0->unk20.m;
        g1->head.unk18.w.unk1A.u = tmp * 0x300;
        g1->head.unk18.w.unk18.u = tmp * 0x300;
    } else {
        Unkstruct_8001C9D0 *g2;                       /* per-arm local: §5a cross-jump barrier, see header */
        g2 = a0->unk20.m;
        g2->head.unk18.w.unk1A.u = (0x20 - tmp) * 0x300;
        g2->head.unk18.w.unk18.u = (0x20 - tmp) * 0x300;
    }

tail:
    {
        s32 msk;
        msk = 0x80000000;             /* HOISTED OUT OF THE ARM ON PURPOSE — see header (3) */
        if (a0->unk64->unk20.h->unk4.s < 0) {
            a0->unk20.m->head.unk4.s |= msk;
        } else {
            a0->unk20.m->head.unk4.s &= 0x7FFFFFFF;
        }
    }

    a0->unk4.val = a0->unk64->unk4.val;
    a0->unk8.val = a0->unk64->unk8.val;
    a0->unkC.val = a0->unk64->unkC.val;

    sv0[0] = a0->unk10.i.hi.u;
    sv0[1] = a0->unk14.i.hi.u;
    sv0[2] = a0->unk18.i.hi.u;

    m = a0->unk64->unk20.val + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    a0->unk4.i.hi.u = sv1[0];
    a0->unk8.i.hi.u = sv1[1];
    a0->unkC.i.hi.u = sv1[2];
}

void func_8017E724(Unkstruct_801202A0 *a0) {

    s32 t;
    u16 *q;

    D_80196D10[a0->unk2]();
    if (a0->unk0 != 0) {
        if (a0->unk20.h->unk4.s >= 0) {
            a0->unk8.i.hi.u = a0->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x1c, 0xa) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            a0->unk8.i.hi.u = a0->unk8.i.hi.u + 0x40;
            if (a0->unk70 == 1) {
                t = a0->unk1C - 1;
                a0->unk1C = t;
                if (t == 0) {
                    a0->unk1C = 8;
                    guess_SpawnActor(0x12f, 3, (s32)a0);
                }
            }
        }
    }
}

#define SHARED_FN func_8017E810
#define SHARED_SLOT D_80196DBC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E84C
#define SHARED_SLOT D_80196E70
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E888
#include "../shared/ov/cls_0228b75912a3.h"
#undef SHARED_FN

void func_8017E8A0(Unkstruct_801202A0 *a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 t;

    if (((s32 (*)(void *, s32))guess_InitActorModel)(a0, (s32)D_801968F0) != 0) {
        a0->unkC0 = 1;

        t = a0->unkC4;
        a0->unkBC = D_801968D0;
        a0->unkC4 = t | 0x2;

        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)engData_8017EF34);

        a0->unk2 = 1;
        a0->unk75 = 0;
        a0->unkFE.h = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


#define SHARED_FN func_8017E944
#include "../shared/ov/cls_a7e3762fd99e.h"
#undef SHARED_FN

void func_8017E960(Unkstruct_801202A0 *a0) {

    if (guess_InitActorModel(a0, &D_801969B4) != 0) {
        void *a2 = a0->unk20.p;

        *(s32 *)((char *)a2 + 0x4) |= 0x80000000;
        a0->unkC0 = 1;

        a0->unkBC = D_801968D0;
        a0->unkC4 |= 0x2;

        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)engData_8017EF34);

        a0->unk2 = 1;
        a0->unk75 = 0;
    }
}

#define SHARED_FN func_8017E9E4
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_8017EA20(Unkstruct_801202A0 *a0)
{
    u16 v = a0->unk5C.h.unk5E;
    if (v != 0x1D) {
        a0->unk5C.h.unk5C = 0;
        a0->unk2 = 0x7;
    } else {
        a0->unk5C.h.unk5C = 0x8000;
    }
    a0->unkC1 = 0;
    a0->unk5C.h.unk5E = 0;
}

void func_8017EA50(Unkstruct_801202A0 *a0) {
    if (func_8012CBCC(a0) & 0x2000) {
        s16 v = a0->unk70;
        if (v != 0) {
            a0->unk2 = 2;
            ((void (*)(void*, s32, s32))func_8012E688)((void *)a0, 0xBA2, 0);
        } else {
            Unkstruct_8001C9D0 *p = a0->unk20.m;
            a0->unk2 = 3;
            p->head.unk4.s |= 0x80000000;
            a0->unk1C = 0x1E;
        }
    }
}

void func_8017EAD4(Unkstruct_801202A0 *a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        a0->unk2 = 5;
    } else {
        r = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                          func_8012B864(a0), 0x10);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + r;
        guess_SetVelocityXZFromLocal(a0, D_80196C80);
        a0->unk14.val =
            a0->unk14.val +
            ((D_80126CB6 - a0->unk8.i.hi.s) << 8);
        if (func_8012CBCC(a0)) {
            a0->unk14.i.hi.s = -0x18;
            ((void (*)(void *, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8017EB98(Unkstruct_801202A0 *a0) {

    void *a1;

    if (--a0->unk1C == 0) {
        a0->unk4.i.hi.u = a0->unk88.w.unk88;
        a0->unk8.i.hi.u = a0->unk88.w.unk8A;
        a0->unkC.i.hi.u = a0->unk88.w.unk8C;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        CAST_WIDTH(u32, (s32)a1, 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        a0->unk2 = 1;
        guess_ClearVelocityAndSetGravity(a0);
        a0->unk10.i.hi.u = D_80196C8C[a0->unkFC.h].vx;
        a0->unk14.i.hi.u = D_80196C8C[a0->unkFC.h].vy;
        a0->unk18.i.hi.u = D_80196C8C[a0->unkFC.h].vz;
    }
}

#define SHARED_FN func_8017EC78
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_8017ECE8(Unkstruct_801202A0 *a0) {

    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        a0->unk2 = 2;
    } else {
        sp10[0] = a0->unk4.i.hi.u;
        sp10[2] = a0->unkC.i.hi.u;
        r = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                          func_8012B70C(sp10, (s16 *)((u8 *)a0 + 0x88)), 4);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + r;
        guess_SetVelocityXZFromLocal(a0, D_80196C80);
        a0->unk14.val =
            a0->unk14.val +
            ((a0->unk88.w.unk8A - a0->unk8.i.hi.s) << 8);
        if (func_8012CBCC(a0) & 0x8000) {
            a0->unk14.i.hi.s = -4;
            ((void (*)(void *, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


#define SHARED_FN func_8017EDC4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* func_8017EDCC — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8017EDCC
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_8017EE84(Unkstruct_801202A0 *a0) {

    if (((s32 (*)(void *, s32))guess_InitActorModel)(a0, (s32)D_80196D48) != 0) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)engData_8017EF34);
        a0->unk2 = 1;
        a0->unk75 = 0;
        a0->unk10.i.hi.u = D_80196D7C[a0->unkFC.h * 4];
        a0->unk14.i.hi.u = D_80196D7E[a0->unkFC.h * 4];
        a0->unk18.i.hi.u = D_80196D80[a0->unkFC.h * 4];
        a0->unk1C = D_80196D82[a0->unkFC.h * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

#define SHARED_FN func_8017EF48
#include "../shared/ov/cls_6fc432ca3671.h"
#undef SHARED_FN

void func_8017EF9C(Unkstruct_801202A0 *a0) {

    Unkstruct_801202A0 *a1 = a0;
    s32 t = a1->unk1C - 1;
    a1->unk1C = t;
    if (t == 0) {
        s16 idx = a1->unkFC.h;
        s32 val = D_80196D82[idx * 4];

        a1->unk10.i.hi.s = -a1->unk10.i.hi.u;
        a1->unk14.i.hi.s = -a1->unk14.i.hi.u;
        a1->unk18.i.hi.s = -a1->unk18.i.hi.u;
        a1->unk2 = 1;
        a1->unk1C = val;
    }
    func_8012DFD4((Unkstruct_801202A0 *)a0);
}

void func_8017F018(Unkstruct_801202A0 *param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = guess_AllocModelObject();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_80196DC8);
        ((void (*)(void *, s32))guess_StartActorSequence)(param_1, (s32)D_80196E28);
        param_1->unk20.h->unk18.w.unk18.s = 0x10;
        param_1->unk20.h->unk18.w.unk1A.s = 0x10;
        param_1->unk94 = rand() & 7;
        param_1->unk20.h->unk4.u |= 0x50000000;
        param_1->unk20.h->unk2C.u |= 0x10;
        if ((u32)((u16)param_1->unk70 - 1) >= 0x6fff) {
            param_1->unk70 = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        param_1->unk2 = sVar1;
    }
}

void func_8017F0FC(Unkstruct_801202A0 *a0) {
    s32 t;

    if (a0->unk1C == 0) {
        a0->unk20.s->head.unk4.s &= 0x7FFFFFFF;
        a0->unkFE.h += 0x40;
        if (a0->unkFE.h >= 0x800) {
            a0->unkFE.h = 0;
            a0->unk1C = rand() & 0x1F;
            a0->unk20.s->head.unk4.s |= 0x80000000;
        }
        t = (a0->unk70 * rsin(a0->unkFE.h)) >> 12;
        a0->unk20.s->head.unk18.w.unk18.s =
            a0->unk20.s->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        a0->unk1C -= 1;
    }
}

void func_8017F1C8(Unkstruct_801202A0 *a0) {
    s32 t;

    if (a0->unk1C == 0) {
        a0->unk20.s->head.unk4.s &= 0x7FFFFFFF;
        a0->unkFE.h += 0x40;
        if (a0->unkFE.h >= 0x800) {
            a0->unkFE.h = 0;
            a0->unk1C = rand() & 0x1F;
            a0->unk70 = rand() & 0x77FF;
            a0->unk20.s->head.unk4.s |= 0x80000000;
        }
        t = (a0->unk70 * rsin(a0->unkFE.h)) >> 12;
        a0->unk20.s->head.unk18.w.unk18.s =
            a0->unk20.s->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        a0->unk1C -= 1;
    }
}

void func_8017F2A0(Unkstruct_801202A0 *a0) {
    D_80198DE0[a0->unk2]();
    if (a0->unk0 != 0) {
        Unkstruct_8001C9D0 *ptr = a0->unk20.m;
        ptr->head.unk2C.u |= 0x10;
        if (!((u16)a0->unk70 & 0x20)) {
            func_8012C0EC(a0);
        }
    }
}

void func_8017F32C(Unkstruct_801202A0 *a0) {

    s16 state;
    s16 flag;
    s32 p;
    s32 dst;

    if (((u16)a0->unk70 & 0xF) == 0 && func_801803A4() == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    state = (u16)a0->unk70 & 0xF;
    if (((s32 (*)(void *, s32))guess_InitActorModel)(a0, (s32)(D_80198D00 + state * 0x34)) == 0) {
        return;
    }

    a0->unkC0 = 1;
    a0->unkBC = D_80198DA0;
    a0->unkB4 = -2;
    a0->unkC4 |= 1;
    a0->unkFE.h = (rand() % 16) + 8;

    a0->unk20.m->head.unk2C.u |= 0x10;

    flag = a0->unk70;
    if ((flag & 0x8000) == 0) {
        if ((flag & 0x800) != 0) {
            a0->unk2 = 5;
            guess_HideObjectModel((u8 *)a0);
        } else {
            a0->unk2 = 1;
        }
    } else {
        p = a0->unk64;
        a0->unk2 = 3;
        a0->unk5C.h.unk5C = 0;
        a0->unk20.m->head.unk10.m.vy = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
        dst = a0->unk20.p;
        *(s16 *)(dst + 0x18) = *(s16 *)(dst + 0x1A) = *(s16 *)(dst + 0x1C) = 1;
        guess_UpdateActorModelMatrix(a0);
    }
}

#define SHARED_FN func_8017F498
#include "../shared/ov/cls_725f5619f306.h"
#undef SHARED_FN



/* func_8017F4DC — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (230 ins)
 * Family exemplar: 6 members / 1380 templatable instructions (all 6 were in
 * nonmatchings, §136e — no twin existed, so this was derived from the .s).
 *
 * DERIVATION NOTES (each item moved the count):
 *
 *  1. `u8 *m = guess_g_RenderWork;` AS THE FIRST LOCAL (form copied verbatim from the
 *     banked sibling func_8017D77C, src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:4273,
 *     and from GameModeDispatch in src/boot.c).  The target builds the base in a
 *     register (`lui/addiu $s2` then `lui $at,1 / addu / lhu -0x5C56($at)`), NOT
 *     `%hi(guess_g_RenderWork+0xA3AA)` — that split only happens for a REGISTER base, i.e.
 *     a pointer local.  Declaring it first makes it live across the rsin
 *     call, which is what puts it in a callee-saved reg; global-alloc's density
 *     sort then hands out $s0=a0, $s1=ang, $s2=m exactly as the target has them.
 *
 *  2. FRAME PADDING (idiom 6).  All 14 initial mismatches were sp-relative
 *     immediates off by a uniform 0x10: 16 bytes of DEAD locals sit at sp+0x10
 *     (frame 0x30, saves at 0x20..0x2C).  It must be an AGGREGATE — a scalar
 *     becomes a pseudo and vanishes.  `s32 pad[4]` closed 10 of 14.
 *
 *  3. THE $a1 PIN ON THE guess_SetForwardVelocity ARGUMENT (§40; same lever, same register,
 *     as the banked sibling func_8018389C at TU:5062).  Target emits
 *         addiu $a1,$v0,-0x4000 / jal guess_SetForwardVelocity / addu $a0,$s0,$zero
 *     i.e. the a1 setup FIRST and the a0 move stolen into the call's delay slot.
 *     Written as `guess_SetForwardVelocity(a0, t - 0x4000)` combine folds the subtract into
 *     the a1 arg-MOVE, which is emitted AFTER the a0 move, so the two swap
 *     (SCHEDULE-REORDER/4, both in case 0 and case 1).  Hoisting the subtract to
 *     its own statement does NOT help (combine still merges it into the move —
 *     A/B tested), and a §21 zero-byte re-tie on `t` does not either.  A local
 *     pinned to $5 makes the addiu a BODY insn at the join, so the a0 move is the
 *     last insn before the jal and dbr steals it.  This is not a parameter pin
 *     (S3), it is the arg-value pin.
 *
 *  4. `r` IS A LOCAL IN case 0 BUT INLINED IN case 1 (§136 L1/L3).  case 0 tests
 *     func_8012CBA4's result twice, so the pseudo outlives $v0 and lands in $v1
 *     (`addu $v1,$v0,$zero` + two `andi` off $v1); case 1 tests it once and the
 *     target has `andi $v0,$v0,0x2000` with no copy — so it must NOT be a local
 *     there.
 *
 *  5. BRANCH POLARITY on the ±offset pick (§3-T4 / T7).  The target is
 *         bnez $v0,L / addu $v0,$s2,$s1 (DELAY SLOT) / subu $v0,$s2,$s1 / L:
 *     The delay-slot insn is the ELSE arm, moved (not copied) by
 *     fill_slots_from_thread because the label is own_thread.  That requires the
 *     THEN arm to be the subtract, i.e. `if ((rand() & 1) == 0) v = base - off;
 *     else v = base + off;`.  The natural spelling `if (rand() & 1) v = base+off;`
 *     puts the subtract in the slot instead.  The single trailing `sw` also
 *     requires the store to be AFTER the if/else on a local `v`, not duplicated
 *     into both arms.
 *
 *  6. THE 3x DUPLICATED "go to state 2" TAIL IS REAL SOURCE DUPLICATION.  jump.c's
 *     cross-jumping (2nd jump_optimize, post-reload) merges the three identical
 *     copies into the one block at 0x801818F4 and redirects case 0's two arms into
 *     it — case 0's `&0x8000` arm to 0x801818F4 and its `!&0x2000` arm to the
 *     func_8012ADE4 head at 0x801818EC.
 *
 * DECLARATION SURFACE (whole-TU one-pass grep, D2 — above AND below the splice at
 * TU:4477; the spliced TU was compiled end-to-end and its codegen for this
 * function is identical to the standalone compile modulo $L numbering):
 *   copied VERBATIM from the TU's existing spelling —
 *     guess_g_RenderWork    (TU:53, file scope)      rsin (TU:2206)
 *     guess_TurnStepToTarget (TU:4901)                func_8012CBA4 (TU:4343/4768, `void`
 *                                              -> return taken through a cast, idiom 9)
 *     guess_GetAngleStepToward (TU:4163/5051)           guess_TickWaitTimer (TU:6145)
 *     guess_SnapActorToGround (TU:4480, `u8 *`)        rand          (TU:957; TU:1092 has the
 *                                              equivalent `int` form — never redeclared)
 *   NOT declared anywhere in the TU or in common.h/engine_core.h, so the canonical
 *   fleet form is used —
 *     guess_SetForwardVelocity / func_8012ADE4 : the engine_core.h DEFINE_func_* bodies
 *       (L4288 / L1724) and the 10 sibling TUs all use exactly these two forms.
 *     func_8018023C / func_8018016C : only INCLUDE_ASM lines (TU:4504/4506), which
 *       declare nothing.
 *     D_80198DFC : real dlabel in asm/ov_SC02_026/data/tail.data.s:43706; the
 *       0x70&0xF index runs past its 2 words into the following dlabels, so it must
 *       be an unsized `s32 []`.
 */

void func_8017F4DC(Unkstruct_801202A0 *a0) {

    s32 pad[4];   /* idiom 6: 16 bytes of dead locals at sp+0x10 => frame 0x30 */
    u8 *m = ((u8 *)guess_g_RenderWork);
    s32 ang;
    s32 off;
    s32 base;

    ang = rsin(a0->extC.kSC02_035_8017F2A0.unkE4);
    if (a0->unkAA == 0) {
        a0->unk20.m->head.unk18.w.unk18.u = (ang >> 2) + 0x1000;
        a0->unk20.m->head.unk18.w.unk1A.u = 0x1000 - (ang >> 1);
        a0->unk20.m->head.unk18.w.unk1C.s = (ang >> 1) + 0x1000;
    } else {
        a0->unk20.m->head.unk18.w.unk18.u = (ang >> 3) + 0x700;
        a0->unk20.m->head.unk18.w.unk1A.u = 0x700 - (ang >> 2);
        a0->unk20.m->head.unk18.w.unk1C.s = (ang >> 2) + 0x700;
    }

    if (*(u16 *)(m + 0xA3AA) % a0->unkFE.h == 0) {
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + guess_TurnStepToTarget(a0, 0x20);
    }

    switch (a0->unk34) {
    case 0: {
        s32 t;
        s32 r;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        r = ((s32 (*)(void *))func_8012CBA4)(a0);
        if (r & 0x8000) {
            a0->unk34 = 2;
            a0->unkE0.val = a0->unk20.m->head.unk10.m.vy + 0x800;
            a0->unk1C = rand() % 10 + 0x14;
        } else if ((r & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            a0->unk34 = 2;
            a0->unkE0.val = a0->unk20.m->head.unk10.m.vy + 0x800;
            a0->unk1C = rand() % 10 + 0x14;
        } else if (--a0->extC.kSC02_035_8017F2A0.unkE8 == 0) {
            if (rand() & 1) {
                s32 v;
                a0->unk34 = 1;
                a0->unk1C = 0x20;
                off = rand() % 1024;
                base = a0->unk20.m->head.unk10.m.vy;
                if ((rand() & 1) == 0) {
                    v = base - off;
                } else {
                    v = base + off;
                }
                a0->unkE0.val = v;
            } else {
                a0->extC.kSC02_035_8017F2A0.unkE8 = 0x40;
            }
        }
        break;
    }
    case 1: {
        s32 t;
        s32 d = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                              a0->unkE0.val, 0x14);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + d;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        if ((((s32 (*)(void *))func_8012CBA4)(a0) & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            a0->unk34 = 2;
            a0->unkE0.val = a0->unk20.m->head.unk10.m.vy + 0x800;
            a0->unk1C = rand() % 10 + 0x14;
        } else if (guess_TickWaitTimer(a0) != 0) {
            a0->unk34 = 0;
            a0->extC.kSC02_035_8017F2A0.unkE8 = 0x40;
        }
        break;
    }
    case 2: {
        s32 d = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                              a0->unkE0.val, 0x14);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + d;
        if (guess_TickWaitTimer(a0) != 0) {
            a0->unk34 = 0;
            guess_SnapActorToGround((u8 *)a0);
        }
        break;
    }
    }

    func_8018023C(a0);
    func_8018016C(a0, D_80198DFC[(u16)a0->unk70 & 0xF]);
    a0->extC.kSC02_035_8017F2A0.unkE4 = (a0->extC.kSC02_035_8017F2A0.unkE4 + 0x40) & 0x7FF;
    if (a0->unk14.val > 0x100000) {
        a0->unk14.val = 0x100000;
    }
}

#define SHARED_FN func_8017F874
#include "../shared/ov/cls_fdf619c0c6a1.h"
#undef SHARED_FN

#define SHARED_FN func_8017F8A0
#include "../shared/ov/cls_be407a5fefe1.h"
#undef SHARED_FN

#define SHARED_FN func_8017F918
#include "../shared/ov/cls_8fc6bdf01a89.h"
#undef SHARED_FN

void func_8017F96C(Unkstruct_801202A0 *ent) {
    s32 state;
    s32 t;  /* shared by cases 2 and 3; sub, v and cnt are per case (P36 S104 d7) */

    state = ent->unk34;

    switch (state) {
    case 0:
        if (0x10000 < ((s32 (*)(void *))func_8012BE54)(ent)) {
            return;
        }
        ent->unk34 = ent->unk34 + 1;
        guess_ShowObjectModel((u8 *)ent);
        func_8012B21C((void *)ent);
        return;
    case 1:
        if ((func_8012CBCC(ent) & 0x2000) == 0) {
            return;
        }
        ent->unk1C = state;
        ent->unk34 = ent->unk34 + 1;
        guess_RequestSound(0x703, 0);
        /* fallthrough */
    case 2: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ent->unk20.p;
        t = rsin(ent->unk1C << 7);
        v = (t * 0x1c00 >> 12) + 0x400;
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = 0x3000 - (t * 0x2800 >> 12);
        cnt = ent->unk1C + 1;
        ent->unk1C = cnt;
        if (cnt < 9) {
            return;
        }
        ent->unk1C = 1;
        ent->unk34 = ent->unk34 + 1;
        return;
    }
    case 3: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ent->unk20.p;
        t = rsin(ent->unk1C << 7);
        v = 0x2000 - ((t << 12) >> 12);
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = (t * 0x800 >> 12) + 0x800;
        cnt = ent->unk1C + 1;
        ent->unk1C = cnt;
        if (8 < cnt) {
            ent->unk2 = 1;
        }
        return;
    }
    }
}

void func_8017FB1C(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *ent;
    s32 i;
    s32 angle;
    s32 base;

    ent = a0;
    i = 0;
    base = -0x40000;
    angle = (((u16)ent->unk70 & 0xF) | -0x8000) << 16;
    while (i < 4) {
        func_801803F8((void *)((u8 *)ent + 0x7C),
                      ent->unk20.h->unk10.m.vy,
                      base - rand() % 4 * 0x10000,
                      angle >> 16);
        i++;
    }
    CAST_WIDTH(s32, (u8 *)ent, 0xEC) = 0x40000;
    guess_ClearVelocityAndSetGravity((void *)ent);
    guess_SetForwardVelocity(ent, CAST_WIDTH(s32, (u8 *)ent, 0xEC));
    ent->unk1C = 0x10;
    ent->unk34 = 0;
}

extern void func_80131E00(void *a0, s32 a1);

void func_8017FBE8(Unkstruct_801202A0 *a0) {
    s32 delta;
    s32 ret;

    switch (a0->unk34) {
    case 0:
        delta = rcos((a0->unk1C - 1) << 6) -
                rcos(a0->unk1C << 6);
        a0->unk20.m->head.unk18.w.unk18.u =
            a0->unk20.m->head.unk18.w.unk18.u + delta;
        a0->unk20.m->head.unk18.w.unk1A.u =
            a0->unk20.m->head.unk18.w.unk1A.u - (delta >> 3);
        a0->unk20.m->head.unk18.w.unk1C.u =
            a0->unk20.m->head.unk18.w.unk1C.u + delta;
        ret = ((s32(*)(void *))func_8012CBA4)(a0);
        if (ret & 0x1000) {
            func_80131E00((void *)a0, 0x12);
            break;
        }
        if ((ret & 0x2000) == 0) {
            guess_ClearVelocityAndSetGravity((void *)a0);
            a0->unk34 = 2;
            a0->unk1C = 0x3C;
            break;
        }
        if (a0->unk1C % 3 == 0) {
            guess_SpawnActorType1C(a0, 1);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            a0->unk34 = 1;
        }
        break;
    case 1:
        delta = rcos((a0->unk1C + 1) << 6) -
                rcos(a0->unk1C << 6);
        a0->unk20.m->head.unk18.w.unk18.u =
            a0->unk20.m->head.unk18.w.unk18.u + delta;
        a0->unk20.m->head.unk18.w.unk1A.u =
            a0->unk20.m->head.unk18.w.unk1A.u - (delta >> 3);
        a0->unk20.m->head.unk18.w.unk1C.u =
            a0->unk20.m->head.unk18.w.unk1C.u + delta;
        a0->unk1C = a0->unk1C + 1;
        if (a0->unk1C >= 0x10) {
            func_80131C78(a0);
        }
        break;
    case 2:
        ret = func_8012CBF4(a0);
        if (ret & 0xFF) {
            func_801800C0(a0);
        } else if (ret & 0x2000) {
            func_80131C78(a0);
        } else if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00((void *)a0, 0xD);
        }
        break;
    }

    if (a0->unk14.val > 0x100000) {
        a0->unk14.val = 0x100000;
    }
}


#define SHARED_FN func_8017FE4C
#include "../shared/ov/cls_d4bf69947077.h"
#undef SHARED_FN

void func_8017FE60(Unkstruct_801202A0 *a0) {
    u16 buf[3];
    s32 angle1;
    s32 angle2;
    s32 maskraw;
    s32 flags;
    s32 head1;
    s32 head2;
    s32 i;
    s32 ret1;
    s32 ret2;

    buf[0] = a0->unk4.i.hi.u;
    buf[1] = a0->unk8.i.hi.u;
    buf[2] = a0->unkC.i.hi.u;
    head1 = 0;
    head2 = 0;
    {
        s32 fieldval = (u16)a0->unk20.m->head.unk10.m.vy;
        angle1 = fieldval + 0x400;
        flags = (u16)a0->unk70;
        maskraw = flags & 0xF;
        angle2 = fieldval - 0x400;
    }

    if ((flags & 1) == 0) {
        s32 mask;
        s32 negoffset;
        i = 0;
        negoffset = -0x60000;
        mask = maskraw;
        while (i < 4) {
            func_801803F8(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            func_801803F8(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            i++;
        }
    } else {
        s32 mask;
        i = 0;
        mask = maskraw;
        for (; i < 4; i++) {
            ret1 = func_801803F8(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            ret2 = func_801803F8(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            if (ret1 != 0) {
                if (head1 != 0) {
                    *(s32 *)(ret1 + 0x2C) = head1;
                    *(s32 *)(head1 + 0x30) = *(s32 *)(head1 + 0x30) + 1;
                } else {
                    *(s32 *)(ret1 + 0x2C) = -1;
                    *(s32 *)(ret1 + 0x24) = (s32)a0;
                    head1 = ret1;
                }
            }
            if (ret2 != 0) {
                if (head2 != 0) {
                    *(s32 *)(ret2 + 0x2C) = head2;
                    *(s32 *)(head2 + 0x30) = *(s32 *)(head2 + 0x30) + 1;
                } else {
                    *(s32 *)(ret2 + 0x2C) = -1;
                    *(s32 *)(ret2 + 0x24) = (s32)a0;
                    head2 = ret2;
                }
            }
        }
    }

    guess_HideObjectModel((u8 *)a0);
    guess_RequestSound(0xA65, 0);
}

void func_801800C0(Unkstruct_801202A0 *a0)
{
    s32 flags;

    flags = (u16)a0->unk70;
    if (flags & 0x800) {
        if (flags & 0x10) {
            a0->unk2 = 5;
            a0->unkC1 = 0;
            a0->unk5C.h.unk5E = 0;
            a0->unk1C = 0x5A;
            a0->unk5C.h.unk5C = a0->unk78->unk2;
            a0->unk76 = a0->unk78->unk0.u;
            a0->unk4.i.hi.u = a0->unk88.w.unk88;
            a0->unk8.i.hi.u = a0->unk88.w.unk8A;
            a0->unkC.i.hi.u = a0->unk88.w.unk8C;
            a0->unk20.m->head.unk10.m.vx = 0;
            a0->unk20.m->head.unk10.m.vy = 0;
            a0->unkAA = 0;
            guess_UpdateActorModelMatrix(a0);
            return;
        }
    }
    func_8012C098((void *)a0);
}

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

extern s32 func_80182318_def(Unkstruct_801202A0 *a0, s32 a1) __asm__("func_8018016C");

s32 func_80182318_def(Unkstruct_801202A0 *a0, s32 a1)
{
    s32 *m;
    s32 b1[2];
    s32 b2[2];

    m = &D_80198E04;
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, m, b1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (m + 2), b2);
    if (func_80135888(a0->unk20.p, a0->unk58, (s32)b1, (s32)b2) == 0) {
        return 0;
    }
    guess_SetPlayerHit(1,
                  ((u16)a0->unk70 & 0xF) != 0 ? 0x2001 : 1,
                  a0->unk20.h->unk10.m.vy,
                  a1,
                  (s32)b2,
                  (s32)&guess_g_BoxHitNormalX);
    return 1;
}

/* func_8018023C -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * Same TU declares this at line 4712 (extern void func_8018023C(s32 a0);) and
 * calls it at line 4822. Callee set derived from already-matched siblings in
 * THIS TU (§160g): func_8017FD58 (line 3739, Ent_8017FD58 loop-array idiom),
 * func_8012CC88 (src/shared/engine_core.h DEFINE_func_8012CC88, the sp10/sp18
 * SVECTOR-from-0x3A/0x3E/0x42 pattern), and the ground-truth DEFINE_ bodies
 * for func_8012BC60 / func_8012B6D4 / func_8012B0B4 / func_8012CEB0 / func_8012ADE4.
 */

void func_8018023C(Unkstruct_801202A0 *a0) {

    Unkstruct_801202A0 *e;
    s32 i;
    s16 *mover;
    Rot1CDC off;
    s32 v0;
    SVECTOR sp10;
    SVECTOR sp18;

    e = guess_g_ObjectTable;
    i = 0;
    mover = (s16 *)((u8 *)a0 + 4);
    for (; i < 0x60; i++, e++) {
        if (e->unk0 == 0x17F && (s32)a0 != (s32)e &&
            func_8012BC60((VECTOR *)mover, (VECTOR *)&e->unk4.i.lo) < 0x1000) {
            off = func_8012B0B4(func_8012B6D4(mover, (s16 *)&e->unk4.i.lo), 0x41);
            sp18.vx = e->unk4.i.hi.u;
            sp18.vy = e->unk8.i.hi.u;
            sp18.vz = e->unkC.i.hi.u;
            sp18.vx += off.a;
            sp18.vz += off.b;
            sp10.vx = a0->unk38.h.unk3A;
            sp10.vy = a0->unk38.h.unk3E;
            sp10.vz = a0->unk38.h.unk42;
            v0 = func_8012CEB0(&sp10, &sp18, 0);
            if ((v0 & 0x2000) == 0) {
                func_8012ADE4((u8 *)a0);
                return;
            }
            a0->unk4.i.hi.u = sp18.vx;
            a0->unk8.i.hi.u = sp18.vy;
            a0->unkC.i.hi.u = sp18.vz;
            return;
        }
    }
}

#define SHARED_FN func_801803A4
#include "../shared/ov/cls_73b497e1b377.h"
#undef SHARED_FN

s32 func_801803F8(void *a0, s32 a1, s32 a2, s32 a3) {

    Unkstruct_8011DB30 *obj;
    Unkstruct_800B5BD8 *sub;
    s32 rvA;
    s16 rvB;
    s32 p1;

    p1 = a1;
    obj = (Unkstruct_8011DB30 *)(func_801290DC(0x41, (u8 *)a0));
    if (obj == 0) {
        return 0;
    }
    {
        s32 idx;

        rvA = rand();
        rvB = rvA;
        sub = obj->unk20.spr;
        sub->head.unk20.s = (s32) D_80198E14;
        idx = a3 & 0xF;
        {
            u16 *tbl = D_80198E20[idx];
            sub->head.unk24.b.unk27.u = (u8) tbl[2];
            sub->head.unk28.w.unk28.s = tbl[0];
            sub->head.unk28.w.unk2A.u = tbl[1];
        }

        if ((a3 & 0x8000) != 0) {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0x200 + 0x400;
            sub->head.unk18.w.unk1A.u = spd;
            sub->head.unk18.w.unk18.u = spd;
            obj->unk34.val.s = spd;
        } else {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0xC00 + 0x400;
            sub->head.unk18.w.unk1A.u = spd;
            sub->head.unk18.w.unk18.u = spd;
            obj->unk34.val.s = spd;
        }

        {
            s32 sign;
            s32 h;
            s32 mod128;
            s16 srcvec[4];
            s32 buf[8];
            s32 trailing[4];

            sign = -1;
            if ((rvB & 1) != 0) {
                sign = 1;
            }
            h = rvB;
            mod128 = h % 128;

            srcvec[2] = 0;
            trailing[1] = 0;
            trailing[0] = 0;
            trailing[2] = a2;

            srcvec[0] = (s16) (sign * mod128 - 0x300);
            srcvec[1] = (s16) (p1 + sign * (h % 0x300));

            RotMatrixZYX((SVECTOR *)srcvec, (MATRIX *)buf);
            ApplyMatrixLV(buf, trailing, ((u8 *)obj + 0x10));
            obj->unk1C.s = 0x2D;
        }
    }
    return (s32) obj;
}

#define SHARED_FN func_801805FC
#define SHARED_SLOT D_80198E30
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80180638(Unkstruct_8011DB30 *a0) {

    s32 ret;
    s32 partner;

    ret = func_801809E4(a0, &D_800D3918, 0x11);

    if ((ret & 0xFF) == 0) {
        if ((ret & 0x2000) != 0) {
            if (a0->unk2C.val.s == 0) {
                func_801292C8((u8 *)a0);
                return;
            }
            a0->unk1C.s = 0x1E;
            a0->unk2.s = 4;
            return;
        } else {
            if (a0->unk1C.s < 0x23) {
                a0->unk14.val.s += 0x10000;
                if (a0->unk2C.val.s != 0) {
                    a0->unk20.spr->head.unk24.b.unk27.u = 0x62;
                }
            }
            if (--a0->unk1C.s != 0) {
                return;
            }
        }
    }

    partner = a0->unk2C.val.s;
    if (partner != 0) {
        if (partner != -1) {
            *(s32 *)(partner + 0x30) -= 1;
        }
    }
    func_801292C8((u8 *)a0);
}

void func_8018071C(Unkstruct_8011DB30 *arg0) {
    s32 temp_v0;
    func_80180C10(arg0);
    if (arg0->unk30.val.s == 0) {
        arg0->unk2.s = 6;
        arg0->unk1C.s = 0;
    } else {
        temp_v0 = arg0->unk1C.s + 1;
        arg0->unk1C.s = temp_v0;
    }
}

extern s32 func_800132BC(s32 a0, s32 a1);

void func_80180770(Unkstruct_8011DB30 *a0) {

    s32 partner;
    s32 ret;

    if (func_80180B38(a0, -0x18000) == 0) {
        func_801292C8((u8 *)a0);
    } else {
        partner = a0->unk2C.val.s;
        a0->unk14.val.s = 0x18000;

        if (a0->unk1C.s >= 0x150) {
            *(s32 *)(partner + 0x30) -= 1;
            func_801292C8((u8 *)a0);
        } else {
            SVECTOR sp10;
            SVECTOR sp18;
            s32 pad[4];

            func_80180C10(a0);
            func_801809E4(a0, &D_800D3918, 0);

            sp10.vx = a0->unk4.i.hi.u;
            sp10.vy = 0;
            sp10.vz = a0->unkC.i.hi.u;
            sp18.vx = *(u16 *)(partner + 0x6);
            sp18.vy = 0;
            sp18.vz = *(u16 *)(partner + 0xE);

            ret = func_800132BC((s32)&sp10, (s32)&sp18);
            if (ret < 0x41) {
                *(s32 *)(partner + 0x30) -= 1;
                a0->unk2.s = 5;
            }
            a0->unk1C.s += 1;
        }
    }
}

#define SHARED_FN func_8018087C
#include "../shared/ov/cls_61a817931067.h"
#undef SHARED_FN


void func_801808B0(Unkstruct_8011DB30 *param_1)
{
    if (--param_1->unk1C.s == 0) {
        if (param_1->unk2C.val.s == -1) {
            param_1->unk2.s = 1;
        } else {
            param_1->unk2.s = 2;
            param_1->unk1C.s = 0;
        }
    }
}

void func_801808F0(Unkstruct_8011DB30 *arg0) {
    Unkstruct_8011DB30 *s0 = arg0;

    do { func_80180C10(s0); } while (0);
    if (s0->unk2C.fx->unk0 == 0) {
        func_801292C8((u8 *)s0);
    }
    s0->unk1C.s += 1;
}

void func_80180948(Unkstruct_8011DB30 *a0) {
    struct S8012C658 sp10;

    func_80180C10(a0);
    a0->unk1C.s += 1;
    if (a0->unk1C.s >= 0x1F) {
        sp10.unk0.u = a0->unk4.i.hi.u;
        sp10.unk2.u = a0->unk8.i.hi.u;
        sp10.unk4.u = a0->unkC.i.hi.u;
        sp10.unk6.u = 0x17F;
        sp10.unk8.u = 0x8000;
        sp10.unkA.u = 0;
        sp10.unk10 = 0;
        sp10.unkE.u = 0;
        sp10.unkC.u = 0x7FFF;
        func_8012C51C((void *)&sp10, (Unkstruct_801202A0 *)a0->unk24.w.unk24.val);
        func_801292C8((u8 *)a0);
    }
}

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_801809E4
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN

s32 func_80180B38(Unkstruct_8011DB30 *a0, s32 a1)
{
    Unkstruct_8011DB30 *partner;
    s32 pad[4];
    Blk20_80180B38 mat;
    s32 ang;
    s32 trailing[4];

    partner = (Unkstruct_8011DB30 *)CAST_WIDTH(s32, (u8 *)a0, 0x2C);
    if (partner->unk0 == 0) {
        return 0;
    }

    mat = D_800AE620;
    ang = func_8012B6D4((s16 *)((u8 *)a0 + 4), (s16 *)((u8 *)partner + 4));
    RotMatrixY(ang, &mat);

    trailing[1] = 0;
    trailing[0] = 0;
    trailing[2] = a1;
    ApplyMatrixLV(&mat, trailing, (u8 *)a0 + 0x10);
    return 1;
}


#define SHARED_FN func_80180C10
#include "../shared/ov/cls_b8c9c9abd693.h"
#undef SHARED_FN

#define SHARED_FN func_80180C70
#define SHARED_SLOT D_80198EC4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180CAC(Unkstruct_801202A0 *a0) {
    s32 p;
    s32 q;
    p = a0->unk2;
    q = (s32)&D_80198E4C;
    a0->unkD0.val = q;
    a0->unkCC.val = q;
    a0->unkE0.val = *(s32 *)q;
    p += 1;
    a0->unk2 = p;
}

void func_80180CD4(a0)
s32 *a0;
{
    s32 v0;
    Unkstruct_80180CD4 *v1;
    s32 a1;

    v0 = a0[56];
    if (v0 == 0) {
        return;
    }
    v0 -= 1;
    a0[56] = v0;
    if (v0 > 0) {
        return;
    }
    v1 = (Unkstruct_80180CD4 *)a0[52];
    v1 += 1;
    a1 = v1->unk0;
    if (a1 & 0x40000000) {
        v1 = (Unkstruct_80180CD4 *)a0[51];
    } else if (a1 < 0) {
        a0[56] = 0;
        return;
    }
    v0 = v1->unk0;
    a0[52] = (s32)v1;
    a0[56] = v0;
    guess_AllocRenderWorkRecord(v1->unk4);
}



/* func_80180D54 — "spawn a paired effect entity above/below the actor" template
 * (family exemplar, 15 members / 1455 templatable instructions).
 *
 * Declaration provenance (all verified against the whole TU in one pass, cookbook §135-8):
 *   ((void (*)(s32, s32))guess_StartActorSequence)(s32,s32)          — TU col-0 decl (lines 3488/3771/…/4781), identical form
 *   guess_SpawnActor(s32,s32,s32)      — TU col-0 decl (lines 2524/3721/3772/4935)
 *   guess_FreeActor(void *)           — TU col-0 decl (lines 3545/4016/…/5226)
 *   guess_SnapActorToGround(u8 *)             — TU col-0 decl (line 4208)
 *   func_8012CEB0(s32,s32,s32)      — TU fn-scope decl (line 4404), same signature
 *   func_8002AC00(s32)              — TU fn-scope decl (line 5085), same signature
 *   guess_InitModelObject(s32,s32)          — NOT declared in this TU; form copied from
 *                                     src/shared/engine_core.h:8751 so it can never clash
 *   D_801A257C / D_801A9CC0         — real dlabels in asm/ov_SC02_026/data/tail.data.s
 *                                     (0x801B5A4C / 0x801BD190), declared nowhere else
 *
 * Codegen notes (each closed a residual):
 *  - The buf[8] halfword-pair setup is the byte-verified twin of func_801843AC in THIS TU
 *    (line 4403): the three $2/$3/$7 register pins reproduce the original's temp allocation,
 *    and the doubled buf[1]/buf[5] stores are real — the ±8 adjust is a second store, so the
 *    scheduler emits sh/sh then sh/sh with a single lhu of a0+0xA (cookbook §135-4: the list
 *    scheduler preserves the relative order of disambiguable stores).
 *    Third temp lands in $a3 (not $a2 as in func_801843AC) because $a2 is already pinned to
 *    the literal-0 third argument here.
 *  - `>= 0x10` (not `< 0x10` with swapped arms) is what puts the guess_FreeActor arm in the
 *    fall-through position and the guess_SnapActorToGround arm behind the `j`.
 *  - The `s16 t` temp on line ~72 is load-BEFORE-stores in SOURCE. Without it the lhu of
 *    a0+0x100 cannot hoist above the two ent-relative stores — §135-2's MEM_IN_STRUCT_P
 *    escape does NOT apply here because those stores have varying (register) addresses, so
 *    true_dependence() keeps the edge. Source order is the only lever; costs one nop otherwise.
 *  - The do/while's `sll/sra` pair is CSE store-forwarding: `*(u16*)` read for the += keeps
 *    the HImode load (result is truncated), then the signed compare must materialize the
 *    sign extension of the just-stored register.
 */

void func_80180D54(Unkstruct_801202A0 *a0) {

    u16 buf[8];
    Unkstruct_801202A0 *ent;
    u16 saved;
    u16 v0;
    u16 v1;
    u16 a3;
    u16 tmp0;

    func_8002AC00(0xD);
    if (a0->unk0 != 0) {
        tmp0 = a0->unk4.i.hi.u;
        v0 = tmp0;
        buf[0] = v0;
        buf[4] = v0;

        v1 = a0->unk8.i.hi.u;
        v0 = v1 - 8;
        buf[1] = v1;
        buf[5] = v1;

        a3 = a0->unkC.i.hi.u;
        buf[1] = v0;
        buf[5] = (v1 + 8);
        buf[2] = a3;
        buf[6] = a3;

        if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) == 0) {
            if ((a0->unk100.h & 0x8000) == 0) {
                saved = a0->unk20.m->head.unk10.m.vy;
                guess_InitModelObject(a0->unk20.p, (s32)&D_801A257C);
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9CC0);
                a0->unk20.m->head.unk10.m.vy = saved;
                ent = guess_SpawnActor(0x12C, 1, (s32)a0);
                if (ent != 0) {
                    if (a0->unk8.i.hi.s >= 0x10) {
                        guess_FreeActor((void *)ent);
                    } else {
                        ent->unk20.m->head.unk10.m.vy = saved;
                        guess_SnapActorToGround((u8 *)ent);
                        if (a0->unk70 == 5) {
                            s16 t = a0->unk100.h;
                            ent->unk70 = 6;
                            ent->unkFE.h = 1;
                            ent->unk100.h = t;
                            do {
                                guess_SpawnActor(0x12F, 5, ent);
                                ent->unkFE.h = (u16)ent->unkFE.h + 3;
                            } while (ent->unkFE.h < 0x10);
                            ent->unkFE.h = 0;
                        }
                    }
                }
            }
        }
    }
}

void func_80180ED8(Unkstruct_801202A0 *a0) {

    extern u8 D_801A8490[];

    s16 state = a0->unk70;

    if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)(D_8019C1E8 + state * 0x34)) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        s16 state2;
        u16 saved;

        a0->unkC0 = 1;
        a0->unkB4 = -0x401;
        func_80143970((void *)a0);

        state2 = a0->unk70;
        switch (state2) {
            case 0:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8BC8);
                a0->unk2 = 1;
                guess_ClearVelocityAndSetGravity((void *)a0);
                saved = (u16)a0->unkFC.h;
                a0->unkBC = D_8019C320;
                a0->unkFC.h = 0;
                a0->unk100.h = saved;
                break;
            case 2:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8490);
                saved = (u16)a0->unkFC.h;
                a0->unk2 = 9;
                a0->unkBC = D_8019C3C0;
                a0->unk100.h = saved;
                break;
            case 1:
            case 3:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9B40);
                a0->unk2 = 6;
                a0->unkBC = D_8019C408;
                break;
            case 4:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8BC8);
                a0->unk2 = 0xD;
                guess_ClearVelocityAndSetGravity((void *)a0);
                a0->unkBC = D_8019C320;
                a0->unkFC.h = 0x1E;
                break;
            case 5:
                if (a0->unkFC.h != 0) {
                    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A99C0);
                    a0->unk2 = 0xE;
                    a0->unk20.m->head.unk10.m.vy = rand() & 0xFFF;
                } else {
                    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8BC8);
                    a0->unk2 = 1;
                }
                guess_ClearVelocityAndSetGravity((void *)a0);
                a0->unkBC = D_8019C320;
                a0->unkFE.h = 1;
                do {
                    guess_SpawnActor(0x12F, 5, (s32)a0);
                    a0->unkFE.h = (u16)a0->unkFE.h + 1;
                } while (a0->unkFE.h < 6);
                a0->unkFE.h = 0;
                break;
            }
        guess_UpdateActorModelMatrix((s32)a0);
    }
}


/* func_801810FC — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (237 ins)
 *
 * §136c SIBLING-FIRST provenance (nothing here was derived from the .s that could be copied):
 *   - the rsin / rcos / func_80133784 trig+collide block is copied VERBATIM
 *     from the already-banked SAME-TU sibling func_80183B04 (TU:4468), including the
 *     `s32 r; r = 0x30;` non-const multiplier (T1) and the `V8_801810FC {u16 x,y,z,w}` locals.
 *   - the RotTransPers + positional-sound block follows the byte-proven RTP_SND() macro in
 *     src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480 — which used $a0-PINNED SCOPES on
 *     &guess_g_CameraWsMatrix to rematerialise the lui/addiu before EACH call instead of letting CSE
 *     hoist the address into a callee-saved pseudo.  P40 T10, lever-free: one block-local
 *     `r4` set to &guess_g_CameraWsMatrix, then reassigned to `v` before SetTransMatrix(&guess_g_CameraWsMatrix);
 *     r4 then feeds RotTransPers.
 *   - the `*(u16*)(*(s32*)(a0+0x20)+0x12) = *(u16*)(...) + d;` accumulate form is copied from
 *     the SAME-TU sibling func_80180C80 (TU:3936).
 *
 * THE FOUR LEVERS THAT CLOSED IT (each one MOVED the count; recorded for the cookbook):
 *
 *  1. §136 L1 — `r = 0x30` MUST BE ITS OWN LOCAL, and the two guess_GetAngleStepToward results must be
 *     per-arm block-scoped locals (`s32 d`).  Sharing one `s32 r` across all three sites makes
 *     it a GLOBAL allocno; as a BLOCK-LOCAL one it is handed $s0 by local-alloc (which runs
 *     BEFORE global-alloc), which then forces the actor — it conflicts with r — onto $s1 and
 *     lets `anim` (which does not conflict) take $s0.  One shared local ⇒ $s0/$s1 swapped
 *     across the ENTIRE function (98 mismatches).
 *
 *  2. BLKmode STACK SLOTS ARE ROUNDED TO 8.  `u16 sxy[2]` (4 bytes) occupies EIGHT bytes and
 *     pushed z/flag from sp+0x4C/0x50 to sp+0x50/0x54.  A scalar `s32 sxy` read through
 *     `*(u16 *)&sxy` keeps the 4-byte slot.  (Same reason the RTP_SND sibling packs its
 *     sxy/z/flag into ONE struct.)  `s32 mv[4]` + `V8_801810FC pad[2]` are the 0x10..0x2F filler that
 *     makes vars = 0x48 ⇒ frame 0x68.
 *
 *  3. (was) §21 ZERO-BYTE RE-TIE on `vol`.  Both magic-multiplies write the same match_scratch, so
 *     sched1 (the PRE-reload pass — verified with -fno-schedule-insns/-insns2) is free to swap
 *     them and always hoisted the PAN multiply first, inverting the whole tail schedule and
 *     losing the mfhi→mult hazard nop.  Source statement order does NOT move it (9 spellings
 *     swept, all identical); the first pass used a re-tie (+2 ins and 33 mismatches without it).
 *     P40 T10, lever-free: the volume reuses `av` (`av = ((0xA0 - av) * 0x7F) / 0xA0;`), no
 *     separate `vol` local; this spelling matches without the re-tie.
 *
 *  4. REUSE ONE VARIABLE FOR X AND PAN.  gcc-2.7.2 has no live-range splitting, so one C local
 *     == one hard register: writing `sx = (sx + 0xA0) / 0x14;` (instead of a fresh `pan`) is
 *     what keeps the pan field in $a2 — a separate `pan` local is a fresh allocno and takes the
 *     dying $v1 instead.  Register PINS on `pan` made it WORSE (6 → 10): a local `register`
 *     var is the hard reg for its whole range and evicts the block's temps.  The first pass
 *     pinned `av` to $a1; P40 T10 dropped that pin (av doubles as the volume, above).
 *     Sub-lever: `pan = pan << 8;` must be an IN-PLACE statement (`sll $a2,$a2,8`), not
 *     `(pan << 8)` in the expression — reorg can only steal the shift into the bne delay slot
 *     when it is dead on the fall-through, i.e. when dest == src.  That is the last +1 ins.
 *     Sub-lever: the OR must be spelled `vol | (0x3000 | sx)`.  fold's `associate:` rewrites
 *     `(VAR|CON)|ARG1` to `(CON|ARG1)|VAR`, which is what puts `ori ...,0x3000` on VOL and the
 *     plain `or` on the pan field — and this nesting is the only one of six spellings that
 *     also gets the commutative `or`'s operand order right.
 *
 * DECLARATION SURFACE (RE-AUDITED against the WHOLE TU — above AND below the splice point).
 *   The first audit only looked ABOVE the INCLUDE_ASM at TU:4680 and wrongly concluded that
 *   guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix "appear nowhere".
 *   They are all declared by the banked sibling func_8018389C at TU:4846-4857, i.e. BELOW the
 *   splice, and cc1 reports only the FIRST conflict — so the byte-correct body was refused with
 *     "conflicting types for guess_DistSqXZToPoint / guess_YawToPoint".
 *   Every symbol below now carries the TU's ONE existing spelling VERBATIM; where the type
 *   disagreed with what this body wants, the disagreement is pushed to a cast at the USE site
 *   (lever A), which is zero-byte — re-verified MATCH (237 ins) after the change.
 *
 *   copied VERBATIM from their existing TU spellings —
 *     ((void (*)(s32, s32))guess_StartActorSequence)(TU:3527 et al), guess_GetAngleStepToward (4163/4240/4848),
 *     guess_SetVelocityXZFromLocal (4164/4241/4697/4849), func_8012CBA4 (4343/4699/4850),
 *     rsin (2206/4700), rcos (2205/4701), func_80133784 (599/4702),
 *     guess_RequestSound (59/4855), SetRotMatrix / SetTransMatrix (2646/2647/4852/4853),
 *     RotTransPers (4854/5017), guess_g_CameraWsMatrix (4857/5025), D_801A8BC8 (5378),
 *     func_8012BD3C (4851),
 *     guess_DistSqXZToPoint (4846, `extern void guess_DistSqXZToPoint(s32 a0, u16 *a1)`)  <- CONFORMED,
 *     guess_YawToPoint (4847, `extern s32 guess_YawToPoint(void *a0, void *a1)`) <- CONFORMED.
 *   USE-SITE casts that absorb the two conformed types (same idiom as the sibling at TU:4876) —
 *     ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim)   -- void-declared, returns s32
 *     guess_YawToPoint((void *)(a0 + 4), (void *)anim)           -- s32 args -> void * params
 *   NOT declared anywhere in the TU (so this form is free) — D_801A8538 only.
 *     D_801A8538 is a real dlabel in asm/ov_SC02_026/data/tail.data.s:60402.
 *   func_801810FC itself has NO prototype anywhere in the TU or in any included header (only
 *   the INCLUDE_ASM at 4680), so no §37/§124 asm-label alias is needed on the defined symbol.
 *   The TU includes ../shared/engine_core.h but expands ZERO DEFINE_func_*()/DEFINE_data_*()
 *   macros (verified by grep), so that header contributes no file-scope declaration here.
 *   The conformed guess_YawToPoint type is also the fleet-dominant one (engine_core.h:3723) and
 *   RotTransPers' is the one engine_core.h:108 uses, so both stay compatible if a macro is
 *   ever spliced in.
 */


void func_801810FC(Unkstruct_801202A0 *a0) {

    s32 mv[4];   /* sp+0x10 : the 4-word block handed to guess_SetVelocityXZFromLocal */
    V8_801810FC pad[2];   /* sp+0x20 : gcc's own area (vars must be 0x48 for a 0x68 frame) */
    V8_801810FC sp30;     /* sp+0x30 : func_80133784 arg1 */
    V8_801810FC sp38;     /* sp+0x38 : func_80133784 arg2 */
    s16 v[4];    /* sp+0x40 : RotTransPers arg0 */
    s32 sxy;     /* sp+0x48 : DVECTOR — see lever 2, a u16[2] here costs 8 bytes */
    s32 z;       /* sp+0x4C */
    s32 flag;    /* sp+0x50 */
    SVECTOR *anim;
    s32 r;
    s32 t;

    if (a0->unk72 & 0x4000) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A8BC8);
        a0->unkFE.h = 0;
    }

    anim = &a0->unk88.sv;
    a0->unkFC.h = (u16)a0->unkFC.h + 1;
    if (guess_DistSqXZToPoint(a0, anim) >= 0x1000) {
        s32 d = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                              guess_YawToPoint(&a0->unk4, anim), 0x20);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + d;
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy & 0xFFF;
    }

    mv[0] = 0;
    mv[1] = 0;
    mv[2] = -(a0->unkFC.h << 17) / 0x18;
    guess_SetVelocityXZFromLocal(a0, mv);

    if ((((s32 (*)(void *))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 d;
        a0->unk4.val = a0->unk38.w.w38;
        a0->unk8.val = a0->unk38.w.w3C;
        a0->unkC.val = a0->unk38.w.w40;
        d = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                          guess_YawToPoint(&a0->unk4, anim), 0x20);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + d;
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy & 0xFFF;
    }

    t = rsin(a0->unk20.m->head.unk10.m.vy & 0xFFF);
    r = 0x30;
    sp30.vx = a0->unk4.i.hi.u - ((t * r) >> 12);
    sp30.vy = a0->unk8.i.hi.u - 0x20;
    t = rcos(a0->unk20.m->head.unk10.m.vy & 0xFFF);
    sp30.vz = a0->unkC.i.hi.u - ((t * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        a0->unk4.val = a0->unk38.w.w38;
        a0->unkC.val = a0->unk38.w.w40;
    }

    if (a0->unkFE.h == 0 && func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A8538);
        a0->unk2 = 2;
        v[0] = a0->unk20.m->unk34.f.unk48;
        v[1] = a0->unk20.m->unk34.f.unk4C;
        v[2] = a0->unk20.m->unk34.f.unk50;
        {
            void *r4;   /* the matrix, then the input vector: the reassignment ends cse's &guess_g_CameraWsMatrix */
            r4 = &guess_g_CameraWsMatrix;
            SetRotMatrix(r4);
            r4 = v;
            SetTransMatrix(&guess_g_CameraWsMatrix);
            RotTransPers(r4, &sxy, &z, &flag);
        }
        if (flag >= 0 && (u32)((*(u16 *)&sxy + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((*((u16 *)&sxy + 1) + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx;                             /* screen X, then REUSED as the pan field */
            s32 av;      /* |X|, then the volume */
            sx = (s16)*(u16 *)&sxy;
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            av = ((0xA0 - av) * 0x7F) / 0xA0;
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;                       /* in place, so reorg can steal it */
            guess_RequestSound(0xA9B, (av | (0x3000 | sx)) & 0xFFFF);
        }
    }

    if (a0->unkFC.h == 0x18) {
        a0->unkFC.h = 0;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_SetVelocityXZFromLocal  TU:3931/4008/4455/4529
 *   guess_TurnStepToTarget  TU:4456/4528   (not declared above the splice; same form)
 *   func_8012CBA4  TU:4110/4457   (void return -> cast at the use site)
 *   rsin  TU:2206/3652/4190/4458
 *   rcos  TU:2205/3651/4459
 *   func_80133784  TU:599/855/4460
 *   guess_DistSqToPlayer  TU:3928/4005/4461
 *   func_8012BDBC  TU:4462/5984
 *   guess_StartActorSequence  TU:3527/3810/…/4463 (23 decls, all this form)
 *   rand           TU:957/4154/4189/4214/4622
 *   D_801A96D0     TU:4800/5275/5298 as `extern u8 D_801A96D0[]`
 * D_801A94C8 / D_801A8E48 appear nowhere else in the TU; same canonical form. */

void func_801814B0(Unkstruct_801202A0 *a0) {

    s32 sp10[4];
    V8_801814B0 pad[2];
    V8_801814B0 sp30;
    V8_801814B0 sp38;
    s32 t;
    s32 r;
    s32 v;

    a0->unkFC.h = (u16)a0->unkFC.h + 1;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = (a0->unkFC.h * -0x20000) / 0x24;
    guess_SetVelocityXZFromLocal(a0, sp10);

    a0->unk20.m->head.unk10.m.vy += guess_TurnStepToTarget(a0, 0x10);
    a0->unk20.m->head.unk10.m.vy &= 0xFFF;

    if ((((s32 (*)(void *))func_8012CBA4)(a0) & 0x6000) == 0) {
        a0->unk4.val = a0->unk38.w.w38;
        a0->unk8.val = a0->unk38.w.w3C;
        a0->unkC.val = a0->unk38.w.w40;
    }

    v = rsin(a0->unk20.m->head.unk10.m.vy & 0xFFF);
    r = 0x30;
    sp30.vx = a0->unk4.i.hi.u - ((v * r) >> 12);
    sp30.vy = a0->unk8.i.hi.u - 0x20;
    v = rcos(a0->unk20.m->head.unk10.m.vy & 0xFFF);
    sp30.vz = a0->unkC.i.hi.u - ((v * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        a0->unk4.val = a0->unk38.w.w38;
        a0->unkC.val = a0->unk38.w.w40;
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x1001) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            s32 s;
            if ((rand() & 3) == 0) {
                ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A94C8);
                s = 0x5;
            } else {
                ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A8E48);
                s = 0xF;
            }
            a0->unk2 = s;
        }
    }
    if (t > 0x40000) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A96D0);
        a0->unk2 = 1;
        a0->unkFC.h = 0;
        a0->unkFE.h = 1;
    }
    if (a0->unkFC.h == 0x24) {
        a0->unkFC.h = 0;
    }
}



/* func_801816F0 — ov_SC02_026 jr_8017C180 family exemplar (15 members).
 *
 * §136c sibling-first: the RTP + positional-sound tail is the byte-proven
 * RTP_SND block from src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480
 * (func_8017E120) — `u16 sxy[2]`, the `(u32)((sxy[i] + K) & 0xFFFF) < N`
 * range tests, the explicit `(s16)sxy[0]` sign-extension (sll/sra off the
 * already-loaded lhu), and the $a0-pinned scopes that REMATERIALISE
 * &guess_g_CameraWsMatrix per call instead of letting CSE hoist it into a callee-saved
 * register (which would shove the actor out of $s0).
 *
 * The head (guess_GetAngleStepToward accumulate + &0xFFF) copies the form banked at
 * TU:3941 (func_80180C80) / TU:4478 (func_80183B04).  Head + RTP were right on
 * the first compile (115/154); the panner tail took SIX levers, each measured:
 *
 *  1. FRAME PADDING (idiom 6).  Locals start at sp+0x10 (the o32 outgoing-arg
 *     area) but the RTP block is at sp+0x20, so 16 bytes of padding precede it.
 *     It must be an AGGREGATE — a scalar becomes a pseudo and vanishes; only
 *     assign_stack_local aggregates size the frame.  vars 0x28 => frame 0x48.
 *
 *  2. THE abs TESTS `x`, NOT `ax`.  Target is
 *         bgez $a2,L / addu $a1,$a2,$zero (DELAY SLOT) / negu $a1,$a2 / L:
 *     i.e. `ax = x; if (x < 0) ax = -x;`.  The textbook `if (ax < 0) ax = -ax;`
 *     makes the branch DEPEND on the copy, so reorg cannot sink `move ax,x`
 *     into the delay slot: it emits the copy first and fills the slot with the
 *     divide magic's `lui` (12 off).  `__builtin_abs` is the WRONG lever here —
 *     it is one abssi2 insn, the block never splits, and the whole divide pair
 *     re-schedules (22 off).
 *
 *  3. $a1-PIN ON THE abs RESULT (§40 / ov_SC03_006_jr_8012ACE0.c:816).
 *     Unpinned, local-alloc's combine_regs ties the abs dest to its dying input
 *     and every downstream register shifts (12 off).  Pin ONLY the abs result:
 *     pinning `x` or the pan quotient re-seats the divide chain (17 / 8 off).
 *
 *  4. ZERO-BYTE RE-TIE ON `vol` (§21 / S4).  Both divides share one HI/LO, so
 *     the scheduler must choose which `mult` issues first, and priority is
 *     height-to-block-end: the pan quotient feeds the `bne`, so it wins and the
 *     vol chain sinks (41 off, -2 ins).  A NON-volatile
 *     `__asm__("" : "=r"(vol) : "0"(vol));` gives `vol` a free in-block
 *     consumer, flipping the chains back to the target's
 *     `mult / mfhi $t1 / addiu / nop / mult` (that `nop` is the mfhi->mult
 *     hazard and IS in the target).  A *volatile* asm over-serialises (35 off).
 *
 *  5. THE PAN QUOTIENT IS THE SAME VARIABLE AS `x` (§136 L1 — the Ghidra seed
 *     had this right, it reuses iVar5).  Target's `subu $a2,$v1,$v0` puts the
 *     quotient back in x's register; a separate `pan` local is a fresh global
 *     allocno and takes $v1 (earlier in REG_ALLOC_ORDER) — 6 off, and no pin
 *     fixes it.
 *
 *  6. 0x3000 IN A LOCAL, NOT A LITERAL.  fold reassociates
 *     `(vol | 0x3000) | pan` into `vol | (pan | 0x3000)`, landing the `ori` on
 *     the shifted pan — in EVERY literal spelling swept (2-5 off).  Hoisting it
 *     into `flg` leaves no constant for fold to move, and keeping the OR inside
 *     the call ARGUMENT preserves the target's `addiu $a0,0xA9B` -> `ori` ->
 *     `or` order (a standalone `vol |= 0x3000;` statement fixes the tree but
 *     swaps those two, 2 off).
 *
 * Declarations: guess_GetAngleStepToward / guess_SetVelocityXZFromLocal / func_8012CBA4 /
 * SetRotMatrix / SetTransMatrix / guess_RequestSound / D_8019C480 are copied
 * VERBATIM from the TU (lines 3930, 3931, 4110, 2646, 2647, 59, 4464).
 * guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix
 * appear NOWHERE in the TU, so the fleet-dominant forms are used and the
 * return value of the `void`-declared guess_DistSqXZToPoint is taken through a cast
 * at the call site (idiom 9).
 */


void func_801816F0(Unkstruct_801202A0 *a0) {

    /* locals start at sp+0x10 (the 16-byte outgoing-arg area).  The first
       16 bytes are unreferenced in this function but are part of the
       frame — vars must be 0x28, i.e. frame 0x48. */
    struct {
        s32 pad0[4];   /* sp+0x10 */
        s16 v[3];      /* sp+0x20 */
        s16 pad1;      /* sp+0x26 */
        u16 sxy[2];    /* sp+0x28 */
        s32 z;         /* sp+0x2C */
        s32 flag;      /* sp+0x30 */
    } L;
    void *p88;

    p88 = (void *)((u8 *)a0 + 0x88);

    if (((s32 (*)(void *, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88) >= 0x1000) {
        s32 r = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                              guess_YawToPoint((void *)((u8 *)a0 + 4), p88), 0x20);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + r;
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy & 0xFFF;
    }

    guess_SetVelocityXZFromLocal(a0, D_8019C480);

    if ((((s32 (*)(void *))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 r2;
        a0->unk4.val = a0->unk38.w.w38;
        a0->unk8.val = a0->unk38.w.w3C;
        a0->unkC.val = a0->unk38.w.w40;
        r2 = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy,
                           guess_YawToPoint((void *)((u8 *)a0 + 4), p88), 0x20);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + r2;
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy & 0xFFF;
    }

    if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        a0->unk2 = 7;
        L.v[0] = a0->unk20.m->unk34.f.unk48;
        L.v[1] = a0->unk20.m->unk34.f.unk4C;
        L.v[2] = a0->unk20.m->unk34.f.unk50;
        /* The target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call.  The
         * second call names the object through a second declaration of the same
         * symbol: its SYMBOL_REF string is a different pointer, so cse does not
         * unify the two address pseudos into one callee-saved register. */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers(L.v, L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 vol = x;
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 0x7F) / 0xA0;
            x = (x + 0xA0) / 0x14;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            guess_RequestSound(0xA9B, (vol | (0x3000 | x)) & 0xFFFF);
        }
    }
}

void func_80181958(Unkstruct_801202A0 *a0) {

    V8_80181958 pad[2];
    V8_80181958 sp20;
    V8_80181958 sp28;
    s32 t;
    s32 r;
    s32 v;

    guess_SetVelocityXZFromLocal(a0, D_8019C480);
    a0->unk20.m->head.unk10.m.vy += guess_TurnStepToTarget(a0, 0x10);
    a0->unk20.m->head.unk10.m.vy &= 0xFFF;

    if ((((s32 (*)(void *))func_8012CBA4)(a0) & 0x6000) == 0) {
        a0->unk4.val = a0->unk38.w.w38;
        a0->unk8.val = a0->unk38.w.w3C;
        a0->unkC.val = a0->unk38.w.w40;
    }

    v = rsin(a0->unk20.m->head.unk10.m.vy & 0xFFF);
    r = 0x30;
    sp20.vx = a0->unk4.i.hi.u - ((v * r) >> 12);
    sp20.vy = a0->unk8.i.hi.u - 0x20;
    v = rcos(a0->unk20.m->head.unk10.m.vy & 0xFFF);
    sp20.vz = a0->unkC.i.hi.u - ((v * r) >> 12);
    sp28.vx = sp20.vx;
    sp28.vy = sp20.vy + 0x60;
    sp28.vz = sp20.vz;

    if ((func_80133784(1, &sp20, (s32)&sp28) & 0x6000) == 0) {
        a0->unk4.val = a0->unk38.w.w38;
        a0->unkC.val = a0->unk38.w.w40;
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x2401) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            a0->unk2 = 0x11;
            ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A9188);
        }
    }
    if (t > 0x40000) {
        a0->unk2 = 6;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_RequestSound  TU:59/3245/3279/4619/4909/…  `void (s32,s32)`
 *   guess_DistSqToPlayer  TU:3928/4005/4461            `s32 (s32)`
 *   guess_StartActorSequence  TU:3527/3810/…/4463          `void (s32,s32)` (23 decls, all this form)
 *   guess_TurnStepToTarget  TU:4456/4528                 `s32 (s32,s32)`
 *   guess_SetVelocityXZFromLocal  TU:3931/4008/4455/4529       `void (s32,s32)`
 *   func_8012CBCC  TU:3907/3932/4530            `void (s32)`
 *   SetRotMatrix  TU:2646                      `void (void *)`
 *   SetTransMatrix  TU:2647                      `void (void *)`
 *   guess_g_PlayerPosY     TU:1793/4533                 `u16` -> cast to s16* at the use site
 *   D_8019C1B8     TU:4722 (block scope)        `s32`  -> `(s32)&D_8019C1B8 | …` (line 4753)
 * RotTransPers / guess_g_CameraWsMatrix are not declared in this TU; the forms below are the
 * fleet-canonical ones (ov_SC02_026_jr_80140608.c:416/2312, o0c.c:365/371).
 * D_801A9CD8 / D_8019C48C appear nowhere else in the TU (real dlabels in
 * asm/ov_SC02_026/data/tail.data.s:61984 / :47419); same canonical `extern s32` form
 * as the neighbouring D_801BD190 (TU:4385). */

void func_80181B00(Unkstruct_801202A0 *a0) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* sp+0x10 local block.  Frame is 0x38 = 0x10 outgoing args + 0x20 vars +
     * 8 saved regs ($s0,$ra), so the vars block is 12 bytes larger than the
     * fields this function actually touches -> trailing `unused[3]`. */
    struct {
        s16 v[3];      /* sp+0x10 */
        s16 pad0;      /* sp+0x16 */
        u16 sxy[2];    /* sp+0x18 */
        s32 z;         /* sp+0x1C */
        s32 flag;      /* sp+0x20 */
        s32 unused[1]; /* sp+0x24 */
    } L;
    s16 x;
    s32 y;

    if (a0->unk94 == 0xD) {
        L.v[0] = a0->unk20.m->unk34.f.unk48;
        L.v[1] = a0->unk20.m->unk34.f.unk4C;
        L.v[2] = a0->unk20.m->unk34.f.unk50;
        /* $a0-pinned scopes force the &guess_g_CameraWsMatrix constant to be rematerialised
         * per call (cookbook §88a); otherwise CSE parks it in a callee-saved reg
         * and mis-seats every register in the function. */
        { void *r4; r4 = &D_800AF648_b; SetRotMatrix(r4); }
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers(L.v, L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 vol = (s16)L.sxy[0];
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 127) / 160;
            guess_RequestSound(0x702, (vol | 0x1000) & 0xFFFF);
        }
    }

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        s16 c;
        c = (u16)a0->unk100.rot.vy + 1;
        a0->unk100.kSC02_035_80181E98.unk102 = c;
        if (c >= 0x78) {
            if (((u16)a0->unk100.h & 0x2000) == 0) {
                ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A9CD8);
                a0->unk2 = 10;
                a0->unk100.kSC02_035_80181E98.unk102 = 0;
                a0->unk58 = (s32)&D_8019C1B8 | 0x40000000 | 0x20000000;
            }
        }
    }

    a0->unk20.m->head.unk10.m.vy += guess_TurnStepToTarget(a0, 0x10);
    CAST_ALIAS(u16, a0->unk20.val, 0x12) &= 0xFFF;

    x = a0->unk8.i.hi.s;
    y = *(s16 *)&guess_g_PlayerPosY;
    if (x <= y - 0x100) {
        a0->unk8.i.hi.u = x + 0x8;
    } else if (x >= y - 0x80) {
        a0->unk8.i.hi.u = x - 0x8;
    }

    guess_SetVelocityXZFromLocal(a0, &D_8019C48C);
    func_8012CBCC(a0);
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_SetVelocityXZFromLocal  TU:3892/3969/4452/4498/4623
 *   func_8012CBCC  TU:3868/3893/3970/4665/4824
 *   guess_g_PlayerPosY     TU:1793  (u16 -> cast to s16* at the use site, the load is `lh`)
 * guess_TurnStepToTarget and D_80126B64 are not yet declared in this TU; the forms below are
 * the ones used everywhere else in src/ (s32 return / extern s32). */

void func_80181D4C(Unkstruct_801202A0 *a0) {

    /* sp10[0..3] is the 4-word block handed to guess_SetVelocityXZFromLocal ($a1 = sp+0x10).
     * The frame's extra 8 bytes at sp+0x20 are gcc's OWN spill area (cookbook
     * §83c) -- declaring them as a 6th/5th array element makes the frame 0x40. */
    s32 sp10[4];
    s16 t;
    s32 y;

    if (a0->unk94 == 0xA) {
        a0->unk98 = 0;
    }

    a0->unk20.m->head.unk10.m.vy += guess_TurnStepToTarget(a0, 0x4);
    a0->unk20.m->head.unk10.m.vy &= 0xFFF;

    sp10[0] = 0;
    sp10[1] = 0;

    sp10[2] = a0->unk4.val - D_80126B5C;
    if (sp10[2] > 0) {
        sp10[2] = -sp10[2];
    }
    sp10[3] = a0->unkC.val - D_80126B64;
    if (sp10[3] > 0) {
        sp10[3] = -sp10[3];
    }
    sp10[2] = (sp10[2] + sp10[3]) >> 4;
    guess_SetVelocityXZFromLocal(a0, sp10);

    t = a0->unk8.i.hi.s;
    y = *(s16 *)&guess_g_PlayerPosY;
    if (t <= y - 0xA) {
        a0->unk8.i.hi.u = t + 0x8;
    } else if (t >= y) {
        a0->unk8.i.hi.u = t - 0x8;
    } else if (a0->unk94 == 0xA) {
        a0->unk2 = 0xB;
        a0->unk98 = 1;
    }

    func_8012CBCC(a0);
}




void func_80181E98(Unkstruct_801202A0 *s0) {

    u16 v0;
    s32 a0;
    Unkstruct_801202A0 *v1;

    // Call indirect function based on index at s0[2]
    v0 = s0->unk2;
    D_8019C4A4[v0](s0);

    // Check if s0[0] is zero
    v0 = s0->unk0;
    if (v0 == 0) return;

    // Check if s0[0x100] & 0x1000 is zero
    v0 = (u16)s0->unk100.h;
    if ((v0 & 0x1000) == 0) return;

    // Search for entry in guess_g_ObjectTable table
    v1 = guess_g_ObjectTable;
    for (a0 = 0; a0 < 0x60; a0++) {
        if (v1->unk0 == 0x15E) {
            s16 v1_val = v1->unk4.i.hi.s;
            s16 s0_val = s0->unk4.i.hi.s;
            if (s0_val < v1_val + 0xF0) {
                s0->unk4.i.hi.s = v1_val + 0xF0;
            }
            return;
        }
        v1 += 1;
    }
}

void func_80181F50(Unkstruct_801202A0 *param_1)
{

    s32 sp10[4];
    Rot1CDC rot;
    s32 v0;
    s32 v1;
    Unkstruct_80126948 *cam;                 /* T22.c50: the camera lifetime of v1, split */

    v0 = param_1->unk1C;
    cam = guess_g_ActiveCamera;
    param_1->unk1C = v0 - 1;
    *(s16 *)((s32)sp10 + 0x2) = cam->unk5C;
    { s32 *q = &cam->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &cam->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    rot = func_8012B77C(&param_1->unk4, (HiLo32 *)sp10);

    param_1->unk20.m->head.unk10.m.vx = (rot.a + 0x400) & 0xFFF;
    param_1->unk20.m->head.unk18.w.unk18.u += 0x55;
    param_1->unk20.m->head.unk18.w.unk1A.u += 0x55;

    v1 = param_1->unk1C;
    if (v1 == 0xF) {
        guess_RequestSound(0xCBA, 0);
        v1 = param_1->unk1C;
    }
    if (v1 < 0x10) {
        if (v1 == 0) {
            guess_FreeActor((void *)param_1);
        } else {
            param_1 = func_80143C74(param_1, 0);
            if (param_1 != 0) {
                param_1->unk14.i.hi.s = -4;
                v0 = rand();
                param_1->unk10.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                param_1->unk18.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                { s32 t = param_1->unk4.i.hi.u - 0x10; param_1->unk4.i.hi.u = t + (v0 & 0x1F); }
                v0 = rand();
                { s32 t = param_1->unkC.i.hi.u - 0x10; param_1->unkC.i.hi.u = t + (v0 & 0x1F); }
            }
        }
    }
}

void func_801820A4(Unkstruct_801202A0 *a0) {

    u16 temp;
    s32 a1;

    D_8019C534[a0->unk2](a0);

    if (a0->unk0 != 0) {
        a0->unk8.i.hi.u = a0->unk8.i.hi.u - 0x40;
        temp = a0->unk20.m->head.unk18.w.unk18.u;
        a1 = (s32)(temp << 16) >> 24;
        if (func_8012D624(a0, a1, 0x14) == 1) {
            guess_FreeActor(a0);
        } else {
            a0->unk8.i.hi.u = a0->unk8.i.hi.u + 0x40;
            func_8012B370(a0);
        }
    }
}

void func_80182150(Unkstruct_801202A0 *a0) {

    u16 *q;

    D_8019C694[a0->unk2]();
    if (a0->unk0 != 0) {
        a0->unk8.i.hi.u = a0->unk8.i.hi.u - 0x40;
        if (func_8012D624(a0, 0x10, 0x16) == 1) {
            q = &D_80126B96;
            *q |= 0x200;
            guess_FreeActor(a0);
        } else {
            a0->unk8.i.hi.u = a0->unk8.i.hi.u + 0x40;
        }
    }
}




void func_80182200(Unkstruct_801202A0 *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = a0->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = a0->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = a0->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        func_80131E00(a0, 6);
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9A58);
        a0->unk2 = 1;
        a0->unk5C.h.unk5C = (u16)0xAA10;
        a0->unkBC = D_8019C320;
        a0->unkFC.h = 0;
        a0->unk58 = (s32)&D_8019C1B8 | 0x40000000 | 0x20000000;
        a0->unk88.w.unk88 = a0->unk4.i.hi.u;
        a0->unk88.w.unk8A = a0->unk8.i.hi.u;
        a0->unk88.w.unk8C = a0->unkC.i.hi.u;
    }
}




/* func_801822E8 — "ground-collision probe, then either bounce-off or pick a state script"
 * (jr_8017C180 family; byte-verified MATCH, 71 ins).
 *
 * Declaration provenance (whole-TU grep in one pass, cookbook §135-8 / D2 — every symbol below
 * checked BOTH above and below the splice point at ov_SC02_026_jr_8017C180.c:4748):
 *   func_8012CEB0(s32,s32,s32)  — TU decls at 4365 (file scope) / 4704 / 4851, identical form
 *   ((void (*)(s32, s32))guess_StartActorSequence)(s32,s32)      — 23 TU decls, all this form (or the unnamed-param twin)
 *   func_80131E00(void*,s32)    — TU fn-scope decls at 4706 / 4853, identical form
 *   D_801A96D0                  — declared BELOW the splice point at 5158 as `extern u8 D_801A96D0[]`;
 *                                 that exact type is reused here so the two cannot conflict
 *   D_801A7E08 / D_801A8010 / D_801A8BC8 — real dlabels in asm/ov_SC02_026/data/tail.data.s,
 *                                 declared nowhere else in this TU (D_801A8BC8's `void (*[])(void)`
 *                                 decl lives in a DIFFERENT TU, ov_SC03_125, so it is not a conflict)
 *
 * Codegen notes:
 *  - The buf[8] halfword-pair setup + the three $2/$3/$6 pins are the byte-verified twin of
 *    func_801843AC in THIS TU (line 4703). The doubled buf[1]/buf[5] stores are real: the ±8
 *    adjust is a SECOND store to the same slot, and §135-4 (the list scheduler preserves the
 *    relative order of disambiguable stores) is what emits sh/sh then sh/sh off one lhu of a0+0xA.
 *  - 0x5C takes `ori $v0,$zero,0xAA10`, so the destination must be UNSIGNED (§135-3): through a
 *    s16 the constant folds negative and gcc emits `addiu` instead.
 *  - The 0x100 |= 0x8000 arm needs the plain `x = x | 0x8000` read-modify-write; gcc allocates the
 *    address pseudo to $a0 (the pending call arg) on its own, which is why the lhu/sh are
 *    $a0-based while everything else is $s0-based.
 *  - THE RESIDUAL THAT DECIDED THIS FUNCTION: the D_801A96D0/D_801A8BC8 selector must be TWO
 *    SEPARATE CALLS, not a `tbl = cond ? A : B;` select feeding one call. With a select, both
 *    arms are single sets of the same pseudo, and gcc-2.7.2's jump.c rewrites
 *    `if (c) t=A; else t=B;` into `t=B; if (c) t=A;` — the D_801A8BC8 lui/addiu hoists ABOVE the
 *    beqz and the whole tail shifts (-3 ins, LENGTH-DRIFT, 20 mismatches). Two calls are not
 *    simple sets, so the transform cannot fire; cross_jump then merges only the common
 *    [move $a0,$s0; jal] tail, which is exactly the target's j-over-arm shape.
 */

extern void func_80131E00(void *a0, s32 a1);

void func_801822E8(Unkstruct_801202A0 *a0) {

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = a0->unk4.i.hi.u;
    v0 = tmp0;
    buf[0] = v0;
    buf[4] = v0;

    v1 = a0->unk8.i.hi.u;
    v0 = v1 - 8;
    buf[1] = v1;
    buf[5] = v1;

    a2 = a0->unkC.i.hi.u;
    buf[1] = v0;
    buf[5] = (v1 + 8);
    buf[2] = a2;
    buf[6] = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        a0->unk100.h = (u16)a0->unk100.h | 0x8000;
        func_80131E00(a0, 6);
    } else {
        if (a0->unk90 == (s32)&D_801A8010) {
            ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A7E08);
            a0->unk2 = 0x14;
            a0->unk34 = 1;
            a0->unkFE.h = 0;
            a0->unkCC.val = (s32)&D_801A8BC8;
        } else {
            if (a0->unkFE.h != 0) {
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A96D0);
            } else {
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A8BC8);
            }
            a0->unk2 = 1;
        }
        a0->unkFC.h = 0;
        a0->unk5C.h.unk5C = (u16)0xAA10;
    }
}

#define SHARED_FN func_80182404
#include "../shared/ov/cls_fb4a8f5306bd.h"
#undef SHARED_FN

void func_801824E4(Unkstruct_801202A0 *a0) {

    V8_801824E4 sp10;
    V8_801824E4 sp18;

    if (a0->unk94 >= 8) {
        a0->unkFE.h = 1;
        guess_SetVelocityXZFromLocal(a0, D_8019C19C);
        if ((((s32 (*)(void *))func_8012CBA4)(a0) & 0x6000) == 0) {
            sp10.vx = a0->unk38.h.unk3A;
            sp10.vy = a0->unk38.h.unk3E;
            sp10.vz = a0->unk38.h.unk42;
            sp18 = sp10;
            sp18.vy += 8;
            if (func_80133784(1, &sp10, (s32)&sp18) != 0) {
                a0->unk4.val = a0->unk38.w.w38;
                a0->unk8.val = a0->unk38.w.w3C;
                a0->unkC.val = a0->unk38.w.w40;
            }
        }
    }
}

#define SHARED_FN func_801825BC
#include "../shared/ov/cls_c18e08da2747.h"
#undef SHARED_FN

#define SHARED_FN func_80182624
#include "../shared/ov/cls_cf8729bca2de.h"
#undef SHARED_FN




/* Modeled on the byte-matched sibling func_801843AC in the same TU
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:4677-4719): identical two-box
 * build + func_8012CEB0 collision probe, differing only in the mask (0x19 vs
 * 0x1F) and the else-arm payload. All declarations are block-scope and copied
 * verbatim from the TU so the splice introduces no conflicting types. */

void func_80182660(Unkstruct_801202A0 *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = a0->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = a0->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = a0->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x19) != 0) {
        func_80131E00(a0, 6);
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9B40);
        a0->unk2 = 6;
        a0->unk5C.h.unk5C = (u16)0xA810;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c:4453-4456),
 * so the splice introduces no conflicting types. Type disagreements are pushed
 * to casts at the use sites (cookbook §37 lever A) — codegen-neutral. */

void func_80182704(Unkstruct_801202A0 *s0) {

    Data_t_80182704 buf_src, buf_dst;
    s32 v0;

    guess_SetVelocityXZFromLocal(s0, D_8019C19C);

    v0 = ((s32 (*)(s32))func_8012CBA4)((s32)s0);
    if (v0 & 0x6000) {
        return;
    }

    // Load halfwords from s0
    buf_src.vx = s0->unk38.h.unk3A;
    buf_src.vy = s0->unk38.h.unk3E;
    buf_src.vz = s0->unk38.h.unk42;

    // Struct assignment generates lwl/lwr + swl/swr
    buf_dst = buf_src;

    // Modify the b field of buf_dst (at offset 2)
    buf_dst.vy += 8;

    v0 = func_80133784(1, &buf_src, (s32)&buf_dst);
    if (v0 == 0) {
        return;
    }

    // Copy three words
    s0->unk4.val = s0->unk38.w.w38;
    s0->unk8.val = s0->unk38.w.w3C;
    s0->unkC.val = s0->unk38.w.w40;
}

void func_801827C4(Unkstruct_801202A0 *a0)
{

    a0->unkC4 = a0->unkC4 & -5;
    guess_SetLocalVelocity(a0, (s32)D_8019C1AC);
}

#define SHARED_FN func_801827F8
#include "../shared/ov/cls_56cb78ed61a9.h"
#undef SHARED_FN

#define SHARED_FN func_80182854
#include "../shared/ov/cls_0041d9014039.h"
#undef SHARED_FN

void func_8018288C(Unkstruct_801202A0 *a0)
{

    if ((a0->unk72 & 0x4000) != 0) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A86A8);
        a0->unk2 = 3;
        a0->unkFC.h = 0;
        a0->unkFE.h = 1;
    }
}

void func_801828E8(Unkstruct_801202A0 *a0) {

    extern s32 D_8019C460;
    extern s32 D_8019C468;
    s32 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(void *))func_80153BF0)(a0);
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A86A8);
        a0->unk2 = 0x13;
        a0->unk34 = 3;
        a0->unkFC.h = 0;
        a0->unk1C = 0x1E;
    }

    if ((a0->unk94 == 0xA) || (a0->unk94 == 0x1A)) {
        if (func_8012DEB8(a0, (s32)&D_8019C460, (s32)&D_8019C468) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = (u16)a0->unk70 - 2;
            if ((u32)val < 2) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_801829C0(Unkstruct_801202A0 *a0) {

    s16 val70;
    u16 val72;

    if (a0->unk94 == 0x17) {
        val70 = a0->unk70;
        if (val70 == 0x2) {
            guess_SpawnActorNoArg(0x1A7, (s32)a0);
        } else {
            guess_RequestSound(0xCB3, 0);
            guess_SpawnActorNoArg(0x19F, (s32)a0);
        }
    }

    val72 = a0->unk72;
    if ((val72 & 0x4000) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A86A8);
        a0->unk2 = 0x3;
        a0->unkFC.h = 0;
        a0->unkFE.h = 0;
    }
}

void func_80182A54(Unkstruct_801202A0 *a0) {

    extern s32 D_8019C460;
    extern s32 D_8019C468;
    u16 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(void *))func_80153BF0)(a0);
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A93C0);
        a0->unk34 = 7;
        a0->unk2 = 0x13;
        a0->unk1C = 0x1E;
    }

    if (a0->unk94 == 0x17) {
        if (func_8012DEB8(a0, (s32)&D_8019C460, (s32)&D_8019C468) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = (u16)a0->unk70;
            if ((u16)(val - 2) < 2u) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_80182B20(Unkstruct_801202A0 *a0) {

    extern u8 D_801A8490[];
    s32 result;
    u16 val70;
    u16 *q;

    if ((a0->unk72 & 0x4000) != 0) {
        a0->unk2 = 0xC;
        guess_SetVelocityXZFromLocal(a0, D_8019C498);
        a0->unk14.i.hi.s = -0x8;
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)D_801A8490);
        a0->unk98 = 0x1;
    }

    if (a0->unk94 == 0xF) {
        result = func_8012D5E4(a0, (s32)D_8019C470, (s32)D_8019C478, 0x14);
        if (result == 1) {
            guess_RequestSound(0xCB2, 0);

            val70 = (u16)a0->unk70;
            if (((u32)val70 - 2) < 2) {
                q = &D_80126B96;
                D_80126B98 = 0x18;
                *q = *q | 0x2000;
            }
        }
    }
}

void func_80182BF8(Unkstruct_801202A0 *a0) {

    extern s32 D_801A8490;
    u16 temp;

    if (a0->unk94 == 0xD) {
        guess_RequestSound(0x702, 0x107F);
    }

    func_8012CBCC(a0);

    temp = a0->unk100.kSC02_035_80181E98.unk102 + 1;
    a0->unk100.kSC02_035_80181E98.unk102 = temp;

    if ((s16)temp == 0x1E) {
        a0->unk2 = 0x9;
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A8490);
        a0->unk100.kSC02_035_80181E98.unk102 = 0;
        a0->unk14.val = 0;
        a0->unk58 = ((s32)&D_8019C1C8 | 0x40000000) | 0x20000000;
    }
}

void func_80182C94(Unkstruct_801202A0 *a0) {
    s16 v = a0->unkFC.h;

    if (v != 0) {
        a0->unkFC.h = v - 1;
    } else if (func_8012CBCC(a0) & 0x6000) {
        a0->unk2 = 1;
    }
}


#define SHARED_FN func_80182CEC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_80182CF4(Unkstruct_801202A0 *entity) {

    extern u8 D_8019C460[];
    extern u8 D_8019C468[];

    s32 result;

    result = func_8012DEB8(entity, (s32)&D_8019C460, (s32)&D_8019C468);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = (s32)entity;
        entity->unk2 = 0x10;
        ((void (*)(void *, s32))guess_StartActorSequence)(entity, (s32)&D_801A8F50);
    } else {
        ((void (*)(void *, s32))guess_StartActorSequence)(entity, (s32)&D_801A96D0);
        entity->unk2 = 3;
        entity->unkFC.h = 0;
        entity->unkFE.h = 1;
    }
}

void func_80182D94(Unkstruct_801202A0 *a0) {

    s32 result;

    result = func_80153BD8(a0);
    if (result == 0) {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A96D0);
        a0->unk2 = 3;
        a0->unkFC.h = 0;
    } else {
        a0->unk2 = 4;
    }
}



void func_80182DE8(Unkstruct_801202A0 *a0) {

    extern u8 D_8019C460[];
    extern u8 D_8019C468[];

    s32 result;

    result = func_8012DEB8(a0, (s32)&D_8019C460, (s32)&D_8019C468);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = (s32)a0;
        a0->unk2 = 0x12;
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A9290);
    } else {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A9B40);
        a0->unk2 = 0x6;
    }
}

void func_80182E7C(Unkstruct_801202A0 *a0)
{

    s32 v0;

    v0 = func_80153BD8(a0);
    if (v0 != 0) {
        v0 = 0x8;
    } else {
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801A93C0);
        v0 = 0x6;
    }
    a0->unk2 = v0;
}

#define SHARED_FN func_80182EC4
#include "../shared/ov/cls_1f7b411847d9.h"
#undef SHARED_FN

#define SHARED_FN func_80182EEC
#include "../shared/ov/cls_406127e497a8.h"
#undef SHARED_FN

void func_80182F38(Unkstruct_801202A0 *param_1)
{

    s32 v0;

    v0 = guess_AllocModelObject();
    param_1->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_8019C4F8);
        ((void (*)(void *, s32))guess_StartActorSequence)(param_1, (s32)D_8019C510);
        param_1->unk20.m->head.unk10.m.vy =
            (u16)param_1->unk64->unk20.h->unk10.m.vy;
        guess_ClearVelocityAndSetGravity((void *)param_1);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetLocalVelocity(param_1, (s32)D_8019C528);
        param_1->unk2 = 1;
        param_1->unk8.i.hi.u = param_1->unk8.i.hi.u - 0x90;
        param_1->unk4.i.hi.u =
            param_1->unk4.i.hi.u -
            (rsin(param_1->unk20.m->head.unk10.m.vy) >> 8);
        param_1->unkC.i.hi.u =
            param_1->unkC.i.hi.u -
            (rcos(param_1->unk20.m->head.unk10.m.vy) >> 8);
    }
}

#define SHARED_FN func_80183024
#include "../shared/ov/cls_efa246c25fa6.h"
#undef SHARED_FN



/* Decls conformed VERBATIM to the TU's own file-scope decl block
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:5052-5060, the block that feeds the
 * banked sibling func_801850E4). Two of them disagreed with this draft:
 *   guess_AllocModelObject -> TU says `void` return, draft wanted s32  (the reported conflict)
 *   guess_ClearVelocityAndSetGravity -> TU says `void *` param,  draft wanted s32 (hidden behind it)
 * Both disagreements are pushed to casts at the USE site (§37 lever A) — zero bytes
 * change; the same cast idiom is already used by func_801850E4 above. */

void func_801830A8(Unkstruct_801202A0 *a0)
{

    s32 v0;

    v0 = guess_AllocModelObject();
    a0->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_8019C540);
        ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_8019C600);
        v0 = rand();
        a0->unk94 = v0 & 0xF;

        a0->unk20.m->head.unk10.m.vy =
            (u16)a0->unk64->unk20.h->unk10.m.vy;

        guess_ClearVelocityAndSetGravity((void *)a0);
        guess_UpdateActorModelMatrix(a0);
        guess_SetLocalVelocity(a0, (s32)&D_8019C688);

        a0->unk2 = 1;

        a0->unk20.m->head.unk2C.u |= 0x10;

        a0->unk8.i.hi.s -= 0x90;

        v0 = rsin(a0->unk20.m->head.unk10.m.vy);
        a0->unk4.i.hi.s -= (s16)(v0 >> 8);

        v0 = rcos(a0->unk20.m->head.unk10.m.vy);
        a0->unkC.i.hi.s -= (s16)(v0 >> 8);
    }
}

#define SHARED_FN func_801831B4
#include "../shared/ov/cls_5d4731a87d1b.h"
#undef SHARED_FN

#define SHARED_FN func_801831EC
#include "../shared/ov/cls_1a082f147b71.h"
#undef SHARED_FN


#include "common.h"

void func_80183258(Unkstruct_801202A0 *a0) {
    D_801B977C[a0->unk2]();
    if (a0->unk0 != 0) {
        a0->extC.kSC06_014_8017E220.unkE8 = a0->extC.kSC06_014_8017E220.unkE8 + 1;
        if ((a0->extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80183F2C(a0);
        }
    }
}


#include "common.h"

void func_801832D4(Unkstruct_801202A0 *arg0) {
    s32 t;

    if (guess_InitActorModel(arg0, &D_801B9710)) {
        arg0->unkC0 = 1;
        arg0->unkB4 = -1;
        arg0->unkBC = &D_801B9754;
        arg0->unkC4 |= 1;
        arg0->extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_801BBC6C);
        func_80143994(arg0, 0x1000);
        t = (u16)arg0->unk70 & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        arg0->unk2 = t;
    }
}


#include "common.h"

void func_80183394(Unkstruct_801202A0 *a0) {
    s16 r;
    s16 t;

    r = rand();
    a0->unk100.kSC02_035_80183258.unk104 = (u16)a0->unkFC.h;
    t = r;
    func_8012B200(a0);
    if ((u16)a0->unk70 & 1) {
        a0->unk1C = (s16)(r % 1800) + 0xE10;
    } else {
        a0->unk1C = (s16)(r % 60) + 0x78;
    }
    a0->unkFE.h = t % 32 + 0xA;
    a0->unk2 = 2;
}


#include "common.h"

void func_801834BC(Unkstruct_801202A0 *a0) {
    Rot1CDC rot;
    s32 yaw;
    s32 r;

    rot = func_80183E68(a0, (SVECTOR *)((u8 *)a0 + 0x102));
    yaw = rot.b;
    a0->unk20.m->head.unk10.m.vx = rot.a;
    r = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy, yaw,
                      a0->unkFE.h);
    a0->unk20.m->head.unk10.m.vy =
        a0->unk20.m->head.unk10.m.vy + r;
    guess_SetForwardVelocity(a0, a0->extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (((u16)a0->unk70 & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (a0->unkE0.val == 0) {
                if (func_80183F14(a0)) {
                    if ((u16)a0->unk70 & 1) {
                        a0->unk1C = rand() % 0x708 + 0xE10;
                    } else {
                        a0->unk1C = rand() % 0x3C + 0x78;
                    }
                } else {
                    a0->unk2 = 5;
                }
            } else {
                a0->unk2 = 1;
            }
        }
    }
}


#include "common.h"

void func_8018362C(Unkstruct_801202A0 *a0) {
    Rot1CDC ofs;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    a0->unk1C = rand() % 128 + 0x80;
    a0->unkFE.h = rand() % 32 + 10;
    ofs = func_8012B0B4(rand() % 0x1000,
                  rand() % a0->unkDC.val);
    a0->unk100.kSC02_035_80183258.unk102 = a0->unk88.w.unk88 + ofs.a;
    a0->unk100.kSC02_035_80183258.unk106 = a0->unk88.w.unk8C + ofs.b;
    if ((u16)a0->unk70 & 0x20) {
        off = rand() % 256;
        base = a0->unkFC.h;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        a0->unk100.kSC02_035_80183258.unk104 = val;
    } else {
        a0->unk100.kSC02_035_80183258.unk104 = (u16)a0->unkFC.h - rand() % 256;
    }
    a0->unk2 = 4;
}


#include "common.h"

void func_801837C0(Unkstruct_801202A0 *a0) {

    s32 sp10[6];
    Rot1CDC pair;
    s32 yaw;
    s16 q;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = (u16)a0->unk100.rot.vy;
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, (u8 *)a0, 0x106);
    q = CAST_SIGN(u16, (u8 *)a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, (u8 *)a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + a0->unk88.w.unk8A;
    }

    pair = func_8012B77C(&a0->unk4, (HiLo32 *)sp10);
    yaw = pair.b;
    a0->unk20.m->head.unk10.m.vx = pair.a;
    r = guess_GetAngleStepToward(a0->unk20.m->head.unk10.m.vy, yaw,
                      a0->unkFE.h);
    a0->unk20.m->head.unk10.m.vy =
        a0->unk20.m->head.unk10.m.vy + r;
    guess_SetForwardVelocity(a0, a0->extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        a0->unk1C = rand() % 128 + 0x80;
        a0->unkFE.h = rand() % 32 + 10;
        pair = func_8012B0B4(rand() % 0x1000,
                      rand() % a0->unkDC.val);
        a0->unk100.kSC02_035_80183258.unk102 = a0->unk88.w.unk88 + pair.a;
        a0->unk100.kSC02_035_80183258.unk106 = a0->unk88.w.unk8C + pair.b;
        if ((u16)a0->unk70 & 0x20) {
            off = rand() % 256;
            base = a0->unkFC.h;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            a0->unk100.kSC02_035_80183258.unk104 = val;
        } else {
            a0->unk100.kSC02_035_80183258.unk104 = (u16)a0->unkFC.h - rand() % 256;
        }
    }
}


#include "common.h"

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_80183A14(Unkstruct_801202A0 *a0) {
    s16 sp10[4];
    Rot1CDC ofs;
    Rot1CDC rot;
    s32 yaw;
    s16 r;
    s32 u;

    r = rand();
    ofs = func_8012B0B4((s16)(r % 4095), (s16)(r % 128) + 0xC0);

    sp10[1] = -0x30;
    sp10[0] = ofs.a;
    sp10[2] = ofs.b;
    rot = func_80183E68(a0, (s32)sp10);
    yaw = rot.b;

    a0->unk20.m->head.unk10.m.vx = rot.a;
    a0->unk20.m->head.unk10.m.vy = yaw;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, a0->extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    a0->unk2 = 6;
    a0->unk34 = 0;
}


#include "common.h"

void func_80183B20(Unkstruct_801202A0 *a0) {
    Rot1CDC rot;
    s32 yaw;
    s32 t;
    s32 u;

    switch (a0->unk34) {
    case 0:
        if (func_8012CBF4(a0)) {
            a0->unk1C = 0x1E;
            a0->unk20.m->head.unk10.m.vx = 0;
            a0->unk34 = a0->unk34 + 1;
        } else if (a0->unk100.h < a0->unk8.i.hi.s) {
            a0->unk8.i.hi.u = a0->unk100.h;
            a0->unk1C = 0x1E;
            a0->unk20.m->head.unk10.m.vx = 0;
            a0->unk34 = a0->unk34 + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        a0->unk20.m->head.unk10.m.vy =
            a0->unk20.m->head.unk10.m.vy + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                a0->unk2 = 1;
            } else {
                a0->unk34 = a0->unk34 + 1;
                func_8012B200((void *)a0);
                a0->unk1C = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        rot = func_80183E68(a0, (s32)D_801B974C);
        yaw = rot.b;
        a0->unk20.m->head.unk10.m.vx = rot.a;
        a0->unk20.m->head.unk10.m.vy = yaw;
        guess_SetForwardVelocity(a0, a0->extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80183E3C(a0) == 1) {
            a0->unk2 = 1;
        } else if (guess_TickWaitTimer(a0)) {
            a0->unk2 = 1;
        }
        break;
    default:
        a0->unk2 = 1;
        break;
    }
}


#include "common.h"

void func_80183CBC(Unkstruct_801202A0 *arg0) {
    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = (u16)arg0->unk70 & 0x10;
                arg0->unk2 = (t == 0) ? 1 : 3;
            }
            arg0->unk5C.h.unk5C =
                arg0->unk78->unk2;
            arg0->unk76 =
                arg0->unk78->unk0.u;
            arg0->unk20.m->head.unk18.w.unk18.u =
                arg0->unk20.m->head.unk18.w.unk1A.u =
                arg0->unk20.m->head.unk18.w.unk1C.s = 0x1000;
            arg0->unk20.m->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_801BBC6C);
        }
    }
}

void func_80183D78(Unkstruct_801202A0 *arg0) {
    func_8002A04C((s32)arg0);

    if ((arg0->unk70 & 0x8000) != 0) {
        RenderHead *v1 = arg0->unk20.h;
        arg0->unk2 = 0x7;
        arg0->unkC1 = 0;
        arg0->unk1C = 0x40;
        arg0->unk5C.h.unk5E = 0;
        arg0->unk5C.h.unk5C = 0;
        v1->unk10.m.vy = 0;
        v1->unk10.m.vx = 0;
        guess_HideObjectModel((u8 *)arg0);
        arg0->unk4.i.hi.u = arg0->unk88.w.unk88;
        arg0->unk8.i.hi.u = arg0->unk88.w.unk8A;
        arg0->unkC.i.hi.u = arg0->unk88.w.unk8C;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_80183E04(Unkstruct_801202A0 *arg0) {
        arg0->unk2 = 1;
        arg0->unk5C.h.unk5C = arg0->unk78->unk2;
        guess_StartActorSequence(arg0, &D_801BBC6C);
    }

    s32 func_80183E3C(Unkstruct_801202A0 *arg0) {
        return ((s32 (*)(void *, void *, void *, s32))func_8012D5E4)(arg0, &D_801B979C[0], &D_801B979C[8], 5) != 0;
    }


/* func_80183E68
 * `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL (`flag`, then `flag - 3`), NOT two externs.
 * Returns Rot1CDC through the hidden pointer in $a0, handed back in $v0, like func_8012B77C. */
Rot1CDC func_80183E68(Unkstruct_801202A0 *obj, SVECTOR *ofs) {
    HiLo32 target[3];
    s16 *flag = &D_80126CBA;
    SVECTOR *pos;

    if (*flag == 0) {
        pos = (SVECTOR *)(flag - 3);
        obj->unkE0.val = 0;
    } else {
        pos = &obj->unk88.sv;
        obj->unkE0.val = 1;
    }
    target[0].i.hi.u = pos->vx + ofs->vx;
    obj->unk100.h = target[1].i.hi.u = pos->vy + ofs->vy;
    target[2].i.hi.u = pos->vz + ofs->vz;
    return func_8012B77C(&obj->unk4, target);
}

#define SHARED_FN func_80183F14
#include "../shared/ov/cls_163a3ca9b6f8.h"
#undef SHARED_FN


#include "common.h"

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80183F2C
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

#define SHARED_FN func_80183F98
#define SHARED_SLOT D_801BBE9C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN
