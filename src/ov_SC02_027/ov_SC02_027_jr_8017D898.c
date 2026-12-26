#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_027.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017D898 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017D898__t67f11bf2.h"


#include "common.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017E778(void) {
    D_801274C8 = (u8 *)&D_8018F724;
    D_801274CC = (void *)&D_8018F8DC;
    func_8017FAB0(0);
}


#include "common.h"

void func_8017E7B8(void)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F8F0;
    D_801274CC = D_8018F990;
    func_8017FAB0(1);
}

void func_8017E7F8(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    extern u8 *D_801151D8;
    D_801274C8 = D_8018F9A4;
    D_801274CC = D_8018FAF8;
    func_8017FAB0(2);
    D_801151D8 = (u8 *)0x1;
}

void func_8017E844(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018FB0C;
    D_801274CC = D_8018FBC0;
    func_8017FAB0(3);
}

void func_8017E884(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018FBD4;
    D_801274CC = D_8018FC38;
    func_8017FAB0(4);
}

void func_8017E8C4(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018FC4C;
    D_801274CC = D_8018FCD8;
    func_8017FAB0(5);
}

void func_8017E904(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)D_8018FCEC;
    D_801274CC = (void *)&D_8018FD8C;
    func_8017FAB0(6);
    D_8012704C = 1;
}

void func_8017E950(void *a0) {
    D_8018F044[((Dst *)a0)->unk15]();
}

s32 func_8017E98C(s32 a0) {
    func_8017EDD8();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017E9D0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017E9F4(void *a0) {
    D_8018F04C[((Dst *)a0)->unk15]();
}

s32 func_8017EA30(s32 a0) {
    func_8017EE00();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}


/* func_8017EA70 (ov_SC02_027): countdown@0x28 trigger — hud msgs 0x1C/0x1D, FAE0 gate, D0C48/D1E28, counter@0x15++ */
extern void func_800D0C48(s32 a0);

s32 func_8017EA70(void *a0) {
    s32 cnt;
    s32 sentinel = -1;
    cnt = ((Dst *)a0)->unk28;
    cnt -= 1;
    ((Dst *)a0)->unk28 = cnt;
    if (cnt == sentinel) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        if (func_8017FAE0() != 0) {
            func_800D0C48(1);
        }
        func_800D1E28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017EAFC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017EB1C(void *a0) {
    D_8018F058[((Dst *)a0)->unk15]();
}

extern void func_800D0C48(s32 a0);

s32 func_8017EB58(void *a0) {
    s32 v0;
    s32 v1 = -1;
    v0 = ((Dst *)a0)->unk28;
    v0 += -1;
    ((Dst *)a0)->unk28 = v0;
    if (v0 == v1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        if (func_8017FAE0() != 0) {
            func_800D0C48(1);
        }
        func_800D1E28();
        guess_RequestSound(4, 0x675);
        ((Dst *)a0)->unk15 = ((Dst *)a0)->unk15 + 1;
    }
    return 0;
}

void func_8017EBF0(void *a0) {
    D_8018F064[((Dst *)a0)->unk15]();
}

s32 func_8017EC2C(s32 a0) {
    func_8017EE28();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017EC6C
#include "../shared/ov/cls_7f0f0275d983.h"
#undef SHARED_FN

void func_8017ED04(void *a0) {
    D_8018F070[((Dst *)a0)->unk15]();
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017ED40
#include "../shared/ov/cls_7f0f0275d983.h"
#undef SHARED_FN

void func_8017EDD8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F07C, 0x1000000);
}

void func_8017EE00(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F080, 0x1000000);
}

void func_8017EE28(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F084, 0x1000000);
}

void func_8017EE50(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x12C;
    D_8012695C = 0x2bc;
    guess_g_MainCameraPitchTarget = 0x31c;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017EEE8(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017EF80(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x12C;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x70;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017F01C(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017F0B4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 4);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017F14C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x10E;
    D_8012695C = 0x348;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0xC00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x70;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 5);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017F1E4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x12c;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F27C, 6);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F27C(((u8 *)guess_g_MainCamera));
}

void func_8017F27C(void *a0) {
    D_8018F08C[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017F2B8(s32 a0) {

    extern Blk8_80126940_8017D6D0_8017F2B8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F2B8 sp10;
    u8 t;
    s16 lim;
    s16 mid;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0A8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vx >= -0x62F) {
        lim = -0x580;
        if (lim < sp10.vx) {
            sp10.vx = lim;
        }
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
    } else {
        mid = -0x740;
        if (mid < sp10.vx) {
            ((Unkstruct_80126948 *)a0)->unk2E = -0x740 - sp10.vx;
        } else {
            ((Unkstruct_80126948 *)a0)->unk2E = 0;
        }
    }
    ((Unkstruct_80126948 *)a0)->unk28 = func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);
    lim = -0x740;
    if (sp10.vx < lim) {
        sp10.vx = lim;
    }
    lim = 0x780;
    if (sp10.vz < lim) {
        sp10.vz = lim;
    }
    func_8017F918(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F3E8(s32 a0) {

    extern Blk8_80126940_8017D6D0_8017F3E8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F3E8 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0AC[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = -0x740;
    sp10.vz = 0x1020;
    func_8017F918(a0, &sp10.vx);
}


/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* @class: regalloc — MATCH (99 ins). Three coupled levers, all cookbook:
 *  1. §156 MERGE pole: ONE `s16 lim` scratch carries -0x540 AND both tail clamps.
 *     A literal `x > -0x180` folds to `slti x,-0x17F`; the reused s16 variable is what
 *     yields the target's `addiu $v0,$zero,-0x180 / slt $v0,$v0,$v1` register form
 *     (same idiom as this TU's already-banked func_8017F780).
 *  2. A SECOND scratch `mid` for the two middle limits is what makes gcc emit the
 *     constant into a register per arm, so the post-reload cross-jump merges the
 *     `subu/sh/j` tails (target .L8017F574) and leaves BOTH `sh $zero,0x2E` copies —
 *     with plain literals gcc instead merges the two zero-stores and splits the subu.
 *  3. §17 pin `$5`: unpinned, `mid` (global allocno, priority ~log2(refs)*refs/len)
 *     outranks the compiler-made `addu $a0,$v1,$zero` copy of v[0] and takes $a0,
 *     giving a whole-function $a0/$a1 swap C cannot otherwise reach.
 * @stuck-was: with the pin, `mid` DIES at the subu, so reload reuses its $a1 for the
 *     output (`subu $a1,$a1,$a0`) — 2 off, the plateau the previous attempt hit. The
 *     zero-byte `asm("" :: "r"(mid))` at the join keeps it live one insn longer, so the
 *     output takes a fresh reg = the target's `subu $v0,$a1,$a0`. */

void func_8017F498(s32 a0) {

    extern Blk8_80126940_8017D6D0_8017F498 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F498 sp10;
    u8 t;
    s16 lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vx < -0x3C0) {
        lim = -0x540;
        if (sp10.vx < -0x540) {
            sp10.vx = lim;
        }
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0B0[((Unkstruct_80126948 *)a0)->unk5];
    } else {
        if (sp10.vz >= 0x1081) {
            s16 mid = -0x300;
            if (sp10.vx < mid) {
                ((Unkstruct_80126948 *)a0)->unk2E = mid - sp10.vx;
            } else {
                ((Unkstruct_80126948 *)a0)->unk2E = 0;
            }
        } else {
            s16 mid = -0x340;
            if (sp10.vx < mid) {
                ((Unkstruct_80126948 *)a0)->unk2E = mid - sp10.vx;
            } else {
                ((Unkstruct_80126948 *)a0)->unk2E = 0;
            }
        }
        if (sp10.vz >= 0x1241) {
            ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0B0[((Unkstruct_80126948 *)a0)->unk5];
        } else {
            ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = 0x12C;
        }
    }
    ((Unkstruct_80126948 *)a0)->unk28 = func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);
    lim = -0x180;
    if (lim < sp10.vx) {
        sp10.vx = lim;
    }
    lim = -0x380;
    if (lim < sp10.vy) {
        sp10.vy = lim;
    }
    func_8017F918(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F624(s32 a0) {

    extern Blk8_80126940_8017D6D0_8017F624 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F624 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0B4[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = -0x240;
    sp10.vz = 0x18E0;
    func_8017F918(a0, &sp10.vx);
}



void func_8017F6D4(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_8017F6D4 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F6D4 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0B8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0;
    sp10.vz = 0x18E0;
    func_8017F918(a0, &sp10.vx);
}

void func_8017F780(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_8017F6D4 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F6D4 sp10;
    u8 t;
    s16 lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0BC[t];
    }
    sp10 = guess_g_CameraFollowPos;
    lim = 0x14B0;
    sp10.vx = -0x190;
    if (sp10.vz < lim) {
        sp10.vz = lim;
    }
    lim = 0x16D0;
    if (lim < sp10.vz) {
        sp10.vz = lim;
    }
    func_8017F918(a0, &sp10.vx);
}

void func_8017F858(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_8017F6D4 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F6D4 sp10;
    u8 t;
    s16 lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F0C0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    lim = 0x1000;
    sp10.vx = -0x240;
    if (sp10.vz < lim) {
        sp10.vz = lim;
    }
    func_8017F918(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017F918
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_027 objdump */
int func_8017FAB0(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018F104 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}


s32 func_8017FAE0(void) {
    if (resLoad_lastId == 0x39 || resLoad_lastId == 0x3B) {
        return 0;
    }
    return 1;
}

#define SHARED_FN func_8017FB08
#include "../shared/ov/cls_5c7004fcb541.h"
#undef SHARED_FN

    void func_8017FB38(void) {
        func_8017FCAC();
    }


#include "common.h"

s32 func_8017FB58(void) {
    s32 result = 0;

    switch (D_801DA12C) {
    case 0:
        D_801DA120 = 1;
        D_801DA124 = 0;
        D_801DA128 = 1;
        D_801DA12C = 1;
        break;
    case 1:
        if (--D_801DA120 == 0) {
            D_801DA120 = 4;
            func_8017FED4(D_801A9564, D_801DA124 * 6);
            if (++D_801DA124 >= 10) {
                D_801DA12C++;
                result = 1;
            }
        }
        break;
    case 2:
        result = 1;
        break;
    default:
        D_801DA12C = 0;
        break;
    }

    return result;
}

    void func_8017FC88(void) {
        D_801DA128 = 0;
        D_801DA120 = 1;
        D_801DA124 = 0;
    }

extern s32 guess_TestGameFlag(s32 arg);

/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_027:0x8017FCC4 or addiu $v0, $v0, 0x1 at ov_SC02_027:0x8017FD54 or addiu $v0, $v0, -0x1 at ov_SC02_027:0x8017FE60 or andi $v0, $v0, 0xF at ov_SC02_027:0x8017FEB4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC02_027 objdump */
s32 func_8017FCAC(void)
{
    switch (D_801DA9B4) {
    case 0:
        D_801DA12C = 0;
        D_801DA110 = 1;
        D_801DA114 = 0;
        D_801DA118 = 1;
        D_801DA11C = 1;
        D_801DA120 = 1;
        D_801DA124 = 0;
        D_801DA128 = 0;
        if ((guess_TestGameFlag(0xAF) & 0xFF) != 0) {
            ((void (*)(s32, s32))func_8017FED4)(&(*(s32 *)D_801A9564), 0x36);
            D_801DA128 = 1;
        }
        D_801DA9B4++;
        break;
    case 1:
        if (D_801DA128 == 0 && --D_801DA120 == 0) {
            D_801DA120 = 4;
            ((void (*)(s32, s32))func_8017FED4)(&D_801A93FC, D_801DA124 * 6);
            D_801DA124++;
            if (D_801DA124 >= 30) {
                D_801DA124 = 0;
            }
        }
        if (--D_801DA110 == 0) {
            D_801DA110 = 2;
            ((void (*)(s32, s32))func_8017FED4)(&D_801A8F9C, D_801DA114 * 6);
            D_801DA114 = (D_801DA114 + 1) & 7;
        }
        if (--D_801DA118 == 0) {
            D_801DA118 = 8;
            guess_AllocRenderWorkRecord(D_8018F0C4[D_801DA11C]);
            D_801DA11C = (D_801DA11C + 1) & 0xF;
        }
        break;
    }
}


#define SHARED_FN func_8017FED4
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN

void func_8017FF34(void *a0) {
    D_8018F1F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017FF70(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand();
    ((Unkstruct_801202A0 *)a0)->unkFC.u = ((Unkstruct_801202A0 *)a0)->unkFC.u + 1;
    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
}


void func_8017FFB4(void *a0)
{

    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    v0 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
    if (v1 % v0 == 0) {
        func_80180770(a0);
    }
}

#define SHARED_FN func_8018001C
#include "../shared/ov/cls_69ea5c67d61d.h"
#undef SHARED_FN

    void func_80180058(s32 arg0) {
        s32 temp_s0 = arg0;
        ((void (*)(void))func_801806FC)();
        *(s16 *)(temp_s0 + 0x2) = 0x1;
    }


extern unsigned short D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80180088(s32 param_1)
{
    extern Mtx32_80180088 D_800AE620[];
    short sp18[4];
    short sp20[4];
    Mtx32_80180088 wk;
    s32 out[2];

    if (aD801270C0_s != 2) {
        sp18[0] = *(unsigned short *)(param_1 + 6);
        sp18[1] = *(unsigned short *)(param_1 + 0xA);
        sp18[2] = *(unsigned short *)(param_1 + 0xE);
        guess_AddVelocityToPos((S800D22E4 *)param_1);
        sp20[0] = *(unsigned short *)(param_1 + 6);
        sp20[1] = *(unsigned short *)(param_1 + 0xA);
        sp20[2] = *(unsigned short *)(param_1 + 0xE);
        if (func_80133784(1, sp18, (s32)sp20) != 0) {
            s32 *obj;
            s32 d;
            s32 val;
            *(unsigned short *)(param_1 + 2) = 2;
            *(unsigned short *)(param_1 + 6) = sp20[0];
            *(unsigned short *)(param_1 + 0xA) = sp20[1];
            *(unsigned short *)(param_1 + 0xE) = sp20[2];
            CAST_WIDTH(s32, param_1, 0x10) = 0;
            ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0;
            CAST_WIDTH(s32, param_1, 0x18) = 0;
            CAST_WIDTH(s32, param_1, 0x34) = -1;
            obj = CAST_SIGN(s32 *, param_1, 0x20);
            d = rand() % 256;
            val = CAST_NONSTRUCT(short, (char *)*(s32 **)(param_1 + 0x20), 0x10);
            ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = (rand() & 1) ? val + d : val - d;
            obj = CAST_SIGN(s32 *, param_1, 0x20);
            d = rand() % 256;
            val = CAST_NONSTRUCT(short, (char *)*(s32 **)(param_1 + 0x20), 0x12);
            ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk12.u = (rand() & 1) ? val + d : val - d;
            {
                s32 *obj3;
                s32 val3;
                obj3 = CAST_SIGN(s32 *, param_1, 0x20);
                d = rand() % 256;
                val3 = CAST_NONSTRUCT(short, (char *)*(s32 **)(param_1 + 0x20), 0x14);
                CAST_WIDTH(short, (char *)obj3, 0x14) = (rand() & 1) ? val3 + d : val3 - d;
            }
            return;
        }
    }

    wk = D_800AE620[0];
    wk.t[0] = CAST_SIGN(short, param_1, 6);
    wk.t[1] = CAST_SIGN(short, param_1, 0xA);
    wk.t[2] = CAST_SIGN(short, param_1, 0xE);

    RotMatrixY(CAST_NONSTRUCT(short, (s32)*(s32 **)(param_1 + 0x20), 0x14), &wk);
    {
        s32 *b58 = &guess_g_PlayerActor;
        gte_SetRotMatrix(&wk);
        gte_SetTransMatrix(&wk);

        RotTransSV(D_8018F210, sp18, out);
        RotTransSV(D_8018F210 + 8, sp20, out);

        if (func_80135888((s32)guess_g_PlayerModelPtr, D_80126B90, (s32)sp18, (s32)sp20) != 0) {
            guess_SetPlayerHit(1, 0x201,
                          CAST_NONSTRUCT(short, (s32)*(s32 **)(param_1 + 0x20), 0x14), 0x1E,
                          (s32)sp20, (s32)&guess_g_BoxHitNormalX);
            if (func_8014A454((s32)b58) == 0 && (D_80126B94 & 0x8000)) {
                s32 d;
                s32 dn;
                func_8012F038((int)((s32)guess_g_PlayerModelPtr + 0x34), sp20, sp18);
                *(unsigned short *)(param_1 + 0x12) = sp18[0];
                *(unsigned short *)(param_1 + 0x16) = sp18[1];
                *(unsigned short *)(param_1 + 0x1A) = sp18[2];
                CAST_ALIAS(s32, param_1, 0x1C) = 0x3C;
                *(unsigned short *)(param_1 + 2) = 3;
                *(unsigned short *)(param_1 + 0x2A) = guess_g_PlayerModelPtr->head.unk10.w.unk12.u;
                d = rand() % 256;
                dn = (rand() & 1) ? d : -d;
                CAST_NONSTRUCT(u16, (s32)*(s32 **)(param_1 + 0x20), 0x10) += dn;
                CAST_NONSTRUCT(u16, (s32)*(s32 **)(param_1 + 0x20), 0x12) += dn;
                {
                    u16 *p14;
                    s32 v14;
                    p14 = (u16 *)(s32)CAST_SIGN(s32 *, param_1, 0x20);
                    v14 = p14[10];
                    out[0] = dn;
                    p14[10] = v14 + dn;
                }
                CAST_WIDTH(s32, param_1, 0x34) = -1;
            } else {
                func_801292C8((u8 *)param_1);
            }
        } else {
            s32 cur = 0;
            do {
                RotTransSV(D_8018F210 + 0x10 + cur * 0x10, sp18, out);
                RotTransSV(D_8018F210 + 0x18 + cur * 0x10, sp20, out);
                if (func_80135888(((Unkstruct_80126B58 *)b58)->unk20.val,
                                  ((Unkstruct_80126B58 *)b58)->unk38,
                                  (s32)sp18, (s32)sp20) != 0) {
                    guess_SetPlayerHit(1, 0x4204, 0, 0x1E, (s32)sp20, (s32)&guess_g_BoxHitNormalX);
                    return;
                }
                cur++;
            } while (cur < 2);
        }
    }
}

void func_80180538(void *a0) {
    u16 sp10[3];
    u16 sp18[3];

    sp10[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x18000;

    guess_AddVelocityToPos((S800D22E4 *)a0);

    sp18[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    sp18[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    sp18[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;

    if (func_80133784(1, &sp10, (s32)&sp18) != 0) {
        sp18[1] -= 8;
        func_80143BDC(&sp18[0]);
        func_801292C8((u8 *)a0);
    }
}


#include "common.h"

/* match_one's isolated compile only has -Iinclude; the host TU pulls SVECTOR
 * in via ../shared/engine_core.h -> engine_types.h. Local clone, same layout
 * (engine_types.h:997: `typedef struct { short vx, vy, vz, pad; } SVECTOR;`). */


/* Fresh mass-lane crack (no banked twin found under this symbol/address —
 * func_801805EC exists at other overlay addresses too but those are
 * unrelated bodies at the same relative offset, per-overlay namesakes).
 *
 * Sibling idiom borrowed from THIS SAME TU's func_8017F918 (@3646, MATCH
 * 102 ins) and func_801854D8 (@5065): arg0+0x20 is a pointer to another
 * engine object; that object's +0x4 is a u32 flag word, +0x12/+0x14/+0x18/
 * +0x1a are u16 fields. guess_g_PlayerModelPtr is declared raw (`extern s32 *`) and
 * used as `(s32)guess_g_PlayerModelPtr + 0x34` for the current-camera MATRIX arg to
 * guess_RotTransSVWithMatrix, and `*(u16 *)((u8 *)guess_g_PlayerModelPtr + 0x12)` for its angle
 * field, exactly like every other TU that touches this global. */

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801805EC(s32 a0)
{
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 obj;
    s32 *cam;

    svec_in.vx = ((Unkstruct_8011DB30 *)a0)->unk10.i.hi.u;
    svec_in.vy = *(u16 *)(a0 + 0x16);
    svec_in.vz = ((Unkstruct_8011DB30 *)a0)->unk18.i.hi.u;
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = svec_out.vx;
    ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = svec_out.vy;
    ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = svec_out.vz;

    obj = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    cam = guess_g_PlayerModelPtr;
    CAST_WIDTH(u16, obj, 0x14) = CAST_WIDTH(u16, obj, 0x14) +
        (((Unkstruct_8011DB30 *)a0)->unk2A.u - *(u16 *)((u8 *)cam + 0x12));
    cam = 0;
    ((Unkstruct_8011DB30 *)a0)->unk2A.u = guess_g_PlayerModelPtr->head.unk10.w.unk12.u;
    if (CAST_WIDTH(s32, a0, 0x2C) == 0) {
        if (--((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
            return;
        }
        {
            s32 t = CAST_WIDTH(s32, a0, 0x2C);
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x1E;
            CAST_WIDTH(s32, a0, 0x2C) = t + 1;
        }
    } else {
        *(u32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) ^= 0x80000000;
        if (--((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
            return;
        }
        func_801292C8((u8 *)a0);
    }
}

extern u8 D_80126B5C;

s32 func_801806FC(void *a0)
{
    s32 v1;

    v1 = ((s32 (*)(s32, void *))func_80013350)((s32)a0 + 4, &D_80126B5C);
    if (v1 <= 0x40000) {
        guess_RequestSound(0x674, ((v1 / 0xCCC + 47) | 0x1000) & 0xFFFF);
        return 1;
    }
    return 0;
}


#include "common.h"

/* func_80180770 (ov_SC02_027, 87 ins).
 *
 * STEP-0 SIBLING: func_80186D9C in this same TU (search "func_80186D9C")
 * documents the exact same D_800AE620 32-byte struct-copy idiom (§48 STRUCT
 * ASSIGN: `mtx = D_800AE620;` right after the prologue routes the 8-word
 * block through plain lw/lw/lw + sw/sw/sw (3,3,2) grouping, matching the
 * target). Declarations for func_801290DC / ApplyMatrixLV / RotMatrixY are
 * adopted verbatim from that block and from func_8018A21C (L7764) in this
 * same TU.
 */

s32 func_80180770(void *a0)
{
    /* RECONCILE (§183/§185): this TU already declares D_800AE620 with a
     * DIFFERENT struct name (`Blk32_8017F76C_80186D9C`, TU:5460/5465) — and
     * that typedef is defined BELOW this function's slot (TU:3800), so the
     * ordinary "adopt the TU spelling" move is unreachable here. Use the
     * banked asm-rename escape (precedent: src/ov_SC03_006/
     * ov_SC03_006_jr_8017AE2C.c:4590 `extern Mtx8_8017C910_8017DB00
     * aD800AE620 __asm__("D_800AE620");`): a distinct C name bound to the
     * same asm symbol, so the two views never meet at C level while the
     * relocation is unchanged. Byte-neutral (re-verified 87/87 MATCH). */
    extern Blk32_80180770 D_800AE620[];

    s32 out[3];
    Blk32_80180770 mtx;
    u8 *obj;
    u8 *sub;
    s32 v0;

    mtx = D_800AE620[0];

    obj = func_801290DC(0x3A, (u8 *)((s32)a0 + 0x88));
    if (obj == 0) {
        return 0;
    }

    sub = *(u8 **)(obj + 0x20);
    func_8001CB6C(sub, (s32)&D_8018F120, 0x320, 0x100);
    ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = 0x4E;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = 0x1800;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = 0x3800;
    ((Unkstruct_800B5BD8 *)sub)->head.unk10.w.unk10.u = 0x400;

    v0 = *(u16 *)(*(s32 *)((s32)a0 + 0x68) + 0xC);
    CAST_WIDTH(u16, sub, 0x14) = v0;
    *(u16 *)(obj + 0x28) = v0;

    RotMatrixY(*(s16 *)(*(s32 *)((s32)a0 + 0x68) + 0xC), &mtx);

    ApplyMatrixLV((s32) &mtx, (s32) &D_8018F240, (s32) out);

    *(s32 *)(obj + 0x10) = out[0];
    *(s32 *)(obj + 0x14) = out[1];
    *(s32 *)(obj + 0x18) = out[2];
    *(s32 *)(obj + 0x34) = *(s32 *)((s32)a0 + 0xDC);

    func_80180A54(obj, (s32) &D_8018F12C, 0x1000);

    return (s32) obj;
}

void func_801808CC(void *a0) {
    D_8018F24C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



void func_80180908(s32 *a0) {
    extern Blk32_80180908 D_800AE620;

    guess_ZeroMemory(D_801DA130, 0x600);
    D_801DA730 = D_800AE620;
    D_801DA740 = 0x1000;
    *(u16 *)((u8 *)a0 + 0x2) += 1;
}


#include "common.h"

void func_801809A8(void) {
    u8 *s1;
    s32 s2;
    u8 *v1;

    s1 = D_801DA130;
    for (s2 = 0; s2 < 0x40; s2++, s1 += 0x18) {
        if (((Unkstruct_801809A8 *)s1)->unk6 != 0) {
            v1 = *(u8 **)(s1 + 0x14);
            if (*(u16 *)v1 != 0 && *(s32 *)(v1 + 0x34) != -1) {
                func_80180B3C((s32) s1);
            } else {
                ((Unkstruct_801809A8 *)s1)->unk6 = 0;
            }
        }
    }
}



void func_80180A54(void *a0, s32 a1, s32 a2)
{
    register u32 *v0 __asm__("$2");  // !FAKE: pin $2 — the function RETURNS the slot (`void *` signature, expand_value_return stmt.c:2505; the TU's extern is `void`) (P36 S105 f9 minimum-lever) wall:loop-iv
    u8 *base;
    Unkstruct_801809A8 *e;
    s32 i;

    base = D_801DA130;
    for (i = 0; i < 0x40; i++) {
        e = (Unkstruct_801809A8 *)base;
        if (e->unk6 == 0) {
            guess_ZeroMemory(base, 0x18);
            e->unk6 = 1;
            e->unk14 = a0;
            e->unk10 = a1;
            e->unkA = a2;
            e->unk8 = a2;
            e->unkC = 0x1000;
            ((Unkstruct_801809A8 *)base)->unk0 |= 0x50000000;
            e->unk4 = rand() % 16;
            v0 = (u32 *)base;
            goto epilogue;
        }
        base += 0x18;
    }
    v0 = 0;
epilogue:
    __asm__("" : : "r"(v0));  // !FAKE: keepalive — the return value's use (flow.c insn_dead_p deletes a dead hard-reg set) (P36 S105 f9 minimum-lever) wall:loop-iv
    return;
}


#include "common.h"

/* Blk32_80180908 is already declared in this TU (ov_SC02_027_jr_8017D898.c:4623). */


#define ADDPRIM_80180B3C(o, p)                                       \
    (((PTag_80180B3C *)(p))->b.addr = ((PTag_80180B3C *)(o))->b.addr,   \
     ((PTag_80180B3C *)(o))->b.addr = (u32)(p))


void func_80180B3C(s32 a0)
{
    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DV_80180B3C sxy0;
    DV_80180B3C sxy1;
    DV_80180B3C sxy2;
    SV_80180B3C sv;
    SV_80180B3C sv2;
    s32 sz;
    s32 flg;
    s32 otz;

    u8 *p;
    u8 *base;
    u8 *frame;
    u8 *obj;
    u32 w;
    u32 tp;
    POLY_FT4 *pkt;
    u32 *ot;
    u32 x;
    u32 y;
    u32 b;
    u32 u;
    u32 v;
    s32 shift;
    u32 tpg;
    u32 vv;
    u32 c40;

    p = ((u8 *)guess_g_RenderWork);
    base = *(u8 **)(a0 + 0x10);
    frame = base + CAST_SIGN(s16, a0, 4) * 12;
    w = ((Unkstruct_801809A8 *)a0)->unk0;
    obj = *(u8 **)(a0 + 0x14);
    if (*frame == 0xFF) {
        frame = base;
        ((Unkstruct_801809A8 *)a0)->unk4 = 0;
    }
    ((Unkstruct_801809A8 *)a0)->unk4 += 1;

    gte_SetRotMatrix(p + 0x18);
    gte_SetTransMatrix(p + 0x18);

    sv.vx = ((Unkstruct_8011DB30 *)obj)->unk4.i.hi.u;
    sv.vy = ((Unkstruct_8011DB30 *)obj)->unk8.i.hi.u;
    sv.vz = ((Unkstruct_8011DB30 *)obj)->unkC.i.hi.u;
    sv.vy += 0x20;
    gte_ldv0(&sv);
    gte_rtps();
    gte_stsxy(&sxy0);
    gte_stsz(&sz);

    *(u16 *)&D_801DA730 = ((Unkstruct_801809A8 *)a0)->unk8;
    D_801DA738 = CAST_ALIAS(u16, a0, 0xA);
    gte_SetRotMatrix(&D_801DA730);
    gte_SetTransMatrix(&D_801DA730);

    sv.vx = ((Unkstruct_80185810 *)frame)->unk8;
    sv.vy = ((Unkstruct_80185810 *)frame)->unkA;
    sv.vz = sz;
    sv2.vx = frame[2];
    sv2.vy = frame[3];
    sv2.vz = sz;
    gte_ldv3(&sv, &sv2, &sv2);
    gte_rtpt();
    gte_stsxy0(&sxy1);
    gte_stsxy1(&sxy2);
    gte_stflg(&flg);
    gte_stszotz(&otz);

    if (flg & 0xFFFFEFFF) {
        return;
    }

    tp = (w >> 24) & 3;
    shift = 2 - tp;
    pkt = (POLY_FT4 *)D_800A5E60;
    D_800A5E60 += 0x28;
    setlen(pkt, 9);
    pkt->code = 0x2C;
    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    x = ((Unkstruct_80185810 *)frame)->unk4;
    y = ((Unkstruct_80185810 *)frame)->unk6;
    pkt->code |= 2;
    tpg = (tp << 7) | (((w >> 28) & 3) << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6);
    tpg |= (y & 0x200) << 2;
    pkt->tpage = tpg;
    c40 = (w & 0x40) >> 6;
    pkt->code |= c40;
    v = y & 0xFFFF;
    u = (x - ((pkt->tpage & 0xF) << 6)) << shift;
    pkt->u0 = u;
    if (!(pkt->tpage & 0x10)) {
        vv = v;
    } else {
        vv = v - 0x100;
    }
    pkt->v0 = vv;
    pkt->u1 = pkt->u0 + frame[2] - 1;
    pkt->v1 = pkt->v0;
    pkt->u2 = pkt->u0;
    pkt->v2 = pkt->v0 + frame[3] - 1;
    pkt->u3 = pkt->u1;
    pkt->v3 = pkt->v2;
    b = frame[1];
    pkt->clut = ((b + 0x100) << 6) | (b < 0xE0 ? 0x16 : 0x10);
    pkt->r0 = pkt->g0 = pkt->b0 = 0x80;

    switch (((Unkstruct_8011DB30 *)obj)->unk34.val.s) {
    case 0:
        pkt->x0 = sxy0.vx + sxy1.vx * 4;
        pkt->x1 = sxy0.vx;
        pkt->x2 = sxy0.vx;
        pkt->x3 = sxy0.vx + sxy2.vx * 2;
        break;
    case 1:
        pkt->x0 = sxy0.vx;
        pkt->x1 = sxy0.vx + sxy2.vx * 2;
        pkt->x2 = sxy0.vx + sxy1.vx * 4;
        pkt->x3 = sxy0.vx;
        break;
    case 2:
        pkt->x0 = sxy0.vx + sxy1.vx;
        pkt->x1 = pkt->x0 + sxy2.vx;
        pkt->x2 = pkt->x0;
        pkt->x3 = pkt->x1;
        break;
    }
    pkt->y0 = sxy0.vy + sxy1.vy;
    pkt->y2 = pkt->y0 + sxy2.vy;
    pkt->y1 = pkt->y0;
    pkt->y3 = pkt->y2;
    ADDPRIM_80180B3C(&ot[otz + 1], pkt);
}



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

void func_80180FE0(int param_1)
{
    ((void (*)(void))func_80181328)();
    D_8018F2E8[*(unsigned short *)(param_1 + 2)](param_1);
}


extern s32 guess_TestGameFlag(s32 a0);

/* entity-state dispatch table: only its ADDRESS reaches guess_InitActorModel here */

void func_8018102C(void *a0)
{
    u16 bits;

    if ((guess_TestGameFlag(0xB4) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (guess_InitActorModel((s32)a0, (s32)D_8018F264) != 0) {
        bits = CAST_SIGN(u16, (s32)a0, 0xAE);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_027_80180FE0.unkAE = bits | 0x8000;
    }
}

void func_801810A0(Unkstruct_801202A0 *w) {
    struct {
        s16 f0, f1, f2, f3, f4, f5, f6;
        u16 timer;
        s32 tbl;
        s32 pad[2]; /* frame accounting (P36 S105 f9): the 20-byte request + one 8-byte reload slot for the `cnt`
                       split's orphan (combine.c:2306, reload1.c:2331) leave 8 bytes of the original's 64-byte frame
                       unexplained; the tree's pad[5] covered the orphan too. pad[2] and pad[3] both give 0. */
    } L;
    s16 cnt;
    s32 f;

    if (func_8012BDBC((s32)w, 0x380)) {
        if (!func_8018152C((s32)w, 0x380)) {
            goto el;
        }
        *(s16 *)(w->unk20.val + 0x12) += guess_TurnStepToTarget((s32)w, 0x14);
        if (w->unk34.u == 0) {
            if (w->unkFE.s == 0) {
                guess_RequestSound(0x68B, 0);
                w->unkFE.s = 1;
            }
            if (w->unkFC.s >= 0xA) {
                w->unkFC.s = 0xA;
                w->unk34.u += 1;
            }
            L.tbl = (s32)&D_8018F298[*(s16 *)&w->unkFC.s];
            L.f3 = 0x175;
            L.f6 = 0x7FFF;
            L.f2 = 0;
            L.f1 = 0;
            L.f0 = 0;
            L.f5 = 0;
            L.f4 = 0;
            L.timer = w->unkFC.s;
            if (func_8012C51C((s32)&L, (s32)w)) {
                w->unkFC.s += 1;
            }
        }
    } else {
el:
        cnt = w->unkFC.s;
        if (cnt != 0) {
            f = w->unkFE.s;
            w->unkFC.s = cnt - 1;
            w->unk34.u = 0;
            if (f != 0) {
                w->unkFE.s = 0;
                guess_RequestSound(4, 0x68B);
            }
        }
    }
}


void func_80181200(s32 a0)
{
    s32 m;
    s32 vp;
    u16 w6;
    s32 t8C;
    u16 t88;
    u16 t8A;

    m = -(rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 10) & 0xC00) >> 12);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + CAST_SIGN(u16, a0, 0xFE) * m;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + CAST_SIGN(u16, a0, 0x100) * m;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_SIGN(u16, a0, 0x102) * m;

    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        do { vp = (void *)((Unkstruct_801202A0 *)a0)->unk78; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
        t88 = ((Unkstruct_801202A0 *)a0)->unk88.u;
        t8C = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        w6 = *(u16 *)(vp + 2);
        t8A = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = t88;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = t8C;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t8A;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = w6;
    }
}

void func_801812CC(s32 a0)
{
    guess_RequestSound(4, 0x68B);
    guess_SetGameFlag(0xB4, 1);
    if (guess_TickWaitTimer(a0) != 0) {
        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
    }
}

/* §237 ESCAPE 2 / §37/§124 ASM-LABEL ALIAS — the TU declares a stale
 * `extern void func_80181328(u8 *a0);` (written by a banked caller while this
 * function was still an INCLUDE_ASM stub).  The target sets $v0 on both exits
 * (`addu $v0,$zero,$zero` in the j-to-epilogue delay slot; `addiu $v0,$zero,1`),
 * so the definition MUST return s32 and MUST take the entity as its parameter.
 * Defining under a distinct C identifier bound to the canonical symbol keeps the
 * emitted symbol `func_80181328` while the C identifiers never collide.
 * Blast radius 0 — no TU / header edit (cf. the §237-escape-2 card, whose stale
 * void self-decls were left by already-banked callers in the same way). */

s32 func_80181328(s32 arg0)
{
    struct {
        long long head;
        s16 v[4];
        u16 m20;
        u16 m22;
        u16 m24;
        u16 m26;
        s32 m28;
    } req;

    s32 i;
    s32 j;
    s32 a3;

    if ((((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 1) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0x7FFE;
    i = 0;
    if (CAST_WIDTH(u16, arg0, 0x5E) != 0xC) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 2);
        CAST_WIDTH(u16, arg0, 0x5E) = 0;
        req.v[0] = CAST_SIGN(u16, arg0, 0x7C);
        req.v[1] = CAST_SIGN(u16, arg0, 0x7E);
        req.v[2] = CAST_SIGN(u16, arg0, 0x80);
        req.v[3] = 0x18B;
        req.m24 = 0x7FFF;
        req.m20 = 1;
        req.m22 = 0;
        req.m28 = 0;
        req.m26 = 0x800;
        do {
            func_8012C51C((s32)&req.v[0], arg0);
            i = i + 1;
        } while (i < 6);
        return 0;
    } else {
        func_8012E9C0(arg0);
        if (CAST_WIDTH(u16, arg0, 0x5E) != 0x1D) {
            if (((Unkstruct_801202A0 *)arg0)->extF.kSC02_027_80181328.unkC8 != 0) {
                func_8002A520((void *)arg0);
            }
            if (((Unkstruct_801202A0 *)arg0)->extF.kSC02_027_80181328.unkC9 != 0) {
                func_8002A790((void *)arg0);
            }
        }
        a3 = (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk60.s * *(s16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x30)) >> 12;
        if (a3 <= 0) {
            a3 = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)arg0)->unk76.s = CAST_SIGN(u16, arg0, 0x76) - a3;
        guess_SpawnActor(0x1A1, 0, arg0);
        guess_SpawnActor(0x1A1, 1, arg0);
        guess_SpawnActor(0x1A1, 2, arg0);
        req.v[0] = CAST_SIGN(u16, arg0, 0x7C);
        req.v[1] = CAST_SIGN(u16, arg0, 0x7E);
        req.v[2] = CAST_SIGN(u16, arg0, 0x80);
        req.v[3] = 0x18B;
        req.m24 = 0x7FFF;
        req.m22 = 0;
        req.m28 = 0;
        req.m26 = 0x800;
        j = 0;
        do {
            j = j + 1;
            req.m20 = rand() & 1;
            func_8012C51C((s32)&req.v[0], arg0);
        } while (j < 10);
        guess_RequestSound(0x68C, 0);
        guess_HideObjectModel((u8 *)arg0);
    }
    return 1;
}


#include "common.h"

// @class: branch-polarity
// @unstuck(P36): none — MATCH (32 ins), iteration 2. §3-T4: gcc-2.7.2 lays this out as
// "branch TO the then-arm, fall through to the else", so the source condition is
// `d < 0x800` (the bnez sense read off the target opcode), NOT Ghidra's inverted
// arm order. The wrong polarity also cost one instruction (match_one printed
// LENGTH-DRIFT/-1): with the arms swapped, the `sll $v0,$s0,16` of the s16 param
// lands in the branch delay slot and is SHARED by both arms; the correct polarity
// puts `addiu $v1,$zero,0x1000` there and each arm gets its own sll/sra.
// a1 is an ANSI s16 param (sign-extended at each use, once per arm) — not K&R §43.
s32 func_8018152C(s32 a0, s16 a1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 d;

    d = (func_8012B6D4(&aD80126B5C_s, (s16 *)(a0 + 4)) -
         guess_g_PlayerModelPtr->head.unk10.w.unk12.s) & 0xFFF;
    if (d < 0x800) {
        return d < a1;
    } else {
        return (0x1000 - d) < a1;
    }
}

#define SHARED_FN func_801815AC
#include "../shared/ov/cls_19b9a1afce73.h"
#undef SHARED_FN

void func_801815E8(s32 a0)
{
    SVECTOR vec1;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    guess_InitModelObjectKind3(v0, (s32)D_8018F2F8);

    *(s16 *)(v0 + 0x18) = (s16)(CAST_SIGN(u16, a0, 0xFC)) % 10 * 0x100 + 0x2000;
    *(s16 *)(v0 + 0x1A) = (((Unkstruct_801202A0 *)a0)->unkFC.s + 1) * 0x400;
    *(u32 *)(v0 + 4) |= 0x50000000;
    *(u16 *)(v0 + 0x2C) |= 0x10;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8018F440 | 0x40000000 | 0x20000000;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)a0)->extD.kcls_19b9a1afce73.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unk68->unkC.u;
    guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)a0)->unk64, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val, (s32)&vec1);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = vec1.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = vec1.vy;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = vec1.vz;

    guess_StartActorSequence(a0, (s32)D_8018F3B8);

    (CAST_SIGN(u16, a0, 0x2))++;
}



extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80181740(void *a0)
{
    SV_80181740 vec1;
    SV_80181740 vec2;
    s32 obj;

    obj = ((Unkstruct_801202A0 *)a0)->unk64;
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != *(s16 *)(obj + 0x36))
        goto reject;
    if (*(s16 *)(obj + 0xFC) > ((Unkstruct_801202A0 *)a0)->unkFC.s)
        goto ok;
reject:
    guess_FreeActor(a0);
    return;
ok:
    guess_RotTransSVWithObjMatrix(obj, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val, (s32)&vec1);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = vec1.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = vec1.vy;
    CAST_ALIAS(u16, (s32)a0, 0xE) = vec1.vz;
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_8018F458, (s32)&vec1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_8018F458 + 8), (s32)&vec2);
    if (func_80135888(((Unkstruct_801202A0 *)a0)->unk20.p, ((Unkstruct_801202A0 *)a0)->unk58.s, (s32)&vec1, (s32)&vec2) != 0) {
        guess_SetPlayerHit(1, 0x4201, *(s16 *)(*(s32 *)(obj + 0x20) + 0x12), 0x1C, (s32)&vec2, (s32)&guess_g_BoxHitNormalX);
    }
}

void func_80181858(void *a0) {
    D_8018F470[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181894(s32 a0)
{
    s32 s2;
    s32 pad[2];

    s2 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s2 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = s2;

    guess_InitModelObject(s2, (s32)D_8018F468[CAST_SIGN(u16, a0, 0x70) & 0xF]);

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        s16 v;
        *(u16 *)(s2 + 0x2C) |= 0x10;
        v = CAST_SIGN(u16, a0, 0xFC);
        *(s16 *)(s2 + 0x1C) = v;
        *(s16 *)(s2 + 0x1A) = v;
        *(s16 *)(s2 + 0x18) = v;
    }

    {
        s32 r;
        s32 sign;
        s32 v;
        s32 h;

        r = rand();
        sign = (r & 1) ? 1 : -1;
        v = (s16)r;

        *(s16 *)(s2 + 0x10) = sign * (v % 128) - 0x300;

        h = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
        *(u16 *)(s2 + 0x14) = 0;
        *(u16 *)(s2 + 0x12) = h + sign * (v % 0x300);

        guess_UpdateActorModelMatrix(a0);
        guess_ClearVelocityAndSetGravity((void *)a0);

        guess_SetForwardVelocity(a0, 0xFFF00000 - ((v % 8) << 16));
    }

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80181858.unk100 = rand() & 0x30;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
}

void func_80181A54(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + CAST_SIGN(u16, param_1, 0x100);

    if ((((s32 (*)(s32))func_8012CBCC)(param_1) != 0) || (guess_TickWaitTimer(param_1) != 0)) {
        guess_FreeActor((void *)param_1);
    }
}

void func_80181AE4(void *a0) {
    D_8018F49C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181B20(s32 a0)
{
    SVECTOR vec1;
    s32 s2;
    s32 idx;

    s2 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s2 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    idx = CAST_SIGN(u16, a0, 0x70) & 0xF;
    ((Unkstruct_801202A0 *)a0)->unk20.p = s2;
    guess_InitModelObject(s2, (s32)D_8018F478[idx]);
    guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)a0)->unk64, (s32)&D_8018F484[idx * 8], (s32)&vec1);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = vec1.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = vec1.vy;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = vec1.vz;
    if (idx == 0) {
        s32 r;
        s32 sign;
        s32 v;
        s32 h;

        r = rand();
        sign = (r & 1) ? 1 : -1;
        v = (s16)r;

        *(s16 *)(s2 + 0x10) = sign * (v % 128) - 0x300;

        h = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
        *(u16 *)(s2 + 0x14) = 0;
        *(u16 *)(s2 + 0x12) = h + sign * (v % 0x300);

        guess_UpdateActorModelMatrix(a0);
        guess_ClearVelocityAndSetGravity((void *)a0);

        guess_SetForwardVelocity(a0, 0xFFF00000 - ((v % 8) << 16));

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x1F0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80181AE4.unk100 = rand() & 0x30;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
        guess_UpdateActorModelMatrix(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
    }
}

void func_80181D14(s32 a0)
{
    u16 sub;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        guess_FreeActor((void *)a0);
        return;
    }

    sub = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (sub) {
    case 1:
        goto L80181DB4;
    case 0:
        break;
    case 2:
        goto L80181DFC;
    case 3:
        goto L80181E1C;
    default:
        return;
    }

    /* case 0 */
    func_80181E90((void *)a0);
    if (!(((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_8018F4A8[0]) & 0x2000)) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
    guess_RequestSound(0x9C5, 0);
    return;

L80181DB4:
    func_80181E90((void *)a0);
    if (!(((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_8018F4A8[0]) & 0x2000)) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
    guess_RequestSound(0x9C5, 0);
    return;

L80181DFC:
    if (!guess_TickWaitTimer(a0)) {
        goto L80181E1C;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;

L80181E1C:
    func_8012E8C4(a0);
    if (guess_TickWaitTimer(a0)) {
        guess_FreeActor((void *)a0);
    }
}

#define SHARED_FN func_80181E50
#include "../shared/ov/cls_63bfe5476ba6.h"
#undef SHARED_FN


void func_80181E90(void *a0)
{
    CAST_NONSTRUCT(u16, (s32) CAST_SIGN(void *, (s32)a0, 0x20), 0x10) =
        CAST_NONSTRUCT(u16, (s32) CAST_SIGN(void *, (s32)a0, 0x20), 0x10) + CAST_SIGN(u16, (s32)a0, 0xFC);
    CAST_NONSTRUCT(u16, (s32) CAST_SIGN(void *, (s32)a0, 0x20), 0x12) =
        CAST_NONSTRUCT(u16, (s32) CAST_SIGN(void *, (s32)a0, 0x20), 0x12) + CAST_SIGN(u16, (s32)a0, 0xFE);
    CAST_NONSTRUCT(u16, (s32) CAST_SIGN(void *, (s32)a0, 0x20), 0x14) =
        CAST_NONSTRUCT(u16, (s32) CAST_SIGN(void *, (s32)a0, 0x20), 0x14) + CAST_SIGN(u16, (s32)a0, 0x100);
}

s32 func_80181EDC(void)
{
    s32 result;
    s32 t;

    if (D_8012704C == 1) {
        goto L3B;
    }
    t = (D_8012704C < 2);
    if (t) {
        if (D_8012704C == 0) {
            goto L39;
        }
        result = t;
        goto Lend;
    }
    if (D_8012704C == 2) {
        goto L45;
    }
    result = 2;
    goto Lend;

L39:
    result = 0x39;
    goto Lend;
L3B:
    result = 0x3B;
    goto Lend;
L45:
    result = 0x45;
Lend:
    return result;
}


#include "common.h"

/* Sibling shape in the SAME TU: func_80182244 (already banked, line ~3980)
 * uses the identical idiom for the same actor kind: void *a0, raw
 * (s32)a0+offset field access, guess_AllocModelObject cast-called as (s32(*)(void)),
 * guess_FreeActorDuringSpawn, guess_InitModelObject, and the 0x70-indexed table lookup + 0x1000000
 * OR-flag pattern at (*(s32*)(sub+4)) |= 0x1000000. Adopted as a structural
 * hint only (law 1) — none of its per-location symbols are reused here. */

extern s32 guess_TestGameFlag(s32 a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* idx = *(s16*)(a0+0x70): lhu direct load, 2-byte stride -> u16 table */

/* address-of only in the target (lui/addiu, no load/store through it here) */

void func_80181F38(s32 a0)
{
    s32 s0;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if ((guess_TestGameFlag((s32)D_801AB580[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)(s0 + 0x4);
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        func_8012AD50((void *)a0);
    } else {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)s0;
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AB570;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AB560 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_026_8017DC3C.unkAE = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
    }
    func_8012AD50((void *)a0);
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801820BC(int param_1)
{
    D_801AB590[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_80182204)(param_1);
    return;
}

void func_8018210C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    guess_SetGameFlag(D_801AB580[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val != 0) {
        s32 t = *(s32 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val + 4);
        if (t != 0) {
            func_8001C924((void *)((Unkstruct_801202A0 *)a0)->unk20.p, (s32 *)t);
        }
    }
    func_8018218C(a0);
}

void func_8018218C(void *a0) {
    s32 i;
    s32 old;

    old = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = D_801AB548;
    for (i = 0; i < 5; i++) {
        guess_SpawnActor(0x150, i, a0);
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = old;
}


/* $v0 at exit: result of an indirect call or lw $v0, 0xDC($a0) at ov_SC02_026:0x8017DD8C or lw $v0, 0xC($v0) at ov_SC02_026:0x8017DD9C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x34, ov_SC02_027 objdump */
s32 func_80182204(u8 *a0)
{
    s32 *p;
    void (*fp)(u8 *, u8 *);

    p = *(s32 **)(a0 + 0xDC);
    if (p != 0) {
        fp = (void (*)(u8 *, u8 *))p[3];
        if (fp != 0) {
            fp(a0, a0 + 0x24);
        }
    }
}



/* 8-byte, align-4 pair record: the per-index slot pair at D_801DA750/D_801DA754 */

/* 8-byte, align-2 record: forces move_by_pieces onto the lwl/lwr + swl/swr
 * unaligned block-move path (cookbook §48-C2) for the 0x10..0x18 copy. */

/* 16-byte stride table indexed by *(s16*)(obj+0x70) */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182244(void *a0)
{

    Unkstruct_8011DB30 *v0;
    s32 s1;
    s32 t;

    /* §162: fold the store AND the test into ONE expression so cc1 keeps both
     * on the call's native $v0 instead of coalescing them into a fresh copy. */
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    s1 = ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.unkDC.val;
    if (s1 != 0) {
        t = *(s32 *)(s1 + 0x8);
        if (t != 0) {
            D_801DA750[((Unkstruct_801202A0 *)a0)->unk70.s].unk0 =
                ((s32 *)t)[((Unkstruct_801202A0 *)a0)->unk70.s];
        }
    }
    D_801DA750[((Unkstruct_801202A0 *)a0)->unk70.s].unk4 = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  (s32)&D_801DA750[((Unkstruct_801202A0 *)a0)->unk70.s]);

    if (*(s32 *)(s1 + 0xC) != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
    }

    /* source order is DESCENDING here (0xE, 0xA, 0x6) — the emitted stores keep
     * source order, and the target's are 0xE/0xA/0x6 with 0x6 in the delay slot. */
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, (s32)a0, 0x70));

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk50;

    *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) =
        *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x10);

    guess_ClearVelocityAndSetGravity(a0);

    ApplyMatrixLV((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34,
                  (s32)&D_801AB59C[((Unkstruct_801202A0 *)a0)->unk70.s],
                  (s32)a0 + 0x10);

    ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80182460.unk100 = rand() & 0x30;

    v0 = func_80132EF4((s32)a0, 0x22);
    if (v0 != 0) {
        v0->unk34.i.lo.u = 0x4001;
        v0->unk10.val.s = CAST_WIDTH(s32, (s32)a0, 0x10) >> 2;
        v0->unk14.val.s = ((Unkstruct_801202A0 *)a0)->unk14.val >> 2;
        v0->unk18.val.s = CAST_WIDTH(s32, (s32)a0, 0x18) >> 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    func_8012AD50(a0);
}

void func_80182460(void *a0) {
    D_801AB5EC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018249C(void) {
}

void func_801824A4(void) {
}

#include "common.h"

void func_801824AC(s32 arg0)
{
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, arg0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, arg0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) + CAST_SIGN(u16, arg0, 0x100);

    s1 = ((s32 (*)(s32))func_8012CBF4)(arg0);

    if (CAST_SIGN(s16, arg0, 0xA) >= 0x101) {
        guess_FreeActor((void *)arg0);
    }

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        if ((s1 & 0x6000) != 0) {
            guess_FreeActor((void *)arg0);
        }
    } else if ((s1 & 0x6000) != 0) {
        u16 newcount;

        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0xFFF80000;
        newcount = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = (s16)CAST_SIGN(u16, arg0, 0xFC) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = (s16)CAST_SIGN(u16, arg0, 0xFE) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = newcount;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_026_8017DFE0.unk100 = (s16)CAST_SIGN(u16, arg0, 0x100) >> 1;
    }
}

    void func_801825B0(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x1);
    }

#define SHARED_FN func_801825D8
#include "../shared/ov/cls_aebc1a3cf374.h"
#undef SHARED_FN

void func_80182610(s32 a0)
{
    s32 s0 = a0;

    func_80153C30();
    func_8012DB84();
    func_8013C9C4(&D_8018B99C);
    func_8012AD44((s32 *)s0, 3);
    guess_RequestSound(4, 0x675);
    guess_RequestSound(0xAAE, 0);
}

void func_80182674(s32 *arg0) {
    s32 v1;

    D_801AB604[((Unkstruct_801202A0 *)arg0)->unk2.u]();
    ((s32 (*)(s32))func_8012E138)((s32)arg0);
    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (v1 != 0) {
        ((RenderHead *)v1)->unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - 0x27E;
    }
}

#define SHARED_FN func_801826FC
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN


#define SHARED_FN func_80182724
#include "../shared/ov/cls_c532870c3b43.h"
#undef SHARED_FN

void func_80182758(void *arg0) {
    func_8013C9C4(&D_8018B99C);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = *(s16 *)((s32)D_801AB624 + (((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100 << 2));
    func_8012AD44((s32 *)arg0, 3);
    guess_RequestSound(4, 0x684);
    guess_RequestSound(0x685, 0);
}

void func_801827C8(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801AB650[*(u16 *)(s0 + 2)];
    fn();

    v0 = *(s16 *)(s0 + 0x100);
    if (v0 == 0) {
        func_80182828(s0);
    }
}

#define SHARED_FN func_80182828
#include "../shared/ov/cls_4f69ede75c50.h"
#undef SHARED_FN


#include "common.h"

/* stride-8 tables, only the field-0 short of each record is ever read by
 * this function; each is a SEPARATE relocation symbol in the target .s
 * (D_801AB670/672/674/676 are 2/4/6/8 bytes apart but referenced as four
 * independently-based arrays, never as one array + constant offset). */

void func_80182868(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_TestGameFlag(s32);

    s32 v0;
    s16 state;
    s16 i;
    s16 id;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801ACD58);

    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x2000200;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801AB660 | 0x10000000;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_801AB670[((Unkstruct_801202A0 *)a0)->unk70.s].vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_801AB672[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_801AB674[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    func_80182A44(a0);

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0x800;
    }

    if ((guess_TestGameFlag(0xAE) & 0xFF) == 0) {
        return;
    }

    if (D_801AB624[0] != 0) {
        state = ((Unkstruct_801202A0 *)a0)->unk70.s;
        i = 0;
        for (;;) {
            id = D_801AB624[i + 1];
            if (id == state) {
                if (id >= 2) {
                    if (D_801AB676[id][0] != 0) {
                        CAST_SIGN(s16, (s32)a0, 0x6) -= 0x200;
                    } else {
                        CAST_SIGN(s16, (s32)a0, 0x6) += 0x200;
                    }
                }
            }
            i += 2;
            if (D_801AB624[i] == 0) {
                break;
            }
        }
    }
}


extern s32 guess_TestGameFlag(s32 arg0);

void func_80182A44(void *arg0) {
    if (((guess_TestGameFlag(0xAE) & 0xFF) != 0) || (((Unkstruct_801202A0 *)arg0)->unk70.s == 0)) {
        func_8012AD44((s32 *)arg0, 3);
    } else {
        func_8012AD44((s32 *)arg0, 1);
    }
}




void func_80182AA4(void *a0) {
    s32 v0;

    v0 = D_801AB676[((Unkstruct_801202A0 *)a0)->unk70.s][0];
    if (v0 == 0) {
        v0 = 0x8000;
    } else {
        v0 = -0x8000;
    }
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = v0;
    func_8012AD44((s32 *)a0, 2);
    guess_RequestSound(0x686, 0);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80182AFC(s32 arg0)
{
    s32 s0 = arg0;
    s16 st;
    s32 v1;
    u16 a0v;
    s32 s2;
    s32 diff;
    s16 ok;
    u8 *base = (u8 *)&guess_g_PlayerActor;

    guess_ApplyAccelAndVelocity(s0);

    if (*(u8 *)(s0 + 0x74) != 0) {
        func_8012E014(s0);
        func_80182D4C((u8 *)s0, (u8 *)D_801AB660, -1);
    } else {
        st = *(s16 *)(s0 + 0x70);
        func_80182D4C((u8 *)s0, (u8 *)D_801AB660, D_801AB676[st][0]);
    }

    s2 = 0x200;
    st = *(s16 *)(s0 + 0x70);
    if (st == 1) {
        s2 = 0x180;
    }

    v1 = D_801AB676[st][0];
    a0v = D_801AB670[st].vx;
    ok = 1;
    if (v1 != 0) {
        if (*(s32 *)(s0 + 0x10) < (s32)0xFFF80000) {
            *(s32 *)(s0 + 0x44) = 0;
        }
        diff = a0v - *(u16 *)(s0 + 0x6);
    } else {
        if (*(s32 *)(s0 + 0x10) > 0x80000) {
            *(s32 *)(s0 + 0x44) = 0;
        }
        diff = *(u16 *)(s0 + 0x6) - a0v;
    }

    if ((s16)diff >= s2 - 0x18) {
        s32 vt;
        vt = ok + 0;
        if (vt != 0) {
            if (((Unkstruct_80126B58 *)base)->unk8.i.hi.s >= *(s16 *)(s0 + 0xA) + D_801AB668[0]) {
                func_8012DB84();
            }
        }
    }

    if ((s16)diff >= s2) {
        func_80182C78(s0);
    }
}


void func_80182C78(s32 a0)
{
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    void (*fn)(void);

    func_8013C9C4(&D_8018B9C0);
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x12 && guess_g_PlayerActor.unk0 != 0x1A) {
        guess_SetGameFlag(0xAE, 1);
        fn = (void (*)(void))((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.unkDC.val;
        if (fn != NULL) {
            fn();
        }
    }
    func_8012AD44((s32 *)a0, 3);
    guess_RequestSound(0x685, 0);
}

void func_80182D10(void *a0) {
    D_801AB708[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* guess_g_PlayerActor already declared in TU (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c:55) as `extern s32`.
 * Accessed here as a small header struct: u16 state @+0x0, u16 field @+0xA. Raw form kept, cast
 * at each use site per law 4. */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* guess_g_PlayerPosX is declared file-scope in the TU as `extern u16` and read via `lh` (signed) at every
 * use site elsewhere in this TU (e.g. TU:1789 + the s16* cast pattern near TU:4217/6431). */

/* guess_g_PlayerPosY is declared locally per-function in this TU as `extern u16`, cast to s16* at the use
 * site (TU:4233/6455/6538 pattern). */

void func_80182D4C(u8 *a0, u8 *a1, s32 a2)
{
    u8 *base = (u8 *)&guess_g_PlayerActor;
    s16 selfA, self6, other4, other6;
    s32 sum1, sum2, sum3, sum4;
    s16 lim1, lim2;
    u16 tmp;

    if (((Unkstruct_80126B58 *)base)->unk0 == 0x1A) {
        return;
    }

    selfA = *(s16 *)(a0 + 0xA);
    sum1 = selfA + *(s16 *)(a1 + 0x8);
    lim1 = *(s16 *)&guess_g_PlayerPosY;
    if (lim1 < sum1) {
        return;
    }

    sum2 = selfA + *(s16 *)(a1 + 0xA);
    if (!(lim1 < sum2)) {
        return;
    }

    self6 = *(s16 *)(a0 + 0x6);
    other4 = *(s16 *)(a1 + 0x4);
    lim2 = *(s16 *)&guess_g_PlayerPosX;
    sum3 = self6 + other4;
    if (sum3 >= lim2) {
        return;
    }

    other6 = *(s16 *)(a1 + 0x6);
    sum4 = self6 + other6;
    if (sum4 <= lim2) {
        return;
    }

    if (a2 < 0) {
        /* fall through to shared tail */
    } else if (a2 != 0) {
        if (lim2 < sum3 + 0x18) {
            guess_g_PlayerPosX = self6 + other4;
            return;
        }
    } else {
        if (sum4 - 0x18 < lim2) {
            guess_g_PlayerPosX = self6 + other6;
            return;
        }
    }

    tmp = *(u16 *)(a0 + 0xA) + *(u16 *)(a1 + 0x8);
    tmp -= 1;
    ((Unkstruct_80126B58 *)base)->unk8.i.hi.s = tmp;
}


#include "common.h"

/* func_80182E4C -- ov_SC02_027 / ov_SC02_027_jr_8017D898
 * Fresh crack (mass lane). Byte-identical skeleton twin of func_80180F54 in
 * ov_SC02_028 (same TU family, still INCLUDE_ASM there) -- confirmed by a
 * side-by-side .s read: identical instruction shapes throughout, only the
 * data symbols differ (D_801ACA00/D_801AB5F4/func_801825B0 here vs
 * D_801A6220/D_801A4C90/func_801806B8 there). Once this draft banks, that
 * twin is a mechanical family_sweep remap.
 *
 * Structure: two independent early returns, "if (call() == 0) { guess_FreeActorDuringSpawn(a0); return; }",
 * each written out in full (NOT a hand-merged shared tail / goto). GCC's own
 * cross-jump pass merges the two identical duplicate bodies into one physical
 * block and rewrites the branches to match -- a hand-written nested-if with a
 * single shared tail compiles to the WRONG branch polarity/layout (tried
 * first, produced two beqz-to-same-target instead of beqz+bnez with the
 * unconditional `j` skip-over-body in between). Two literal early returns is
 * what banks.
 *
 * guess_AllocModelObject declared void-returning + cast to (s32(*)(void)) at the call
 * site, matching the TU's own existing idiom for this exact callee
 * (func_80189B54/func_80189CC4 above, and the note at line ~7524).
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182E4C(void *a0)
{
    s32 v0;
    s32 s1;
    s32 v1;
    u16 t;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801ACA00);

    s1 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(s1, (s32)&D_801ACA00);

    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v1, 0x4) = CAST_WIDTH(s32, v1, 0x4) | 0x8000;

    *(s32 *)(s1 + 0x4) = *(s32 *)(s1 + 0x4) | 0x8000;

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1800180;
    *(s32 *)(s1 + 0x28) = 0x1800180;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AB5F4 | 0x10000000;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    guess_SetGameFlag(0xAE, 0);

    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;
    func_801825B0(a0);
}

    void func_80182F3C(s32 arg0) {
        if (guess_TickWaitTimer(arg0)) {
            func_801825D8(arg0);
        }
    }

void func_80182F74(arg0)
s32 arg0;
{
    s32 s0 = arg0;
    guess_ApplyAccelAndVelocity(arg0);
    if (CAST_SIGN(s16, (s32)s0, 6) - ((Unkstruct_801202A0 *)s0)->unkFC.s >= 0x161) {
        func_80182610(s0);
    }
}


void func_80182FC0(void) {
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182FC8(void *a0)
{
    u16 t;
    s32 i;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801ACB40);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1800180;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AB614 | 0x10000000;
    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;

    for (i = 0; i < 0x13; i++) {
        guess_SpawnActor(0x160, i, (s32)a0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801808D0.unk100 = 0;
    func_801826FC((s32 *)a0);
}

void func_8018309C(void *a0) {
    if ((guess_TestGameFlag(0xAE) & 0xFF) == 0) {
        if (guess_TickWaitTimer((s32)a0)) {
            ((void (*)(s32))func_80182724)((s32)a0);
        }
    }
}


#include "common.h"

void func_801830EC(s32 param_1) {
    guess_ApplyAccelAndVelocity(param_1);
    if (0x7FFFF < CAST_WIDTH(s32, param_1, 0x10)) {
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk44 = 0;
    }
    func_8012E138(param_1);
    if (CAST_SIGN(s16, param_1, 6) - ((Unkstruct_801202A0 *)param_1)->unkFC.s >= 0x3E0) {
        func_80182758(param_1);
    }
}

void func_8018315C(arg0)
void *arg0;
{
    u16 cnt;
    s32 r;
    volatile s32 pad;

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        return;
    }
    if (guess_TickWaitTimer((s32)arg0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = *(u16 *)((char *)D_801AB626 + (((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100) * 4);
    cnt = CAST_SIGN(u16, (char *)arg0, 0x100);
    cnt = cnt + 1;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100 = cnt;
    r = D_801AB624[(s16)cnt * 2];
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = r;
    if (r != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
}

void func_801831F4(s32 arg)
{
    s32 a0;

    a0 = arg;
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 1:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == ((Unkstruct_801202A0 *)a0)->unk70.s) {
            s32 *base = (s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p);
            s32 r = *(base + 1) & 0x7FFFFFFF;
            *(base + 1) = r;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
            func_80182AA4((void *)a0);   /* direct call: the retail bytes `j .L80183298` land on the shared jal (cross-jump), not on the recheck */
        }
        break;
    case 3:
        if (*(s16 *)&guess_g_PlayerPosX >= 0x281) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
        }
        /* fall through */
    default:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == ((Unkstruct_801202A0 *)a0)->unk70.s) {
            func_80182AA4((void *)a0);
        }
        break;
    }
}


void func_801832B0(u8 *a0)
{
    func_80182D4C(a0, (u8 *)D_801AB660, -1);
}

    void func_801832D8(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((void (*)(void *, s32))func_8012AD44)((void *)a0, 0x1);
    }

#define SHARED_FN func_801832FC
#include "../shared/ov/cls_5c7a3349dbaf.h"
#undef SHARED_FN

#define SHARED_FN func_80183344
#include "../shared/ov/cls_67e86f007bee.h"
#undef SHARED_FN


void func_8018339C(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801AB72C[((Unkstruct_801202A0 *)s0)->unk2.u];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_8018339C.unk100;
    if (v0 == 0) {
        if (func_80183418(s0) != 0) {
            D_80126B96 = 0xC00B;
            D_80126B98 = 0x18;
        }
    }
}

s32 func_80183418(s32 arg0) {
    V4_8017FAC0_80183418 p1;
    V4_8017FAC0_80183418 p2;
    V4_8017FAC0_80183418 p3;
    V4_8017FAC0_80183418 p4;
    s16 x0;
    s16 y0;
    s32 i;

    x0 = -0x118;
    p4.vx = x0;
    p3.vx = x0;
    p2.vx = x0;
    p1.vx = x0;
    y0 = -0x20;
    p4.vy = y0;
    p3.vy = y0;
    p2.vy = y0;
    p1.vy = y0;
    p1.vz = 0x133;
    p3.vz = 0x393;
    p2.vz = 0x393;
    p4.vz = 0x5F3;

    for (i = 0; i < 12; i++) {
        if (func_8012DEB8(arg0, (s32)&p1, (s32)&p2) != 0) {
            return 1;
        }
        if (func_8012DEB8(arg0, (s32)&p3, (s32)&p4) != 0) {
            return 1;
        }
        p1.vx = p1.vx + 0x33;
        p4.vx = p1.vx;
        p3.vx = p1.vx;
        p2.vx = p1.vx;
    }
    return 0;
}


#include "common.h"

void func_801834E8(void *a0)
{

    s32 v0;

    /* §162-style: fold the store AND the test into ONE expression so cc1
     * keeps the call's return value live in $v0 for the following call. */
    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_801AD138);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        D_801AB73E[((Unkstruct_801202A0 *)a0)->unk70.s][0];

    if (((Unkstruct_801202A0 *)a0)->unk70.s < 2) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AB748 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC400;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u =
            D_801AB738[((Unkstruct_801202A0 *)a0)->unk70.s][0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u =
            D_801AB73A[((Unkstruct_801202A0 *)a0)->unk70.s][0];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u =
            D_801AB73C[((Unkstruct_801202A0 *)a0)->unk70.s][0];

        if (((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_027_8018339C.unk100 == 0) {
            func_80178B18((s32)a0, (s32)&D_801AB758);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
            *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xFE) = 2;
            func_80183658(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x280;
            func_801836B0(a0);
        }
    } else {
        func_80183918(a0);
    }
}

#define SHARED_FN func_80183658
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN

#define SHARED_FN func_80183680
#include "../shared/ov/cls_5e8384473cfa.h"
#undef SHARED_FN

#define SHARED_FN func_801836B0
#include "../shared/ov/cls_24b770e3f65a.h"
#undef SHARED_FN


#include "common.h"

/* Declarations copied VERBATIM from the destination TU
 * (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c):
 *   func_8014C088   TU:511  `s32 (s32,s32)`
 *   func_8002A088   TU:2350 `void (s32)`
 *   func_8002A2D4   TU:2351 `void (s32)`
 *   func_8002A544   TU:2352 `void (s32)`
 *   func_8002A7B4   TU:2353 `void (s32)`
 *   func_8016AA50   TU:1791 `void (s32,s32)`
 *   func_80178970   TU:2526 `int (void)`
 *   func_80178B18   TU:2527 `s32 (s32,s32)`
 *   func_80178D18   TU:2534 `void (void)`
 *   guess_SetGameFlag   TU:500  `void (s32,s32)`
 *   guess_TickWaitTimer   TU:3912 `s32 (s32)`
 *   func_801838E8   TU:4178 defined in this TU as `void (s32 *)`
 *   guess_RequestSound   TU:3708 `void (s32,s32)`
 *
 * D_801AB760 / D_801AB728 are NOT declared anywhere in this TU yet.
 * Declared here in the rawest form the access widths demand (law 4):
 *   D_801AB760 is only ever address-of'd (la), never dereferenced by
 *     this function -> raw scalar is enough.
 *   D_801AB728 is indexed by a signed s16 (sll #1 -> 2-byte stride) and
 *     read with lhu -> u16 array.
 */

void func_8018371C(void *a0) {
    u16 sub;

    if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xFE) == 2) {
        goto L801838C0;
    }

    sub = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (sub) {
    case 1:
        goto L8018384C;
    case 0:
        goto L8018377C;
    case 2:
        goto L801838B0;
    }
    return;

L8018377C:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 != 0) {
        goto L801837B0;
    }
    if (func_8014C088(0, 0xA) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk100 = CAST_SIGN(u16, (s32)a0, 0x100) + 1;
    }
    goto L801837DC;

L801837B0:
    if (func_8014C088(0, 0xA) != 0) {
        goto L801837DC;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk106) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 = 1;
    }

L801837DC:
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 != 0) {
        goto L8018382C;
    }
    func_8002A088(0x64);
    func_8002A2D4(0x64);
    func_8002A544(0x64);
    func_8002A7B4(0x64);
    func_8016AA50((s32)a0, -1);

L8018382C:
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    func_80178B18((s32)a0, (s32)&D_801AB760);
    return;

L8018384C:
    /* The TU's file-scope decls are `int func_80178970(void)` / `void
     * func_80178D18(void)`, but the target fills BOTH call delay slots with
     * `addu $a0,$s0,$zero` -- i.e. the original source passed the object
     * pointer.  Same resolution already banked in the sibling overlay
     * (src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c:4104/4107, func_8017D058):
     * keep the TU's declaration and cast AT THE USE (law 4 / §181.4). */
    if (((s32 (*)(s32))func_80178970)((s32)a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)((s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_027_8018339C.unk100 = 1;
    guess_SetGameFlag(((u16 *)&D_801AB728)[*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70)], 1);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA0;
    return;

L801838B0:
    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

L801838C0:
    func_801838E8((s32 *)a0);
    guess_RequestSound(0x6CA, 0);
}

    void func_801838E8(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x50;
        ((void (*)(s32 *, s32))func_8012AD44)(a0, 0x4);
    }

#define SHARED_FN func_80183918
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN

void func_80183938(void *a0)
{
    D_801AB778[CAST_SIGN(u16, (s32)a0, 2)]();
    if (((Unkstruct_801202A0 *)a0)->unk64 != 0 &&
        ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s == 0) {
        guess_FreeActor(a0);
    } else if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}

#define SHARED_FN func_801839C8
#include "../shared/ov/cls_6d2ffa14de65.h"
#undef SHARED_FN


#define SHARED_FN func_80183A40
#include "../shared/ov/cls_c6efc5e29475.h"
#undef SHARED_FN


s32 func_80183A88(s32 a0) {
    s32 (**h)(void); /* callback table D_801AB53C (3 function words; T19.c13 scalar) */

    h = (s32 (**)(void))*(s32 *)(*(s32 *)(a0 + 0x64) + 0xDC);
    if (h == 0) {
        return 1;
    }
    if (h[1] == 0) {
        return 1;
    }
    return h[1]();
}


#include "common.h"

void func_80183ADC(s32 a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_TestGameFlag(s32);

    s32 v0;
    s32 temp;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801AD2B8);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
    temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s16 *)(temp + 0x1C) = 0xA00;
    *(s16 *)(temp + 0x18) = 0xA00;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AB718 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;

    if ((guess_TestGameFlag(((u16 *)&D_801AB728)[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        func_80183344(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    func_801832D8(a0);
}




void func_80183BC4(void *a0)
{
    s16 val;

    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        val = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (val >= 3) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x100;
            guess_g_PlayerPosY = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                (*(s16 *)&D_801AB720 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) / 4096;
            func_801832FC((s32)a0);
            ((void (*)(s32))func_8001AAA0)(0x3A);
            guess_RequestSound(0x6CB, 0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = val + 1;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}


void func_80183C7C(void *arg0) {
}

void func_80183C84(void *a0) {
    if (guess_TickWaitTimer((s32)a0) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk64->unkFE.s == 2) {
            ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s = 1;
            func_801839C8((s32)a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk100 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 = 0;
        }
        func_80183680((s32)a0);
        guess_RequestSound(0x6CA, 0);
    }
}

void func_80183CF4(s32 arg0)
{
    s32 s0 = arg0;

    if (func_800CF8B4() != 0) {
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) != 0) {
            func_801836B0((void *)s0);
            guess_RequestSound(4, 0x6CA);
            guess_RequestSound(0x6CC, 0);
        }
    }
}

#define SHARED_FN func_80183D5C
#include "../shared/ov/cls_b766d9c94d74.h"
#undef SHARED_FN


void func_80183DCC(void) {
}


/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801AD314 / D_801AD33C / D_801AD364 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801AD38C is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_80183DD4(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_80183DD4 p1;
    V4_8017FAC0_80183DD4 p2;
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
        p1.vx = D_801AD314[i];
        p1.vz = D_801AD314[i + 1];
        p2.vx = D_801AD314[i + 2];
        p2.vz = D_801AD314[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801AD33C[i];
        p1.vz = D_801AD33C[i + 1];
        p2.vx = D_801AD33C[i + 2];
        p2.vz = D_801AD33C[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801AD364[i];
        p1.vz = D_801AD364[i + 1];
        p2.vx = D_801AD364[i + 2];
        p2.vz = D_801AD364[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801AD38C[CAST_SIGN(u16, a0, 0x2)](a0);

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



/* func_8018406C -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801AD3D8 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8018406C(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8018406C unused[2];
    V4_8017FD58_8018406C pos;
    V4_8017FD58_8018406C tmp;
    V4_8017FD58_8018406C dst;
    Ent_8017FD58_8018406C *p;
    Ent_8017FD58_8018406C *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8018406C *)arg0;
    D_801AD3D8[p->unk2.u](p);
    e = (Ent_8017FD58_8018406C *)guess_g_ObjectTable;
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

void func_801841F4(s32 a0) {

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
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801AD67C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801AD67E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801AD680[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD3E0);
        guess_StartActorSequence(a0, (s32)D_801AD4A0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD528);
        guess_StartActorSequence(a0, (s32)D_801AD5E8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801AD6CC;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_027_80184BE4.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801AD6F0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801AD3A4;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD3E0);
        guess_StartActorSequence(a0, (s32)D_801AD4A0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD528);
        guess_StartActorSequence(a0, (s32)D_801AD5E8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD6DC);
        guess_StartActorSequence(a0, (s32)D_801AD6E8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD3E0);
        guess_StartActorSequence(a0, (s32)D_801AD4A0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80184BE4.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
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

#define SHARED_FN func_801846A0
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_80184834(void *a0)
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80184BE4.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80184BE4.unk100 = 0x18;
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
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80184BE4.unk100;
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

void func_80184BE4(void *a0) {

    s32 t;
    u16 *q;

    D_801AD700[CAST_SIGN(u16, (s32)a0, 0x2)]();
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

void func_80184CD0(void *a0) {
    D_801AD7AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184D0C(void *a0) {
    D_801AD860[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184D48(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xC800;
    }

void func_80184D60(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018B56C[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801AD2E0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD2C0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_8018B56C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_80184E04(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_80184E20(void *a0) {

    extern u8 D_8018B56C[];
    if (guess_InitActorModel((s32)a0, (s32)D_801AD3A4) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD2C0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_8018B56C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_80184EA4
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_80184EE0(void *a0)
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

void func_80184F10(s32 a0) {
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

void func_80184F94(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801AD670);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_80185058(void *a0) {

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
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801AD67C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801AD67E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801AD680[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_80185138
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_801851A8(s32 a0) {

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
        guess_SetVelocityXZFromLocal(a0, (s32)D_801AD670);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_80185284(void) {
}


/* func_8018528C — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8018528C
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_80185344(s32 a0) {

    extern u8 D_8018B56C[];
    if (guess_InitActorModel(a0, (s32)D_801AD738) != 0) {
        guess_StartActorSequence(a0, (s32)D_8018B56C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801AD76C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801AD76E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801AD770[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801AD772[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_80185408(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    func_8012DFD4((u8 *)a0);
}

void func_8018545C(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801AD772[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_801854D8(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801AD7B8);
        guess_StartActorSequence(param_1, (s32)D_801AD818);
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

void func_801855BC(s32 a0) {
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

void func_80185688(s32 a0) {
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

void func_80185760(void *a0) {
    s32 t;

    D_801AF850[((Unkstruct_801202A0 *)a0)->unk2.u]();

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk70.u & 1) != 0) {
            if (((Unkstruct_801202A0 *)a0)->unkAA != 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 = 1;
            }
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 != 0) {
                if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
                    t = ((Unkstruct_801202A0 *)a0)->unk20.val;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 = 0;
                    ((Unkstruct_8001C9D0 *)t)->head.unk2C.u |= 0x10;
                    t = ((Unkstruct_801202A0 *)a0)->unk20.val;
                    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1C.s = 0x1666;
                    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.s = 0x1666;
                    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.s = 0x1666;
                }
            }
        }
    }
}


#include "common.h"

void func_8018582C(void *a0) {

    if (guess_InitActorModel((s32)a0, (s32)(D_801AF6F0 + ((CAST_SIGN(u16, (s32)a0, 0x70)) & 1) * 0x34)) != 0) {
        s32 sub;
        s32 v;

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AF7E0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x20EF;

        ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0x40000;
        }

        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x3C;
        }

        if ((CAST_SIGN(u16, (s32)a0, 0x70)) & 1) {
            sub = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)sub)->head.unk2C.u |= 0x10;

            sub = ((Unkstruct_801202A0 *)a0)->unk20.p;
            v = 0x1666;
            CAST_WIDTH(s16, sub, 0x1C) = v;
            ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = v;
            ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        } else {
            v = 0x1000;
        }
        do { ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk100.s = v; } while (0);

        guess_SpawnActorNoArg(0x153, (s32)a0);
        func_80186CE0(a0, 1);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

    void func_80185934(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        guess_StartActorSequence((int)arg0, (int)&D_801B42B8);
    }

#define SHARED_FN func_80185960
#include "../shared/ov/cls_3fc5c998a0a2.h"
#undef SHARED_FN


#define SHARED_FN func_801859D0
#include "../shared/ov/cls_6a3e9602a562.h"
#undef SHARED_FN

void func_801859DC(s32 a0) {
    s16 buf[3];
    Unkstruct_8013B83C tmp;
    s32 k;
    s32 tbl;
    s32 ang1;
    s32 ang2;
    s32 p;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_8017E130.unkE0 & 1) == 0) {
        if (func_8012BD3C(a0, 0x400, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else {
            guess_StartActorSequence(a0, (s32)&D_801B4380);
            if (func_8012E778(a0, 0x8C00B4) == 1) {
                guess_RequestSound(0x64A, 0);
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x19) {
        p = (s32)&D_801AF86C;
        guess_RotTransSVWithObjMatrix(a0, p, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(a0, p + 8, (s32)&tmp);
        {
            s32 f = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            ang1 = f + 0x400;
            ang2 = f - 0x400;
        }
        p = 0;
        while (p < 6) {
            func_80186D9C(buf, ang1 * 0x10000 >> 0x10, (rand() % 4) * -0x10000 + -0x80000, 0);
            func_80186D9C((s16 *)&tmp, ang2 * 0x10000 >> 0x10, (rand() % 4) * -0x10000 + -0x80000, 0);
            p++;
        }
        p = 0;
        k = 0x80000;
        tbl = (s32)&D_801AF87C;
        while (p < 4) {
            guess_RotTransSVWithObjMatrix(a0, tbl, (s32)&buf[0]);
            func_80186D9C(buf, 0, (rand() % 4) * 0x10000 + k, 1);
            p++;
            tbl += 8;
        }
    }
}


#define SHARED_FN func_80185BC0
#include "../shared/ov/cls_7ea3b5cd62b6.h"
#undef SHARED_FN

void func_80185C84(a0)
s32 a0;
{
    s32 sp18;
    s32 ret;

    sp18 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ret = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s << 9) >> 4);
    ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk18.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1A.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1C.s = ret * 2;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk100.s <= ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk18.s) {
        ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk18.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1A.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1C.s = ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk100.s;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Elem52_801B5094 *)*(s32 *)(a0 + 0x78))->unk2;
        ((Unkstruct_801202A0 *)a0)->unk76.u = *(u16 *)((Unkstruct_801202A0 *)a0)->unk78;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_8017E130.unkE0 &= ~1;
        if (!(((Unkstruct_801202A0 *)a0)->unk70.u & 1)) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= ~0x10;
        }
    }
    --((Unkstruct_801202A0 *)a0)->unk1C.s;
}


#include "common.h"

/* func_80185D5C -- ov_SC02_027, subseg ov_SC02_027_jr_8017D898 (106 ins).
 * Mass-lane fresh crack. Nearest exemplar ov_SC02_026:func_8017E72C is still
 * unmatched (INCLUDE_ASM), so no cousin body to adapt -- built straight from
 * the target .s.
 *
 * Symbol provenance:
 *   func_8012E9C0     NOT declared anywhere in this TU (only inside the
 *                     engine_core.h DEFINE_func_8012E9C0 macro, unexpanded
 *                     here) -> declared fresh, `void (int)`, no conflict.
 *   func_8002A520     NOT declared in this TU; matches the sibling-TU form
 *                     seen in ov_SC03_006/099 etc's jr_8012ACE0.c: `void (void*)`.
 *   func_8002A790     same as above, `void (void*)`.
 *   guess_g_PlayerPosX        TU col-0 decl (this file:1789), adopted verbatim      `extern u16`
 *   guess_g_PlayerPosY        TU local-scope decl (this file:4233/6455/6538),
 *                     adopted verbatim                                     `extern u16`
 *   guess_g_PlayerPosZ        TU col-0 decl (this file:1790), adopted verbatim     `extern u16`
 *   VectorNormalSS    TU col-0 decl (this file:1846), adopted verbatim     `s32 (void*,void*)`
 *   func_80131E00     TU local-scope decl (this file:6734/6813/6981),
 *                     adopted verbatim                                     `void (void*, s32)`
 *   guess_StartActorSequence     TU col-0/local decl (this file:4380 et al), adopted
 *                     verbatim                                             `void (s32, s32)`
 *   D_801B4508        not declared anywhere in-tree yet; passed as a bare
 *                     lui/addiu address (no load) -> declared as u8[] here.
 *
 * Residual-class note: field 0x76 is read (u16, for the decrement), stored,
 * then read AGAIN (s16, for the <=0 test). A plain second dereference of the
 * same `(u8*)a0+0x76` expression lets gcc-2.7.2's cse.c reuse the just-stored
 * HImode value and synthesize the sign test via `sll $r,16` instead of a
 * genuine `lh` -- confirmed by isolated probes (adds 1 spurious instruction,
 * every time another independent load/store shares the block, regardless of
 * source statement order or an intervening asm memory-clobber). Fix: (1) an
 * `__asm__ __volatile__("" ::: "memory")` between the store and the reload
 * to pin ordering, AND (2) drop the named `cnt`/`flags` locals in favor of
 * inlining both the 0x5C read-modify-write and the 0x76 compare directly at
 * their use sites -- naming the intermediate values reintroduces the same
 * cse fold even behind the barrier. Both edits were required together.
 */

extern void func_80131E00(void *a0, s32 a1);

void func_80185D5C(void *a0) {
    u16 sv[4];
    s32 speed;

    func_8012E9C0((s32)a0);

    if (CAST_WIDTH(u16, (u8 *)a0, 0x5E) != 0x1D) {
        if (((Unkstruct_801202A0 *)a0)->extF.kSC02_026_8017E130.unkC8) {
            func_8002A520(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->extF.kSC02_026_8017E130.unkC9) {
            func_8002A790(a0);
        }
    }

    {
        s32 base = (s32)((Unkstruct_801202A0 *)a0)->unk78;
        speed = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s * *(s16 *)(base + 0x30)) >> 12;
    }
    if (speed <= 0) {
        speed = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk76.s = CAST_SIGN(u16, (u8 *)a0, 0x76) - speed;

    {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFFFE;
        if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            func_80131E00(a0, 0xE);
        } else {
            if (speed > 0x10) {
                speed = 0x10;
            }

            sv[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - guess_g_PlayerPosX;
            sv[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY;
            sv[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - guess_g_PlayerPosZ;
            VectorNormalSS(sv, (u8 *)a0 + 0x102);

            speed += 8;
            {
                s32 p0 = speed * ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102;
                s32 p1 = speed * ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk104;
                s32 p2 = speed * ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk106;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 = p0 >> 12;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk104 = p1 >> 12;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk106 = p2 >> 12;
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
    guess_StartActorSequence((s32)a0, (s32)D_801B4508);
}

void func_80185F04(s32 self) {
    s32 m;

    m = -(rsin((((Unkstruct_801202A0 *)self)->unk1C.s << 10) & 0xC00) >> 12);

    ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = ((Unkstruct_801202A0 *)self)->unk4.i.hi.u + CAST_SIGN(u16, self, 0x102) * m;
    ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = ((Unkstruct_801202A0 *)self)->unk8.i.hi.u + CAST_SIGN(u16, self, 0x104) * m;
    ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = ((Unkstruct_801202A0 *)self)->unkC.i.hi.u + CAST_SIGN(u16, self, 0x106) * m;

    if (guess_TickWaitTimer(self) != 0) {
        ((Unkstruct_801202A0 *)self)->unkC1.s = 0;
        CAST_WIDTH(u16, self, 0x5E) = 0;
        func_8018633C(self);
    }
}

extern void func_800CB0E8(void *a0);

void func_80185FB0(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x78;
    func_80143CD4(a0);
    guess_RequestSound(0x47B, 0);
    guess_RequestSound(0x478, 0);
    func_800CB0E8(a0);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801AF758;
}

void func_80186018(s32 self) {
    s32 p;
    s32 q;
    s32 e;

    p = ((Unkstruct_801202A0 *)self)->unkCC.val;
    q = ((Unkstruct_801202A0 *)self)->unk20.p;
    *(u16 *)(q + 0x10) = *(u16 *)(p + 0);
    *(u16 *)(q + 0x14) = *(u16 *)(p + 4);
    p += 8;
    if (*(s16 *)(p + 6) == 0x7FFF) {
        ((Unkstruct_801202A0 *)self)->unkCC.val = (s32)&D_801AF758;
    } else {
        ((Unkstruct_801202A0 *)self)->unkCC.val = p;
    }
    if (guess_TickWaitTimer(self) != 0) {
        ((Unkstruct_801202A0 *)self)->unkC1.s = 0;
        CAST_WIDTH(u16, self, 0x5E) = 0;
        e = ((Unkstruct_801202A0 *)self)->unk20.p;
        *(u16 *)(e + 0x14) = 0;
        *(u16 *)(e + 0x10) = 0;
        func_8018633C(self);
    }
}


#define SHARED_FN func_801860A8
#include "../shared/ov/cls_071c59d7ec5e.h"
#undef SHARED_FN


#include "common.h"

/* func_801860B8 (ov_SC02_027_jr_8017D898) — mass-lane fresh crack.
 *
 * Structural twin of func_8012E364 (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c, MATCH 67/67 ins):
 * same D_80126CE0-gated speed-ramp toward a target, same signed-div-by-4-with-rounding diff
 * adjustment, same "load ptr, read/write flags, abs, two sh, third-load sh" tail. This function
 * is a superset: instead of the exemplar's constant spd=0x1000, the "speed" here is derived from
 * a flag bit read out of *(u16*)(arg0+0x70): boost = (flags70 & 1) * 819. spd = (s16)boost+0x1000
 * (same as exemplar when the bit is 0). The final store also differs: exemplar stores literal
 * 0x1000, target stores boost*2 + 0x1000 (computed early - the compiler hoists it into the first
 * branch's delay slot, since it is independent and has no use until the very last store).
 */

extern s16 D_80126CE0;

void func_801860B8(s32 arg0_)
{
    s32 arg0;
    s32 a;      /* the level, the ramp target, then the old D_801DA77C ($a1 throughout) */
    s32 cur;    /* D_801DA778, then the entity's +0x20 object ($a0 throughout) */
    s32 diff;   /* the gap to the target, then |v| ($v0 throughout) */
    u16 flags;
    s32 v;
    s32 spd;
    s32 e1;
    s32 boost;
    s32 tail;

    arg0 = arg0_;
    CAST_ALIAS(s16, arg0, 0x5C) = 0;
    boost = (((Unkstruct_801202A0 *)arg0)->unk70.u & 1) * 819;
    tail = boost * 2;
    a = D_80126CE0;
    if (a == 0) {
        D_801DA778 = (s16)(boost * 2) + 0x1000;
        D_801DA77C = (s16)(boost * 2) + 0x1000;
    }
    spd = (s16)(boost * 2) + 0x1000;
    a = (spd * (0x90 - a)) / 0x90;

    cur = D_801DA778;
    diff = cur - a;
    if (diff > 0) {
        D_801DA778 -= diff >> 2;
    } else if (diff < 0) {
        D_801DA778 += (-diff) / 4;
    }

    a = D_801DA77C;
    e1 = CAST_ALIAS(s32, arg0, 0x20);
    v = D_801DA778 - a + spd;
    D_801DA77C = spd;
    flags = ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u;
    D_801DA778 = v;
    ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u = flags | 0x10;

    cur = CAST_ALIAS(s32, arg0, 0x20);
    diff = abs(v);
    ((Unkstruct_8001C9D0 *)cur)->head.unk18.w.unk1C.s = diff;
    ((Unkstruct_8001C9D0 *)cur)->head.unk18.w.unk18.s = diff;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.s = tail + 0x1000;
}


#define SHARED_FN func_801861E8
#include "../shared/ov/cls_dd3a6321ea5f.h"
#undef SHARED_FN

void func_80186248(void *a0) {
    s32 *ent = CAST_SIGN(s32 *, (s32)a0, 0x20);
    ent[1] ^= 0x80000000;
    if (guess_TickWaitTimer((s32)a0)) {
        func_8002AC00(0xF);
        func_80130D48((s32)a0);
        func_801862A8(a0);
    }
}

/* $v0 at exit: result of func_8012C098 or lhu $v0, 0x88($s0) at ov_SC02_027:0x8018630C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x34, ov_SC02_027 objdump */
s32 func_801862A8(s32 arg0)
{
    s32 temp;

    func_8002A04C(arg0);
    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0xC000) != 0) {
        func_8012C098((void *)arg0);
    } else {
        temp = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x78;
        CAST_WIDTH(s16, arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(s32, temp, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)arg0)->unkAA = 0;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    }
}



void func_8018633C(Unkstruct_801202A0 *arg0) {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    void *t;
    void *p;

    arg0->unk2.u = 1;
    t = arg0->unk78;
    a = *(u16 *)((u8 *)t + 2);
    b = arg0->unk88.u;
    c = arg0->unk8A.u;
    d = arg0->unk8C.u;
    e = arg0->unk70.u;
    arg0->unk4.i.hi.u = b;
    arg0->unk8.i.hi.u = c;
    arg0->unkC.i.hi.u = d;
    arg0->unk5C.h.unk5C.u = a;
    if (e & 1) {
        p = arg0->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk2C.u |= 0x10;
        p = arg0->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.u = 0x1666;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = 0x1666;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = 0x1666;
        arg0->extD.kSC02_027_80185760.unk100 = 0x1666;
    }
}

void func_801863B0(void *a0) {
    D_801AF89C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801863EC(s32 a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801B30B0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk20.h->unk18.m =
            ((Unkstruct_801202A0 *)a0)->unk64->unk20.h->unk18.m;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x2C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

#define SHARED_FN func_801864A4
#include "../shared/ov/cls_0c228ee6d65e.h"
#undef SHARED_FN

void func_801864E0(void *a0) {
    D_801AFBB8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018651C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801AF8B4) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (!(v0 & 1)) {
        guess_HideObjectModel((u8 *)a0);
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0xFC);
    *(unsigned short *)((s32)a0 + 0x2) = 1;
    *(unsigned short *)((s32)a0 + 0x104) = v1;
}


#include "common.h"

void func_80186594(s32 a0) {

    s32 s0;
    s32 t0;
    u16 v0;
    u16 v1;

    s0 = a0;
    if (func_80186A30(a0) != 1) {
        t0 = ((Unkstruct_801202A0 *)s0)->unk64;
        if (((Unkstruct_801202A0 *)t0)->unk2.u == 4 &&
            ((Unkstruct_801202A0 *)t0)->unk90 == (s32)&D_801B4380 &&
            ((Unkstruct_801202A0 *)t0)->unk94.s == 0 &&
            ((Unkstruct_801202A0 *)t0)->unkC1.u == 0 &&
            (((Unkstruct_801202A0 *)t0)->unk5C.h.unk5C.u & 1) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        }

        ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u = ((RenderHead *)*(s32 *)(t0 + 0x20))->unk10.w.unk12.u;
        *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x18) = *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)t0)->unk20.val + 0x18);
        ((RenderHead *)*(s32 *)(s0 + 0x20))->unk2C = ((RenderHead *)*(s32 *)(t0 + 0x20))->unk2C;

        v0 = (((Unkstruct_801202A0 *)t0)->unk5C.h.unk5C.u & 0xF7FF) | 0x4000;
        v1 = ((Unkstruct_801202A0 *)s0)->unk70.u & 1;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0;
        if (v1 != 0) {
            ((RenderHead *)*(s32 *)(s0 + 0x20))->unk4 = ((RenderHead *)*(s32 *)(t0 + 0x20))->unk4;
        }
    }
}

    void func_801866B0(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = &D_801AF8E8;
    }

void func_801866C8(a0)
s32 a0;
{
    s16 sp10[3];
    s32 obj;
    s32 p;

    obj = ((Unkstruct_801866C8 *)a0)->unk64;
    p = ((Unkstruct_801866C8 *)a0)->unkCC.val;
    guess_RotTransSVWithMatrix(*(s32 *)(obj + 0x20) + 0x34, p, (s32)sp10);
    ((Unkstruct_801866C8 *)a0)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801866C8 *)a0)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801866C8 *)a0)->unkC.i.hi.u = sp10[2];
    p += 8;
    if (*(s16 *)(p + 6) == 0x7FFF) {
        ((Unkstruct_801866C8 *)a0)->unk2.s = 1;
        ((Unkstruct_801866C8 *)a0)->unk70.u |= 1;
    } else {
        ((Unkstruct_801866C8 *)a0)->unkCC.val = p;
    }
}

void func_8018675C(s32 a0)
{
    s32 a1 = (s32)((Unkstruct_801202A0 *)a0)->unk64;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801AFA70;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk100 = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == *(s16 *)(a1 + 0x36)) {
        *(s32 *)(a1 + 0xE0) |= 1;
    }
}



/* func_801867AC -- ov_SC02_026, subseg ov_SC02_026_jr_8017C180 (133 ins). */

void func_801867AC(s32 a0) {
  /* alignment 1 -> lwl/lwr + swl/swr block move (S160a) */
    SVECTOR sv;
    s32 obj;
    s32 p;

    if (func_80186A30(a0) == 1) {
        return;
    }
    obj = ((Unkstruct_801202A0 *)a0)->unk64;
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        s32 t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == 0x1D) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk100 = 1;
        }
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = *(u16 *)(p + 6);
        guess_RotTransSVWithMatrix(*(s32 *)(obj + 0x20) + 0x34, p, (s32)&sv);
        CAST_ALIAS(u16, a0, 6) = *(u16 *)&sv.vx;
        CAST_ALIAS(u16, a0, 0xA) = *(u16 *)&sv.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)&sv.vz;
        p += 8;
        if (*(s16 *)(p + 6) == 0x7FFF) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
            func_80186B68(a0, 0xFFF00000);
        } else {
            ((Unkstruct_801202A0 *)a0)->unkCC.val = p;
        }
    } else {
        s32 r;
        s32 c;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0x80;
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 < 0x20) {
            s32 q = ((Unkstruct_801202A0 *)a0)->unk20.p;
            u16 w;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 + 1;
            w = *(u16 *)(q + 0x1C) + 0x100;
            *(u16 *)(q + 0x1C) = w;
            *(u16 *)(q + 0x1A) = w;
            *(u16 *)(q + 0x18) = w;
        }
        sv = D_801AFBD0;
        sv.vy =
            (sv.vy * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) >> 12;
        r = ((s32 (*)(s32, s32))func_8012CC1C)(a0, (s32)&sv);
        if ((r & 0x2000) == 0) {
            c = guess_TickWaitTimer(a0);
        } else {
            c = r & 0x8000;
        }
        if (c != 0) {
            *(s32 *)(obj + 0xE0) = *(s32 *)(obj + 0xE0) & ~1;
            func_80186AAC(a0);
            return;
        }
    }
    func_801869C0(a0);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk100 != 0) {
        func_80186C0C(a0);
    }
}

s32 aF801869C0(s32 param_1) __asm__("func_801869C0");

#define SHARED_FN aF801869C0
#include "../shared/ov/cls_b9f76fb1fade.h"
#undef SHARED_FN

s32 func_80186A30(void *a0) {
    u8 *a0_byte = (u8 *)a0;
    s32 *v0 = *(s32 **)(a0_byte + 0x64);
    s16 v1 = ((Unkstruct_801202A0 *)v0)->unk36.s;
    s16 v2 = ((Unkstruct_801202A0 *)a0_byte)->unkFC.s;

    if (v1 == v2) {
        return 0;
    }
    KR_AS(void, func_80186A70)();
    return 1;
}


#define SHARED_FN func_80186A70
#include "../shared/ov/cls_5d9ddb3cd2c5.h"
#undef SHARED_FN


void func_80186AAC(s32 a0) {
    s32 *s1;
    s32 *s0;
    s16 *v1;

    s1 = (s32 *)a0;
    s0 = *(s32 **)((u8 *)s1 + 0x64);
    func_8002D59C(4, 0x64E, ((Unkstruct_801202A0 *)s1)->extD.kSC02_026_8017EEB0.unk104);
    ((Unkstruct_801202A0 *)s1)->unk4.val = ((Unkstruct_801202A0 *)s0)->unk4.val;
    ((Unkstruct_801202A0 *)s1)->unk8.val = ((Unkstruct_801202A0 *)s0)->unk8.val - 0x260000;
    ((Unkstruct_801202A0 *)s1)->unkC.val = ((Unkstruct_801202A0 *)s0)->unkC.val;
    ((Unkstruct_801202A0 *)s1)->unk70.u = 1;
    v1 = *(s16 **)((u8 *)s1 + 0x20);
    if (((Unkstruct_801202A0 *)s0)->unk70.u & 1) {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk14.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1C.u = 1;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 1;
    } else {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk14.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u & 0xFFEF;
    }
    ((Unkstruct_801202A0 *)s1)->unk2.u = 1;
}


#define SHARED_FN func_80186B68
#include "../shared/ov/cls_fa8d6353b187.h"
#undef SHARED_FN

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

#define SHARED_FN func_80186C0C
#include "../shared/ov/cls_f3ae3c3e3269.h"
#undef SHARED_FN

void func_80186CE0(a0, a1)
void *a0;
s32 a1;
{
    s32 sp10[5];
    s32 obj;
    register s32 w __asm__("$7");  // !FAKE: pin $7 — the 20-byte record copy is ONE movstrsi_internal insn in the original (mips.md:3587); its four temps are local-alloc SCRATCH qtys (v1,a0,a1,a3 around obj's a2), unreachable from scalar loads (P36 S105 f9 minimum-lever; plain C = scratch/s1.c, parked: one struct table for D_801AFBD8..E8) wall:lreg-priority
    s32 x, y, z;
    register s32 t __asm__("$3");  // !FAKE: pin $3 — the fifth word reuses the block move's first temp (output_block_move, mips.c:2444) (P36 S105 f9 minimum-lever) wall:lreg-priority

    obj = (s32)a0;
    x = D_801AFBD8[a1 * 5];
    y = D_801AFBDC[a1 * 5];
    z = D_801AFBE0[a1 * 5];
    w = D_801AFBE4[a1 * 5];
    sp10[0] = x;
    sp10[1] = y;
    sp10[2] = z;
    sp10[3] = w;
    t = D_801AFBE8[a1 * 5];
    do { sp10[4] = t; } while (0);  // !FAKE: do-while
    ((u16 *)sp10)[0] = ((u16 *)sp10)[0] + ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    ((u16 *)sp10)[1] = ((u16 *)sp10)[1] + CAST_ALIAS(u16, obj, 0xA);
    ((u16 *)sp10)[2] = ((u16 *)sp10)[2] + ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    func_8012C51C(sp10, obj);
}



/* func_80186D9C (ov_SC02_026, 154 ins) — spawns a type-0x3B object at *a0,
 * seeds its sub-record (0x20 handler table / 0x27 / 0x28 / 0x2A), picks a
 * random +-(rand%200) speed around 0x400, then either (a3 == 0) builds a
 * random launch vector and runs it through RotMatrixZYX/ApplyMatrixLV, or
 * (a3 != 0) copies the caller's position into the object and arms it.
 * MATCH (154/154 ins), match_one standalone.
 *
 * STEP-0 SIBLING (§160g): func_80181F88 in src/ov_SC03_098/..._jr_8017D898.c
 * (L5153) is the same routine for object type 0x41 — identical callee set
 * {func_801290DC, rand, RotMatrixZYX, ApplyMatrixLV}, identical sub-record
 * offsets, identical `sign * (h % 128) - 0x300` / `p1 + sign * (h % 0x300)`
 * launch vector and identical srcvec[2]/trailing[1]/trailing[0]/trailing[2]
 * statement order. That draft's local/frame shape was reused verbatim:
 * s16 srcvec[4] @sp+0x10, the 32-byte block @sp+0x18, s32 trailing[4]
 * @sp+0x38 -> frame 0x68 with 8 saved registers at 0x48..0x64.
 *
 * DELTA vs the sibling, and the two levers this function needed:
 *
 *  1. §48 STRUCT ASSIGN. This variant seeds the RotMatrixZYX output block
 *     from D_800AE620 first (`m = D_800AE620;`). The 32-byte, 4-aligned
 *     struct routes move_by_pieces to the plain lw/lw/lw + sw/sw/sw grouping
 *     (3,3,2) the target emits — not lwl/lwr, and not a memcpy call. It is
 *     written immediately before the RotMatrixZYX call, which is where the
 *     block lands in the target's schedule.
 *
 *  2. BRANCH POLARITY on the +-speed pick (§3-T4/T7, and the same law the TU
 *     records at L4765 for func_801818xx). The target is
 *         bnez $v0,L / negu $v0,$s0 (DELAY SLOT) / addiu $v0,$v0,0x400
 *         / j / L: addiu $v0,$s0,0x400
 *     i.e. the delay-slot insn is the head of the FALL-THROUGH arm, moved
 *     (not copied) by fill_slots_from_thread. That requires the THEN arm to
 *     be the NEGATED one: `if ((rand() & 1) == 0) spd = -base + 0x400; else
 *     spd = base + 0x400;`. The natural spelling `if (rand() & 1) spd = base
 *     + 0x400;` inverts the branch. `-base + 0x400` (not `0x400 - base`) is
 *     what gives negu + addiu rather than a li/subu pair.
 *
 *  3. THE ONE-LINE LEVER THAT CLOSED THE LAST 8: a leading `s32 p1 = a1;`.
 *     Without it the residual is a pure SCHEDULE-REORDER/8 confined to the
 *     prologue — same 154 instructions, same registers, only
 *     `addiu $a0,$zero,0x3B` and `addu $a1,$s3,$zero` sitting BELOW the four
 *     `sw $sN`/`move $sN,$aN` pairs instead of woven into them:
 *         target: sw s3 / move s3,a0 / li a0,0x3B / sw s6 / move s6,a1 /
 *                 move a1,s3 / sw s5 / move s5,a2 / sw s4 / move s4,a3
 *         mine:   sw s3 / move s3,a0 / sw s6 / move s6,a1 / sw s5 /
 *                 move s5,a2 / sw s4 / move s4,a3 / li a0,0x3B / move a1,s3
 *     Prologue saves are sched2-scheduled (toplev.c:3103 threads the prologue
 *     between global_alloc and sched2). sched2 runs BACKWARD and every insn
 *     here ties at priority 1 and at class 3 against the last-scheduled
 *     `sw $ra`, so rank_for_schedule (sched.c:2385) falls all the way through
 *     to its final tie-break `INSN_LUID (tmp) - INSN_LUID (tmp2)` = stream
 *     order, and higher LUID wins. So the ONLY way to weave the arg setup
 *     into the saves is to make the a2/a3 parameter copies come LATER in the
 *     stream than it — and the whole chain was read off `cc1 -dS`:
 *
 *       (a) sched.c:3189-3215 ("at the start of a function, before reload,
 *           don't delay getting parameters from hard registers") sets
 *           INSN_REF_COUNT = 1 — never schedulable — on the LEADING RUN of
 *           `(set pseudo hardreg)` insns at the head of bb0, and STOPS at the
 *           first insn that is not one (a NOTE stops it too). Unlevered, all
 *           four parameter copies are in that run, so all four stay above the
 *           call's arg setup forever and out-LUID it at sched2.
 *       (b) A leading `p1 = a1;` makes cse DELETE the original a1 parameter
 *           copy (insn 6 becomes a NOTE) and rewrite the later `p1 = a1` copy
 *           to read `(reg:SI 5 a1)` directly — so it survives as a
 *           HIGHER-UID insn further down the stream. That NOTE terminates the
 *           pin run after the a0 copy alone: the a1, a2 and a3 copies are now
 *           schedulable by sched1.
 *       (c) sched1's `adjust_priority` birthing boost (pre-reload only;
 *           `birthing_insn_p` = dest set exactly once) then boosts those three
 *           single-set copies to 0x7f000001 while the arg setups stay at 1.
 *           sched1 is BACKWARD, so boosted = picked first = emitted LAST, and
 *           the post-sched1 stream becomes exactly
 *               4 (s3=a0) / 19 ($a0=0x3B) / 16 (s6=a1) / 21 ($a1=s3) /
 *               8 (s5=a2) / 10 (s4=a3) / call
 *           which is the target's bb0 order verbatim. sched2 then has nothing
 *           left to undo.
 *
 *     The A/B fingerprint of the same mechanism: a leading copy of a LATER
 *     parameter frees strictly fewer copies — `p2 = a2` alone reads 7
 *     mismatched, `p3 = a3` alone reads 8 (frees nothing), copying all three
 *     also MATCHes. So the lever is "break the pin run as EARLY as the target
 *     needs", not "copy the parameter you happen to use".
 *
 *     This is the same lever the ov_SC03_098 sibling carries as its own
 *     leading `p1 = a1;`, and the precise mechanism behind
 *     docs/matching-cookbook.md L2465's one-line note that "a leading
 *     `pb = param_3;` rides sched.c:3191-3215's 'don't delay getting
 *     parameters' pin". A/B, same file, one line: 8 mismatched -> MATCH.
 *     No register pins, no permuter — the draft compiles standalone, so it
 *     is free to propagate to this family's other two binaries (§37).
 *
 * DECLARATION SURFACE (§52b/§161c; whole-TU one-pass grep, D2):
 *   AGREE VERBATIM with the destination TU (ov_SC02_026_jr_8017C180.c), so
 *   they merge silently —
 *     func_801290DC  TU:5246  `extern u8 *func_801290DC(s32 a0, u8 *a1);`
 *     RotMatrixZYX  TU:2645/3421  `extern void RotMatrixZYX(s32, s32);`
 *     ApplyMatrixLV  TU:241/3529   `extern void ApplyMatrixLV(s32,s32,s32);`
 *     rand           TU:957 `extern s32 rand(void);` (TU:1092 has the
 *                    equivalent `int` form; never redeclared)
 *   NOT declared anywhere in this TU, nor at file scope in common.h /
 *   src/shared/engine_core.h (engine_core.h's D_800AE620 spellings all live
 *   INSIDE DEFINE_ macro bodies, i.e. block scope, and this TU invokes none
 *   of them), so they are fresh here —
 *     D_801AFC00     real dlabel, asm/ov_SC02_026/data/tail.data.s:35987;
 *                    used only as an address -> unsized `s32 []`
 *     D_800AE620     the shared 32-byte, 4-aligned engine block; typed with
 *                    a function-unique struct name so it cannot collide with
 *                    the `Blk20` / `Mat32` spellings other TUs use.
 */

   /* 32 bytes, align 4 */

s32 func_80186D9C(s16 *a0, s32 a1, s32 a2, s32 a3) {

    extern Blk32_8017F76C_80186D9C D_800AE620;
    s32 p1 = a1;
    u8 *obj;
    s32 sub;
    s32 base;
    s32 spd;

    obj = func_801290DC(0x3B, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    sub = *(s32 *)(obj + 0x20);
    ((Unkstruct_800B5BD8 *)sub)->head.unk20.s = (s32) D_801AFC00;
    ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = 0x56;
    ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.s = 0x2A0;
    ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = 0x1A0;

    base = rand() % 200;
    if ((rand() & 1) == 0) {
        spd = -base + 0x400;
    } else {
        spd = base + 0x400;
    }
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;

    if (a3 == 0) {
        s32 sign;
        s32 h;
        s32 mod128;
        s32 r;
        s16 srcvec[4];
        Blk32_8017F76C_80186D9C buf;
        s32 trailing[4];

        r = rand();
        sign = -1;
        if ((r & 1) != 0) {
            sign = 1;
        }
        h = (s16) r;
        mod128 = h % 128;

        srcvec[2] = 0;
        trailing[1] = 0;
        trailing[0] = 0;
        trailing[2] = a2;

        srcvec[0] = (s16) (sign * mod128 - 0x300);
        srcvec[1] = (s16) (p1 + sign * (h % 0x300));

        buf = D_800AE620;

        RotMatrixZYX((s32) srcvec, (s32) &buf);
        ApplyMatrixLV((s32) &buf, (s32) trailing, (s32) (obj + 0x10));
        *(s32 *)(obj + 0x1C) = 0x2D;
    } else {
        *(s32 *)(obj + 0x2C) = a0[0];
        *(s32 *)(obj + 0x30) = a0[1];
        *(s32 *)(obj + 0x34) = a0[2];
        *(u16 *)(obj + 0x28) = rand() % 2 + 6;
        *(s32 *)(obj + 0x14) = a2;
        *(s32 *)(obj + 0x1C) = 0xA;
        *(u16 *)(obj + 0x2) = *(u16 *)(obj + 0x2) + 1;
    }
    return (s32) obj;
}


void func_80187004(s32 a0) {
    if (CAST_SIGN(u16, a0, 0x2) == 0) {
        guess_AddVelocityToPos((S800D22E4 *)a0);
        if (((Unkstruct_8011DB30 *)a0)->unk1C.s < 0x23) {
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x10000;
        }
        if (--((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
            return;
        }
    } else {
        guess_AddVelocityToPos((S800D22E4 *)a0);
        if (--((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
            return;
        }
        if (--((Unkstruct_8011DB30 *)a0)->unk28.s != 0) {
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0xA;
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s -= 0x10000;
            ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = CAST_WIDTH(s32, a0, 0x2C);
            ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)a0)->unk30.val.s;
            ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = CAST_WIDTH(s32, a0, 0x34);
            return;
        }
    }
    func_801292C8((u8 *)a0);
}


#include "common.h"

void func_801870F0(s32 a0) {
    s32 v1;
    s16 idx;

    if (guess_InitActorModel(a0, (s32)D_801B4578) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x201;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801B45AC;
        guess_StartActorSequence(a0, (s32)D_801B5598);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_80143970((void *)a0);

        guess_ClearVelocityAndSetGravity((void *)a0);

        ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_801877E4.unk100.s = (rand() & 0x1F) + 0x20;

        v1 = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(s16 *)(*(s32 *)(v1 + 0x20) + 0x12) != 0) {
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u -
                *(u16 *)((u8 *)D_801B4518 + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                *(u16 *)((u8 *)D_801B451A + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -
                *(u16 *)((u8 *)D_801B451C + idx * 8);
        } else {
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u +
                *(u16 *)((u8 *)D_801B4518 + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                *(u16 *)((u8 *)D_801B451A + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u +
                *(u16 *)((u8 *)D_801B451C + idx * 8);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
    }
}


#include "common.h"

void func_80187288(void *arg0) {
    s32 s0 = (s32)arg0;
    s32 v1 = (s32)((Unkstruct_801202A0 *)s0)->unk64;
    s16 a0v;

    if (*(s16 *)(((Unkstruct_801202A0 *)v1)->unk20.val + 0x12) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u -
            *(u16 *)((u8 *)D_801B4518 + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk8.i.hi.u +
            *(u16 *)((u8 *)D_801B451A + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkC.i.hi.u -
            *(u16 *)((u8 *)D_801B451C + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u +
            *(u16 *)((u8 *)D_801B4518 + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk8.i.hi.u +
            *(u16 *)((u8 *)D_801B451A + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkC.i.hi.u +
            *(u16 *)((u8 *)D_801B451C + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);
    }

    a0v = (((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk102 + ((Unkstruct_801202A0 *)s0)->unkFE.u) & 0xFFF;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk102 = a0v;
    ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk10.s = rcos(a0v) >> 5;

    a0v = (((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk104 + ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk100.u) & 0xFFF;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk104 = a0v;
    ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk14.s = rcos(a0v) >> 5;
}


#include "common.h"

/* func_80187400 — ov_SC02_027 / ov_SC02_027_jr_8017D898.c   MATCH (249 ins)
 *
 * Per-frame tick for a 4-state actor: first a proximity sweep over the live entity
 * list (retarget every type-0x16F entity within 0x1900 to state 0x1D), then a
 * switch on the state byte at +0xC2.  case 0 FALLS THROUGH into case 1 (that is
 * why the `*(u8*)(a0+0xC2) = 1` store is unconditional and why case 0's block sits
 * physically above the shared tail); the `guess_FreeActor` bail of case 0/1 and of
 * case 2 are textually identical, so jump.c cross-jumps them into one copy at
 * .L801876C4 (the LOWER site is the one redirected — §162 cross-jump direction).
 *
 * Declaration provenance (§161c — every decl checked against the whole host TU):
 *   func_8012CEB0(s32,s32,s32)  — TU col-0 decl at L5276 (and fn-scope L4404): identical
 *   guess_SpawnActorType1C(s32,s32)      — TU col-0 decl at L4482: identical
 *   guess_FreeActor(void *)       — TU col-0 decls at L2665/L3877/L4481: identical
 *   func_8012DE2C / func_8012DDA4 / func_80013350 — NOT in the TU; forms are byte-copies
 *                                 of the canonical set in src/shared/engine_core.h
 *                                 (L24522/24523/24524, DEFINE_func_8012DBD0)
 *   func_8012CC64 / func_8012CBF4 — NOT in the TU; canonical returns are `void`
 *                                 (engine_core.h L5361 / L8375) and the asm USES $v0, so
 *                                 the read is a call-site cast (codegen-neutral, the
 *                                 codebase's own idiom — cf. func_80131340).
 *   D_801DA780                  — real dlabel, asm/ov_SC02_027/data/tail18.data.s:5345
 *                                 (0x801DA780, 8 bytes); declared nowhere else in src/.
 *   The TU instantiates NO DEFINE_ macro, so none of the above can be redefined behind us.
 *
 * Codegen notes (each closed a residual — do not "clean up"):
 *  - sp10/18/20/28 are four 8-byte, align-2 vectors.  align(2) < 4 is what makes the
 *    aggregate copies unaligned lwl/lwr + swl/swr block moves, and `sp28 = sp20` is a
 *    DEAD copy that gcc-2.7.2 KEEPS (no aggregate DSE) — load-bearing, not dead code.
 *    Byte-proven twin: func_80131340 in ov_SC02_027_jr_8012ACE0.c.
 *  - The 0x1D constant is hoisted to $s2 in the loop preheader by loop.c because it is
 *    used TWICE in the loop (the 0x5E compare and the 0x5E store); 0x16F/0xA are used
 *    once each and stay inside.  Writing the literal twice is what produces that.
 *  - Two scheduling levers, both alias-analysis (sched.c true_dependence), see inline.
 */

void func_80187400(s32 a0)
{
    /* 8-byte, align-2 vector — align < 4 is what makes the aggregate copies
     * unaligned lwl/lwr + swl/swr block moves (§ sibling func_80131340). */

    V8_SC02_027_80187400 sp10;
    V8_SC02_027_80187400 sp18;
    V8_SC02_027_80187400 sp20;
    V8_SC02_027_80187400 sp28;
    s32 p;

    sp10.unk0.v1.unk4 = 0;
    sp10.unk0.v1.unk0 = 0;
    sp10.unk0.v1.unk2 = 0x30;

    p = func_8012DE2C(a0);
    while (p != 0) {
        if (*(u16 *)p == 0x16F && (*(u16 *)(p + 0x5C) & 0x8000) != 0 &&
            *(u16 *)(p + 0x5E) != 0x1D &&
            ((s32 (*)(s32, s32))func_80013350)(a0 + 4, p + 4) < 0x1900) {
            *(u16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            /* The 0x5E store must be SOURCE-ORDERED after the a0+0x20 loads: the
             * anti-dependence (different base regs -> memrefs_conflict_p cannot
             * disambiguate) pins it below them, so the scheduler can only place it
             * in the lhu's load-delay stall. Written before them it floats up into
             * the lhu 0x5C shadow instead and costs a nop. */
            *(u16 *)(p + 0x62) = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x800;
            *(u16 *)(p + 0x5E) = 0x1D;
        }
        p = func_8012DDA4();
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unkC2.u = 1;
        sp18.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
        sp18.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
        sp18.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
        sp20 = sp18;
        sp20.unk0.v1.unk0 += sp10.unk0.v1.unk0;
        sp20.unk0.v1.unk2 += sp10.unk0.v1.unk2;
        sp20.unk0.v1.unk4 += sp10.unk0.v1.unk4;
        sp28 = sp20; /* load-bearing dead aggregate copy — no aggregate DSE in 2.7.2 */
        func_8012CEB0(&sp18, &sp20, 1);
        sp20.unk0.v1.unk0 -= sp10.unk0.v1.unk0;
        sp20.unk0.v1.unk2 -= sp10.unk0.v1.unk2;
        sp20.unk0.v1.unk4 -= sp10.unk0.v1.unk4;
        ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u = sp20.unk0.v1.unk0;
        ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u = sp20.unk0.v1.unk2;
        ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u = sp20.unk0.v1.unk4;
        /* fallthrough */
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFE);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            guess_FreeActor((void *)a0);
            return;
        }
        D_801DA780 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&sp10);
        if (D_801DA780 & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        }
        break;

    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFE);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            guess_FreeActor((void *)a0);
            return;
        }
        D_801DA780 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&sp10);
        if (D_801DA780 & 0x2000) {
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u &= 0xFFF;
            if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) < 0x800) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x400;
            } else {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
        break;

    case 3:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        D_801DA780 = ((s32 (*)(s32))func_8012CBF4)(a0);
        /* MEM_IN_STRUCT_P lever (sched.c:837 true_dependence escape): a struct-member
         * ref at a VARYING address never conflicts with a non-struct ref at a FIXED
         * address, so this load may hoist above the D_801DA780 store and fill the jal
         * shadow.  Written as `*(s32 *)(a0 + 0x1C)` the ref is a plain INDIRECT_REF,
         * the escape does not fire, and the load stalls one nop below the store. */
        ((Cnt *)(a0 + 0x1C))->f0 += 1;
        if (((Cnt *)(a0 + 0x1C))->f0 >= 0x11) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
        break;
    }
}

void func_801877E4(void *a0) {
    D_801B45BC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Entity init (state-machine setup) for the same 4-state actor ticked by
 * func_80187400 in this TU (siblings share the field layout: +0x2 state,
 * +0x5C flags, +0xC2 substate, +0xFE/+0x100 velocity deltas, +0x10/+0x18
 * velocity, +0x1C frame counter, +0x20 -> sub-struct with +0x10/+0x12/+0x14).
 * TU-local convention for guess_StartActorSequence/D_8018B56C copied verbatim from
 * func_80184D60 / func_80184E20 in this same file (both a few hundred lines
 * above this function). */

extern u8 D_8018B56C[];

void func_80187820(s32 a0)
{
    s16 ang;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0x7F) + 0x80;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_801877E4.unk100.s = (rand() & 0x7F) + 0x80;

    ang = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (rand() & 0x3FF) + 0x600;

    CAST_WIDTH(s32, a0, 0x10) = rsin(ang) << 8;
    CAST_WIDTH(s32, a0, 0x18) = -(rcos(ang) << 8);

    *(s16 *)(a0 + 0x16) = (rand() & 0xF) - 0x20;
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;

    guess_StartActorSequence(a0, (s32)D_8018B56C);

    if (((Unkstruct_801202A0 *)a0)->unkC3 == 0) {
        ((Unkstruct_801202A0 *)a0)->unkC3 = 1;
        (((Unkstruct_801202A0 *)a0)->unk64->unkFC.u)--;
    }
}

void func_8018791C(a0)
void *a0;
{
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        guess_FreeActor((void *)a0);
    } else {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) ^= 0x80000000;
    }
}



/* func_80187970 — "spawn a paired effect entity above/below the actor" template
 * (family exemplar, 15 members / 1455 templatable instructions).
 *
 * Declaration provenance (all verified against the whole TU in one pass, cookbook §135-8):
 *   guess_StartActorSequence(s32,s32)          — TU col-0 decl (lines 3488/3771/…/4781), identical form
 *   guess_SpawnActor(s32,s32,s32)      — TU col-0 decl (lines 2524/3721/3772/4935)
 *   guess_FreeActor(void *)           — TU col-0 decl (lines 3545/4016/…/5226)
 *   guess_SnapActorToGround(u8 *)             — TU col-0 decl (line 4208)
 *   func_8012CEB0(s32,s32,s32)      — TU fn-scope decl (line 4404), same signature
 *   func_8002AC00(s32)              — TU fn-scope decl (line 5085), same signature
 *   guess_InitModelObject(s32,s32)          — NOT declared in this TU; form copied from
 *                                     src/shared/engine_core.h:8751 so it can never clash
 *   D_801BB988 / D_801C30CC         — real dlabels in asm/ov_SC02_026/data/tail.data.s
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

void func_80187970(void *a0) {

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
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801BB988);
                guess_StartActorSequence((s32)a0, (s32)&D_801C30CC);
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

void func_80187AF4(void *a0) {

    extern u8 D_801C189C[];

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70.s;

    if (guess_InitActorModel((s32)a0, (s32)(D_801B55F4 + state * 0x34)) == 0) {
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
                guess_StartActorSequence((s32)a0, (s32)D_801C1FD4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                guess_ClearVelocityAndSetGravity((void *)a0);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801B572C;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 2:
                guess_StartActorSequence((s32)a0, (s32)D_801C189C);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801B57CC;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 1:
            case 3:
                guess_StartActorSequence((s32)a0, (s32)&D_801C2F4C);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801B5814;
                break;
            case 4:
                guess_StartActorSequence((s32)a0, (s32)D_801C1FD4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801B572C;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
                break;
            case 5:
                if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
                    guess_StartActorSequence((s32)a0, (s32)D_801C2DCC);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
                    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = rand() & 0xFFF;
                } else {
                    guess_StartActorSequence((s32)a0, (s32)D_801C1FD4);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                }
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801B572C;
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


/* func_80187D18 — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (237 ins)
 *
 * §136c SIBLING-FIRST provenance (nothing here was derived from the .s that could be copied):
 *   - the rsin / rcos / func_80133784 trig+collide block is copied VERBATIM
 *     from the already-banked SAME-TU sibling func_80183B04 (TU:4468), including the
 *     `s32 r; r = 0x30;` non-const multiplier (T1) and the `V8_80187D18 {u16 x,y,z,w}` locals.
 *   - the RotTransPers + positional-sound block follows the byte-proven RTP_SND() macro in
 *     src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480 — in particular the $a0-PINNED SCOPES on
 *     &guess_g_CameraWsMatrix, which rematerialise the lui/addiu before EACH call instead of letting CSE
 *     hoist the address into a callee-saved pseudo.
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
 *     sxy/z/flag into ONE struct.)  `s32 mv[4]` + `V8_80187D18 pad[2]` are the 0x10..0x2F filler that
 *     makes vars = 0x48 ⇒ frame 0x68.
 *
 *  3. §21 ZERO-BYTE RE-TIE on `vol`.  Both magic-multiplies write the same match_scratch, so
 *     sched1 (the PRE-reload pass — verified with -fno-schedule-insns/-insns2) is free to swap
 *     them and always hoisted the PAN multiply first, inverting the whole tail schedule and
 *     losing the mfhi→mult hazard nop.  Source statement order does NOT move it (9 spellings
 *     swept, all identical); only the re-tie does.  Worth +2 ins and 33 mismatches.
 *
 *  4. REUSE ONE VARIABLE FOR X AND PAN.  gcc-2.7.2 has no live-range splitting, so one C local
 *     == one hard register: writing `sx = (sx + 0xA0) / 0x14;` (instead of a fresh `pan`) is
 *     what keeps the pan field in $a2 — a separate `pan` local is a fresh allocno and takes the
 *     dying $v1 instead.  Register PINS on `pan` made it WORSE (6 → 10): a local `register`
 *     var is the hard reg for its whole range and evicts the block's temps.  Only `av` needed
 *     a pin ($a1).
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
 *     guess_StartActorSequence (TU:3527 et al), guess_GetAngleStepToward (4163/4240/4848),
 *     guess_SetVelocityXZFromLocal (4164/4241/4697/4849), func_8012CBA4 (4343/4699/4850),
 *     rsin (2206/4700), rcos (2205/4701), func_80133784 (599/4702),
 *     guess_RequestSound (59/4855), SetRotMatrix / SetTransMatrix (2646/2647/4852/4853),
 *     RotTransPers (4854/5017), guess_g_CameraWsMatrix (4857/5025), D_801C1FD4 (5378),
 *     func_8012BD3C (4851),
 *     guess_DistSqXZToPoint (4846, `extern void guess_DistSqXZToPoint(s32 a0, u16 *a1)`)  <- CONFORMED,
 *     guess_YawToPoint (4847, `extern s32 guess_YawToPoint(void *a0, void *a1)`) <- CONFORMED.
 *   USE-SITE casts that absorb the two conformed types (same idiom as the sibling at TU:4876) —
 *     ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim)   -- void-declared, returns s32
 *     guess_YawToPoint((void *)(a0 + 4), (void *)anim)           -- s32 args -> void * params
 *   NOT declared anywhere in the TU (so this form is free) — D_801C1944 only.
 *     D_801C1944 is a real dlabel in asm/ov_SC02_026/data/tail.data.s:60402.
 *   func_80187D18 itself has NO prototype anywhere in the TU or in any included header (only
 *   the INCLUDE_ASM at 4680), so no §37/§124 asm-label alias is needed on the defined symbol.
 *   The TU includes ../shared/engine_core.h but expands ZERO DEFINE_func_*()/DEFINE_data_*()
 *   macros (verified by grep), so that header contributes no file-scope declaration here.
 *   The conformed guess_YawToPoint type is also the fleet-dominant one (engine_core.h:3723) and
 *   RotTransPers' is the one engine_core.h:108 uses, so both stay compatible if a macro is
 *   ever spliced in.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80187D18(s32 a0) {

    s32 mv[4];   /* sp+0x10 : the 4-word block handed to guess_SetVelocityXZFromLocal */
    V8_80187D18 pad[2];   /* sp+0x20 : gcc's own area (vars must be 0x48 for a 0x68 frame) */
    V8_80187D18 sp30;     /* sp+0x30 : func_80133784 arg1 */
    V8_80187D18 sp38;     /* sp+0x38 : func_80133784 arg2 */
    s16 v[4];    /* sp+0x40 : RotTransPers arg0 */
    s32 sxy;     /* sp+0x48 : DVECTOR — see lever 2, a u16[2] here costs 8 bytes */
    s32 z;       /* sp+0x4C */
    s32 flag;    /* sp+0x50 */
    s32 anim;
    s32 r;
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, (s32)D_801C1FD4);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }

    anim = a0 + 0x88;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x1000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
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
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0 && func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        guess_StartActorSequence(a0, (s32)D_801C1944);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* the target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call: the second call names the
         * object through a second declaration of the same symbol (its SYMBOL_REF string is a different
         * pointer, so cse does not unify the two address pseudos into one callee-saved register) */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers((s32)v, (s32)&sxy, &z, &flag);
        if (flag >= 0 && (u32)((*(u16 *)&sxy + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((*((u16 *)&sxy + 1) + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx = (s16)*(u16 *)&sxy;         /* screen X, then REUSED as the pan field */
            s32 vol = sx;
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 0x7F) / 0xA0;
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;                       /* in place, so reorg can steal it */
            guess_RequestSound(0xA9B, (vol | (0x3000 | sx)) & 0xFFFF);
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
 *   D_801C2ADC     TU:4800/5275/5298 as `extern u8 D_801C2ADC[]`
 * D_801C28D4 / D_801C2254 appear nowhere else in the TU; same canonical form. */

void func_801880CC(s32 a0) {

    s32 sp10[4];
    V8_801880CC pad[2];
    V8_801880CC sp30;
    V8_801880CC sp38;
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
                guess_StartActorSequence(a0, (s32)D_801C28D4);
                s = 0x5;
            } else {
                guess_StartActorSequence(a0, (s32)D_801C2254);
                s = 0xF;
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = s;
        }
    }
    if (t > 0x40000) {
        guess_StartActorSequence(a0, (s32)D_801C2ADC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x24) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}



/* func_8018830C — ov_SC02_026 jr_8017C180 family exemplar (15 members).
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
 * SetRotMatrix / SetTransMatrix / guess_RequestSound / D_801B588C are copied
 * VERBATIM from the TU (lines 3930, 3931, 4110, 2646, 2647, 59, 4464).
 * guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix
 * appear NOWHERE in the TU, so the fleet-dominant forms are used and the
 * return value of the `void`-declared guess_DistSqXZToPoint is taken through a cast
 * at the call site (idiom 9).
 */

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018830C(s32 a0) {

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

    guess_SetVelocityXZFromLocal(a0, (s32)D_801B588C);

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

void func_80188574(s32 a0) {

    V8_80188574 pad[2];
    V8_80188574 sp20;
    V8_80188574 sp28;
    s32 t;
    s32 r;
    s32 v;

    guess_SetVelocityXZFromLocal(a0, (s32)D_801B588C);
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
            guess_StartActorSequence(a0, (s32)D_801C2594);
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
 *   D_801B55C4     TU:4722 (block scope)        `s32`  -> `(s32)&D_801B55C4 | …` (line 4753)
 * RotTransPers / guess_g_CameraWsMatrix are not declared in this TU; the forms below are the
 * fleet-canonical ones (ov_SC02_026_jr_80140608.c:416/2312, o0c.c:365/371).
 * D_801C30E4 / D_801B5898 appear nowhere else in the TU (real dlabels in
 * asm/ov_SC02_026/data/tail.data.s:61984 / :47419); same canonical `extern s32` form
 * as the neighbouring D_801BD190 (TU:4385). */
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018871C(s32 a0) {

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
                guess_StartActorSequence(a0, (s32)&D_801C30E4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 10;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801B55C4 | 0x40000000 | 0x20000000;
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

    guess_SetVelocityXZFromLocal(a0, (s32)&D_801B5898);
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

void func_80188968(s32 a0) {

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




void func_80188AB4(u8 *s0) {

    u16 v0;
    s32 a0;
    u8 *v1;

    // Call indirect function based on index at s0[2]
    v0 = *(u16 *)(s0 + 0x2);
    ((void (*)(u8 *))D_801B58B0[v0])(s0);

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

void func_80188B6C(s32 param_1)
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

void func_80188CC0(void *a0) {

    u16 temp;
    s32 a1;

    D_801B5940[CAST_SIGN(u16, (s32)a0, 0x2)](a0);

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

void func_80188D6C(void *a0) {

    u16 *q;

    D_801B5AA0[CAST_SIGN(u16, (s32)a0, 0x2)]();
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




void func_80188E1C(void *a0) {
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
        guess_StartActorSequence((s32)a0, (s32)&D_801C2E64);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801B572C;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801B55C4 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }
}




/* func_80188F04 — "ground-collision probe, then either bounce-off or pick a state script"
 * (jr_8017C180 family; byte-verified MATCH, 71 ins).
 *
 * Declaration provenance (whole-TU grep in one pass, cookbook §135-8 / D2 — every symbol below
 * checked BOTH above and below the splice point at ov_SC02_026_jr_8017C180.c:4748):
 *   func_8012CEB0(s32,s32,s32)  — TU decls at 4365 (file scope) / 4704 / 4851, identical form
 *   guess_StartActorSequence(s32,s32)      — 23 TU decls, all this form (or the unnamed-param twin)
 *   func_80131E00(void*,s32)    — TU fn-scope decls at 4706 / 4853, identical form
 *   D_801C2ADC                  — declared BELOW the splice point at 5158 as `extern u8 D_801C2ADC[]`;
 *                                 that exact type is reused here so the two cannot conflict
 *   D_801C1214 / D_801C141C / D_801C1FD4 — real dlabels in asm/ov_SC02_026/data/tail.data.s,
 *                                 declared nowhere else in this TU (D_801C1FD4's `void (*[])(void)`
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
 *  - THE RESIDUAL THAT DECIDED THIS FUNCTION: the D_801C2ADC/D_801C1FD4 selector must be TWO
 *    SEPARATE CALLS, not a `tbl = cond ? A : B;` select feeding one call. With a select, both
 *    arms are single sets of the same pseudo, and gcc-2.7.2's jump.c rewrites
 *    `if (c) t=A; else t=B;` into `t=B; if (c) t=A;` — the D_801C1FD4 lui/addiu hoists ABOVE the
 *    beqz and the whole tail shifts (-3 ins, LENGTH-DRIFT, 20 mismatches). Two calls are not
 *    simple sets, so the transform cannot fire; cross_jump then merges only the common
 *    [move $a0,$s0; jal] tail, which is exactly the target's j-over-arm shape.
 */

extern void func_80131E00(void *a0, s32 a1);

void func_80188F04(void *a0) {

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
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = CAST_SIGN(u16, (s32)a0, 0x100) | 0x8000;
        func_80131E00(a0, 6);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801C141C) {
            guess_StartActorSequence((s32)a0, (s32)&D_801C1214);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801C1FD4;
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
                guess_StartActorSequence((s32)a0, (s32)&D_801C2ADC);
            } else {
                guess_StartActorSequence((s32)a0, (s32)&D_801C1FD4);
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
    }
}

#define SHARED_FN func_80189020
#include "../shared/ov/cls_fb4a8f5306bd.h"
#undef SHARED_FN

void func_80189100(s32 a0) {

    V8_80189100 sp10;
    V8_80189100 sp18;

    if (((Unkstruct_801202A0 *)a0)->unk94.s >= 8) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801B55A8);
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

#define SHARED_FN func_801891D8
#include "../shared/ov/cls_c18e08da2747.h"
#undef SHARED_FN

    void func_80189240(u8 * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
        if (func_80153BD8((s32)arg0)) {
            ((void (*)(void *))func_80153BF0)(arg0);
        }
    }




/* Modeled on the byte-matched sibling func_801843AC in the same TU
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:4677-4719): identical two-box
 * build + func_8012CEB0 collision probe, differing only in the mask (0x19 vs
 * 0x1F) and the else-arm payload. All declarations are block-scope and copied
 * verbatim from the TU so the splice introduces no conflicting types. */

void func_8018927C(void *a0) {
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
        guess_StartActorSequence((s32)a0, (s32)&D_801C2F4C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xA810;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c:4453-4456),
 * so the splice introduces no conflicting types. Type disagreements are pushed
 * to casts at the use sites (cookbook §37 lever A) — codegen-neutral. */

void func_80189320(s32 *s0) {

    Data_t_80189320 buf_src, buf_dst;
    s32 v0;

    guess_SetVelocityXZFromLocal((s32)s0, (s32)D_801B55A8);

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

void func_801893E0(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unkC4 = ((Unkstruct_801202A0 *)a0)->unkC4 & -5;
    guess_SetLocalVelocity(a0, (s32)D_801B55B8);
}

#define SHARED_FN func_80189414
#include "../shared/ov/cls_56cb78ed61a9.h"
#undef SHARED_FN

#define SHARED_FN func_80189470
#include "../shared/ov/cls_0041d9014039.h"
#undef SHARED_FN

void func_801894A8(s32 a0)
{

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        guess_StartActorSequence(a0, (s32)D_801C1AB4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
}

void func_80189504(s32 a0) {

    extern s32 D_801B586C;
    extern s32 D_801B5874;
    s32 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        guess_StartActorSequence(a0, (s32)D_801C1AB4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) || (((Unkstruct_801202A0 *)a0)->unk94.s == 0x1A)) {
        if (func_8012DEB8(a0, (s32)&D_801B586C, (s32)&D_801B5874) == 1) {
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

void func_801895DC(void *a0) {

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
        guess_StartActorSequence((s32)a0, (s32)D_801C1AB4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}

void func_80189670(s32 a0) {

    extern s32 D_801B586C;
    extern s32 D_801B5874;
    u16 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        guess_StartActorSequence(a0, (s32)&D_801C27CC);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 7;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        if (func_8012DEB8(a0, (s32)&D_801B586C, (s32)&D_801B5874) == 1) {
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

void func_8018973C(s32 a0) {

    extern u8 D_801C189C[];
    s32 result;
    u16 val70;
    u16 *q;

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801B58A4);
        *(s16 *)(a0 + 0x16) = -0x8;
        guess_StartActorSequence(a0, (s32)D_801C189C);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0x1;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
        result = func_8012D5E4(a0, (s32)D_801B587C, (s32)D_801B5884, 0x14);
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

void func_80189814(s32 a0) {

    extern s32 D_801C189C;
    u16 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        guess_RequestSound(0x702, 0x107F);
    }

    func_8012CBCC(a0);

    temp = CAST_SIGN(u16, a0, 0x102) + 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = temp;

    if ((s16)temp == 0x1E) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        guess_StartActorSequence(a0, (s32)&D_801C189C);
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)&D_801B55D4 | 0x40000000) | 0x20000000;
    }
}

void func_801898B0(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;

    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
    } else if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


void func_80189908(void) {
}


void func_80189910(s32 entity) {

    extern u8 D_801B586C[];
    extern u8 D_801B5874[];

    s32 result;

    result = func_8012DEB8(entity, (s32)&D_801B586C, (s32)&D_801B5874);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = entity;
        ((Unkstruct_801202A0 *)entity)->unk2.s = 0x10;
        guess_StartActorSequence(entity, (s32)&D_801C235C);
    } else {
        guess_StartActorSequence(entity, (s32)&D_801C2ADC);
        ((Unkstruct_801202A0 *)entity)->unk2.s = 3;
        ((Unkstruct_801202A0 *)entity)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)entity)->unkFE.s = 1;
    }
}

void func_801899B0(s32 a0) {

    s32 result;

    result = func_80153BD8(a0);
    if (result == 0) {
        guess_StartActorSequence(a0, (s32)&D_801C2ADC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}



void func_80189A04(s32 a0) {

    extern u8 D_801B586C[];
    extern u8 D_801B5874[];

    s32 result;

    result = func_8012DEB8(a0, (s32)&D_801B586C, (s32)&D_801B5874);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = a0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, (s32)&D_801C269C);
    } else {
        guess_StartActorSequence(a0, (s32)&D_801C2F4C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x6;
    }
}

void func_80189A98(s32 a0)
{

    s32 v0;

    v0 = func_80153BD8(a0);
    if (v0 != 0) {
        v0 = 0x8;
    } else {
        guess_StartActorSequence(a0, (s32)&D_801C27CC);
        v0 = 0x6;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

void func_80189AE0(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = *(unsigned short *)(param_1 + 0x34);
    }
}

#define SHARED_FN func_80189B08
#include "../shared/ov/cls_406127e497a8.h"
#undef SHARED_FN

void func_80189B54(s32 param_1)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801B5904);
        guess_StartActorSequence(param_1, (s32)D_801B591C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        guess_ClearVelocityAndSetGravity((void *)param_1);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetLocalVelocity(param_1, (s32)D_801B5934);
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

#define SHARED_FN func_80189C40
#include "../shared/ov/cls_efa246c25fa6.h"
#undef SHARED_FN



/* Decls conformed VERBATIM to the TU's own file-scope decl block
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:5052-5060, the block that feeds the
 * banked sibling func_801850E4). Two of them disagreed with this draft:
 *   guess_AllocModelObject -> TU says `void` return, draft wanted s32  (the reported conflict)
 *   guess_ClearVelocityAndSetGravity -> TU says `void *` param,  draft wanted s32 (hidden behind it)
 * Both disagreements are pushed to casts at the USE site (§37 lever A) — zero bytes
 * change; the same cast idiom is already used by func_801850E4 above. */

void func_80189CC4(s32 a0)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_801B594C);
        guess_StartActorSequence(a0, (s32)&D_801B5A0C);
        v0 = rand();
        ((Unkstruct_801202A0 *)a0)->unk94.s = v0 & 0xF;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);

        guess_ClearVelocityAndSetGravity((void *)a0);
        guess_UpdateActorModelMatrix(a0);
        guess_SetLocalVelocity(a0, (s32)&D_801B5A94);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

        CAST_SIGN(s16, a0, 0xA) -= 0x90;

        v0 = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0x6) -= (s16)(v0 >> 8);

        v0 = rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0xE) -= (s16)(v0 >> 8);
    }
}

    void func_80189DD0(void *a0) {
        if ((((s32 (*)(s32))func_8012CBCC)((s32)a0) & 0x2000) != 0) {
            *(s16 *)((s32)a0 + 0x2) = 2;
        }
    }

#define SHARED_FN func_80189E08
#include "../shared/ov/cls_1a082f147b71.h"
#undef SHARED_FN

void func_80189E74(void *a0) {
    D_801D2B0C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80189EB0(void *a0)
{
    u8 *p;
    s32 i;

    i = 4;
    if (*(s16 *)((s32)a0 + 0xDE) != 0) {
        func_8018A090((void *)a0);
        return;
    }

    p = D_801DA8CC;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    func_8012AD50((void *)a0);
}

void func_80189F28(s32 a0)
{
    s16 *p;
    s32 r;
    s32 w;
    s32 t;

    if (guess_TickWaitTimer(a0) != 0) {
        r = rand();
        w = CAST_SIGN(u16, (s32)a0, 0xFC);
        p = &D_801D2B1C;
        t = ((s16)w / 2 - (r & (w - 1))) * 2;
        *p = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + t;
        D_801D2B1E = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        D_801D2B20 = CAST_ALIAS(u16, (s32)a0, 0xE) + t;
        func_80189FD8(a0, p);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    }
}


#include "common.h"

void func_80189FD8(int param_1, int param_2)
{
    s32 i;

    i = 0;
    if (func_8012E778(param_1, ((s32)(guess_g_ScreenHeight >> 1) << 16) | (guess_g_ScreenWidth >> 1)) != 0) {
        do {
            if (D_801DA8C8[i] == 0) {
                D_801DA8C8[i] = 1;
                ((struct S8012C658 *)param_2)->unk10 = i | 0x80000000;
                ((struct S8012C658 *)param_2)->unk8.u = CAST_SIGN(u16, param_1, 0x70);
                func_8012C51C(param_2, param_1);
                return;
            }
            i++;
        } while (i < 5);
    }
}


#include "common.h"

void func_8018A090(void *a0)
{
    s32 iVar2;
    u32 *puVar3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x7000;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = 0;
    puVar3 = (u32 *)((u8 *)&D_801DA788 + (CAST_WIDTH(s16, (s32)a0, 0xDC) * 0x40));
    iVar2 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 != 0) {
        func_8001CD50(iVar2, (s32)puVar3);
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk10.w.unk10.u = 0x400;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x60000000;
        guess_BuildCircle12Points(puVar3, 0x40);
        puVar3[0] = 0x808080;
        puVar3[1] = 0x808080;
        func_8018A41C((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}


#include "common.h"

/* func_8018A150 — per-frame entity tick: decay the sound-handle envelope at
 * +0x20, ramp the s16 pair at +0xFE/+0x106 up to a 0x6000 ceiling, then ramp
 * the pair at +0xFC/+0x104 down; when the +0xFC accumulator goes negative the
 * entity releases its D_801DA8C8 slot and hands off to guess_FreeActor,
 * otherwise it continues in func_8018A21C.
 *
 * §71 sibling-first: func_8018A090 (same TU, 0xC0 bytes earlier) is the
 * initialiser for exactly these fields (+0xFC/+0xFE/+0x100/+0x104/+0x106, the
 * +0x20 handle and the +0xDC slot index) and pins the widths/casts used here.
 * D_801DA8C8[] is the 5-entry slot table func_80189FD8 (same TU) claims from.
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

void func_8018A150(void *a0)
{
    s32 p;
    s32 v;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    if (p != 0) {
        v = *(u16 *)(p + 0x1A) - 0x100;
        *(s16 *)(p + 0x1A) = v;
        *(s16 *)(p + 0x18) = v;
        if (*(s16 *)(p + 0x1A) < 0) {
            *(s16 *)(p + 0x1A) = 0;
            *(s16 *)(p + 0x18) = 0;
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
            D_801DA8C8[CAST_WIDTH(s16, (s32)a0, 0xDC)] = 0;
            guess_FreeActor(a0);
        } else {
            func_8018A21C(a0);
        }
    }
}


void func_8018A21C(void *a0) {
    extern void func_80017DC4(void *a0, void *a1);
    extern void func_80017E68(void *a0, void *a1);
    extern void guess_AddPolyG4(void *a0, void *a1);

    u8 buf[0x60];
    u8 *p;
    u8 *q;
    u8 *vp;
    s16 ang;

    ((Src_80016C28 *)buf)->flags.s = 0x50000000;
    ((Src_80016C28 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x80;
    ((Src_80016C28 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x80;
    ((Src_80016C28 *)buf)->unk20.v0.unk28.v0.rgb2.s = 0;
    ((Src_80016C28 *)buf)->unk20.v0.unk2C.v0.rgb3.s = 0;

    *(Blk8 *)(buf + 0x00) = D_801D2B30;
    *(Blk8 *)(buf + 0x08) = D_801D2B38;
    *(Blk8 *)(buf + 0x10) = D_801D2B40;
    *(Blk8 *)(buf + 0x18) = D_801D2B48;

    p = buf + 0x38;
    func_80017DC4((u8 *)a0 + 0xfc, p);
    ang = func_8012A758();
    RotMatrixY(ang, p);

    q = buf + 0x58;
    guess_CopyVec3HighHalves((s32)((u8 *)a0 + 4), (s32 *)q);
    func_80017E68(q, p);

    vp = buf + 0x00;
    guess_AddPolyG4(vp, p);

    ((Src_80016C28 *)buf)->flags.s = 0x60000000;
    ((Src_80016C28 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x808080;
    ((Src_80016C28 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x808080;

    *(Blk8 *)(buf + 0x00) = D_801D2B50;
    *(Blk8 *)(buf + 0x08) = D_801D2B58;
    *(Blk8 *)(buf + 0x10) = D_801D2B60;
    *(Blk8 *)(buf + 0x18) = D_801D2B68;

    guess_AddPolyG4(vp, p);
}

void func_8018A41C(a0)
s32 a0;
{
    s32 t;
    s32 id;

    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_RequestSound(0x6D5, 0);
        return;
    case 1:
        t = func_8018A4A4(a0);
        id = 0x856;
        break;
    case 2:
        t = func_8018A4A4(a0);
        id = 0x857;
        break;
    default:
        return;
    }

    t |= 0x2000;
    guess_RequestSound(id, t & 0xFFFF);
}


s32 func_8018A4A4(s32 a0)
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

void func_8018A528(void *a0) {
    D_801D6A1C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
