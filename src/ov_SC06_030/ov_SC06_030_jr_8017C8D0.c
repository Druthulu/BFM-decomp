#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_030.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017C8D0 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C8D0__t67f11bf2.h"

void func_8017D7B0(void *a0) {
    D_801858F0[((Dst *)a0)->unk15]();
}

s32 func_8017D7EC(s32 a0) {
    func_8017DA6C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D830
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017D854(void *a0) {
    D_801858F8[((Dst *)a0)->unk15]();
}

s32 func_8017D890(s32 a0) {
    func_8017DA94();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D8D0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D94C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017D96C(void *a0) {
    D_80185904[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D9A8
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

s32 func_8017DA24(void) {
    s32 result = func_800167F0(4);
    if ((result & 0xFFFF) == 0) {
        return 0;
    }
    ((void (*)(s32))func_8002931C)(0x3390000);
    func_80029514(0x514);
    func_8002AED0();
    return 1;
}

void func_8017DA6C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185910, 0x1000000);
}

void func_8017DA94(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185914, 0x1000000);
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017DABC(void) {
    u8 *s0;

    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DB58, 0);
    s0 = ((u8 *)guess_g_MainCamera);
    func_8012A094((s32)s0);
    func_8017DB58(s0);
}

void func_8017DB58(void *a0) {
    D_80185920[((Unkstruct_80126948 *)a0)->unk4]();
}



void func_8017DB94(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017DB94 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017DB94 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80185924[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    if (v1 < -0xE0) {
        sp10.vx = -0xE0;
    } else if (v1 < 0xE1) {
        /* v1 stays unchanged */
    } else {
        sp10.vx = 0xE0;
    }

    /* Clamp sp10.v[2] */
    v0 = sp10.vz;
    if (v0 < -0xE0) {
        sp10.vz = -0xE0;
    }

    func_8017DC70(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DC70
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

extern OtPair_800A651C D_800A651C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* $v0 at exit: result of func_80010A08 or result of AddPrim; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x14C, ov_SC06_030 objdump */
s32 func_8017DE08(s32 a0)
{
    u8 *p;
    s32 ot;
    s32 tp;

    ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a;

    p = (u8 *)func_80010A08(0x30);
    if (p != 0) {
        tp = GetTPage(0, 1, 0, 0);
        func_8005A600((s32)p, 0, 0, (u16)tp, 0);

        /* r0,r1,r2,r3 then g0..g3 then b0..b3 -- one load each */
        *(u8 *)(p + 0x10) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x18) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x20) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x28) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x11) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x19) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x21) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x29) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x12) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x1A) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x22) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x2A) = ((Unkstruct_801202A0 *)a0)->unk1C.s;

        *(u8 *)(p + 0xF) = 8;      /* tag len  */
        *(u8 *)(p + 0x13) = 0x3A;  /* code     */

        *(s16 *)(p + 0x14) = -0xA0;  /* x0 */
        *(s16 *)(p + 0x1C) = 0xA0;   /* x1 */
        *(s16 *)(p + 0x24) = -0xA0;  /* x2 */
        *(s16 *)(p + 0x2C) = 0xA0;   /* x3 */
        *(s16 *)(p + 0x16) = -0x78;  /* y0 */
        *(s16 *)(p + 0x1E) = -0x78;  /* y1 */
        *(s16 *)(p + 0x26) = 0x78;   /* y2 */
        *(s16 *)(p + 0x2E) = 0x78;   /* y3 */

        AddPrim(ot, p + 0xC);
        AddPrim(ot, p);
    }
}

void func_8017DF70(s32 a0) {
    s32 e = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.b;
    s32 dec;
    s32 q;

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)a0)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)a0)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        }
        q = (s32)((Unkstruct_801202A0 *)a0)->unk78;
        if (q != 0 && ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s != 0) {
            dec = ((s32) ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s * (s32) * (s16 *)(q + 0x30)) >> 12;
            if (dec < 1) {
                dec = 1;
            }
        } else {
            dec = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s;
        }
        ((Unkstruct_801202A0 *)a0)->unk76.s = CAST_SIGN(u16, a0, 0x76) - dec;
        func_8016AA50(a0, dec);
        if ((CAST_SIGN(u16, a0, 0x82) & 1) != 0) {
            guess_RespawnSmallObjectType1E(a0);
            guess_StartPadVibration(D_80185AB8);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)a0)->extF.kSC06_030_8017DF70.unkC8 != 0) {
            func_8002A520((void *)a0);
        }
        if (((Unkstruct_801202A0 *)a0)->extF.kSC06_030_8017DF70.unkC9 != 0) {
            func_8002A790((void *)a0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk76.s < 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_RequestSound(0xA8F, 0);
        ((Unkstruct_801202A0 *)a0)->unk76.s = 0;
    } else if (((Unkstruct_801202A0 *)a0)->unkC2.u == 0) {
        guess_RequestSound(0xA8E, 0);
    }
    func_8017C010(a0 + 0x76, (s32)D_80185D14, 0xD2);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    CAST_WIDTH(s16, a0, 0x5E) = 0;
    if (CAST_SIGN(u16, a0, 0x02) == 2) {
        ((Unkstruct_801202A0 *)a0)->unk94.s = 0x11;
    }
}


/* func_8017E120 -- ov_SC06_030 / ov_SC06_030_jr_8017C8D0, 884 ins, 14-member PURE/nojr family.
 *
 * ============================ CONTROL-FLOW MAP (from asm) ============================
 * Actor state machine.  $s0 = actor (param), $s2 = p = *(s32*)(actor+0xCC) (a render/GPU
 * object loaded ONCE at entry and written by the shared epilogue).
 *
 *   sltiu $v0,$v1,8 ; beqz -> .L8017EE10 (epilogue)   switch (*(u16*)(a+0x34)) 0..7
 *   jtbl_801B8A90 (8 entries; carved at bank time)
 *
 *   case 0  @8017E164  anim(D_8019F454); p->4 &= 0x7FFFFFFF; p->0x20=D_8019F75C[..];
 *                      a->0x34=1; RTP+sound(0x942); a->0x84 = 0x1E
 *   case 1  @8017E2B4  COUNTER-BLOCK #1 (tail .L8017E3D0, NOT a suffix => not merged)
 *                      then if (a->0x94==0xE) { a->0x34=2; ratan2/rand aim; 7 field writes }
 *                      else p->0x20 = D_8019F75C[a->0x94]
 *   case 2  @8017E4C8  guess_GetAngleStepToward turn; a->0xFE -= 0x40; if (<=0) { state 3, rand()&3 * 20 }
 *                      TRIPLE-RCOS position block; p->0x20=D_8019F89C[..];
 *                      COUNTER-BLOCK #2  (suffix -> CROSS-JUMPED, see below)
 *   case 3  @8017E5F8  a->0xFE += 0x20; a->0x100 += 0x20; rsin/rcos*0x160>>12 (UNSIGNED >>);
 *                      a->0xE0 += 0x80 &0xFFF; p->0x20=D_8019FAD4[..];
 *                      COUNTER-BLOCK #3 (tail .L8017E7BC, not a suffix);
 *                      if (a->0xFE >= a->0x102) { a->0x94 = 0xB; a->0x102 += 0xD7; }
 *                      if (a->0x94 == 0x10) { spawn 0x30B; place from D_80185B6C/B18/B1A;
 *                                             a->0xEC++; if (a->0x102>=0x1000) state 4 }
 *   case 4  @8017E90C  a->8 += a->0x14; a->0x14 += a->0x48; if (a->0xA < -0x3FF) state 5,
 *                      a->0x1C = 0x8E; p->0x20=D_8019F89C[..]; COUNTER-BLOCK #2' (merged)
 *   case 5  @8017E974  if (--a->0x1C == 0) { state 6; ratan2(guess_g_PlayerPosZ,guess_g_PlayerPosX);
 *                      4-way quadrant -> L.pos.x/z; 7 field writes }
 *                      p->0x20=D_8019F89C[..]; COUNTER-BLOCK #2'' (merged, owns .L8017EA70/EA7C)
 *   case 6  @8017EB84  func_8012BA10 turn; a->0xFE += 0x20; p->0x20=D_8019F89C[..];
 *                      COUNTER-BLOCK #4 (tail .L8017ECEC); if (a->0xFE==0x5C0) anim(D_8019F644);
 *                      if (a->0xFE >= 0x800) state 7; TRIPLE-RCOS position block
 *   case 7  @8017EDA4  if (a->0x98 == 0) { a->2=2; p->4 |= 0x80000000; a->0x1C=0x1E;
 *                      a->0xFC=1; anim(D_8019EC8C) } else p->0x20 = D_8019F9C4[..]
 *
 *   .L8017EE10 epilogue: p->8/A/C from a->6/A/E; p->A += 0x10; p->0x10/12/14 from a->0x20;
 *                      a->0x104 = (s16)(a->0x104+0x20) % 160; func_800599B8(&D_80185AA8,
 *                      &D_80185928[that]).
 *
 * COUNTER-BLOCK = `if (a->0x84) a->0x84--; else { a->0x84=0xF; <RTP+sound 0x944> }`.
 * It appears FOUR times.  Copies #2/#2'/#2'' are function-SUFFIXES (all end at the epilogue)
 * and gcc cross-jumps all three onto .L8017EA70/.L8017EA7C -- cookbook §88a refined: a
 * call-bearing common SUFFIX *is* merged; §88a's unmerged blocks were mid-block, not suffixes.
 * Copies #1 and #4 are followed by more case code so they stay longhand.  => write all four
 * LONGHAND and let the compiler merge (never hand-factor).
 *
 * ============================ THE SIX LEVERS THAT CLOSED IT =========================
 * Structure was right on the first compile (880/884 ins).  684 -> 0 came from six edits,
 * every one of which MOVED the count:
 *  1. $a0-PIN ON &guess_g_CameraWsMatrix (684 -> 427, and it re-seats EVERY register).  Plain
 *     `SetRotMatrix(&guess_g_CameraWsMatrix); SetTransMatrix(&guess_g_CameraWsMatrix);` lets CSE hoist the address
 *     into a pseudo that is live across the first call, so it takes a CALLEE-SAVED reg --
 *     $s0 -- and shoves the actor to $s1, mis-naming every register in the function.  The
 *     repo already had the byte-proven cure (ov_SC03_099_jr_8012ACE0.c:1036, guess_WorldToScreen,
 *     "@stuck: none -- MATCH"): wrap each call in an $a0-pinned scope so the constant is
 *     REMATERIALISED (lui/addiu) per call.  Cost/benefit is free: same instruction count.
 *  2. CHAINED ASSIGNMENT `*(s16*)(obj+6) = *(s16*)(obj+0x88) = L.pos[0];` (the +6 length
 *     delta).  Two separate statements make gcc RELOAD L.pos[i] after the first store
 *     (a store through a pointer kills memory CSE); the chain loads once, stores twice.
 *     Inner lvalue is stored FIRST, so the inner one is the 0x88/0x8A/0x8C field.
 *  3. SIGNED local `s16 pos[3]` (not u16): a negative constant assigned to a u16 lvalue is
 *     converted to its 16-bit UNSIGNED value and comes out `ori rt,$zero,0xFEC0` instead of
 *     `addiu rt,$zero,-0x140`.  Reads that feed int arithmetic then need an explicit (u16)
 *     cast to stay `lhu`.  Same class: `-0x200 - *(s16*)(a0+0xA)` (a *(u16*) operand there
 *     lets force_to_mode mask the CONSTANT to 0xFE00 instead of the LOAD).
 *  4. COMPARISON OPERAND ORDER: the target loads 0x102 before 0xFE, so the source is
 *     `if (a->0x102 <= a->0xFE)`, not `if (a->0xFE >= a->0x102)`.  Same `slt`, different
 *     load order.
 *  5. FRAME PADDING: 8 unused bytes of locals (see the struct).  vars must be 0x60, not 0x58.
 *  6. $v1-PIN + SPLIT MASK on `(ang - 0x200) + (rand() & 0x3FF)` (the last 4).  gcc's
 *     fold/split_tree RE-ASSOCIATES the literal onto the other operand
 *     (`ang + ((rand&0x3FF) - 0x200)`) no matter how the expression is spelled -- seven
 *     spellings were swept (temp var, both operand orders, (u32) casts, `|0`) and every one
 *     stayed at 3-4.  Only a HARD-REGISTER pin on the intermediate survives fold, and the
 *     final `& 0xFFF` must be its OWN statement or the `addu` lands in $v1 instead of $s1.
 * ====================================================================================
 */

#include "common.h"

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_800599B8(s32 a0, s32 a1);

/* §103: the TU already declares these u16 fleet-wide; conform the DECL and
   cast at the use site (the target's loads are `lh`, i.e. signed). */

/* the repeated RTP + positional-sound block (cookbook §88a: LONGHAND, never factored) */

void func_8017E120(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    s32 p;
    s32 ang;
    Unkstruct_801202A0 *obj;
    s32 t;
    s32 t2;
    struct {
        s16 pos[3];   /* sp+0x10 */
        u16 pad0;     /* sp+0x16 */
        s16 v[3];     /* sp+0x18 */
        s16 pad1;     /* sp+0x1E */
        u16 sxy[2];   /* sp+0x20 */
        s32 z;        /* sp+0x24 */
        s32 flag;     /* sp+0x28 */
        /* 8 unused bytes at sp+0x2C..0x33: the target's frame is 0x80 (vars=0x60),
           i.e. its local block is 8 bytes larger than the fields this function
           actually references.  Byte-neutral, but required for the frame size. */
        s16 unused[4];
    } L;

    p = ((Unkstruct_801202A0 *)a0)->unkCC.val;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_StartActorSequence(a0, &D_8019F454);
        *(s32 *)(p + 4) = *(s32 *)(p + 4) & 0x7FFFFFFF;
        *(s32 *)(p + 0x20) = D_8019F75C[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
            if (vol < 0) {
                vol = 0;
            }
            if (vol >= 0x80) {
                vol = 0x7F;
            }
            guess_RequestSound(0x942, (vol | 0x2000) & 0xFFFF);
        }
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0x1E;
        break;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                            && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
                s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                guess_RequestSound(0x944, (vol | 0x2000) & 0xFFFF);
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xE) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ang = (ratan2(-CAST_SIGN(s16, a0, 0xE), CAST_SIGN(s16, a0, 6)) - 0x400) & 0xFFF;
            t2 = rand();
            { s32 v1; v1 = ang - 0x200;
              ang = v1 + (t2 & 0x3FF);
              ang = ang & 0xFFF; }
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x800;
            CAST_WIDTH(s16, a0, 0xDC) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            *(s16 *)(a0 + 0xDE) = -((rsin(ang) * 0x160) >> 12) - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            CAST_WIDTH(s16, a0, 0xE0) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            *(s16 *)(a0 + 0xE2) = -0x200 - CAST_SIGN(s16, a0, 0xA);
            CAST_WIDTH(s16, a0, 0xE4) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            *(s16 *)(a0 + 0xE6) = -((rcos(ang) * 0x160) >> 12) - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk100 = (ang + 0x800) & 0xFFF;
        } else {
            *(s32 *)(p + 0x20) = D_8019F75C[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        }
        break;

    case 2:
        ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u
            + guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                            ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk100, 0x10);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk102 = 0;
            guess_StartActorSequence(a0, &D_8019F51C);
            CAST_WIDTH(s32, a0, 0xEC) = (rand() & 3) * 20;
        }
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_WIDTH(u16, a0, 0xDC)
            + (((rcos(((Unkstruct_801202A0 *)a0)->unkFE.s) + 0x1000) * *(s16 *)(a0 + 0xDE)) >> 13);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_WIDTH(u16, a0, 0xE0)
            + (((rcos(((Unkstruct_801202A0 *)a0)->unkFE.s) + 0x1000) * *(s16 *)(a0 + 0xE2)) >> 13);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = CAST_WIDTH(u16, a0, 0xE4)
            + (((rcos(((Unkstruct_801202A0 *)a0)->unkFE.s) + 0x1000) * *(s16 *)(a0 + 0xE6)) >> 13);
        *(s32 *)(p + 0x20) = D_8019F89C[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                            && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
                s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                guess_RequestSound(0x944, (vol | 0x2000) & 0xFFFF);
            }
        }
        break;

    case 3:
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) + 0x20;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk100 = CAST_SIGN(u16, a0, 0x100) + 0x20;
        ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u = CAST_SIGN(u16, a0, 0x100);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u =
            (u32)(rsin(((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk100) * 0x160) >> 12;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u =
            (u32)(rcos(((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk100) * 0x160) >> 12;
        CAST_WIDTH(s16, a0, 0xE0) = (CAST_WIDTH(u16, a0, 0xE0) + 0x80) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u =
            ((rsin(CAST_WIDTH(s16, a0, 0xE0)) * 0x20) >> 12) - 0x200;
        *(s32 *)(p + 0x20) = D_8019FAD4[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                            && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
                s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                guess_RequestSound(0x944, (vol | 0x2000) & 0xFFFF);
            }
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk102 <= ((Unkstruct_801202A0 *)a0)->unkFE.s) {
            ((Unkstruct_801202A0 *)a0)->unk94.s = 0xB;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk102 = CAST_SIGN(u16, a0, 0x102) + 0xD7;
        }
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x10) {
            obj = guess_SpawnActorNoArg(0x30B, a0);
            if (obj != 0) {
                guess_RotTransSVWithObjMatrix(a0, (s32)&D_80185D70, (s32)L.pos);
                obj->unk4.i.hi.s = obj->unk88.s = L.pos[0];
                obj->unk8.i.hi.s = obj->unk8A.s = L.pos[1];
                obj->unkC.i.hi.s = obj->unk8C.s = L.pos[2];
                obj->unk10.val =
                    (D_80185B18[D_80185B6C[CAST_WIDTH(s32, a0, 0xEC)]] - obj->unk4.i.hi.s) << 11;
                obj->unk14.val = (-0x182 - obj->unk8.i.hi.s) << 11;
                obj->unk18.val =
                    (D_80185B1A[D_80185B6C[CAST_WIDTH(s32, a0, 0xEC)]] - obj->unkC.i.hi.s) << 11;
                guess_RequestSound(0x943, 0);
            }
            CAST_WIDTH(s32, a0, 0xEC) = CAST_WIDTH(s32, a0, 0xEC) + 1;
            if (((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk102 >= 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
                ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
                guess_StartActorSequence(a0, &D_8019F32C);
            }
        }
        break;

    case 4:
        CAST_WIDTH(s32, a0, 8) = CAST_WIDTH(s32, a0, 8) + ((Unkstruct_801202A0 *)a0)->unk14.val;
        ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val + ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;
        if (CAST_SIGN(s16, a0, 0xA) < -0x3FF) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x8E;
        }
        *(s32 *)(p + 0x20) = D_8019F89C[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                            && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
                s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                guess_RequestSound(0x944, (vol | 0x2000) & 0xFFFF);
            }
        }
        break;

    case 5:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            CAST_ALIAS(s16, a0, 0x34) = 6;
            ang = (ratan2(-(s16)guess_g_PlayerPosZ, (s16)guess_g_PlayerPosX) - 0x200) & 0xFFF;
            if (ang < 0x400) {
                L.pos[0] = 0;
                L.pos[2] = 0x140;
            } else if (ang < 0x800) {
                L.pos[0] = 0x160;
                L.pos[2] = 0;
            } else if (ang < 0xC00) {
                L.pos[0] = 0;
                L.pos[2] = -0x140;
            } else {
                L.pos[0] = -0x160;
                L.pos[2] = 0;
            }
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            CAST_WIDTH(s16, a0, 0xDC) = L.pos[0];
            *(s16 *)(a0 + 0xDE) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (u16)L.pos[0];
            CAST_WIDTH(s16, a0, 0xE0) = -0x182;
            *(s16 *)(a0 + 0xE2) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x182;
            CAST_WIDTH(s16, a0, 0xE4) = L.pos[2];
            *(s16 *)(a0 + 0xE6) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (u16)L.pos[2];
        }
        *(s32 *)(p + 0x20) = D_8019F89C[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                            && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
                s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                guess_RequestSound(0x944, (vol | 0x2000) & 0xFFFF);
            }
        }
        break;

    case 6:
        ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u + func_8012BA10(a0, 8);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) + 0x20;
        *(s32 *)(p + 0x20) = D_8019F89C[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                            && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
                s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                guess_RequestSound(0x944, (vol | 0x2000) & 0xFFFF);
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0x5C0) {
            guess_StartActorSequence(a0, &D_8019F644);
        }
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 7;
        }
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_WIDTH(u16, a0, 0xDC)
            + (((rcos(((Unkstruct_801202A0 *)a0)->unkFE.s) + 0x1000) * *(s16 *)(a0 + 0xDE)) >> 13);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_WIDTH(u16, a0, 0xE0)
            + (((rcos(((Unkstruct_801202A0 *)a0)->unkFE.s) + 0x1000) * *(s16 *)(a0 + 0xE2)) >> 13);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = CAST_WIDTH(u16, a0, 0xE4)
            + (((rcos(((Unkstruct_801202A0 *)a0)->unkFE.s) + 0x1000) * *(s16 *)(a0 + 0xE6)) >> 13);
        break;

    case 7:
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            *(s32 *)(p + 4) = *(s32 *)(p + 4) | 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
            guess_StartActorSequence(a0, &D_8019EC8C);
        } else {
            *(s32 *)(p + 0x20) = D_8019F9C4[((Unkstruct_801202A0 *)a0)->unk94.s * 2];
        }
        break;
    }

    *(s16 *)(p + 8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    *(s16 *)(p + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    *(s16 *)(p + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s16 *)(p + 0xA) = *(u16 *)(p + 0xA) + 0x10;
    *(s16 *)(p + 0x10) = ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk10.u;
    *(s16 *)(p + 0x12) = ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u;
    *(s16 *)(p + 0x14) = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    t = (s16)(CAST_SIGN(u16, a0, 0x104) + 0x20);
    t = t - (t / 160) * 160;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017E120.unk104 = t;
    func_800599B8((s32)&D_80185AA8, (s32)&D_80185928[(s16)t]);
}

void func_8017EEF0(s32 a0) {
    s16 pos[3];
    Unkstruct_801202A0 *obj;
    s32 t;
    s32 ang;
    s32 s2;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_StartActorSequence(a0, &D_8019EEAC);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        guess_RequestSound(0xA8C, 0);
        break;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk94.s < 5) {
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + func_8012BA10(a0, 4);
        }
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 2;
            guess_StartActorSequence(a0, &D_8019EC8C);
        } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
            guess_RotTransSVWithObjMatrix(a0, (s32)&D_80185D78, (s32)pos);
            for (s2 = -0x100; s2 < 0x200; s2 += 0x100) {
                obj = guess_SpawnActorNoArg(0x30C, a0);
                if (obj != 0) {
                    obj->unk4.i.hi.s = pos[0];
                    obj->unk8.i.hi.s = pos[1];
                    obj->unkC.i.hi.s = pos[2];
                    t = func_8012B864(obj);
                    ang = (t + s2) & 0xFFF;
                    obj->unk10.val = -rsin(ang) * 0x180;
                    obj->unk18.val = -rcos(ang) * 0x180;
                    *(s16 *)(obj->unk20.val + 0x12) = ang;
                }
            }
            guess_RequestSound(0x945, 0);
        }
        break;
    }
}

void func_8017F0A0(s32 a0) {
    s32 pad0;
    s32 pad1;
    s32 pad2;
    s32 pad3;
    Unkstruct_801202A0 *obj;
    s32 t;
    s16 pos[3];

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_StartActorSequence(a0, &D_8019EF7C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        guess_RequestSound(0xA8D, 0);
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017F0A0.unk102 = 3;
        break;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017F0A0.unk102 = CAST_SIGN(u16, a0, 0x102) - 1;
            if (((Unkstruct_801202A0 *)a0)->extD.kSC06_030_8017F0A0.unk102 != 0) {
                guess_StartActorSequence(a0, &D_8019EF7C);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 3;
                guess_StartActorSequence(a0, &D_8019EC8C);
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->unk94.s < 5) {
                ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
                    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + func_8012BA10(a0, 4);
            }
            if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x14) {
                guess_RotTransSVWithObjMatrix(a0, (s32)&D_80185D78, (s32)pos);
                obj = guess_SpawnActorNoArg(0x30D, a0);
                if (obj != 0) {
                    obj->unk4.i.hi.s = obj->unk88.s = pos[0];
                    obj->unk8.i.hi.s = obj->unk8A.s = pos[1];
                    obj->unkC.i.hi.s = obj->unk8C.s = pos[2];
                    t = func_8012B864(obj);
                    obj->unk10.val = -rsin(t) * 0x180;
                    obj->unk18.val = -rcos(t) * 0x180;
                }
            }
        }
        break;
    }
}

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* the repeated RTP + positional-sound block (cookbook §88a: LONGHAND, never factored) */

/* the cross-jumped suffix shared by case 1 and case 3 -- written LONGHAND in both */
#define CHK_TAIL                                                              \
    if (func_8012D624(a0, 0x48, 0x50) != 0) {                                 \
        D_80126B96 = 0x4004;                                                  \
        D_80126B9A = func_8012B8A4(a0);                                       \
    }

void func_8017F268(s32 a0) {
    s32 t;
    struct {
        s16 v[3];     /* sp+0x10 */
        s16 pad0;     /* sp+0x16 */
        u16 sxy[2];   /* sp+0x18 */
        s32 z;        /* sp+0x1C */
        s32 flag;     /* sp+0x20 */
        s32 unused;   /* sp+0x24 -- frame padding, vars must be 0x18 */
    } L;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_StartActorSequence(a0, &D_8019F06C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        guess_RequestSound(0xA8A, 0);
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 vol = ((s16)L.sxy[0] * 0x80 + 0x5000) / 320;
            if (vol < 0) {
                vol = 0;
            }
            if (vol >= 0x80) {
                vol = 0x7F;
            }
            guess_RequestSound(0x93F, (vol | 0x2000) & 0xFFFF);
        }
        break;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk94.s >= 0x2C) {
            D_80185D62 = 0x20;
            guess_RequestSound(0xA8B, 0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            break;
        }
        CHK_TAIL
        break;

    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk94.s < 0x31) {
            ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u =
                ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u + func_8012BA10(a0, 2);
            break;
        }
        t = func_8012BD14(a0);
        if (t <= 0xFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            break;
        }
        t = func_80047D3C(t) - 0x100;
        if (t < 0) {
            t = 0;
        }
        CAST_WIDTH(s32, a0, 0x10) =
            rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * t * 4;
        CAST_WIDTH(s32, a0, 0x18) =
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * t * 4;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = CAST_WIDTH(s32, a0, 0x10) >> 4;
        ((Unkstruct_801202A0 *)a0)->unk4C = CAST_WIDTH(s32, a0, 0x18) >> 4;
        guess_RequestSound(0xC65, 0);
        break;

    case 3:
        CAST_WIDTH(s32, a0, 0x04) = CAST_WIDTH(s32, a0, 0x04) - CAST_WIDTH(s32, a0, 0x10);
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) - ((Unkstruct_801202A0 *)a0)->unk44.w.unk44;
        CAST_WIDTH(s32, a0, 0x0C) = CAST_WIDTH(s32, a0, 0x0C) - CAST_WIDTH(s32, a0, 0x18);
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) - ((Unkstruct_801202A0 *)a0)->unk4C;
        t = func_80143C74(a0, 0);
        if (t != 0) {
            s32 q;
            *(s32 *)(t + 0x18) = CAST_WIDTH(s32, a0, 0x18);
            *(s16 *)(t + 0x16) = -((rand() & 3) + 4);
            *(s32 *)(t + 0x10) = CAST_WIDTH(s32, a0, 0x10);
            q = *(s32 *)(t + 0xCC);
            ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = 0x6000;
            ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk18.u = 0x6000;
            guess_StartPairSequence(q, t + 0xD0, (s32)&D_80185AC8);
        }
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            guess_RequestSound(0x93F, 0);
        }
        CHK_TAIL
        break;

    case 4:
        (s32)guess_SpawnActor(0x3DD, 0, a0);
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
            guess_StartActorSequence(a0, &D_8019EC8C);
            D_80185D62 = -0x50;
        }
        break;
    }
}

