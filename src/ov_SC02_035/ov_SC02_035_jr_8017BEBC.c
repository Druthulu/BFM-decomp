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
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

void func_8017CD9C(void) {

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)&D_8018801C;
    D_801274CC = (void *)&D_801882B0;
    func_8017D368(0);
}

void func_8017CDDC(void *a0) {
    D_80187F0C[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017CE18__b9f1d38f.h"

#define SHARED_FN func_8017CE5C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/ov/func_8017CE80__4d7b759f.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017CEC0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF3C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CF5C(void *a0) {
    D_80187F20[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017CF98
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D00C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80187F2C, 0x1000000);
}

void func_8017D034(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80187F30, 0x1000000);
}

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

void func_8017D0F4(void *a0) {
    D_80187F34[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017D130(s32 a0) {
    SVECTOR sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80187F38[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D1D0(a0, &sp10.vx);
}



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

void func_8017D3B8(void *a0) {
    D_80194854[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017D3F4(s32 a0) {

    extern u8 D_801847FC[];

    s32 v0 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    u16 flag;

    if (func_8012C438(a0, (s32)(D_8019489C + v0 * 52)) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801847FC);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;

        ((Unkstruct_801202A0 *)a0)->unkFE.s = D_801949A0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk100.s = D_801949A2[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk102.s = D_801949A4[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk104 = D_801949A6[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x104, 0xDC);

        flag = CAST_SIGN(u16, a0, 0x70) & 0xF0;
        switch (flag) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            break;
        case 0x10:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            break;
        case 0x20:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            break;
        }
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_8017D548(int param_1)
{
    D_801949F0[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012DFD4)(param_1);
    return;
}

void func_8017D598(s32 a0) {

    extern u8 D_801847FC[];
    s32 t;

    if (((s32 (*)(s32, s32))guess_InitActorModel)(a0, (s32)&D_801947F0) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801847FC);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.val, 0x104, 0xDC);

        t = ((Unkstruct_801202A0 *)a0)->unkFC.u;
        ((Unkstruct_801202A0 *)a0)->unkFC.u = 0x60;
        ((Unkstruct_801202A0 *)a0)->unkFE.u = t;
    }
}

void func_8017D610(s32 a0) {
    s32 s2;
    s32 i;
    s32 sum;
    s32 v0;
    u8 *base;
    u8 *p0;
    u8 *p1;
    s32 want;
    u16 setval;

    s2 = a0;

    sum = CAST_SIGN(u16, s2, 0xFE) + CAST_SIGN(u16, s2, 0xFC);
    ((Unkstruct_801202A0 *)s2)->unkFE.s = sum & 0xFFF;
    if ((sum & 0x7FF) < 0x61) {
        guess_RequestSound(0x6A5, 0);
    }

    v0 = rcos(((Unkstruct_801202A0 *)s2)->unkFE.s);
    *(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x14) = v0 >> 3;

    if (((Unkstruct_801202A0 *)s2)->unk70.s != 0) {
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

void func_8017D710(s32 a0) {
    s16 t;

    ((RenderHead *)*(u32 *)(a0 + 0x20))->unk10.w.unk10.u += ((Unkstruct_801202A0 *)a0)->unkFE.u;
    ((RenderHead *)*(u32 *)(a0 + 0x20))->unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk100.u;
    ((RenderHead *)*(u32 *)(a0 + 0x20))->unk10.w.unk14.u += ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk102.u;

    t = CAST_SIGN(s16, a0, 0x100);
    if (t != 0 && ((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        guess_g_PlayerModelPtr->head.unk10.w.unk12.u += t;
    }
}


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
void func_8017D7A4(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 - 1;
        return;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk106 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk106 + ((Unkstruct_801202A0 *)a0)->unkFE.u;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8C.u +
        ((rsin(CAST_SIGN(s16, a0, 0x106)) * ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk104) >> 12);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8A.u +
        ((rcos(CAST_SIGN(s16, a0, 0x106)) * ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk104) >> 12);
    if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk106 & 0x7FF) == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 = 0xF;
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
void func_8017D85C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 - 1;
        return;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk106 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk106 + ((Unkstruct_801202A0 *)a0)->unkFE.u;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk88.u +
        ((rsin(CAST_SIGN(s16, a0, 0x106)) * ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk104) >> 12);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8A.u +
        ((rcos(CAST_SIGN(s16, a0, 0x106)) * ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk104) >> 12);
    if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk106 & 0x7FF) == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk108 = 0xF;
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

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017D914(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_8017D914 p1;
    V4_8017FAC0_8017D914 p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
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

    D_8019699C[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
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
    D_801969E8[p->unk2.u](p);
    e = (Ent_8017FD58_8017DBAC *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.s < 0) {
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
            if (func_80135888(p->unk20.val, p->unk58.s, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}


#include "common.h"

void func_8017DD34(s32 a0) {

    s32 v0;
    s16 sVar1;
    Unkstruct_801202A0 *uVar3;
    u32 uVar5;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_ClearVelocityAndSetGravity((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80196C8C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_80196C8E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80196C90[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801969F0);
        guess_StartActorSequence(a0, (s32)D_80196AB0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196B38);
        guess_StartActorSequence(a0, (s32)D_80196BF8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_80196CDC;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_035_8017E724.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_80196D00;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801969B4;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801969F0);
        guess_StartActorSequence(a0, (s32)D_80196AB0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196B38);
        guess_StartActorSequence(a0, (s32)D_80196BF8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196CEC);
        guess_StartActorSequence(a0, (s32)D_80196CF8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801969F0);
        guess_StartActorSequence(a0, (s32)D_80196AB0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017E724.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk70.s;
        if (sVar1 == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x60) - 0x60;
            sVar1 = (rand() % 0x60) - 0x40;
        } else {
            if (sVar1 != 6) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x20) - 0x20;
            sVar1 = (rand() % 0x60) - 0x50;
        }
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = sVar1;
    }
    uVar5 = rand();
    ((Unkstruct_801202A0 *)a0)->unk94.s = uVar5 & 0xF;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
}

#define SHARED_FN func_8017E1E0
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_8017E374(void *a0)
{
    u16 sv0[4];
    u16 sv1[4];
    s32 flag[4];
    s32 cnt;
    s32 tmp;
    s32 m;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x36)) {
        if ((((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_035_80181E98.unk100.u & 0x4000) == 0) {
            goto low;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u - 0x200;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u - 0x200;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) >= 0x200) {
            goto tail;
        }
        guess_SpawnActorType1C((s32)a0, 0);
    }
    guess_FreeActor(a0);
    return;

low:
    cnt = CAST_SIGN(u16, (s32)a0, 0x100) - 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017E724.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017E724.unk100 = 0x18;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017E724.unk100;
    if (tmp < 0x10) {
        s32 g1;                       /* per-arm local: §5a cross-jump barrier, see header */
        g1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk1A.u = tmp * 0x300;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk18.u = tmp * 0x300;
    } else {
        s32 g2;                       /* per-arm local: §5a cross-jump barrier, see header */
        g2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk1A.u = (0x20 - tmp) * 0x300;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk18.u = (0x20 - tmp) * 0x300;
    }

tail:
    {
        s32 msk;
        msk = 0x80000000;             /* HOISTED OUT OF THE ARM ON PURPOSE — see header (3) */
        if (*(s32 *)(*(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x4) < 0) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= msk;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) &= 0x7FFFFFFF;
        }
    }

    CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x4);
    CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x8);
    CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xC);

    sv0[0] = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    sv0[1] = *(u16 *)((s32)a0 + 0x16);
    sv0[2] = ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u;

    m = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_8017E724(void *a0) {

    s32 t;
    u16 *q;

    D_80196D10[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x1c, 0xa) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
                    guess_SpawnActor(0x12f, 3, (s32)a0);
                }
            }
        }
    }
}

void func_8017E810(void *a0) {
    D_80196DBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E84C(void *a0) {
    D_80196E70[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017E888(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xc800;
    }

void func_8017E8A0(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_801847FC[];
    s32 t;

    if (((s32 (*)(s32, s32))guess_InitActorModel)(a0, (s32)D_801968F0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801968D0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801847FC);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_8017E944(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_8017E960(void *a0) {

    extern u8 D_801847FC[];
    if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_801969B4) != 0) {
        void *a2 = ((Unkstruct_801202A0 *)a0)->unk20.p;

        *(s32 *)((char *)a2 + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801968D0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801847FC);

        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_8017E9E4
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_8017EA20(void *a0)
{
    u16 v = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (v != 0x1D) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}

void func_8017EA50(s32 a0) {
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((void (*)(void*, s32, s32))func_8012E688)((void *)a0, 0xBA2, 0);
        } else {
            void *p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_8001C9D0 *)p)->head.unk4.s |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
    }
}

void func_8017EAD4(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_80196C80);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8017EB98(void *a0) {

    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        CAST_WIDTH(u32, (s32)a1, 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80196C8C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_80196C8E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80196C90[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_8017EC78
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_8017ECE8(s32 a0) {

    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B70C(sp10, (s16 *)(a0 + 0x88)), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_80196C80);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_8017EDC4(void) {
}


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

void func_8017EE84(s32 a0) {

    extern u8 D_801847FC[];
    if (((s32 (*)(s32, s32))guess_InitActorModel)(a0, (s32)D_80196D48) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801847FC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80196D7C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_80196D7E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80196D80[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_80196D82[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_8017EF48(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    ((void (*)(u8 *))func_8012DFD4)((u8 *)a0);
}

void func_8017EF9C(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_80196D82[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    ((void (*)(u8 *))func_8012DFD4)((u8 *)a0);
}

void func_8017F018(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_80196DC8);
        ((void (*)(s32, s32))guess_StartActorSequence)(param_1, (s32)D_80196E28);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk18.s = 0x10;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk1A.s = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk4.u |= 0x50000000;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk2C.u |= 0x10;
        if ((u32)(((Unkstruct_801202A0 *)param_1)->unk70.u - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.u = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}

void func_8017F0FC(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_8017F1C8(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_801202A0 *)a0)->unk70.s = rand() & 0x77FF;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_8017F2A0(void *a0) {
    D_80198DE0[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        void *ptr = CAST_SIGN(void *, (s32)a0, 0x20);
        ((Unkstruct_8001C9D0 *)ptr)->head.unk2C.u |= 0x10;
        if (!(CAST_SIGN(u16, (s32)a0, 0x70) & 0x20)) {
            func_8012C0EC(a0);
        }
    }
}

void func_8017F32C(s32 a0) {

    s16 state;
    s16 flag;
    s32 p;
    s32 dst;

    if ((CAST_SIGN(u16, a0, 0x70) & 0xF) == 0 && func_801803A4() == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    state = CAST_SIGN(u16, a0, 0x70) & 0xF;
    if (((s32 (*)(s32, s32))guess_InitActorModel)(a0, (s32)(D_80198D00 + state * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80198DA0;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -2;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() % 16) + 8;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

    flag = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if ((flag & 0x8000) == 0) {
        if ((flag & 0x800) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            guess_HideObjectModel((u8 *)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    } else {
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
        dst = ((Unkstruct_801202A0 *)a0)->unk20.p;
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

void func_8017F4DC(s32 a0) {

    s32 pad[4];   /* idiom 6: 16 bytes of dead locals at sp+0x10 => frame 0x30 */
    u8 *m = ((u8 *)guess_g_RenderWork);
    s32 ang;
    s32 off;
    s32 base;

    ang = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE4);
    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 2) + 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000 - (ang >> 1);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 1) + 0x1000;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 3) + 0x700;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x700 - (ang >> 2);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 2) + 0x700;
    }

    if (*(u16 *)(m + 0xA3AA) % ((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(a0, 0x20);
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 t;
        s32 r;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        r = ((s32 (*)(s32))func_8012CBA4)(a0);
        if (r & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if ((r & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (--((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE8 == 0) {
            if (rand() & 1) {
                s32 v;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                off = rand() % 1024;
                base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
                if ((rand() & 1) == 0) {
                    v = base - off;
                } else {
                    v = base + off;
                }
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE0 = v;
            } else {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE8 = 0x40;
            }
        }
        break;
    }
    case 1: {
        s32 t;
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE8 = 0x40;
        }
        break;
    }
    case 2: {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SnapActorToGround((u8 *)a0);
        }
        break;
    }
    }

    func_8018023C(a0);
    func_8018016C(a0, D_80198DFC[CAST_SIGN(u16, a0, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE4 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_8017F2A0.unkE4 + 0x40) & 0x7FF;
    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}

    void func_8017F874(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        ((s32 (*)(void *))guess_SnapActorToGround)((void *)arg0);
    }

void func_8017F8A0(a0)
s32 a0;
{
    s32 v0;
    s32 s0;

    s0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v0 = rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1C.s = v0;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.s = v0;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = v0;
    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 >= 0x11) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    }
}

#define SHARED_FN func_8017F918
#include "../shared/ov/cls_8fc6bdf01a89.h"
#undef SHARED_FN

void func_8017F96C(s32 ent) {
    s32 state;
    s32 t;  /* shared by cases 2 and 3; sub, v and cnt are per case (P36 S104 d7) */

    state = ((Unkstruct_801202A0 *)ent)->unk34.u;

    switch (state) {
    case 0:
        if (0x10000 < ((s32 (*)(s32))func_8012BE54)(ent)) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_ShowObjectModel((u8 *)ent);
        func_8012B21C((void *)ent);
        return;
    case 1:
        if ((((s32 (*)(s32))func_8012CBCC)(ent) & 0x2000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = state;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_RequestSound(0x703, 0);
        /* fallthrough */
    case 2: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = (t * 0x1c00 >> 12) + 0x400;
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = 0x3000 - (t * 0x2800 >> 12);
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt < 9) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        return;
    }
    case 3: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = 0x2000 - ((t << 12) >> 12);
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = (t * 0x800 >> 12) + 0x800;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (8 < cnt) {
            ((Unkstruct_801202A0 *)ent)->unk2.s = 1;
        }
        return;
    }
    }
}

void func_8017FB1C(s32 a0) {
    s32 ent;
    s32 i;
    s32 angle;
    s32 base;

    ent = a0;
    i = 0;
    base = -0x40000;
    angle = ((CAST_SIGN(u16, ent, 0x70) & 0xF) | -0x8000) << 16;
    while (i < 4) {
        func_801803F8((void *)(ent + 0x7C),
                      *(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12),
                      base - rand() % 4 * 0x10000,
                      angle >> 16);
        i++;
    }
    CAST_WIDTH(s32, ent, 0xEC) = 0x40000;
    guess_ClearVelocityAndSetGravity((void *)ent);
    guess_SetForwardVelocity(ent, CAST_WIDTH(s32, ent, 0xEC));
    ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x10;
    ((Unkstruct_801202A0 *)ent)->unk34.u = 0;
}

extern void func_80131E00(void *a0, s32 a1);

void func_8017FBE8(s32 a0) {
    s32 delta;
    s32 ret;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ret = ((s32(*)(s32))func_8012CBA4)(a0);
        if (ret & 0x1000) {
            func_80131E00((void *)a0, 0x12);
            break;
        }
        if ((ret & 0x2000) == 0) {
            guess_ClearVelocityAndSetGravity((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
            break;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s % 3 == 0) {
            guess_SpawnActorType1C(a0, 1);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
        break;
    case 1:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s + 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x10) {
            func_80131C78(a0);
        }
        break;
    case 2:
        ret = ((s32(*)(s32))func_8012CBF4)(a0);
        if (ret & 0xFF) {
            func_801800C0(a0);
        } else if (ret & 0x2000) {
            func_80131C78(a0);
        } else if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00((void *)a0, 0xD);
        }
        break;
    }

    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}


void func_8017FE4C(s32 a0) {
    *(s16 *)(a0 + 2) = 1;
    *(u16 *)(a0 + 0x5C) = 0xA810U;
}

void func_8017FE60(s32 a0) {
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

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    head1 = 0;
    head2 = 0;
    {
        s32 fieldval = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        angle1 = fieldval + 0x400;
        flags = CAST_SIGN(u16, a0, 0x70);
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
                    *(s32 *)(ret1 + 0x24) = a0;
                    head1 = ret1;
                }
            }
            if (ret2 != 0) {
                if (head2 != 0) {
                    *(s32 *)(ret2 + 0x2C) = head2;
                    *(s32 *)(head2 + 0x30) = *(s32 *)(head2 + 0x30) + 1;
                } else {
                    *(s32 *)(ret2 + 0x2C) = -1;
                    *(s32 *)(ret2 + 0x24) = a0;
                    head2 = ret2;
                }
            }
        }
    }

    guess_HideObjectModel((u8 *)a0);
    guess_RequestSound(0xA65, 0);
}

void func_801800C0(s32 a0)
{
    s32 flags;

    flags = CAST_SIGN(u16, a0, 0x70);
    if (flags & 0x800) {
        if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            CAST_WIDTH(s16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x0);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
            ((Unkstruct_801202A0 *)a0)->unkAA = 0;
            guess_UpdateActorModelMatrix(a0);
            return;
        }
    }
    func_8012C098((void *)a0);
}

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

extern s32 func_80182318_def(s32 a0, s32 a1) __asm__("func_8018016C");

s32 func_80182318_def(s32 a0, s32 a1)
{
    s32 *m;
    s32 b1[2];
    s32 b2[2];

    m = &D_80198E04;
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)m, (s32)b1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)(m + 2), (s32)b2);
    if (func_80135888(((Unkstruct_801202A0 *)a0)->unk20.p, ((Unkstruct_801202A0 *)a0)->unk58.s, (s32)b1, (s32)b2) == 0) {
        return 0;
    }
    guess_SetPlayerHit(1,
                  (CAST_SIGN(u16, a0, 0x70) & 0xF) != 0 ? 0x2001 : 1,
                  *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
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
 * SV3_8012CC88-from-0x3A/0x3E/0x42 pattern), and the ground-truth DEFINE_ bodies
 * for func_8012BC60 / func_8012B6D4 / func_8012B0B4 / func_8012CEB0 / func_8012ADE4.
 */

void func_8018023C(s32 a0) {

    Unkstruct_801202A0 *e;
    s32 i;
    s16 *mover;
    s32 off;
    unsigned int *offp;
    s32 ang;
    s32 v0;
    SV3_8012CC88 sp10;
    SV3_8012CC88 sp18;

    e = guess_g_ObjectTable;
    i = 0;
    mover = (s16 *)(a0 + 4);
    offp = (unsigned int *)&off;
    for (; i < 0x60; i++, e++) {
        if (e->unk0 == 0x17F && a0 != (s32)e &&
            func_8012BC60((VECTOR *)mover, (VECTOR *)&e->unk4.i.lo) < 0x1000) {
            ang = func_8012B6D4(mover, (s16 *)&e->unk4.i.lo);
            func_8012B0B4(offp, ang, 0x41);
            sp18.vx = e->unk4.i.hi.u;
            sp18.vy = e->unk8.i.hi.u;
            sp18.vz = e->unkC.i.hi.u;
            sp18.vx += off;
            sp18.vz += (off >> 16);
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            v0 = func_8012CEB0(&sp10, &sp18, 0);
            if ((v0 & 0x2000) == 0) {
                func_8012ADE4((u8 *)a0);
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
            return;
        }
    }
}

#define SHARED_FN func_801803A4
#include "../shared/ov/cls_73b497e1b377.h"
#undef SHARED_FN

s32 func_801803F8(void *a0, s32 a1, s32 a2, s32 a3) {

    u8 *obj;
    s32 sub;
    s32 rvA;
    s16 rvB;
    s32 p1;

    p1 = a1;
    obj = func_801290DC(0x41, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    {
        s32 idx;

        rvA = rand();
        rvB = rvA;
        sub = *(s32 *)(obj + 0x20);
        ((Unkstruct_800B5BD8 *)sub)->head.unk20.s = (s32) D_80198E14;
        idx = a3 & 0xF;
        {
            u16 *tbl = D_80198E20[idx];
            ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = (u8) tbl[2];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.s = tbl[0];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = tbl[1];
        }

        if ((a3 & 0x8000) != 0) {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0x200 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        } else {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0xC00 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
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

            RotMatrixZYX((s32) srcvec, (s32) buf);
            ApplyMatrixLV((s32) buf, (s32) trailing, (s32) (obj + 0x10));
            *(s32 *)(obj + 0x1C) = 0x2D;
        }
    }
    return (s32) obj;
}

void func_801805FC(void *a0) {
    D_80198E30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80180638(s32 a0) {

    s32 ret;
    s32 partner;

    ret = func_801809E4(a0, (s32)D_800D3918, 0x11);

    if ((ret & 0xFF) == 0) {
        if ((ret & 0x2000) != 0) {
            if (CAST_WIDTH(s32, a0, 0x2C) == 0) {
                func_801292C8((u8 *)a0);
                return;
            }
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8011DB30 *)a0)->unk2.s = 4;
            return;
        } else {
            if (((Unkstruct_8011DB30 *)a0)->unk1C.s < 0x23) {
                ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x10000;
                if (CAST_WIDTH(s32, a0, 0x2C) != 0) {
                    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk24.b.unk27.u = 0x62;
                }
            }
            if (--((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
                return;
            }
        }
    }

    partner = CAST_WIDTH(s32, a0, 0x2C);
    if (partner != 0) {
        if (partner != -1) {
            *(s32 *)(partner + 0x30) -= 1;
        }
    }
    func_801292C8((u8 *)a0);
}

void func_8018071C(s32 arg0) {
    s32 temp_v0;
    func_80180C10(arg0);
    if (((Unkstruct_8011DB30 *)arg0)->unk30.val.s == 0) {
        ((Unkstruct_8011DB30 *)arg0)->unk2.s = 6;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0;
    } else {
        temp_v0 = ((Unkstruct_8011DB30 *)arg0)->unk1C.s + 1;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = temp_v0;
    }
}

extern s32 func_800132BC(s32 a0, s32 a1);

void func_80180770(s32 a0) {

    s32 partner;
    s32 ret;

    if (func_80180B38(a0, -0x18000) == 0) {
        func_801292C8((u8 *)a0);
    } else {
        partner = CAST_WIDTH(s32, a0, 0x2C);
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s = 0x18000;

        if (((Unkstruct_8011DB30 *)a0)->unk1C.s >= 0x150) {
            *(s32 *)(partner + 0x30) -= 1;
            func_801292C8((u8 *)a0);
        } else {
            SV3_8012CC88 sp10;
            SV3_8012CC88 sp18;
            s32 pad[4];

            func_80180C10(a0);
            func_801809E4(a0, (s32)D_800D3918, 0);

            sp10.vx = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
            sp10.vy = 0;
            sp10.vz = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
            sp18.vx = *(u16 *)(partner + 0x6);
            sp18.vy = 0;
            sp18.vz = *(u16 *)(partner + 0xE);

            ret = func_800132BC((s32)&sp10, (s32)&sp18);
            if (ret < 0x41) {
                *(s32 *)(partner + 0x30) -= 1;
                ((Unkstruct_8011DB30 *)a0)->unk2.s = 5;
            }
            ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
        }
    }
}

    void func_8018087C(s32 *a0) {
        s32 v0;
        v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s - 1;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = v0;
        if (v0 == 0) {
            ((void (*)(void))func_801292C8)();
        }
    }


void func_801808B0(s32 param_1)
{
    if (--((Unkstruct_8011DB30 *)param_1)->unk1C.s == 0) {
        if (((Unkstruct_8011DB30 *)param_1)->unk2C.val.s == -1) {
            ((Unkstruct_8011DB30 *)param_1)->unk2.s = 1;
        } else {
            ((Unkstruct_8011DB30 *)param_1)->unk2.s = 2;
            ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0;
        }
    }
}

void func_801808F0(s32 arg0) {
    s32 s0 = arg0;

    do { func_80180C10(s0); } while (0);
    if (*(u16 *)(*(s32 *)(s0 + 0x2C)) == 0) {
        func_801292C8((u8 *)s0);
    }
    *(s32 *)(s0 + 0x1C) += 1;
}

void func_80180948(s32 a0) {
    struct S8012C658 sp10;

    func_80180C10(a0);
    ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
    if (((Unkstruct_8011DB30 *)a0)->unk1C.s >= 0x1F) {
        sp10.unk0.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
        sp10.unk2.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
        sp10.unk4.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
        sp10.unk6.u = 0x17F;
        sp10.unk8.u = 0x8000;
        sp10.unkA.u = 0;
        sp10.unk10 = 0;
        sp10.unkE.u = 0;
        sp10.unkC.u = 0x7FFF;
        func_8012C51C((void *)&sp10, CAST_WIDTH(s32, a0, 0x24));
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

s32 func_80180B38(s32 a0, s32 a1)
{
    s32 partner;
    s32 pad[4];
    Blk20_80180B38 mat;
    s32 ang;
    s32 trailing[4];

    partner = CAST_WIDTH(s32, a0, 0x2C);
    if (((Unkstruct_8011DB30 *)partner)->unk0 == 0) {
        return 0;
    }

    mat = D_800AE620;
    ang = func_8012B6D4((s16 *)(a0 + 4), (s16 *)(partner + 4));
    RotMatrixY(ang, &mat);

    trailing[1] = 0;
    trailing[0] = 0;
    trailing[2] = a1;
    ApplyMatrixLV((s32) &mat, (s32) trailing, a0 + 0x10);
    return 1;
}


#define SHARED_FN func_80180C10
#include "../shared/ov/cls_b8c9c9abd693.h"
#undef SHARED_FN

void func_80180C70(void *a0) {
    D_80198EC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180CAC(void *a0) {
    s32 p;
    s32 q;
    p = ((Unkstruct_80180CAC *)a0)->unk2.u;
    q = (s32)&D_80198E4C;
    ((Unkstruct_80180CAC *)a0)->unkD0.val = q;
    ((Unkstruct_80180CAC *)a0)->unkCC.val = q;
    ((Unkstruct_80180CAC *)a0)->blkDC.f.extC.kSC02_026_80182E1C.unkE0 = *(s32 *)q;
    p += 1;
    ((Unkstruct_80180CAC *)a0)->unk2.u = p;
}

void func_80180CD4(a0)
s32 *a0;
{
    s32 v0;
    s32 v1;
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
    v1 = a0[52];
    v1 += 8;
    a1 = ((Unkstruct_80180CD4 *)v1)->unk0;
    if (a1 & 0x40000000) {
        v1 = a0[51];
    } else if (a1 < 0) {
        a0[56] = 0;
        return;
    }
    v0 = ((Unkstruct_80180CD4 *)v1)->unk0;
    a0[52] = v1;
    a0[56] = v0;
    guess_AllocRenderWorkRecord(((Unkstruct_80180CD4 *)v1)->unk4);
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

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180D54(void *a0) {

    u16 buf[8];
    Unkstruct_801202A0 *ent;
    u16 saved;
    u16 v0;
    u16 v1;
    u16 a3;
    u16 tmp0;

    func_8002AC00(0xD);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = tmp0;
        buf[0] = v0;
        buf[4] = v0;

        v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v0 = v1 - 8;
        buf[1] = v1;
        buf[5] = v1;

        a3 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        buf[1] = v0;
        buf[5] = (v1 + 8);
        buf[2] = a3;
        buf[6] = a3;

        if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) == 0) {
            if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s & 0x8000) == 0) {
                saved = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u;
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801A257C);
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9CC0);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = saved;
                ent = guess_SpawnActor(0x12C, 1, (s32)a0);
                if (ent != 0) {
                    if (CAST_SIGN(s16, (s32)a0, 0xA) >= 0x10) {
                        guess_FreeActor((void *)ent);
                    } else {
                        ((Unkstruct_8001C9D0 *)ent->unk20.val)->head.unk10.w.unk12.u = saved;
                        guess_SnapActorToGround((u8 *)ent);
                        if (((Unkstruct_801202A0 *)a0)->unk70.s == 5) {
                            s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s;
                            ent->unk70.s = 6;
                            ent->unkFE.s = 1;
                            ent->extD.kSC02_035_80181E98.unk100.s = t;
                            do {
                                guess_SpawnActor(0x12F, 5, ent);
                                ent->unkFE.s = ent->unkFE.u + 3;
                            } while (ent->unkFE.s < 0x10);
                            ent->unkFE.s = 0;
                        }
                    }
                }
            }
        }
    }
}

void func_80180ED8(void *a0) {

    extern u8 D_801A8490[];

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70.s;

    if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)(D_8019C1E8 + state * 0x34)) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        s16 state2;
        u16 saved;

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x401;
        func_80143970((void *)a0);

        state2 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        switch (state2) {
            case 0:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8BC8);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                guess_ClearVelocityAndSetGravity((void *)a0);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019C320;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 2:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8490);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019C3C0;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 1:
            case 3:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9B40);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019C408;
                break;
            case 4:
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8BC8);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019C320;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
                break;
            case 5:
                if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
                    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A99C0);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
                    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = rand() & 0xFFF;
                } else {
                    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A8BC8);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                }
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019C320;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
                do {
                    guess_SpawnActor(0x12F, 5, (s32)a0);
                    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, (s32)a0, 0xFE) + 1;
                } while (((Unkstruct_801202A0 *)a0)->unkFE.s < 6);
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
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

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801810FC(s32 a0) {

    s32 mv[4];   /* sp+0x10 : the 4-word block handed to guess_SetVelocityXZFromLocal */
    V8_801810FC pad[2];   /* sp+0x20 : gcc's own area (vars must be 0x48 for a 0x68 frame) */
    V8_801810FC sp30;     /* sp+0x30 : func_80133784 arg1 */
    V8_801810FC sp38;     /* sp+0x38 : func_80133784 arg2 */
    s16 v[4];    /* sp+0x40 : RotTransPers arg0 */
    s32 sxy;     /* sp+0x48 : DVECTOR — see lever 2, a u16[2] here costs 8 bytes */
    s32 z;       /* sp+0x4C */
    s32 flag;    /* sp+0x50 */
    s32 anim;
    s32 r;
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A8BC8);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }

    anim = a0 + 0x88;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x1000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
    }

    mv[0] = 0;
    mv[1] = 0;
    mv[2] = -(((Unkstruct_801202A0 *)a0)->unkFC.s << 17) / 0x18;
    guess_SetVelocityXZFromLocal(a0, (s32)mv);

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 d;
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
    }

    t = rsin(((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    t = rcos(((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0 && func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A8538);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        v[0] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk48;
        v[1] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk4C;
        v[2] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk50;
        {
            void *r4;   /* the matrix, then the input vector: the reassignment ends cse's &guess_g_CameraWsMatrix */
            r4 = &guess_g_CameraWsMatrix;
            SetRotMatrix(r4);
            r4 = v;
            SetTransMatrix(&guess_g_CameraWsMatrix);
            RotTransPers((s32)r4, (s32)&sxy, &z, &flag);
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

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x18) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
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

void func_801814B0(s32 a0) {

    s32 sp10[4];
    V8_801814B0 pad[2];
    V8_801814B0 sp30;
    V8_801814B0 sp38;
    s32 t;
    s32 r;
    s32 v;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = (((Unkstruct_801202A0 *)a0)->unkFC.s * -0x20000) / 0x24;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    v = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((v * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    v = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((v * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x1001) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            s32 s;
            if ((rand() & 3) == 0) {
                ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A94C8);
                s = 0x5;
            } else {
                ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A8E48);
                s = 0xF;
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = s;
        }
    }
    if (t > 0x40000) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A96D0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x24) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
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

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801816F0(s32 a0) {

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

    p88 = (void *)(a0 + 0x88);

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88) >= 0x1000) {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), p88), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    guess_SetVelocityXZFromLocal(a0, (s32)D_8019C480);

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 r2;
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        r2 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                           guess_YawToPoint((void *)(a0 + 4), p88), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* The target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call.  The
         * second call names the object through a second declaration of the same
         * symbol: its SYMBOL_REF string is a different pointer, so cse does not
         * unify the two address pseudos into one callee-saved register. */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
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

void func_80181958(s32 a0) {

    V8_80181958 pad[2];
    V8_80181958 sp20;
    V8_80181958 sp28;
    s32 t;
    s32 r;
    s32 v;

    guess_SetVelocityXZFromLocal(a0, (s32)D_8019C480);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    v = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp20.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((v * r) >> 12);
    sp20.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    v = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp20.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((v * r) >> 12);
    sp28.vx = sp20.vx;
    sp28.vy = sp20.vy + 0x60;
    sp28.vz = sp20.vz;

    if ((func_80133784(1, &sp20, (s32)&sp28) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x2401) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
            ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A9188);
        }
    }
    if (t > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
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
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181B00(s32 a0) {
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

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* $a0-pinned scopes force the &guess_g_CameraWsMatrix constant to be rematerialised
         * per call (cookbook §88a); otherwise CSE parks it in a callee-saved reg
         * and mis-seats every register in the function. */
        { void *r4; r4 = &D_800AF648_b; SetRotMatrix(r4); }
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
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
        c = CAST_SIGN(u16, a0, 0x102) + 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = c;
        if (c >= 0x78) {
            if ((CAST_SIGN(u16, a0, 0x100) & 0x2000) == 0) {
                ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A9CD8);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 10;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8019C1B8 | 0x40000000 | 0x20000000;
            }
        }
    }

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    CAST_ALIAS(u16, *(s32 *)(a0 + 0x20), 0x12) &= 0xFFF;

    x = CAST_SIGN(s16, a0, 0xA);
    y = *(s16 *)&guess_g_PlayerPosY;
    if (x <= y - 0x100) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = x + 0x8;
    } else if (x >= y - 0x80) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = x - 0x8;
    }

    guess_SetVelocityXZFromLocal(a0, (s32)&D_8019C48C);
    func_8012CBCC(a0);
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_SetVelocityXZFromLocal  TU:3892/3969/4452/4498/4623
 *   func_8012CBCC  TU:3868/3893/3970/4665/4824
 *   D_80126B5C     TU:362   (u8  -> cast to s32* at the use site, the load is `lw`)
 *   guess_g_PlayerPosY     TU:1793  (u16 -> cast to s16* at the use site, the load is `lh`)
 * guess_TurnStepToTarget and D_80126B64 are not yet declared in this TU; the forms below are
 * the ones used everywhere else in src/ (s32 return / extern s32). */

void func_80181D4C(s32 a0) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    /* sp10[0..3] is the 4-word block handed to guess_SetVelocityXZFromLocal ($a1 = sp+0x10).
     * The frame's extra 8 bytes at sp+0x20 are gcc's OWN spill area (cookbook
     * §83c) -- declaring them as a 6th/5th array element makes the frame 0x40. */
    s32 sp10[4];
    s16 t;
    s32 y;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    sp10[0] = 0;
    sp10[1] = 0;

    sp10[2] = CAST_WIDTH(s32, a0, 0x4) - aD80126B5C_w;
    if (sp10[2] > 0) {
        sp10[2] = -sp10[2];
    }
    sp10[3] = CAST_WIDTH(s32, a0, 0xC) - D_80126B64;
    if (sp10[3] > 0) {
        sp10[3] = -sp10[3];
    }
    sp10[2] = (sp10[2] + sp10[3]) >> 4;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    t = CAST_SIGN(s16, a0, 0xA);
    y = *(s16 *)&guess_g_PlayerPosY;
    if (t <= y - 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t + 0x8;
    } else if (t >= y) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t - 0x8;
    } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
    }

    func_8012CBCC(a0);
}




void func_80181E98(u8 *s0) {

    u16 v0;
    s32 a0;
    u8 *v1;

    // Call indirect function based on index at s0[2]
    v0 = *(u16 *)(s0 + 0x2);
    ((void (*)(u8 *))D_8019C4A4[v0])(s0);

    // Check if s0[0] is zero
    v0 = *(u16 *)(s0);
    if (v0 == 0) return;

    // Check if s0[0x100] & 0x1000 is zero
    v0 = *(u16 *)(s0 + 0x100);
    if ((v0 & 0x1000) == 0) return;

    // Search for entry in guess_g_ObjectTable table
    v1 = guess_g_ObjectTable;
    for (a0 = 0; a0 < 0x60; a0++) {
        if (((Unkstruct_801202A0 *)v1)->unk0 == 0x15E) {
            s16 v1_val = CAST_SIGN(s16, v1, 0x6);
            s16 s0_val = *(s16 *)(s0 + 0x6);
            if (s0_val < v1_val + 0xF0) {
                *(s16 *)(s0 + 0x6) = v1_val + 0xF0;
            }
            return;
        }
        v1 += 0x10C;
    }
}

void func_80181F50(s32 param_1)
{

    s32 sp10[4];
    s32 sp20;
    s32 v0;
    s32 v1;
    Unkstruct_80126948 *cam;                 /* T22.c50: the camera lifetime of v1, split */

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    cam = guess_g_ActiveCamera;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0 - 1;
    *(s16 *)((s32)sp10 + 0x2) = cam->unk5C;
    { s32 *q = &cam->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &cam->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    func_8012B77C((s32)&sp20, param_1 + 4, (s32)sp10);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (sp20 + 0x400) & 0xFFF;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u += 0x55;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u += 0x55;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (v1 == 0xF) {
        guess_RequestSound(0xCBA, 0);
        v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    }
    if (v1 < 0x10) {
        if (v1 == 0) {
            guess_FreeActor((void *)param_1);
        } else {
            param_1 = func_80143C74(param_1, 0);
            if (param_1 != 0) {
                *(s16 *)(param_1 + 0x16) = -4;
                v0 = rand();
                ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                { s32 t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 0x10; ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = t + (v0 & 0x1F); }
                v0 = rand();
                { s32 t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0x10; ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = t + (v0 & 0x1F); }
            }
        }
    }
}

void func_801820A4(void *a0) {

    u16 temp;
    s32 a1;

    D_8019C534[CAST_SIGN(u16, (s32)a0, 0x2)](a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
        temp = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u;
        a1 = (s32)(temp << 16) >> 24;
        if (func_8012D624(a0, a1, 0x14) == 1) {
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            func_8012B370(a0);
        }
    }
}

void func_80182150(void *a0) {

    u16 *q;

    D_8019C694[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
        if (func_8012D624(a0, 0x10, 0x16) == 1) {
            q = &D_80126B96;
            *q |= 0x200;
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
        }
    }
}




void func_80182200(void *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        func_80131E00(a0, 6);
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9A58);
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019C320;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8019C1B8 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk88.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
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

void func_801822E8(void *a0) {

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    buf[0] = v0;
    buf[4] = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    buf[1] = v1;
    buf[5] = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    buf[1] = v0;
    buf[5] = (v1 + 8);
    buf[2] = a2;
    buf[6] = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.u | 0x8000;
        func_80131E00(a0, 6);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A8010) {
            ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A7E08);
            ((Unkstruct_801202A0 *)a0)->unk2.u = 0x14;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801A8BC8;
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A96D0);
            } else {
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A8BC8);
            }
            ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
    }
}

#define SHARED_FN func_80182404
#include "../shared/ov/cls_fb4a8f5306bd.h"
#undef SHARED_FN

void func_801824E4(s32 a0) {

    V8_801824E4 sp10;
    V8_801824E4 sp18;

    if (((Unkstruct_801202A0 *)a0)->unk94.s >= 8) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019C19C);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            sp18 = sp10;
            sp18.vy += 8;
            if (func_80133784(1, &sp10, (s32)&sp18) != 0) {
                CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
            }
        }
    }
}

#define SHARED_FN func_801825BC
#include "../shared/ov/cls_c18e08da2747.h"
#undef SHARED_FN

    void func_80182624(u8 *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
        if (func_80153BD8((s32)param_1)) {
            ((void (*)(u8 *))func_80153BF0)(param_1);
        }
    }




/* Modeled on the byte-matched sibling func_801843AC in the same TU
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:4677-4719): identical two-box
 * build + func_8012CEB0 collision probe, differing only in the mask (0x19 vs
 * 0x1F) and the else-arm payload. All declarations are block-scope and copied
 * verbatim from the TU so the splice introduces no conflicting types. */

void func_80182660(void *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x19) != 0) {
        func_80131E00(a0, 6);
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801A9B40);
        ((Unkstruct_801202A0 *)a0)->unk2.u = 6;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xA810;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c:4453-4456),
 * so the splice introduces no conflicting types. Type disagreements are pushed
 * to casts at the use sites (cookbook §37 lever A) — codegen-neutral. */

void func_80182704(s32 *s0) {

    Data_t_80182704 buf_src, buf_dst;
    s32 v0;

    guess_SetVelocityXZFromLocal((s32)s0, (s32)D_8019C19C);

    v0 = ((s32 (*)(s32))func_8012CBA4)((s32)s0);
    if (v0 & 0x6000) {
        return;
    }

    // Load halfwords from s0
    buf_src.vx = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3A.u;
    buf_src.vy = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3E.u;
    buf_src.vz = ((Unkstruct_801202A0 *)s0)->unk38.h.unk42.u;

    // Struct assignment generates lwl/lwr + swl/swr
    buf_dst = buf_src;

    // Modify the b field of buf_dst (at offset 2)
    buf_dst.vy += 8;

    v0 = func_80133784(1, &buf_src, (s32)&buf_dst);
    if (v0 == 0) {
        return;
    }

    // Copy three words
    CAST_WIDTH(s32, (u8 *)s0, 0x04) = CAST_WIDTH(s32, (u8 *)s0, 0x38);
    CAST_WIDTH(s32, (u8 *)s0, 0x08) = *(s32 *)((u8 *)s0 + 0x3C);
    CAST_WIDTH(s32, (u8 *)s0, 0x0C) = *(s32 *)((u8 *)s0 + 0x40);
}

void func_801827C4(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unkC4 = ((Unkstruct_801202A0 *)a0)->unkC4 & -5;
    guess_SetLocalVelocity(a0, (s32)D_8019C1AC);
}

#define SHARED_FN func_801827F8
#include "../shared/ov/cls_56cb78ed61a9.h"
#undef SHARED_FN

#define SHARED_FN func_80182854
#include "../shared/ov/cls_0041d9014039.h"
#undef SHARED_FN

void func_8018288C(s32 a0)
{

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A86A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
}

void func_801828E8(s32 a0) {

    extern s32 D_8019C460;
    extern s32 D_8019C468;
    s32 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A86A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) || (((Unkstruct_801202A0 *)a0)->unk94.s == 0x1A)) {
        if (func_8012DEB8(a0, (s32)&D_8019C460, (s32)&D_8019C468) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = CAST_SIGN(u16, a0, 0x70) - 2;
            if ((u32)val < 2) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_801829C0(void *a0) {

    s16 val70;
    u16 val72;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        val70 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (val70 == 0x2) {
            guess_SpawnActorNoArg(0x1A7, (s32)a0);
        } else {
            guess_RequestSound(0xCB3, 0);
            guess_SpawnActorNoArg(0x19F, (s32)a0);
        }
    }

    val72 = ((Unkstruct_801202A0 *)a0)->unk72;
    if ((val72 & 0x4000) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_801A86A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}

void func_80182A54(s32 a0) {

    extern s32 D_8019C460;
    extern s32 D_8019C468;
    u16 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A93C0);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 7;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        if (func_8012DEB8(a0, (s32)&D_8019C460, (s32)&D_8019C468) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = CAST_SIGN(u16, a0, 0x70);
            if ((u16)(val - 2) < 2u) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_80182B20(s32 a0) {

    extern u8 D_801A8490[];
    s32 result;
    u16 val70;
    u16 *q;

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019C498);
        *(s16 *)(a0 + 0x16) = -0x8;
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801A8490);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0x1;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
        result = func_8012D5E4(a0, (s32)D_8019C470, (s32)D_8019C478, 0x14);
        if (result == 1) {
            guess_RequestSound(0xCB2, 0);

            val70 = CAST_SIGN(u16, a0, 0x70);
            if (((u32)val70 - 2) < 2) {
                q = &D_80126B96;
                D_80126B98 = 0x18;
                *q = *q | 0x2000;
            }
        }
    }
}

void func_80182BF8(s32 a0) {

    extern s32 D_801A8490;
    u16 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        guess_RequestSound(0x702, 0x107F);
    }

    func_8012CBCC(a0);

    temp = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.u + 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.u = temp;

    if ((s16)temp == 0x1E) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x9;
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A8490);
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)&D_8019C1C8 | 0x40000000) | 0x20000000;
    }
}

void func_80182C94(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;

    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
    } else if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


void func_80182CEC(void) {
}


void func_80182CF4(s32 entity) {

    extern u8 D_8019C460[];
    extern u8 D_8019C468[];

    s32 result;

    result = func_8012DEB8(entity, (s32)&D_8019C460, (s32)&D_8019C468);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = entity;
        ((Unkstruct_801202A0 *)entity)->unk2.s = 0x10;
        ((void (*)(s32, s32))guess_StartActorSequence)(entity, (s32)&D_801A8F50);
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)(entity, (s32)&D_801A96D0);
        ((Unkstruct_801202A0 *)entity)->unk2.s = 3;
        ((Unkstruct_801202A0 *)entity)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)entity)->unkFE.s = 1;
    }
}

void func_80182D94(s32 a0) {

    s32 result;

    result = func_80153BD8(a0);
    if (result == 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A96D0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}



void func_80182DE8(s32 a0) {

    extern u8 D_8019C460[];
    extern u8 D_8019C468[];

    s32 result;

    result = func_8012DEB8(a0, (s32)&D_8019C460, (s32)&D_8019C468);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = a0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A9290);
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A9B40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x6;
    }
}

void func_80182E7C(s32 a0)
{

    s32 v0;

    v0 = func_80153BD8(a0);
    if (v0 != 0) {
        v0 = 0x8;
    } else {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801A93C0);
        v0 = 0x6;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

void func_80182EC4(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = *(unsigned short *)(param_1 + 0x34);
    }
}

#define SHARED_FN func_80182EEC
#include "../shared/ov/cls_406127e497a8.h"
#undef SHARED_FN

void func_80182F38(s32 param_1)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_8019C4F8);
        ((void (*)(s32, s32))guess_StartActorSequence)(param_1, (s32)D_8019C510);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        guess_ClearVelocityAndSetGravity((void *)param_1);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetLocalVelocity(param_1, (s32)D_8019C528);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x90;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u -
            (rsin(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 8);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u -
            (rcos(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 8);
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

void func_801830A8(s32 a0)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_8019C540);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_8019C600);
        v0 = rand();
        ((Unkstruct_801202A0 *)a0)->unk94.s = v0 & 0xF;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);

        guess_ClearVelocityAndSetGravity((void *)a0);
        guess_UpdateActorModelMatrix(a0);
        guess_SetLocalVelocity(a0, (s32)&D_8019C688);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

        CAST_SIGN(s16, a0, 0xA) -= 0x90;

        v0 = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0x6) -= (s16)(v0 >> 8);

        v0 = rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0xE) -= (s16)(v0 >> 8);
    }
}

    void func_801831B4(s32 arg0) {
        if ((((s32 (*)(void))func_8012CBCC)() & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
        }
    }

#define SHARED_FN func_801831EC
#include "../shared/ov/cls_1a082f147b71.h"
#undef SHARED_FN


#include "common.h"

void func_80183258(void *a0) {
    D_801B977C[((Unkstruct_80183258 *)a0)->unk2.u]();
    if (((Unkstruct_80183258 *)a0)->unk0 != 0) {
        ((Unkstruct_80183258 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_80183258 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_80183258 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80183F2C(a0);
        }
    }
}


#include "common.h"

void func_801832D4(void *arg0) {
    s32 t;

    if (guess_InitActorModel(arg0, &D_801B9710)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_801B9754;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_801BBC6C);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}


#include "common.h"

void func_80183394(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}


#include "common.h"

void func_801834BC(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    func_80183E68(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_80183F14)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}


#include "common.h"

void func_8018362C(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}


#include "common.h"

void func_801837C0(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}


#include "common.h"

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_80183A14(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    func_80183E68(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}


#include "common.h"

void func_80183B20(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        func_80183E68(sp10, a0, (s32)D_801B974C);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80183E3C(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}


#include "common.h"

void func_80183CBC(void *arg0) {
    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_801BBC6C);
        }
    }
}

void func_80183D78(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        *(s16 *)((char *)v1 + 0x12) = 0;
        *(s16 *)((char *)v1 + 0x10) = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_80183E04(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_801BBC6C);
    }

    s32 func_80183E3C(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801B979C[0], &D_801B979C[8], 5) != 0;
    }


/* func_80183E68 — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_80183E68(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */

void func_80183E68(s32 *a0, s32 a1, s32 a2) {
    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    func_8012B77C((s32)&sp20, a1 + 4, (s32)sp10);
    rv = sp20;
    *a0 = rv;
    rv = (s32)a0;
    __asm__ __volatile__("" : : "r" (rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref
}

    s32 func_80183F14(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }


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

void func_80183F98(void *a0) {
    D_801BBE9C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
