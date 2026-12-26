#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_101.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017CA80 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017CA80__t67f11bf2.h"

void func_8017D960(void) {

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)&D_80187574;
    D_801274CC = (void *)&D_8018781C;
    func_8017E30C(0);
}

void func_8017D9A0(void)
{
    extern u8 *D_801274C8;
    extern void *D_801274CC;

    D_801274C8 = (u8 *)&D_80187858;
    D_801274CC = (void *)&D_801878E4;
    func_8017E30C(1);
    D_8012704C = 1;
}

void func_8017D9EC(void *a0) {
    D_801873AC[((Dst *)a0)->unk15]();
}

s32 func_8017DA28(s32 a0) {
    func_8017DD60();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DA6C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017DA90(void *a0) {
    D_801873B4[((Dst *)a0)->unk15]();
}

s32 func_8017DACC(s32 a0) {
    func_8017DD88();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DB0C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DB88
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017DBA8(void *a0) {
    D_801873C0[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017DBE4
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017DC58(void *a0) {
    D_801873CC[((Dst *)a0)->unk15]();
}

s32 func_8017DC94(s32 arg0)
{
  s32 temp_v0;
 do { func_8017DE88(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_8017DCD0
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DCD8
#include "../shared/ov/cls_30e9e720d3d3.h"
#undef SHARED_FN

#define SHARED_FN func_8017DD40
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017DD60(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801873DC, 0x1000000);
}

void func_8017DD88(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801873E0, 0x1000000);
}

void func_8017DDB0(void *a0) {
    D_801873EC[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017DDEC(void *param_1)
{
    func_80171990(param_1);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)param_1, 0x6960697, 0);
    func_8017DE34(param_1);
}

#define SHARED_FN func_8017DE34
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

void func_8017DE88(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801873E4, 0x1000000);
}

void func_8017DEB0(void) {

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
    guess_SetMainCameraHandler((s32)func_8017DFE0, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DFE0(((u8 *)guess_g_MainCamera));
}


void func_8017DF48(void *a0) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x35;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x73;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DFE0, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DFE0(((u8 *)guess_g_MainCamera));
}

void func_8017DFE0(void *a0) {
    D_801873F4[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017E01C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E01C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E01C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801873FC[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017E174(a0, &sp10.vx);
}


void func_8017E0BC(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E01C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E01C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80187400[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0xFC0;
    sp10.vy = -0x402;
    sp10.vz = 0x890;
    func_8017E174(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E174
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_101 objdump */
int func_8017E30C(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80187444 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

    s32 func_8017E33C(void) {
        return func_8017E35C();
    }

/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_101:0x8017E370 or addiu $v0, $v0, -0x1 at ov_SC03_101:0x8017E428 or andi $v0, $v0, 0xF at ov_SC03_101:0x8017E47C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x130, ov_SC03_101 objdump */
s32 func_8017E35C(void)
{
    switch (D_8019E19C) {
    case 0:
        D_8019DCE8 = 1;
        D_8019DCEC = 0;
        D_8019DCF0 = 1;
        D_8019DCF4 = 1;
        D_8019E19C = 1;
        break;
    case 1:
        if (--D_8019DCE8 == 0) {
            D_8019DCE8 = 2;
            func_8017E498(D_80195FF4, D_8019DCEC * 6);
            D_8019DCEC = (D_8019DCEC + 1) & 7;
        }
        if (--D_8019DCF0 == 0) {
            D_8019DCF0 = 8;
            guess_AllocRenderWorkRecord(D_80187404[D_8019DCF4]);
            D_8019DCF4 = (D_8019DCF4 + 1) & 0xF;
        }
        break;
    }
}



#define SHARED_FN func_8017E498
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN




#define SHARED_FN func_8017E4F8
#include "../shared/ov/cls_5892a0023c93.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801964A8 / D_801964D0 / D_801964F8 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_80196520 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017E518(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_8017E518 p1;
    V4_8017FAC0_8017E518 p2;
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
        p1.vx = D_801964A8[i];
        p1.vz = D_801964A8[i + 1];
        p2.vx = D_801964A8[i + 2];
        p2.vz = D_801964A8[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801964D0[i];
        p1.vz = D_801964D0[i + 1];
        p2.vx = D_801964D0[i + 2];
        p2.vz = D_801964D0[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801964F8[i];
        p1.vz = D_801964F8[i + 1];
        p2.vx = D_801964F8[i + 2];
        p2.vz = D_801964F8[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_80196520[CAST_SIGN(u16, a0, 0x2)](a0);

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



/* func_8017E7B0 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_8019656C (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8017E7B0(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8017E7B0 unused[2];
    V4_8017FD58_8017E7B0 pos;
    V4_8017FD58_8017E7B0 tmp;
    V4_8017FD58_8017E7B0 dst;
    Ent_8017FD58_8017E7B0 *p;
    Ent_8017FD58_8017E7B0 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8017E7B0 *)arg0;
    D_8019656C[p->unk2.u](p);
    e = (Ent_8017FD58_8017E7B0 *)guess_g_ObjectTable;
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

void func_8017E938(s32 a0) {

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
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80196810[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_80196812[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80196814[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196574);
        guess_StartActorSequence(a0, (s32)D_80196634);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801966BC);
        guess_StartActorSequence(a0, (s32)D_8019677C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_80196860;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_026_801808D0.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_80196884;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_80196538;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196574);
        guess_StartActorSequence(a0, (s32)D_80196634);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801966BC);
        guess_StartActorSequence(a0, (s32)D_8019677C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196870);
        guess_StartActorSequence(a0, (s32)D_8019687C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80196574);
        guess_StartActorSequence(a0, (s32)D_80196634);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_801808D0.unk100 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk70.s;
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

#define SHARED_FN func_8017EDE4
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_8017EF78(void *a0)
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_101_8017F328.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_101_8017F328.unk100 = 0x18;
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_101_8017F328.unk100;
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
        if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x4) < 0) {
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

    m = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_8017F328(void *a0) {

    s32 t;
    u16 *q;

    D_80196894[CAST_SIGN(u16, (s32)a0, 0x2)]();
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

void func_8017F414(void *a0) {
    D_80196940[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F450(void *a0) {
    D_801969F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017F48C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xc800;
    }

void func_8017F4A4(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80183BF4[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_80196474) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80196454;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_80183BF4);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_8017F548(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_8017F564(void *a0) {

    extern u8 D_80183BF4[];
    if (guess_InitActorModel((s32)a0, (s32)D_80196538) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        *(s32 *)((char *)a2 + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80196454;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_80183BF4);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_8017F5E8
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_8017F624(void *a0)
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

void func_8017F654(s32 a0) {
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

void func_8017F6D8(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_80196804);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8017F79C(void *a0) {

    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        *(u32 *)((s32)a1 + 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80196810[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_80196812[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80196814[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_8017F87C
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_8017F8EC(s32 a0) {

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
        guess_SetVelocityXZFromLocal(a0, (s32)D_80196804);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_8017F9C8(void *arg0) {
}


/* func_8017F9D0 — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8017F9D0
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_8017FA88(s32 a0) {

    extern u8 D_80183BF4[];
    if (guess_InitActorModel(a0, (s32)D_801968CC) != 0) {
        guess_StartActorSequence(a0, (s32)D_80183BF4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80196900[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_80196902[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80196904[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_80196906[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_8017FB4C(s32 a0) {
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

void func_8017FBA0(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_80196906[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    ((void (*)(u8 *))func_8012DFD4)((u8 *)a0);
}

void func_8017FC1C(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_8019694C);
        guess_StartActorSequence(param_1, (s32)D_801969AC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        if ((u32)(CAST_SIGN(u16, param_1, 0x70) - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.s = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}

void func_8017FD00(s32 a0) {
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

void func_8017FDCC(s32 a0) {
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

void func_8017FEA4(void *a0) {
    D_801988E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_8017FEE0(s32 a0) {
    extern u8 D_80183BF4[];

    s32 v0 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    u16 flag;

    if (func_8012C438(a0, (s32)(D_80198930 + v0 * 52)) != 0) {
        guess_StartActorSequence(a0, (s32)D_80183BF4);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;

        ((Unkstruct_801202A0 *)a0)->unkFE.s = D_80198A34[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_101_8017FEE0.unk100 = D_80198A36[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_101_8017FEE0.unk102.s = D_80198A38[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_101_8017FEE0.unk104 = D_80198A3A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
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

void func_80180034(int param_1)
{
    D_80198A84[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012DFD4)(param_1);
    return;
}

extern u8 D_80183BF4[];

void func_80180084(a0)
s32 a0;
{
    extern u8 D_80183BF4[];
    u16 old_fc;

    if (guess_InitActorModel(a0, (s32)D_80198884) != 0) {
        guess_StartActorSequence(a0, (s32)D_80183BF4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x104, 0xDC);
        old_fc = CAST_SIGN(u16, a0, 0xFC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x60;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = old_fc;
    }
}


#include "common.h"

/* card f1e19908c725 — mass lane, fresh crack from the target .s (no banked
 * twin, no viable seed). Same-TU neighbour func_801828E4 shares
 * rcos, whose prototype (`extern s32 rcos(s32 a0)`) is
 * adopted verbatim below. func_8012B414 / func_8012D5E4 / D_80126B96 are
 * declared per their spelling in sibling TUs (ov_SC03_099 etc.) that already
 * call them. D_801988B8 has no prior declaration anywhere in src/ — typed
 * raw as u8[] since the function only takes its address (stride-8 walk),
 * never dereferences it directly.
 */

void func_801800FC(s32 a0) {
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
    base = D_801988B8;
    p1 = base + 8;
    p0 = base;
    for (; i < 5; p1 += 8, i++, p0 += 8) {
        if (func_8012D5E4(s2, (s32)p0, (s32)p1, 0x30) == want) {
            D_80126B96 = setval;
        }
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801801FC(s32 a0) {
    u8 *a1;

    a1 = (u8 *)a0;

    ((RenderHead *)*(u32 *)(a1 + 0x20))->unk10.w.unk10.u += ((Unkstruct_801202A0 *)a1)->unkFE.u;
    ((RenderHead *)*(u32 *)(a1 + 0x20))->unk10.w.unk12.u += CAST_SIGN(u16, a1, 0x100);
    ((RenderHead *)*(u32 *)(a1 + 0x20))->unk10.w.unk14.u += ((Unkstruct_801202A0 *)a1)->extD.kSC03_101_8017FEE0.unk102.u;

    if (((Unkstruct_801202A0 *)a1)->extD.kSC03_101_8017FEE0.unk100 != 0 && ((Unkstruct_801202A0 *)a1)->unk74 != 0) {
        guess_g_PlayerModelPtr->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a1)->extD.kSC03_101_8017FEE0.unk100;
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
//   * 0x8C,0x8A `lhu` -> u16 bases; 0xE,0xA `sh`.
//   * §3-T4 both branches: `beqz` at the top => source condition is `!= 0` with
//     an early return; `bnez` at the bottom => source condition is `== 0`.
// The shared `sh $v0,0x108($s0)` tail is gcc's own cross-jump merge of the
// `- 1` arm and the `= 0xF` arm — do NOT hand-write it as a merged tail.
void func_80180290(s32 a0) {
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
void func_80180348(s32 a0) {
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

extern s32 guess_TestGameFlag(s32 arg);

/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */
/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */

/* §183 TYPE-adopted-sibling: func_80182060 / func_80182688 land in this same TU
 * and spell D_8019DCF8 as a plain `u8` (byte lbu/sb arithmetic).  This function
 * wants the 4-byte block view, so it adopts the raw `u8` spelling on the
 * DECLARATION and takes the block view at the USE SITE — which it was already
 * doing via `(s32)&D_8019DCF8` + `*(Blk4_80181EDC_80180400 *)s0`, so this is byte-free. */

void func_80180400(s32 s1)
{

    s32 v1;
    s32 a1ptr;
    s32 s2;

    if (guess_InitActorModel(s1, (s32)&D_8019A974) != 0) {
        s32 t0;

        t0 = 1;
        ((Unkstruct_801202A0 *)s1)->unkC0.u = t0;
        t0 = (s32)&D_8019A9A8;
        ((Unkstruct_801202A0 *)s1)->unkBC = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unkC4;
        v1 = 0x14;
        ((Unkstruct_801202A0 *)s1)->unk75 = v1;
        v1 = ((Unkstruct_801202A0 *)s1)->unk70.s;
        ((Unkstruct_801202A0 *)s1)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)s1)->unkC1.s = 0;
        t0 = t0 | 2;
        ((Unkstruct_801202A0 *)s1)->unkC4 = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unk72;
        t0 = t0 | 0x1000;
        ((Unkstruct_801202A0 *)s1)->unk72 = t0;
        v1 = v1 << 2;

        if ((guess_TestGameFlag(*(s32 *)((u8 *)D_8019A9E8 + v1)) & 0xFF) != 0) {
            a1ptr = ((Unkstruct_801202A0 *)s1)->unk20.p;
            *(u32 *)(a1ptr + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -1;
            func_801807F4((void *)s1);
            ((Unkstruct_801202A0 *)s1)->unk34.u += 1;
        } else {
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -4;
            s2 = (s32)guess_AllocSpriteObjectHigh();
            ((Unkstruct_801202A0 *)s1)->unkCC.val = s2;
            if (s2 != 0) {
                s32 s0 = (s32)&D_8019DCF8;
                guess_InitObjectKind6(s2, (void *)s0);
                guess_BuildCircle12Points((void *)s0, 0x80);
                *(Blk4_80181EDC_80180400 *)s0 = *(Blk4_80181EDC_80180400 *)&D_8019C978;
                *(Blk4_80181EDC_80180400 *)&D_8019DCFC = *(Blk4_80181EDC_80180400 *)&D_8019C97C;
                *(s16 *)(s2 + 0x18) = 0x800;
                *(s16 *)(s2 + 0x1A) = 0x800;
                *(u32 *)(s2 + 4) |= 0x50000000;
            }
            func_80181E3C();
            func_8012AD50((void *)s1);
        }
    }
}


#include "common.h"

/* func_80180584 — per-frame tick for an entity at $a0.
 * Structural twin: ov_SC02_028:func_80182060 (same skeleton, sim 1.0).
 * See that TU (src/ov_SC02_028/ov_SC02_028_jr_8017D898.c) for the full
 * derivation of the sched.c alias-oracle lever on the triple-counter block.
 */

void func_80180584(void *a0)
{
    void *s0 = a0;
    void *v0;
    s16 t18;
    u16 t1a;
    s16 tfc;
    s16 val;
    u16 nfc;
    u8 c1, c2, c0, nc0;
    u8 *p;

    v0 = CAST_SIGN(void *, (u8 *)s0, 0xCC);
    if (v0 != NULL) {
        s16 e18, p18;
        /* e18 and p18 must be SEPARATE locals: the re-read at 0x18 below is a
         * distinct cse interval, and merging them costs a spurious reload
         * (twin's finding, ov_SC02_028:func_80182060). */
        e18 = CAST_SIGN(s16, (u8 *)v0, 0x18);
        if (e18 < 0x1C00) {
            t18 = e18 + 0x200;
            ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.u = t18;
            t1a = ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u;
            t1a = t1a + 0x200;
            ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u = t1a;
        }
        p18 = CAST_SIGN(s16, (u8 *)v0, 0x18);
        if (p18 >= 0x1001) {
            tfc = ((Unkstruct_801202A0 *)s0)->unkFC.s;
            val = D_8019A9F8[tfc];
            if (val >= 0) {
                func_801806B8((void *)(s32)val);
                nfc = CAST_SIGN(u16, (u8 *)s0, 0xFC);
                nfc = nfc + 1;
                ((Unkstruct_801202A0 *)s0)->unkFC.s = nfc;
            }
        }
    }

    p = &D_8019DCF8;
    /* Zero-byte second set of `p` — blinds sched.c's reg_known_value alias
     * oracle so `*p = nc0` anti-depends on the D_8019DCF9/A loads. */
    c0 = *p;
    if (c0 < 0xFF) {
        do { nc0 = c0 + 0x10; } while (0);
        *p = nc0;
        c1 = D_8019DCF9;
        c2 = D_8019DCFA;
        c1 = c1 + 0x10;
        c2 = c2 + 0x10;
        D_8019DCF9 = c1;
        D_8019DCFA = c2;
        if (nc0 == 0) {
            *p = 0xFF;
            D_8019DCF9 = 0xFF;
            D_8019DCFA = 0xFF;
        }
    }

    func_80180918((s32)s0);
    if (guess_TickWaitTimer((s32)s0) != 0) {
        func_80180754(s0);
    }
}

void func_801806B8(s32 a0) {
    CVECTOR sp10;
    CVECTOR sp18;
    SVECTOR arg;

    sp10 = D_8019C980;
    sp18 = D_8019C984;
    *(s8 *)((u8 *)&sp10 + 2) = (rand() & 0x3F) - 0x80;
    arg.vx = 0x100;
    arg.vz = 0x80;
    arg.vy = a0;
    arg.pad = 1;
    ((void (*)(void *, void *, void *))func_80181FC4)((void *)&arg, (void *)&sp10, (void *)&sp18);
}

#define SHARED_FN func_80180754
#include "../shared/ov/cls_033644294f53.h"
#undef SHARED_FN

    void func_80180790(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x4);
    }

void func_801807B8(void *arg0) {

    ((void (*)(s32, s32))func_80178B18)((s32)arg0, (s32)&D_8019A9C0);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x5);
}

#define SHARED_FN func_801807F4
#include "../shared/ov/cls_fb0a4d4e82bd.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_80180814(int param_1)
{
    D_8019AA0C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8018095C)(param_1);
    return;
}

void func_80180864(void *arg0) {

    Rec_8018A6A4_80181E60 sp10;

    ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
    CAST_WIDTH(s16, (s32)arg0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    *(Blk4_80181EDC_80180400 *)&D_8019DCF8 = *(Blk4_80181EDC_80180400 *)&D_8019C978;
    func_80181E3C();
    func_80181F00((s32)&sp10, 0x1000, 0);
    guess_UpdateActorModelMatrix((s32)arg0);
    func_80181F30((s32)arg0 + 0x4);
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
    func_80178B18((s32)arg0, (s32)&D_8019A9B8);
    func_8012AD44((s32 *)arg0, 2);
    guess_RequestSound(0x700, 0);
}

void func_80180918(s32 a0) {
    func_80181FA8(0x8);
    guess_UpdateActorModelMatrix(a0);
    func_80181F30(a0 + 0x4);
    func_80182178();
}

/* $v0 at exit: result of func_801330E0 or entry $v0, unset; no byte-neutral return: `return 0;` moved `beqz v1,<func_8018095C+0x48>` at +0x10, ov_SC03_101 objdump */
s32 func_8018095C(void *a0)
{
    void *v1 = ((Unkstruct_801202A0 *)a0)->unkCC.p;
    s16 *dest;
    if (v1 == NULL) {
        return;
    }
    ((RenderHead *)v1)->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((RenderHead *)v1)->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    ((RenderHead *)v1)->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    dest = (s16 *)((s32)v1 + 0x8);
    func_801330E0(dest, dest, -0x100);
}



/* local mirrors of the TU's shared engine_types.h structs (Blk8_801809B0 @497, Blk32_8018AA98_80183D30_801809B0
 * @1413) — match_one compiles this draft standalone without the shared header chain, so the
 * types are re-declared here verbatim rather than pulled through engine_core.h. */
/* 20-byte spawn-message record built at sp+0x10: x,y,z / type / sub-id / pad / flag / pad,
 * then a trailing s32 "extra" field copied out of *(a0+0xDC). §193-I: this aggregate's frame
 * slot rounds up to 24 (ceil(20,8)), which is exactly the 4-byte gap between it and `vec`
 * below in the target's stack layout (sp+0x24-0x27 unused). */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_801809B0(s32 a0, s32 a1) {
    /* §183 TYPE-shadowed-block-scope.  Blk8_801809B0 / Blk32_8018AA98_80183D30_801809B0 come from
     * the TU's own engine_types.h (lines 497 / 1413) — the draft's file-scope
     * mirrors were dropped to avoid DUPLICATE-TYPEDEF.  D_800AE620 has NO
     * file-scope decl in this TU: it is already declared twice, block-scoped and
     * with two different types (Blk32_8018AA98_80183D30_801809B0 @5594, s32 @6053).  This
     * body follows that existing TU precedent verbatim. */
    Msg_8018248C_801809B0 msg;          /* sp+0x10 (24-byte stride, §193-I) */
    Unkstruct_8013B83C vec;                 /* sp+0x28 */
    Blk32_8018AA98_80183D30_801809B0 m; /* sp+0x30 */

    vec = D_8019C988;
    m = D_800AE620;

    RotMatrixY(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s, &m);
    ApplyMatrixSV(&m, &vec, &vec);

    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        msg.unk0.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 0);
        msg.unk2.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 2);
        msg.unk4.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 4);
    } else {
        msg.unk4.s = 0;
        msg.unk2.s = 0;
        msg.unk0.s = 0;
    }

    msg.unk6.s = 0x1E1;
    msg.unk8.s = (s16)a1;
    msg.unkA.s = 0;
    msg.unkE.s = 0;
    msg.unk10 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    msg.unkC.s = 0x7FFF;

    ((s32 (*)(void *, s32))func_8012C51C)(&msg, a0);
}

void func_80180B10(void *a0) {
    D_8019AA38[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180B4C(a0)
void *a0;
{
    s32 t;
    u8 v;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_8019DCFA = v * 8;
    D_8019DCF9 = v * 8;
    D_8019DCF8 = v * 8;
}

void func_80180BAC(void *arg0) {
    s16 v;
    void *s1;
    u8 *p;

    v = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;

    if (v < 0x10) {
        func_8018212C(v, 1);
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, (u8 *)arg0, 0xFC) + 1;
    }

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s >= 9) {
        if (s1 != NULL) {
            s16 h = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s;
            if (h > 0) {
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = h - 0x100;
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u - 0x100;
            }
        }

        p = &D_8019DCF8;
        if (*p >= 17) {
            *p -= 0x10;
            D_8019DCF9 -= 0x10;
            D_8019DCFA -= 0x10;
        } else {
            ((Unkstruct_800B5BD8 *)s1)->head.unk0.s = 0;
            CAST_SIGN(s32, (u8 *)arg0, 0xCC) = 0;
            func_801809B0((s32)arg0, 0x4000);
            func_80180790(arg0);
        }
    }

    func_80180918((s32)arg0);
}

extern s32 guess_TestGameFlag(s32 arg);

void func_80180CB8(void *a0) {
    s32 i;
    s32 flag;
    s16 idx;

    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

    ((void (*)(s32))func_80178D18)((s32)a0);

    flag = 0;
    for (i = 0; i < 4; i++) {
        flag |= guess_TestGameFlag(D_8019A9E8[i]) & 0xFF;
    }

    if (flag == 0) {
        func_801807B8(a0);
    } else {
        func_801807F4(a0);
    }
    flag = 1;

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    guess_SetGameFlag(D_8019A9E8[idx], 1);

    for (i = 0; i < 4; i++) {
        if ((guess_TestGameFlag(D_8019A9E8[i]) & 0xFF) == 0) {
            flag = 0;
        }
    }

    if (flag != 0) {
        func_80029514(0x172);
    }
}

void func_80180DC4(s32 param_1) {
    if (((s32 (*)(s32))func_80178970)(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        func_801807F4((void *)param_1);
    }
}

void func_80180E04(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        func_801809B0((s32)arg0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u - 1;
    }
}



void func_80180E50(void *a0)
{

    void *s0;
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = a0;

    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_8019AA28 | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)s0)->unk72 |= 0x1000;
        D_8019A9DC = ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val;
        func_8012AD50(s0);
    }
}


void func_80180ED8(void *arg0) {
}

void func_80180EE0(void *a0)
{

    s32 s2;
    s32 s1;
    u16 v0;
    s16 v1;
    s16 s0raw;

    s2 = (s32)a0;
    s1 = (s32)guess_AllocSpriteObjectHigh();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s2)->unk72;
    ((Unkstruct_801202A0 *)s2)->unk20.p = s1;
    v0 |= 0x1000;
    ((Unkstruct_801202A0 *)s2)->unk72 = v0;
    v1 = ((Unkstruct_801202A0 *)s2)->unk70.s;
    s0raw = v1;

    if ((v1 & 0x8000) != 0) {
        s32 idx;
        u8 *p;
        u16 b;

        idx = s0raw & 1;
        p = D_8019AAAC + idx * 8;
        func_8001CB6C((u8 *)s1, D_8019AABC[idx], *(s16 *)(p + 0), *(s16 *)(p + 2));
        b = *(u16 *)(p + 4);
        *(u16 *)(s1 + 0x10) = 0x400;
        *(u16 *)(s1 + 0x1A) = 0x2000;
        *(u16 *)(s1 + 0x18) = 0x2000;
        *(u8 *)(s1 + 0x27) = b;
    } else {
        func_8001CF00(s1);
        *(u32 *)(s1 + 0x20) = (s32)D_8019DD38;
        *(u16 *)(s1 + 0x28) = 0x300;
        *(u16 *)(s1 + 0x2A) = 0x110;
        *(u8 *)(s1 + 0x27) = 0x78;
        *(u16 *)(s1 + 0x10) = 0x400;
        *(u16 *)(s1 + 0x1A) = 0x800;
        *(u16 *)(s1 + 0x18) = 0x800;

        if ((CAST_SIGN(u16, s2, 0x70) & 3) == 0) {
            guess_BuildCircle12Points(D_8019DD38, 0x80);
        }

        {
            u16 flags = CAST_SIGN(u16, s2, 0x70);
            if ((flags & 1) != 0) {
                *(u16 *)(D_8019AA44 + (flags & 3) * 12) = 0x10;
                *(u16 *)(s1 + 0x14) = 0x400;
                goto shared_tail;
            }
            *(u16 *)(D_8019AA44 + (flags & 3) * 12) = 0x20;
        }

        *(u32 *)(s1 + 4) |= 0x40000000;

        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            guess_RequestSound(0x701, 0);
        }
        if ((CAST_SIGN(u16, s2, 0x70) & 0x2000) != 0) {
            s32 ret = guess_GetGameVarByte(((Unkstruct_801202A0 *)s2)->unkFC.s);
            if ((ret & 0xFF) == 0) {
                CAST_SIGN(u16, s2, 0x70) |= 0x4000;
            } else {
                CAST_SIGN(u16, s2, 0x70) &= 0xDFFF;
            }
        }
        guess_SpawnActor(0x1E1, (s16)(CAST_SIGN(u16, s2, 0x70) | 1), s2);

    shared_tail:
        *(u16 *)(D_8019AA46 + ((CAST_SIGN(u16, s2, 0x70)) & 3) * 12) = 0x20;
        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            *(u16 *)(s1 + 0x1A) = 0;
            *(u16 *)(s1 + 0x18) = 0;
        }
    }

    func_8012AD50((void *)s2);
}

void func_80181138(void *arg0) {
    D_8019AAC8[0] = (void *)(((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u | (((Unkstruct_801202A0 *)arg0)->unkC.i.hi.s << 16));
    ((void (*)(s32, s32))func_80178B18)((s32)arg0, (s32)&D_8019AAC8[-1]);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}

void func_8018118C(void *a0) {
    D_8019AADC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801811C8(void *a0)
{

    s32 s0;
    s32 s1;
    u8 *s2;
    u16 v0;
    u32 idx;

    s0 = (s32)a0;
    idx = ((Unkstruct_801202A0 *)s0)->unk70.u;
    s1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
    idx &= 3;
    s2 = D_8019AA40 + idx * 12;

    func_801814F8((void *)s1, (void *)s2);

    v0 = ((Unkstruct_801202A0 *)s0)->unk70.u;
    if (v0 & 1) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u -= 4;
        v0 = ((Unkstruct_801813B4_2 *)s2)->unk4.u + 1;
        ((Unkstruct_801813B4_2 *)s2)->unk4.u = v0;
        if ((s16)v0 >= 0x30) {
            ((Unkstruct_801813B4_2 *)s2)->unk4.u = 0x10;
        }
    } else {
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u += 4;
        v0 = ((Unkstruct_801813B4_2 *)s2)->unk4.u - 1;
        ((Unkstruct_801813B4_2 *)s2)->unk4.u = v0;
        if ((s16)v0 < 0x11) {
            ((Unkstruct_801813B4_2 *)s2)->unk4.u = 0x30;
        }
    }
}

#define SHARED_FN func_801812B4
#include "../shared/ov/cls_ae15a405313d.h"
#undef SHARED_FN




#define SHARED_FN func_80181374
#include "../shared/ov/cls_e12eb6ef6a85.h"
#undef SHARED_FN

void func_801813C4(void *a0)
{
    s32 s1;
    s16 flags;
    s16 v0;

    flags = ((Unkstruct_801202A0 *)a0)->unk70.s;
    s1 = ((Unkstruct_801202A0 *)a0)->unk20.p;

    if ((flags & 0x8000) != 0) {
        return;
    }

    if ((flags & 0x2000) != 0) {
        if ((flags & 0x1000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk70.s = flags & 0xDFFF;
        guess_RequestSound(0x701, 0);
    }

    v0 = CAST_SIGN(s16, s1, 0x18);
    if (v0 < 0x800) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0 + 0x40;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x40;
    } else if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) == 0) {
        if (func_801812B4(a0, 0x30) != 0) {
            func_80181138(a0);
            guess_SetGameFlag(0xAE, 0);
            guess_SetGameFlag(0xAF, 0);
            guess_SetGameFlag(0xB0, 0);
        }
    }

    func_801811C8(a0);
}

void func_801814AC(s32 param) {
    s32 local;

    if (((s32 (*)(s32))func_80178970)(param) != 0) {
        ((void (*)(s32))func_80178D18)(param);
        local = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
        func_800D1724(local);
    }
    ((void (*)(s32))func_801811C8)(param);
}





void func_801814F8(void *a0, void *a1)
{

    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); /* Names ledger: config/names.tsv guess_g_DoubleBufferIndex */ /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0);
                                * unsigned access forced at the use — §8d sub-class (b) */

    Vec8_80182FD4 base;
    Vec8_80182FD4 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Poly12Obj *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = CAST_SIGN(Poly12Obj *, (s32)a0, 0x20);
    if (s == 0) {
        return;
    }

    if (CAST_WIDTH(s32, (s32)a0, 0x34) != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_800B5BD8 *)a0)->head.unk2E.u;
    base.unk0.v1.unk2 = CAST_WIDTH(u16, (s32)a0, 0x30);
    base.unk0.v1.unk4 = *(u16 *)((s32)a0 + 0x32);

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (*(s16 *)((s32)a0 + 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_80181914(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_80181914(a0, a1, &buf[0], ot + z);
    }
}


#define ADDPRIM_801833F0(o, p)                                                 \
    (((PTag_801833F0 *)(p))->b.addr = ((PTag_801833F0 *)(o))->b.addr,              \
     ((PTag_801833F0 *)(o))->b.addr = (u32)(p))
#define SR3_801833F0(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_80181914(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = *(u16 *)((s32)ent + 0x1E) & 0x8000;
    flags = CAST_WIDTH(u32, (s32)ent, 4);
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = CAST_SIGN(u16, (s32)ent, 0x28) + (*(s16 *)((s32)spr + 4) >> shift);
    y = ((Unkstruct_800B5BD8 *)ent)->head.unk28.w.unk2A.u + *(u16 *)((s32)spr + 6);
    vtx = ((Unkstruct_800B5BD8 *)ent)->head.unk20.s;
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk27.u;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (*(u16 *)((s32)spr + 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + *(u8 *)((s32)spr + 2) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + *(u8 *)((s32)spr + 3) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_801833F0(vtx + k + 0x10) + uu;
        poly->v0 = SR3_801833F0(vtx + k + 0x12) + vv;
        poly->u1 = SR3_801833F0(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_801833F0(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv - see (1). */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_801833F0(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_801833F0(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        poly->r0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk24.u;
        poly->g0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk25.u;
        poly->b0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((u16 *)q)[0];
        poly->y2 = ((u16 *)q)[1];
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_801833F0(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_801833F0(ot, poly);
        }
    }
    poly[-1].x3 = ((u16 *)q)[2];
    poly[-1].y3 = ((u16 *)q)[3];
    poly[-1].u3 = su + SR3_801833F0(vtx + 0x10);
    poly[-1].v3 = sv + SR3_801833F0(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_801833F0(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_801833F0(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority at
             * 1232, inside the (1228, 1296) window - see (2).  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        }
    }
}


void func_80181E34(void) {
}

void func_80181E3C(void) {

    s16 *p = &D_8019DE8C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_80181E60 — cookbook §71 (sibling-first).
 * func_80181F00 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_80181F00(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_8018201C (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

void func_80181E60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_80181E60 sp10;
    s32 i;
    s32 ang;

    func_80181F00(arg0, 0x1000, 0);
    sp10.vx = (u16)((Unkstruct_80181E60 *)arg3)->vx;
    sp10.vz = (u16)((Unkstruct_80181E60 *)arg3)->vy;
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_8018201C(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}

    void func_80181F00(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        D_8019DE84 = ((DVECTOR *)arg0)->vx;
        D_8019DE86 = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_8019DE88 = arg1;
        D_8019DE8A[0] = arg2;
    }

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181F30(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_8019DE84 = sxy[0];
    D_8019DE86 = sxy[1];
}

    void func_80181FA8(s32 arg0) {
        D_8019DE8A[0] += arg0;
    }

void func_80181FC4(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801820F0();
    if (v0 >= 0) {
        func_8018201C(v0, (Rec_8018A6A4_80181E60 *)a0, a1, a2);
    }
}



/* func_8018201C — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_8018201C itself — the TU prototypes it at L3570 as
 *     `extern void func_8018201C(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_8018201C") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_8019DE8C / rand — declared VERBATIM as the TU already has them
 *     (D_8019DE8C: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_8018201C");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_8019DE8C);

    ((Unkstruct_8018201C *)s1)->unk0 = (u16)((Unkstruct_8018201C_2 *)a1)->vx;

    *(B4_8018201C *)((u8 *)s1 + 6) = *(B4_8018201C *)a2;
    ((Unkstruct_8018201C *)s1)->unk9 = 0;

    *(B4_8018201C *)((u8 *)s1 + 10) = *(B4_8018201C *)a3;
    ((Unkstruct_8018201C *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_8018201C_2 *)a1)->vy;
    ((Unkstruct_8018201C *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_8018201C_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_8018201C *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_8018201C_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_8018201C *)s1)->unk4.u;
        ((Unkstruct_8018201C *)s1)->unk9 = 1;
        ((Unkstruct_8018201C *)s1)->unk4.u = 0;
        ((Unkstruct_8018201C *)s1)->unkD = (u8)v1;
    }
}




s32 func_801820F0(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_8019DE8C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_8018212C(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_8019DE8C);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80182178 — 16-entry table walk, stride 0xE, over D_8019DE8C.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_8019DE8C; s16 *p = &D_8019DE8C; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_80182178(void) {

    s16 *p = &D_8019DE8C;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80182254(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80182254 — draws one entry of the 16-slot D_8019DE8C particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80182254.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_8019DE8A` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a real second
 *           SET: `pv = pv & 0xFF000000;` split into its own statement before the
 *           store (reg_n_sets=2; the target already has the `and`).  A dead
 *           trailing reassignment does not work, cse/flow removes it; reusing
 *           one local across BOTH addPrim halves does kill the boost but makes
 *           `pv` a 2-death GLOBAL allocno that loses $v1, §136.  With the boost
 *           dead, sched1 emits the target order exactly (T11 W50).
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11; dropping the second SET of `pv` — 11.  Two pins are the
 *      minimum found.
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_8019DE84/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_8019DE88, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80182254 is byte-identical.
 */

void func_80182254(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_80182254 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    register u32 pv __asm__("$3");       /* §17 pin — see residual (b) */  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-copy-merge

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_8019DE8C);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_8019DE8A[0];
    bx = (u16)D_8019DE84;
    by = (u16)D_8019DE86;
    RotMatrixZ(ang, mp);

    ((VECTOR *)v)->vz = D_8019DE88;
    v[1] = ((VECTOR *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80181970 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80181970 *)ent)->unk2.s - (((s32)((Unkstruct_80181970 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv = pv & 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80182518(void) {

    s16 *p = &D_8019DD84;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_8018253C(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80182564((s32)pv);
}



/* func_80182564 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_8019C990 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_801825EC arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_801825EC from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_8019C990 appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80182564(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(V4_80182564 *)pv = D_8019C990;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_801825EC(sxy, pv, 0x10, 0x18);
}

extern void func_8018278C(s32 a0, s16 a1, u16 a2);

void func_801825EC(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80182658(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_8018278C(i, j, arg3);
    }
}





void func_80182658(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_8019DD78 = ((DVECTOR *)a0)->vx;
        D_8019DD7A = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_8019DD78 = 0;
        D_8019DD7A = 0;
    }

    D_8019DD80 = ((CVECTOR *)a1)->r;
    D_8019DD81 = ((CVECTOR *)a1)->g;
    D_8019DD82 = ((CVECTOR *)a1)->b;
    D_8019DD7C = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801826C8(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_8019DD78 = sxy[0];
    D_8019DD7A = sxy[1];
}

extern void func_8018278C(s32 a0, s16 a1, u16 a2);

void func_80182740(s32 a0, s32 a1) {
    s32 result = func_801828A8();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_8018278C(result, ext_a0, (u16)a1);
    }
}



/* func_8018278C — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_8019DD84.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_8019DD84 : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_8019DD7E : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_8018278C(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_8018278C");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_8019DD7E[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_8018278C *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_8018278C *)((s32)&D_8019DD84 + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_8019DD7E[0] * 64;
}




s32 func_801828A8(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_8019DD84 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_801828E4 — the 16-slot particle/effect stepper over D_8019DD84[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_8019DD84 uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_801828E4(void) {

    extern s16 D_8019DD7E;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_8019DD7E;
    p = &D_8019DD84;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_801829F8(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_801829F8 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_8019DD84[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_8019DD84 (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_801829F8(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_801829F8 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_801829F8 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_801829F8 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_801829F8 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_801829F8 *)q)->unk4.v0.unk4 = D_8019DD80;
    ((Unkstruct_801829F8 *)q)->unk4.v0.unk5 = D_8019DD81;
    ((Unkstruct_801829F8 *)q)->unk4.v0.unk6 = D_8019DD82;

    p = (Rec_8018B23C_801829F8 *)((s32)&D_8019DD84 + (a0 << 4));
    x = p->f8.i.hi + (u16)D_8019DD78;
    y = p->fC.i.hi + (u16)D_8019DD7A;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_801829F8_3 *)p)->f2;
    scale[1] = ((Unkstruct_801829F8_3 *)p)->f2;
    scale[2] = ((Unkstruct_801829F8_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_801829F8_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801829F8 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_801829F8 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_801829F8 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_801829F8 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_801829F8 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_801829F8 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_801829F8_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801829F8 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_801829F8 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_801829F8 *bp = (Bidx_8018B23C_801829F8 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_801829F8 *)q)->b.addr =
            ((PTag_8018B23C_801829F8 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_801829F8 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}

void func_80182CDC(void *a0) {
    D_8019B168[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182D18(void *a0)
{
    u8 *p;
    s32 i;

    i = 4;
    if (*(s16 *)((s32)a0 + 0xDE) != 0) {
        func_80182EF8((void *)a0);
        return;
    }

    p = D_8019E0B4;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    func_8012AD50((void *)a0);
}


void func_80182D90(int param_1)
{
    s32 r;
    u16 sp18;
    s32 var_a2;

    if (guess_TickWaitTimer(param_1) != 0) {
        r = rand();
        sp18 = CAST_SIGN(u16, param_1, 0xFC);
        var_a2 = (s16)sp18 / 2 - (r & (sp18 - 1));
        *(u16 *)D_8019B178 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + var_a2 * 2;
        D_8019B17A = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        D_8019B17C = CAST_ALIAS(u16, param_1, 0xE) + var_a2 * 2;
        func_80182E40(param_1, D_8019B178);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x7F) + 0x40;
    }
}

void func_80182E40(int param_1, int param_2)
{

    s32 i;

    i = 0;
    if (func_8012E778(param_1, ((s32)(guess_g_ScreenHeight >> 1) << 16) | (guess_g_ScreenWidth >> 1)) != 0) {
        do {
            if (D_8019E0B0[i] == 0) {
                D_8019E0B0[i] = 1;
                ((struct S8012C658 *)param_2)->unk10 = i | 0x80000000;
                ((struct S8012C658 *)param_2)->unk8.u = CAST_SIGN(u16, param_1, 0x70);
                func_8012C51C(param_2, param_1);
                return;
            }
            i++;
        } while (i < 5);
    }
}

void func_80182EF8(void *a0)
{

    s32 iVar2;
    u32 *puVar3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x7000;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = 0;
    puVar3 = (u32 *)((u8 *)&D_8019DF70 + (CAST_WIDTH(s16, (s32)a0, 0xDC) * 0x40));
    iVar2 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 != 0) {
        func_8001CD50(iVar2, (s32)puVar3);
        *(s16 *)(iVar2 + 0x10) = 0x400;
        *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) | 0x60000000;
        guess_BuildCircle12Points(puVar3, 0x40);
        puVar3[0] = 0x808080;
        puVar3[1] = 0x808080;
        func_80183284((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}



/* func_80182FB8 — per-frame entity tick: decay the sound-handle envelope at
 * +0x20, ramp the s16 pair at +0xFE/+0x106 up to a 0x6000 ceiling, then ramp
 * the pair at +0xFC/+0x104 down; when the +0xFC accumulator goes negative the
 * entity releases its D_8019E0B0 slot and hands off to guess_FreeActor,
 * otherwise it continues in func_80183084.
 *
 * §71 sibling-first: func_8018A090 (same TU, 0xC0 bytes earlier) is the
 * initialiser for exactly these fields (+0xFC/+0xFE/+0x100/+0x104/+0x106, the
 * +0x20 handle and the +0xDC slot index) and pins the widths/casts used here.
 * D_8019E0B0[] is the 5-entry slot table func_80189FD8 (same TU) claims from.
 *
 * Levers (all three were needed; each is byte-verified by removal):
 *  1. §3-T4 branch polarity — the 0x6000 guard is written `>= 0x6000` with the
 *     CLAMP as the then-arm, which is what puts `slti/bnez` + the `j` over the
 *     ramp arm in the target order. Writing it `< 0x6000` gives `beqz` and the
 *     arms swapped.
 *  2. Zero-byte `__asm__ __volatile__("" : : : "memory")` at the head of the
 *     ramp arm (§34 toolkit). Without it cse.c relates the guard's
 *     `lh 0xFE` to the ramp's `lhu 0xFE` — same MEM, sign- vs zero-extend —
 *     and rewrites the second as `move`+`andi 0xffff`. That also lands both
 *     arms' final store in $v0, which lets the post-reload jump pass CROSS-JUMP
 *     the two `sh 0xFE` tails (§5a) and eats the `j .L8018A1C4`. The clobber
 *     invalidates the MEM in the hash table so the real second load survives,
 *     the arms end in different registers, and the cross-jump cannot fire.
 *  3. The +0x104 store is SUNK to immediately after the subtract, before the
 *     +0xFC accumulate. Both tail quantities are otherwise born in the same
 *     block, and local-alloc's QTY_CMP_PRI (n_refs*log2(n_refs)/live_length)
 *     then ranks the accumulator ABOVE the delta, handing it $v0 and swapping
 *     the whole block's register pair. Storing the delta early kills its live
 *     range at insn 3, which flips the priority back so the delta takes $v0.
 *     Purely a scheduling/priority dial — the emitted order is unchanged
 *     because reorg pulls `sh 0x104` back into the `bgez` delay slot.
 * Also note the two tail blocks are BLOCK-SCOPED: sharing one function-scope
 * pair across the 0xFE and 0xFC ramps makes them global allocnos (§76), which
 * costs $a1 for the deltas and an extra 8 bytes of frame (0x20 vs 0x18).
 */

void func_80182FB8(void *a0)
{

    s32 p;
    s32 v;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    if (p != 0) {
        v = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u - 0x100;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
        if (CAST_SIGN(s16, p, 0x1A) < 0) {
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x6000;
    } else {
        s32 dv, sv;
        dv = CAST_SIGN(u16, (s32)a0, 0x106) + 0x400;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = dv;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, (s32)a0, 0xFE) + dv);
    }
    {
        s32 d = CAST_SIGN(u16, (s32)a0, 0x104) - 0x80;
        s16 s;

        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = d;
        s = CAST_SIGN(u16, (s32)a0, 0xFC) + d;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = s;
        if (s < 0) {
            D_8019E0B0[CAST_WIDTH(s16, (s32)a0, 0xDC)] = 0;
            guess_FreeActor(a0);
        } else {
            func_80183084(a0);
        }
    }
}




void func_80183084(void *a0) {
    extern void func_80017DC4(void *a0, void *a1);
    extern void func_80017E68(void *a0, void *a1);
    extern void guess_AddPolyG4(void *a0, void *a1);

    u8 buf[0x60];
    u8 *p;
    u8 *q;
    u8 *vp;
    s16 ang;

    ((Unkstruct_80183084 *)buf)->flags.s = 0x50000000;
    ((Unkstruct_80183084 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x80;
    ((Unkstruct_80183084 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x80;
    ((Unkstruct_80183084 *)buf)->unk20.v0.unk28.v0.rgb2.s = 0;
    ((Unkstruct_80183084 *)buf)->unk20.v0.unk2C.v0.rgb3.s = 0;

    *(Blk8_80183084 *)(buf + 0x00) = D_8019B18C;
    *(Blk8_80183084 *)(buf + 0x08) = D_8019B194;
    *(Blk8_80183084 *)(buf + 0x10) = D_8019B19C;
    *(Blk8_80183084 *)(buf + 0x18) = D_8019B1A4;

    p = buf + 0x38;
    func_80017DC4((u8 *)a0 + 0xfc, p);
    ang = func_8012A758();
    RotMatrixY(ang, p);

    q = buf + 0x58;
    guess_CopyVec3HighHalves((s32)((u8 *)a0 + 4), (s32 *)q);
    func_80017E68(q, p);

    vp = buf + 0x00;
    guess_AddPolyG4(vp, p);

    ((Unkstruct_80183084 *)buf)->flags.s = 0x60000000;
    ((Unkstruct_80183084 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x808080;
    ((Unkstruct_80183084 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x808080;

    *(Blk8_80183084 *)(buf + 0x00) = D_8019B1AC;
    *(Blk8_80183084 *)(buf + 0x08) = D_8019B1B4;
    *(Blk8_80183084 *)(buf + 0x10) = D_8019B1BC;
    *(Blk8_80183084 *)(buf + 0x18) = D_8019B1C4;

    guess_AddPolyG4(vp, p);
}

void func_80183284(s32 a0)
{
    switch (*(s16 *)(a0 + 0x70)) {
    case 0:
        guess_RequestSound(0x6D5, 0);
        break;
    case 1:
        guess_RequestSound(0x856, (u16)(func_8018330C((void *)a0) | 0x2000));
        break;
    case 2:
        guess_RequestSound(0x857, (u16)(func_8018330C((void *)a0) | 0x2000));
        break;
    }
}

s32 func_8018330C(a0)
s32 a0;
{
    s32 sp10;
    s32 v1;

    guess_CopyVec3HighHalves(a0 + 4, &sp10);
    if ((((s32 (*)(s32, s32))guess_WorldToScreenFlag)((s32)&sp10, (s32)&sp10) & 0xFFFFEFFF) != 0) {
        v1 = 1;
    } else {
        v1 = (*(s16 *)&sp10 * 64) / 160 + 0x40;
    }
    if (v1 <= 0) {
        v1 = 1;
    } else if (v1 >= 0x80) {
        v1 = 0x7F;
    }
    return v1;
}

void func_80183390(void *a0) {
    D_8019B2AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
