#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_006.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D23D0(void *a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
















#define SHARED_FN func_8017BEBC
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_8017CDD8
#define SHARED_SLOT D_80182E78
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE14
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017CE64__c7294b5c.h"



/* Entity record touched by func_8017CEC0 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017CEC0__815ec6ba.h"




/* func_8017CF44 — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017CF44__8ce0c268.h"

#include "../shared/ov/func_8017D0AC__5610933d.h"






           /* 0x34 */

            /* 0x20 */

#define SHARED_FN func_8017D0F8
#include "../shared/ov/shockwave_draw.h"
#undef SHARED_FN

#define SHARED_FN func_8017D404
#define SHARED_SLOT D_80182E8C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D440
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_8017D480 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017D0F8)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017D0F8's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017D480__e5cd2578.h"



/* func_8017D4F0 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017D4F0__233ab6ca.h"



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017D57C__11dafa5b.h"

#include "../shared/ov/func_8017D650__bfb17318.h"

#define SHARED_FN func_8017D6A4
#define SHARED_SLOT D_80182EA0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017D6E0 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

#include "../shared/ov/func_8017D6E0__36ffe0fc.h"

#include "../shared/ov/func_8017D794.h"




#include "../shared/ov/func_8017D7F0__a3fcf91a.h"



extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_8017D960
#include "../shared/ov/model_glow_and_light_dirs.h"
#undef SHARED_FN



#define SHARED_FN func_8017DA90
#include "../shared/ov/actor_init_glow_and_records.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_027_jr_8017AE2C.c):
 *   guess_GetGameVarByte  TU:59
 *   currentLocationId TU:349
 *   D_80126B5C     TU:361  (scalar u8 -> pass (s32)&D_80126B5C)
 *   guess_g_ObjectTable     TU:385
 *   func_80013328  TU:520
 *   guess_g_FrameCounter     TU:615
 *   rand           TU:957/1092/3543
 *   guess_g_PlayerPosY     TU:1793/2740/3068
 *   func_801746A4  TU:2397
 *   func_80178B18  TU:2539/3653
 *   func_8017D960  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / engData_801947B4 / engData_80194818 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */

#define SHARED_FN func_8017DE1C
#define SHARED_SLOT func_8017D960
#include "../shared/ov/actor_idle_or_taken.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are engData_801EB424/108/10C, with $s0 = engData_801EB424 - 0x14. */

#define SHARED_FN func_8017E094
#include "../shared/ov/alloc_circle_at_actor.h"
#undef SHARED_FN

#define SHARED_FN func_8017E1DC
#define SHARED_SLOT func_8017D960
#include "../shared/ov/actor_vanish_9_records.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E35C
#define SHARED_SLOT D_80182FB8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E398
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E3E4.h"

#define SHARED_FN func_8017E4D8
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017E558
#include "../shared/ov/cls_efc4ec9f7e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017E60C
#include "../shared/ov/cls_2b90244a0dab.h"
#undef SHARED_FN

#define SHARED_FN func_8017E678
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017E704
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




#include "../shared/ov/func_8017E724__aa7171c4.h"

#define SHARED_FN func_8017E778
#define SHARED_SLOT D_80183034
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E7B4
#define SHARED_SLOT func_8017EA24
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017E7F8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017E81C
#define SHARED_SLOT func_8017EA4C
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E85C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E8D8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E8F8
#define SHARED_SLOT D_80183048
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E934
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E9A8
#define SHARED_SLOT D_80183054
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E9E4
#define SHARED_SLOT func_8017EA74
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EA24
#define SHARED_SLOT D_80183060
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EA4C
#define SHARED_SLOT D_8018306C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EA74
#define SHARED_SLOT D_80183080
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC05_006/nonmatchings/ov_SC05_006_jr_8017BEBC/func_8017EA9C.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017EA9C(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017EB38, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017EB38)(&guess_g_MainCamera);
}

#define SHARED_FN func_8017EB38
#define SHARED_SLOT D_80183088
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



void func_8017EB74(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017EB74 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017EB74 sp10;
    u8 t;
    s16 v0;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018308C[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v0 = sp10.vx;
    if (!(v0 < 0x101)) {
        sp10.vx = 0x100;
    }
    v0 = sp10.vx;
    if (v0 < -0x100) {
        sp10.vx = -0x100;
    }

    /* Clamp sp10.v[2] */
    v0 = sp10.vz;
    if (!(v0 < 0x101)) {
        sp10.vz = 0x100;
    }
    v0 = sp10.vz;
    if (v0 < -0x100) {
        sp10.vz = -0x100;
    }

    func_8017EC74(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017EC74
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_8017EE0C(s32 a0)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    /* Frame-pad induction (cookbook §5/§163e lever 3): the target reserves
       0x28 = 16 (arg area) + 16 (s0/s1/s2/ra) + 8 unused var_size bytes that
       no instruction ever addresses.  An address-taken-but-never-stored local
       array survives -O2 DCE and reserves exactly those 8 bytes; `(void)&pad`
       emits zero code.  Without it the frame is 0x20 and all ten save/restore
       displacements are 8 low. */
    s32 pad[2];
    s32 s0 = a0;
    s32 *anchor = &guess_g_PlayerActor;   /* &SYM in the entry block -> one $s2 base */
    short s1 = 0;
    (void)&pad;

    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        if (((s32 (*)(s32))func_8012BE54)(a0) < 0x4000) {
            if (func_8014CB8C()) {
                /* increment before the call, store in the call's delay slot */
                ((Unkstruct_801202A0 *)s0)->unkFE.h = CAST_SIGN(u16, (u8 *)s0, 0xFE) + 1;
                guess_StartPadVibration(&guess_g_RumblePatternShort);
                guess_SpawnActorNoArg(0x27D, s0);
                /* s1 = 1 is UNCONDITIONAL once this block is entered: it rides
                   the `bnez` delay slot below, which executes either way. */
                s1 = 1;
                if (((Unkstruct_801202A0 *)s0)->unkFE.h >= 9) {
                    s32 t1;
                    t1 = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 1;
                    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = t1;
                    {
                        /* re-read 0x20 per store-separated run (§193-H) */
                        s32 vp = ((Unkstruct_801202A0 *)s0)->unk20.p;
                        s32 t2 = ((Unkstruct_8001C9D0 *)vp)->head.unk18.w.unk18.u - 0x10;
                        ((Unkstruct_8001C9D0 *)vp)->head.unk18.w.unk18.u = t2;
                    }
                    {
                        s32 vp = ((Unkstruct_801202A0 *)s0)->unk20.p;
                        s32 t3 = ((Unkstruct_8001C9D0 *)vp)->head.unk18.w.unk18.u;
                        CAST_WIDTH(u16, (u8 *)vp, 0x1C) = t3;
                    }
                }
            }
        }
        {
            s32 t4 = D_80183098[((Unkstruct_801202A0 *)s0)->extD.kSC03_024_80186A1C.unk100].value - 1;
            s32 t5 = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + t4;
            ((Unkstruct_80126B58 *)anchor)->unk8.i.hi.s = t5;   /* guess_g_PlayerActor + 0xA */
        }
    }

    {
        short v0;
        v0 = s1;
        if (v0 == 0) {
            ((Unkstruct_801202A0 *)s0)->unkFE.h = 0;
        }
    }

    {
        /* The SImode `t6` and the HImode `u6` are two pseudos in two different
           basic blocks, so combine.c cannot fuse the truncating copy with the
           argument's zero-extension (LOG_LINKS never cross a block boundary).
           That is what mints the target's redundant `addu $a0,$v0,$zero`
           (reorg pulls it into the beqz delay slot) followed by
           `andi $a0,$a0,0xFFFF` in the bne delay slot.  Writing this as one
           s16 local, or as `t6 & 0xFFFF`, folds both into a single
           `andi $a0,$v0,0xFFFF` and loses 4 instructions' worth of bytes. */
        s32 t6 = ((Unkstruct_801202A0 *)s0)->unkFC.h;
        u16 u6 = t6;
        if (t6 != 0) {
            if ((CAST_SIGN(u16, (u8 *)s0, 0xFE) & 0xF) == 1) {
                guess_RequestSound(u6, 0);
            }
        }
    }

    {
        s32 t7 = ((Unkstruct_801202A0 *)s0)->extD.kSC03_024_80186A1C.unk102 + 0xA0;
        if (t7 < CAST_SIGN(s16, (u8 *)s0, 0xA)) {
            ((void (*)(s32))guess_FreeActor)(s0);
        }
    }
}

#define SHARED_FN func_8017EF68
#define SHARED_SLOT D_801830B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017EFA4 — companion of func_80185730 (same TU, same idiom family):
 * allocates a "particle/effect" slot via guess_AllocModelObject, picks one of two
 * table entries by a random 1/2 flip, and if the slot+table entry are both
 * valid, seeds a batch of random spawn fields and (sometimes) attaches a
 * secondary effect via func_80132EF4.
 *
 * Declarations: guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject are already
 * file-scope in this TU with these EXACT signatures (grepped), so re-declared
 * identically here (law 2). func_80132EF4 is declared identically across many
 * sibling TUs (extern s32 func_80132EF4(void *a0, s32 a1);) though not yet in
 * THIS TU — adopting that convention. func_8017F16C is defined later in this
 * same TU (INCLUDE_ASM) with no separate prototype anywhere else, so this is
 * a fresh forward declaration by access shape (one pointer arg, no return
 * used). guess_g_PlayerPosX/62/66 already extern u16 in this TU (law 2).
 *
 * §193-E/H: *(s32*)(a0+0x20) is a pointer-derived base load that dies across
 * every jal — the target reloads it via a fresh `lw` after each call and
 * shares one load across a call-free run of uses. Written as a raw pointer
 * expression (not cached in a persisting local across calls), so CSE
 * reproduces the target's exact reload count on its own.
 */
void func_8017EFA4(void *a0)
{

    s32 *tbl;
    s32 v0;
    Unkstruct_8011DB30 *v1;
    s32 a1;
    s16 s1;

    tbl = (s32 *)((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.unkDC.val;

    s1 = (rand() & 1) + 1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0
        || tbl == 0
        || (a1 = tbl[s1]) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, a1);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;

    {
        s32 spread = (rand() & 0x3F0) + 0xA00;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)((u8 *)v1 + 0x1C) = spread;
        v1->unk18.i.hi.u = spread;
        v1->unk18.i.lo = spread;
    }

    {
        s32 spread2 = rand() & 0xFF0;
        CAST_ALIAS(u16, *(s32 *)((s32)a0 + 0x20), 0x12) = spread2;
    }

    CAST_ALIAS(u16, (s32)a0, 0xFE) = guess_g_PlayerPosX;
    CAST_ALIAS(u16, (s32)a0, 0x6) = guess_g_PlayerPosX;
    CAST_ALIAS(u16, (s32)a0, 0xA) = guess_g_PlayerPosY;
    ((Unkstruct_801202A0 *)a0)->extD.kSC05_006_8017F130.unk100 = guess_g_PlayerPosZ;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = guess_g_PlayerPosZ;

    *(u16 *)((s32)a0 + 0xE2) = (rand() & 0x1C) + 0x18;

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFE80000;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
    CAST_WIDTH(s32, (s32)a0, 0x18) = 0x50000;

    ((Unkstruct_801202A0 *)a0)->extD.kSC05_006_8017F130.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC05_006_8017F130.unk108 = rand() & 0xF0;

    func_8017F16C(a0);

    if (s1 != 1) {
        v1 = func_80132EF4((s32)a0, 0x22);
        if (v1 != 0) {
            v1->unk34.i.lo.u = 0x3001;
            v1->unk14.val.s = 0xFFFC0000;
        }
    }

    func_8012AD50(a0);
}

#define SHARED_FN func_8017F130
#define SHARED_SLOT D_801830B8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* §193-A banked twin: ov_SC06_018:func_8018AF88 (sim 0.708) establishes the
 * `local = D_800AE620;` whole-struct-copy idiom for this exact symbol, with
 * the address cached in a pointer local (forced into $s1, callee-saved,
 * live across the RotMatrixY + follow-up calls). Same-TU sibling
 * func_80185730 (src/ov_SC03_024/ov_SC03_024_jr_8017DF84.c ~L5479) is an
 * even closer structural relative: `m = D_800AE620;` on an 8-word Mat32_*
 * typedef (§48 struct-assign -> 3+3+2 lw/sw grouping), RotMatrixY's angle
 * arg read as `*(s16*)(*(s32*)((s32)a0 + 0x20) + 0x12)` mirrors this
 * target's own `lw v0,0x20($s0); lh a0,0x12($v0)` chain almost verbatim
 * (that sibling has one extra outer +0x64 hop this target does not).
 * RotTransSV / SetRotMatrix / SetTransMatrix already carry file-scope
 * `void *` decls in the destination TU (~L2639-2641) -- reused verbatim.
 * SV4 {s16 a,b,c,d;} (src/shared/engine_types.h:598) is already used
 * alongside RotTransSV/D_801C112C in the same TU and is the exact 8-byte
 * shape both local vectors need (frame math: 16B implicit arg-spill +
 * 32B Mat32 m + 8B sv + 8B out = 64B locals, + 12B saves + 4B pad = 0x50,
 * matching the target's `addiu $sp,$sp,-0x50` exactly -- no 12-byte VECTOR
 * fits, ruling that guess out).
 */


#define SHARED_FN func_8017F16C
#include "../shared/ov/cls_9212f2c13ba1.h"
#undef SHARED_FN

void func_8017F25C(void *a0)
{
    void *s1 = CAST_SIGN(void *, (s32)a0, 0xDC);

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0
        || s1 == 0 || *(s32 *)s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, *(s32 *)s1);

    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    }
    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = CAST_SIGN(u16, (s32)a0, 0x70);
    }
    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, v1, 0x1C) = CAST_SIGN(u16, (s32)a0, 0x70);
    }

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk102 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    if (((Unkstruct_801202A0 *)a0)->unk70 >= 0x1001) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk100 = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8400;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;

    {
        s32 idx = ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk100;
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_80183090[idx << 4];
        func_8012AD50(a0);
    }
}


void func_8017F354(void *a0)
{

    CAST_WIDTH(s32, (s32)a0, 0x8) += ((Unkstruct_801202A0 *)a0)->unk14.val;
    ((Unkstruct_801202A0 *)a0)->unk14.val += ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;

    if (((Unkstruct_801202A0 *)a0)->unk14.val > (s32)0xFFFE0000) {
        guess_FreeActor(a0);
        return;
    }

    {
        s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u += 0x30;
    }
    {
        s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u += CAST_SIGN(u16, (s32)a0, 0x106);
    }
    {
        s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, p, 0x14) += ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186BE4.unk108;
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_024_80186BE4.unkE0 += CAST_WIDTH(s32, (s32)a0, 0x18);
    func_8017F16C(a0);
}



#define SHARED_FN func_8017F40C
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN





