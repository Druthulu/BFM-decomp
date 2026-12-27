#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_011_shared.h"
#include "ov_SC02_011.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern void func_800D23D0(void *a0);
extern s16 D_80126B36;
extern s16 D_80126B3A;
extern s16 D_8011F9C8;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);


#include "../shared/ov/func_8017AE2C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_8017B0E4.h"

#include "../shared/ov/func_8017B1D8.h"


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


#include "../shared/ov/func_8017B238.h"



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_011:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC02_011 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC02_011:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC02_011 objdump */
#include "../shared/ov/func_8017B490.h"


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




#include "../shared/ov/func_8017B614.h"




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B7A8.h"

#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017B880.h"


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&engData_801A56EC), src[8..15] -> (*(S8_8017B8E8 *)&engData_801A56E4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC02_011:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC02_011 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B940.h"



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


#include "../shared/ov/func_8017BA3C.h"


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




#include "../shared/ov/func_8017BB34.h"




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0


#include "../shared/ov/func_8017BC38.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

#include "../shared/ov/func_8017BCA0.h"




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

#include "../shared/ov/func_8017BCF4.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)


extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017BD50.h"

#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_80194710
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BE9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEB4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEBC
#define SHARED_SLOT D_80194734
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017BEF8
#include "../shared/ov/burst_at_camera_side.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C0BC.h"

#define SHARED_FN func_8017C150
#define SHARED_SLOT D_8019473C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017C18C
#include "../shared/ov/alloc_sprite_size_0x3000.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C230.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017C294
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


#define SHARED_FN func_8017C360
#include "../shared/ov/spark_from_parent.h"
#undef SHARED_FN

#define SHARED_FN func_8017C4BC
#define SHARED_SLOT D_80194750
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

void func_8017C4F8(void *a0)
{
    s32 val;

    val = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    val--;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        ((Unkstruct_8011D030 *)a0)->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}



extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_8017C558
#include "../shared/ov/model_glow_and_light_dirs.h"
#undef SHARED_FN



#define SHARED_FN func_8017C688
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
 *   func_8017C558  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / engData_801947B4 / engData_80194818 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */

#define SHARED_FN func_8017CA14
#define SHARED_SLOT func_8017C558
#include "../shared/ov/actor_idle_or_taken.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are engData_801EB424/108/10C, with $s0 = engData_801EB424 - 0x14. */

#define SHARED_FN func_8017CC8C
#include "../shared/ov/alloc_circle_at_actor.h"
#undef SHARED_FN

#define SHARED_FN func_8017CDD4
#define SHARED_SLOT func_8017C558
#include "../shared/ov/actor_vanish_9_records.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF54
#define SHARED_SLOT D_80194868
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF90
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

void func_8017CFDC(void *a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    void *v1;
    void *s2;
    void *s1;
    u16 arg;
    s16 v0_s16;
    u16 tmp;
    s32 v0;
    s32 rand_val;
    s32 pads[4];  /* Force stack frame to 0x30 bytes */

    v1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.p;
    s2 = CAST_SIGN(void *, a0, 0xCC);
    s1 = CAST_SIGN(void *, a0, 0xD0);

    if (*(u8 *)(v1 + 1) != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            arg = *(u16 *)(v1 + 2);
            v0_s16 = func_80128CFC(arg);
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = v0_s16;
        }
    }

    tmp = *(u16 *)((s32)s1 + 0x1A) + 0x20;
    *(u16 *)((s32)s1 + 0x1A) = tmp;
    *(u16 *)((s32)s1 + 0x18) = tmp;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = v0;

    if (v0 != -1) {
        rand_val = rand();
        func_8017C558((s32)a0, rand_val & 1);
    } else {
        D_80115214 = 4;
        D_801152BA -= 1;
        guess_RequestSound(0x62E, 0);
        *(u16 *)s2 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
    }
}

#define SHARED_FN func_8017D0D0
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017D150
#include "../shared/ov/cls_efc4ec9f7e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017D204
#include "../shared/ov/cls_2b90244a0dab.h"
#undef SHARED_FN

#define SHARED_FN func_8017D270
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2FC
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




void func_8017D31C(s32 a0) {
    s32 rand_val = rand();

    func_8017C558(a0, rand_val & 0xF);
    if (func_80178970(a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(a0);
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
}


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

#define SHARED_FN func_8017D370
#include "../shared/ov/actor_init_by_story_part.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/*
 * §136 note (the lever that closed this one): the copy-loop counter and the 8/2
 * selector passed as func_8012BB3C's 4th argument are ONE `short` local, not two.
 *   - As two locals, combine's set_nonzero_bits_and_sign_copies sees the selector
 *     pseudo set only to 8 and 2, proves num_sign_bit_copies >= 17, and DELETES the
 *     `sll/sra 16` argument sign-extension  =>  LENGTH-DRIFT -2.
 *   - Sharing the pseudo with the loop's `i = i + 1` makes the union of sets
 *     unprovable, so the extension survives -- and the merged (longer) live range is
 *     what takes $a3 while the two loop-invariant base addresses take $a1/$a2.
 */
#define SHARED_FN func_8017D50C
#define SHARED_SLOT func_8017DD34
#define SHARED_SLOT_B func_8017DCC0
#include "../shared/ov/actor_wait_then_run.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D710
#define SHARED_SLOT func_8017DE10
#define SHARED_SLOT_B func_8017DCC0
#define SHARED_SLOT_C func_8017DD34
#include "../shared/ov/actor_run_and_attack.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017DB04
#include "../shared/ov/actor_run_until_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017DC84
#define SHARED_SLOT D_80194B68
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* func_8017DCC0 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
 *
 * func_8012B0B4 (the polar->cartesian helper) is NOT declared anywhere in this TU
 * (grep of the WHOLE file: 0 hits for "8012B0B4", including below the splice point),
 * so the project-canonical engine-core prototype is used VERBATIM and no conflict
 * is possible.  It writes ONE packed u32 (lo half = x, hi half = z) through param_1.
 *
 * Three non-obvious shape choices, all byte-forced:
 *
 *  1. `u32 buf[4]` (16 bytes of locals) -- NOT the 8-byte scratch the sibling
 *     func_8012B0B4 callers use.  frame = args(0x10) + var(0x10) + gp(0xC) = 0x2C
 *     -> rounded 0x30, putting $s0/$s1/$ra at 0x20/0x24/0x28 exactly as the target.
 *     An 8-byte buffer gives 0x28 (§135-6, the dead-locals/frame-padding lever).
 *
 *  2. The two reads of buf must be TWO DISTINCT memory refs (`*(s16*)buf` and
 *     `*(s32*)buf`) AND the store to a0+0x10 must sit BETWEEN the SImode load and
 *     its `>> 16` in SOURCE order.  gcc-2.7.2's combine narrows `(mem:SI >> 16)`
 *     into a sign-extending `lh` at +2 (that is §135-11 / T5 seen from the other
 *     side); can_combine_p refuses to sink the load across the intervening store,
 *     which is what keeps the target's `lw 0x10($sp)` + `sra 16`.  Every ordering
 *     that puts the two shifts adjacent to their loads collapses to 28 ins.
 *
 *  3. The `$2` pin on `hi`.  Post-sched1 the block is
 *        lh(lo) lw(hi) sll(lo) sw(0x10) sra(hi) sll(hi) sw(0x18)
 *     so local-alloc's qty densities (local-alloc.c:1579 qty_compare,
 *     floor_log2(refs)*refs/(death-birth)) are lo = 2*4/5 = 16000 vs
 *     hi = 2*6/9 = 13333 -> lo allocates FIRST and takes $v0, the mirror image of
 *     the target.  sched1 normalises every statement permutation to the same
 *     stream, so the §136 local-variable lever is inert here (8 no-pin variants
 *     tested -- decl order, scope, split temps, s16/u16 lo, `* 0x1000`, an early
 *     `t = a2`: all land on the identical 7-insn $v0<->$v1 permutation).  Pinning
 *     the SImode load to $v0 short-circuits the density contest (RC-3): its init
 *     is `pinned = expr`, so it computes directly into the hard reg with NO extra
 *     move, $v0 is live across lo's whole range so lo is pushed to $v1, and the
 *     shift results are born after $v0 dies and reclaim it.
 */

#define SHARED_FN func_8017DCC0
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

#define SHARED_FN func_8017DD34
#include "../shared/ov/actor_aim_beside_home.h"
#undef SHARED_FN


/* func_8017DE10 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
 *
 * Structural twin of func_8017D0BC (ov_SC03_002/ov_SC03_002_jr_8017AE2C.c),
 * banked [MATCH, 133 ins] this session -- same jr_8017AE2C shared layout,
 * identical struct-offset chain (a0+0x6/0xA/0xE/0x10/0x12/0x16/0x18/0x1A) and
 * identical call sequence (func_80133784 -> ratan2 x2 -> angle-wrap ->
 * RotMatrixY -> ApplyMatrixSV -> func_8012CEB0). Reused verbatim per §136c
 * sibling-first (declaration + expression forms are already byte-proven for
 * this exact body).
 *
 * §136 L1/RC-5 note carried from the twin: `ang` (second ratan2 result) is a
 * GLOBAL allocno spanning the +/-0x480 arms, while the `ang - base` compare
 * temp is a LOCAL allocno in the same block; unpinned gcc hands the local
 * temp $v0 and pushes `ang` to $v1 (REGALLOC-PERM). Pinning `ang` to $v0
 * fixes the swap, and reusing the now-dead `ang` as the a0[0x6] scratch
 * (instead of a fresh local) avoids stealing back the $v0 slot.
 */


void func_8017DE10(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    *(s16 *)(in + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(in + 4) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_ALIAS(u16, a0, 0x1A);
    *(s16 *)(out + 0) = CAST_ALIAS(u16, a0, 0x6);
    *(s16 *)(out + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(CAST_WIDTH(s32, a0, 0x10), CAST_WIDTH(s32, a0, 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(s16 *)(in + 0) = ang;
        *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA);
        *(s16 *)(in + 4) = CAST_ALIAS(u16, a0, 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
        *(s16 *)(out + 2) = *(u16 *)(a0 + 0x16);
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((s16)*(u16 *)(out + 0) >> 1);
        *(s16 *)(out + 2) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + ((s16)*(u16 *)(out + 2) >> 1);
        d = (s16)*(u16 *)(out + 4) >> 1;
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            CAST_ALIAS(s16, a0, 0x6) = *(u16 *)(out + 0);
            CAST_ALIAS(s16, a0, 0xA) = *(u16 *)(out + 2);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)(out + 4);
        }
    }
}

#define SHARED_FN func_8017E024
#include "../shared/ov/actor_hit_spawn_30_and_jump.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017E0F8
#include "../shared/ov/actor_turn_back_when_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017E1C8
#define SHARED_SLOT engData_80194B58
#include "../shared/ov/free_actor_set_flag_unk70.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E220
#include "../shared/ov/actor_hit_or_become_1F8.h"
#undef SHARED_FN

#define SHARED_FN func_8017E318
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_80174684; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1C, ov_SC02_011 objdump */
s32 func_8017E358(void)
{
    func_80174684((void *)func_8017E380);
}

#define SHARED_FN func_8017E380
#define SHARED_SLOT D_80194B8C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E3BC(s32 a0) {
        s32 s0 = a0;
        ((void (*)(s32 *))func_80147060)((s32 *)s0);
        ((void (*)(s32))func_80171A1C)(s0);
        ((void (*)(s32))func_8017E3F4)(s0);
    }

#define SHARED_FN func_8017E3F4
#define SHARED_SLOT func_801881BC
#include "../shared/ov/when_slot_func_80171A1C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E434
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017E43C(void) {
        func_80174684(&func_8017E464);
    }




#define SHARED_FN func_8017E464
#define SHARED_SLOT D_80194B98
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E4A0(s32 a0) {
        s32 s0 = a0;
        ((void (*)(s32 *))func_80147060)((s32 *)s0);
        ((void (*)(s32))func_80171A1C)(s0);
        ((void (*)(s32))func_8017E4D8)(s0);
    }

#define SHARED_FN func_8017E4D8
#define SHARED_SLOT func_80188168
#include "../shared/ov/when_slot_func_80171A1C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E518
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017E520
#include "../shared/ov/cls_b487987f8c10.h"
#undef SHARED_FN

#define SHARED_FN func_8017E564
#define SHARED_SLOT D_80194C58
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E5A0
#include "../shared/ov/cls_e68b7f247513.h"
#undef SHARED_FN

void func_8017E5C8(void) {
    KR_AS(void, func_8017E5F0)();
}


#define SHARED_FN func_8017E5E8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017E5F0
#define SHARED_SLOT func_8017E72C
#include "../shared/ov/lightning_draw_4x4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E72C
#include "../shared/ov/lightning_draw_piece.h"
#undef SHARED_FN


#define SHARED_FN func_8017EAC0
#include "../shared/ov/cls_0a1ec951b44a.h"
#undef SHARED_FN

#define SHARED_FN func_8017EB00
#define SHARED_SLOT D_80194C98
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

/* MATCH (match_one, 93/93). ov_SC03_014_jr_8017AE2C, family reach x7 (zero-crack exemplar; see
 * asm/ov_SC03_0{14,15,24,118,119}/... and ov_SC06_000, all still INCLUDE_ASM as of this crack).
 *
 * sibling-search (cookbook §160g) hits, all from src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c
 * (the destination TU itself) plus one cross-overlay MATCHed twin:
 *   - func_8017F2AC(void *a0, s32 a1, s32 a2)   -- defined verbatim in THIS TU (line 3679)
 *   - guess_PlaySoundUnlessSkipped(engData_80194BF4[idx][0])          -- exact idiom of func_8017C8FC's
 *                                                   guess_PlaySoundUnlessSkipped(D_8018EFD4[idx][0]) (same TU)
 *   - func_8001CB00(s32,void*,s32,s32)           -- signature + literal 0x280/0x100 pair pinned
 *     by src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c:5317 func_80186BE8 (labeled MATCH), whose tail
 *     `*(short*)(param_1+2) += 1;` is the exact idiom of this function's own final statement.
 *   - func_8012A68C()/func_8012A758()/func_8004978C()/ApplyMatrixSV() call trio -- exact shape of
 *     shared-engine func_80146F58 (src/ov_SC07_007/ov_SC07_007_jr_801457A4.c:1459): two s16 calls
 *     stored, func_8004978C(anglesPtr, matOut), ApplyMatrixSV(mat, in, out).
 *   - guess_AllocSpriteObject loose void(void) file-scope decl (TU:130) fought via a cast-at-callsite,
 *     per §161c -- mirrors src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c's
 *     `((s32 (*)(void))guess_AllocSpriteObject)()` pattern. No explicit a0 setup precedes the target's jal
 *     (a0 still holds the entry parameter unclobbered) so a ZERO-ARG cast is the byte-safe choice
 *     -- it can never force a spurious argument-setup instruction.
 *
 * PROCESS NOTE (worth banking in the cookbook): a 2-instruction "REGALLOC-LOCAL" residual on
 * func_80015954's args looked exactly like local-alloc's optimize_reg_copy_1 collapsing two
 * identical-valued arg copies (byte-verified via `cc1 -da`: `.sched` had insn112/114 both reading
 * pseudo 80 cleanly, `.lreg` had insn114 rewritten to read insn112's DEST instead of pseudo80's
 * hard reg -- textbook §162j1). The `register s32 zr __asm__("$0"); x + zr` opaque-copy lever
 * (§136d-1/RC-12) did NOT defeat it when applied to the SECOND of the pair (validate_replace_rtx
 * substitutes inside a PLUS operand just as readily as inside a plain SET) -- applying it to the
 * FIRST copy instead (so insn117 is no longer a `single_set(REG)` and never qualifies as "a copy"
 * for the pass to scan forward from) did defeat it, dropping to a genuine 1-instruction
 * REGALLOC-PERM ($s3-vs-$s0). That flushed out the REAL bug: `func_80015954`'s first argument is
 * `vecOut` (the ApplyMatrixSV output), not `s3` -- I had the wrong VALUE, not a regalloc quirk.
 * Fixing the argument made the "residual" vanish with NO register-pin needed at all. Lesson: a
 * clean REGALLOC-LOCAL/-PERM diff on an ARGUMENT SETUP is worth re-deriving the argument's
 * identity from the target's OWN register (here $s0, not the more "obvious" $s3) before reaching
 * for §162j1/RC-12 levers -- they can mask a semantic error long enough to look load-bearing.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80015954(SVECTOR *a0, s32 a1);

/* new-to-this-TU data symbols (own address only in this function; payload owned by
 * asm/ov_SC03_014/data/tail.data.s, a data-only splat unit -- extern is correct, not a definition,
 * per §160c's "same .s as the function" test). engData_80194CB0 bytes: 0000 0000 ECFF 0000 = {0,0,-20,0}.
 * engData_80194C8C: 12 opaque bytes (a GPU-primitive template), address-only use -> §160f array style. */

#define SHARED_FN func_8017EB3C
#define SHARED_SLOT func_8017F2AC
#include "../shared/ov/sprite_at_parent_front.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017ECB0(void *a0) {
    s32 *a2 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    s16 sum;
    s32 pad[2];

    if (((Unkstruct_80126B58 *)a0)->unk1C & 1) {
        a2[1] |= 0x80000000;
    } else {
        a2[1] &= 0x7FFFFFFF;
    }

    ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
    ((Unkstruct_80126B58 *)a0)->unk10.val = ((Unkstruct_80126B58 *)a0)->unk10.val + 0x6C000;

    sum = *(u16 *)((s32)a2 + 0x1A) + *(u16 *)((s32)a0 + 0x12);
    *(u16 *)((s32)a2 + 0x1A) = sum;
    *(u16 *)((s32)a2 + 0x18) = sum;

    if (sum >= 0x1001) {
        *(u16 *)((s32)a2 + 0x1A) = 0x1000;
        *(u16 *)((s32)a2 + 0x18) = 0x1000;
        guess_SetWaitTimer_2((s32 *)a0, 0);
        func_8017FA94(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0);
        guess_SetWaitTimer_2((s32 *)a0, 0);
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017ED98
#define SHARED_SLOT func_8017F2AC
#define SHARED_SLOT_B func_8017F534
#include "../shared/ov/burst_loop_then_9_beams.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F0E0(void *a0)
{
    s32 flags = ((Unkstruct_80126B58 *)a0)->unk1C;
    s32 ptr = ((Unkstruct_80126B58 *)a0)->unk20.val;

    if (flags & 1) {
        *(s32 *)(ptr + 4) |= 0x80000000;
    } else {
        *(s32 *)(ptr + 4) &= 0x7FFFFFFF;
    }

    if (guess_TickWaitTimer_2((s32)a0)) {
        func_80180218();
        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    }
}


void func_8017F160(s32 *a0)
{
    s32 *ptr = (s32 *)a0[8];

    if (a0[7] & 1) {
        ptr[1] |= 0x80000000;
    } else {
        ptr[1] &= 0x7FFFFFFF;
    }

    *(s16 *)&a0[9] = 3;

    a0[7] += 1;
}

#define SHARED_FN func_8017F1AC
#define SHARED_SLOT func_8017F2AC
#include "../shared/ov/sprite_spin_shrink_burst.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017F2AC
#include "../shared/ov/cls_320105d77cbe.h"
#undef SHARED_FN

#define SHARED_FN func_8017F2F0
#define SHARED_SLOT D_80194CB8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* callee-set / sibling search (cookbook §160g): all callees resolved from the DESTINATION TU
 * itself, src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c, whose immediately-preceding matched sibling
 * func_8017C6A0 (same TU, same family) uses the identical:
 *   - guess_AllocSpriteObject loose void(void) file-scope decl, fought via a zero-arg cast-at-callsite
 *     (§161c) -- `((void *(*)(void))guess_AllocSpriteObject)()`.
 *   - guess_FreeSmallObject(void) called on the failure path with the object pointer cast in.
 *   - the returned object (named s3 there, s1 here) has s16 fields at +0x18/+0x1A/+0x2C, matching
 *     this function's `*(s16*)(s1+0x18)`, `+0x1A`, `+0x2C` stores exactly.
 * func_8001CD04(void*,void*) is defined in src/800.c (INCLUDE_ASM, shared engine) --
 * asm/nonmatchings/800/func_8001CD04.s shows it stores its 2nd arg into (a0+0x20), confirming a0
 * here is the newly-allocated object and a1 is an address it retains -- i.e. func_8001CD04(s1, s2)
 * installs s2 (&engData_801EB448) onto the object.
 * The `lwl/lwr`+`swl/swr` pair at engData_80194BB8[idx] / engData_801EB448 is the §160a align-1 struct-copy
 * idiom; engData_80194BB8 is already `extern M2C_UNK engData_80194BB8;` (address-only) in many ov_SC05_017
 * TUs, and the shared align-1 4-byte struct type `B4` (src/shared/engine_types.h:713) is already
 * used repo-wide for this exact shape. The SAME address (&engData_801EB448) also takes a plain ALIGNED
 * `sw` of 0xFFFFFF on the other branch -- an explicit `(u32*)` cast forces that, while the direct
 * `B4` struct assignment on the table-lookup branch keeps the align-1 `swl/swr` -- §160a's "read
 * the move width off the target, not off the data's apparent type", both branches hitting the same
 * lvalue.
 * engData_801EB448/844/845/846 are owned by asm/ov_SC03_014/data/tail19.data.s (a data-only splat unit,
 * §160c) -- not bundled with this function's .s, so plain `extern` declarations are correct, not a
 * definition. engData_801EB448 is one `.word` (4 bytes); engData_801EB44C and engData_801EB44D are each one `.byte`;
 * engData_801EB44E opens a much larger multi-byte block in that data file, but this function only stores
 * a zero to its FIRST byte, so a scalar `extern u8 engData_801EB44E;` is sufficient here.
 *
 * TYPE: match_one's standalone `common.h` does NOT reach src/shared/engine_types.h (only the real
 * TU's `#include "../shared/engine_core.h"` does), so `B4` isn't visible here. Per the
 * ov_SC06_032_jr_8018FCE8.c precedent ("cc1 errors on the redefinition" of an identical-name
 * typedef), a fresh, function-scoped name is used instead -- collides with nothing; the integrator
 * may DROP this local typedef and reuse the TU's own `B4` when banking into the host TU.
 */

#define SHARED_FN func_8017F32C
#include "../shared/ov/alloc_circle_size_0x50.h"
#undef SHARED_FN


#include "common.h"


#define SHARED_FN func_8017F458
#include "../shared/ov/sprite_fade_and_grow.h"
#undef SHARED_FN


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017F534
#include "../shared/ov/cls_3292d1a8f773.h"
#undef SHARED_FN

#define SHARED_FN func_8017F578
#define SHARED_SLOT D_80194CC8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F5B4
#include "../shared/ov/cls_bfd94459dcad.h"
#undef SHARED_FN

#define SHARED_FN func_8017F630
#include "../shared/ov/cls_b55f2b3bac9c.h"
#undef SHARED_FN

#define SHARED_FN func_8017F67C
#define SHARED_SLOT func_8017F7B4
#include "../shared/ov/beam_ends_move_in.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F7B4
#include "../shared/ov/beam_draw_2_halves.h"
#undef SHARED_FN


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017FA94
#include "../shared/ov/cls_911ddbe16dba.h"
#undef SHARED_FN

#define SHARED_FN func_8017FAD8
#define SHARED_SLOT D_80194CD4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017FB14
#include "../shared/ov/alloc_circle_size_0x100.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017FBF8
#include "../shared/ov/sprite_pulse_then_sound.h"
#undef SHARED_FN

#define SHARED_FN func_8017FCA0
#include "../shared/ov/cls_ef7c957e5e38.h"
#undef SHARED_FN

#define SHARED_FN func_8017FD2C
#include "../shared/ov/sprite_grow_0x200_to_0x1000.h"
#undef SHARED_FN



 /* align 1 => movstrsi expands to lwl/lwr + swl/swr */

#define SHARED_FN func_8017FD9C
#include "../shared/ov/fade_circle_colors.h"
#undef SHARED_FN


#include "common.h"

extern void func_80147364(u16 a0, s32 a1);

#define SHARED_FN func_8017FE64
#include "../shared/ov/free_objects_2B_step_2C.h"
#undef SHARED_FN



void func_8017FF34(s16 a0, void *a1, void *a2) {
    extern s16 D_8011F9C8; extern s32 aD8011F9C8_w __asm__("D_8011F9C8");
    extern s16 D_80126B3A;

    *(S8_FF34 *)&D_80126B30 = *(S8_FF34 *)a1;
    D_80126B3A = a0;
    D_8012750C = (s32)a2;
    func_80174684((void *)func_8017FF9C);
    aD8011F9C8_w = 0;
}

#define SHARED_FN func_8017FF9C
#define SHARED_SLOT D_80194E58
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FFD8(void *a0) {
    ((void (*)(void *))func_80147060)(a0);
    ((s32 (*)(Unkstruct_80126B58 *))func_80171A1C)((Unkstruct_80126B58 *)a0);
    ((void (*)(void *))func_80180010)(a0);
}

extern s16 D_80126B36;
#define SHARED_FN func_80180010
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN

#define SHARED_FN func_80180060
#include "../shared/ov/cls_de7db63b6c91.h"
#undef SHARED_FN

#define SHARED_FN func_801800C4
#include "../shared/ov/cls_3e3c23006639.h"
#undef SHARED_FN

#define SHARED_FN func_801800E8
#define SHARED_SLOT D_80194CF0
#include "../shared/ov/countdown_unk200_then_anim_8013C938.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s16 D_80126B3A; extern u16 aD80126B3A_u __asm__("D_80126B3A");

#define SHARED_FN func_8018015C
#define SHARED_SLOT func_8017EAC0
#include "../shared/ov/step_80126B3A_to_80126B3C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80180210
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_80180218
#include "../shared/ov/cls_83305271f179.h"
#undef SHARED_FN

    void func_80180258(s32 param_1)
    {
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
            guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
            CAST_ALIAS(s32, param_1, 0x198) = 0;
            CAST_ALIAS(s32, param_1, 0x200) = 0x60;
            func_8017FE64((s32)D_80126B3C);
            ((void (*)(s32))func_80171A1C)(param_1);
        }
    }

#define SHARED_FN func_801802C0
#define SHARED_SLOT D_80194D94
#include "../shared/ov/countdown_unk200_then_anim_8013C964.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s16 D_8011F9C8; extern s32 aD8011F9C8_w __asm__("D_8011F9C8");
extern s16 D_80126B3A;

void func_80180328(a0)
u8 *a0;
{
    u16 flags = *(u16 *)(a0 + 0xB8);

    if (flags & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x445);
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    func_80147060(a0);
    switch ((s16)(aD80126B3A_u - 2)) {
    case 0:
        guess_SetGameFlag(0x16, 1);
        func_80029514(0x85);
        break;
    case 1:
        guess_SetGameFlag(0x17, 1);
        break;
    case 2:
        guess_SetGameFlag(0x18, 1);
        break;
    case 3:
        guess_SetGameFlag(0x19, 1);
        break;
    case 4:
        guess_SetGameFlag(0x1A, 1);
        break;
    }
    (aD8011F9C8_w) = 1;
    func_80174650((s32)a0);
    func_80171A1C(a0);
}


#define SHARED_FN func_80180418
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_80180420
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_8018045C
#define SHARED_SLOT D_80194EB0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180498
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

void func_801804E8(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_8011D030 *)param_1)->unk1C.s;
    ((Unkstruct_8011D030 *)param_1)->unk1C.s = iVar1 + 1;
    if (iVar1 < 0xc) {
        *(unsigned short *)(param_1 + 0x12) = *(unsigned short *)(param_1 + 0x12) + 0xe0;
    } else {
        ((Unkstruct_8011D030 *)param_1)->unk1C.s = 0;
        *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    }
    func_8018077C(param_1);
    return;
}



/* Entity record touched by func_80180544 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

void func_80180544(Unkstruct_8011D030 *param_1)
{
    s32 t;

    t = param_1->unk1C.s;
    param_1->unk1C.s = t + 1;
    if (t < 0x20) {
        param_1->unk24.w.unk2A.u = param_1->unk24.w.unk2A.u - 0x10;
    } else {
        if (param_1->unk30.val.s == 0) {
            guess_PlaySoundUnlessSkipped(param_1->unk2C.i.lo.u);
        }
        param_1->unk1C.s = 0;
        param_1->unk2.u = param_1->unk2.u + 1;
    }
    ((void (*)(Unkstruct_8011D030 *))func_8018077C)(param_1);
}




/* func_801805C8 — entity tick with a two-mode "hit/shake" arm.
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

void func_801805C8(void *a0)
{
    void *obj;
    s32 t;
    s32 r;
    s16 i;
    u16 v;
    u16 w;
    u16 d;

    t = *(s32 *)((s32)a0 + 0x1C);
    obj = *(void **)((s32)a0 + 0x34);
    *(s32 *)((s32)a0 + 0x1C) = t + 1;
    if (t < 0x20) {
        if (*(s32 *)((s32)a0 + 0x30) == 0) {
            v = CAST_WIDTH(u16, (s32)obj, 0x64) - 0x80;
            w = ((Unkstruct_801202A0 *)obj)->unk5C.h.unk62 + 0x100;
            CAST_WIDTH(s16, (s32)obj, 0x64) = v;
            ((Unkstruct_801202A0 *)obj)->unk5C.h.unk60 = v;
            ((Unkstruct_801202A0 *)obj)->unk5C.h.unk62 = w;
        } else {
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            ((RenderHead *)r)->unk2C.u |= 0x10;
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            d = CAST_WIDTH(u16, r, 0x1C) - 0x80;
            CAST_WIDTH(s16, r, 0x1C) = d;
            ((RenderHead *)r)->unk18.w.unk18.u = d;
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            ((RenderHead *)r)->unk18.w.unk1A.u += 0x100;
        }
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 0, 0);
            i++;
        } while (i < 3);
    } else {
        if (*(s32 *)((s32)a0 + 0x30) == 0) {
            func_8014708C(obj);
            func_801472C8((Unkstruct_80126B58 *)obj);
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x4) |= 0x80000000;
        }
        *(s32 *)((s32)a0 + 0x1C) = 0;
        *(s16 *)((s32)a0 + 2) = *(u16 *)((s32)a0 + 2) + 1;
    }
    ((void (*)(void *))func_8018077C)(a0);
}

void func_80180730(int param_1)
{
    unsigned short uVar1;
    uVar1 = *(unsigned short *)(param_1 + 0x12) - 0x100;
    *(unsigned short *)(param_1 + 0x12) = uVar1;
    if ((short)uVar1 > 0) {
        func_8018077C(param_1);
    } else {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}






           /* 0x34 */

            /* 0x20 */

#define SHARED_FN func_8018077C
#include "../shared/ov/shockwave_draw.h"
#undef SHARED_FN

#define SHARED_FN func_80180A88
#define SHARED_SLOT D_80194EC4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180AC4
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_80180B04 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8018077C)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8018077C's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

void func_80180B04(void *a0) {
    s32 t;
    s32 p;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    p = ((Unkstruct_8011D030 *)a0)->unk34.val;
    if (t < 0xC) {
        ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u += 0xE0;
    } else {
        ((Unkstruct_80126B58 *)p)->unk64.s = 0;
        ((Unkstruct_80126B58 *)p)->unk60.s = 0;
        ((Unkstruct_80126B58 *)p)->unk62.s = 0x3000;
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u += 1;
    }
    ((void (*)(void *))func_8018077C)(a0);
}



/* func_80180B74 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

void func_80180B74(void *a0)
{
    s32 t;
    s32 *sub;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    sub = *(s32 **)((s32)a0 + 0x34);
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0x20) {
        ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u = ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u - 0x10;
    } else {
        guess_PlaySoundUnlessSkipped(((Unkstruct_8011D030 *)a0)->unk2C.i.lo.u);
        guess_ClearHideRequest221(sub);
        func_801472B4(sub);
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u = ((Unkstruct_8011D030 *)a0)->unk2.u + 1;
    }
    ((void (*)(void *))func_8018077C)(a0);
}



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80180C00(void *a0)
{
    void *obj;
    s32 t;
    s16 i;
    u16 v;
    u16 w;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    obj = ((Unkstruct_8011D030 *)a0)->unk34.val;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0x20) {
        v = ((Unkstruct_80126B58 *)obj)->unk64.u + 0x80;
        w = ((Unkstruct_80126B58 *)obj)->unk62.u - 0x100;
        ((Unkstruct_80126B58 *)obj)->unk64.u = v;
        ((Unkstruct_80126B58 *)obj)->unk60.s = v;
        ((Unkstruct_80126B58 *)obj)->unk62.u = w;
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 1, 0);
            i++;
        } while (i < 3);
    } else {
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
    }
    ((void (*)(void *))func_8018077C)(a0);
}

void func_80180CD4(void *a0)
{
    void *obj;
    s16 v;
    v = ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u - 0x100;
    obj = ((Unkstruct_8011D030 *)a0)->unk34.val;
    ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u = v;
    if (v > 0) {
        ((void (*)(void *))func_8018077C)(a0);
    } else {
        ((Unkstruct_80126B58 *)obj)->unk64.s = 0x1000;
        ((Unkstruct_80126B58 *)obj)->unk62.s = 0x1000;
        ((Unkstruct_80126B58 *)obj)->unk60.s = 0x1000;
        KR_AS(s32, guess_FreeSmallObject)();
    }
}

#define SHARED_FN func_80180D28
#define SHARED_SLOT D_80194ED8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_80180D64 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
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

void func_80180D64(void *a0)
{
    s32 p;
    s32 obj;
    short r;
    u16 t;
    u16 t2;
    u16 e;
    u16 c;
    u16 d;

    p = (s32)a0;
    obj = ((Unkstruct_8011D030 *)p)->unk34.val;
    r = rand();
    ((Unkstruct_8011D030 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u + ((r & 0x3F) - 0x20);
    if (((Unkstruct_8011D030 *)p)->unk2C.val.s != 0) {
        t = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)p)->unk14.i.hi.s = 0x20;
        ((Unkstruct_8011D030 *)p)->unk8.i.hi.u = t - 0x140;
    } else {
        t2 = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)p)->unk14.i.hi.s = -0x20;
        ((Unkstruct_8011D030 *)p)->unk8.i.hi.u = t2;
    }
    e = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    c = ((Unkstruct_8011D030 *)p)->unk2.u;
    ((Unkstruct_8011D030 *)p)->unk30.val.s = (r >> 12) & 3;
    d = ((r >> 6) & 0x3F) - 0x20;
    ((Unkstruct_8011D030 *)p)->unkC.i.hi.u = e + d;
    d = c + 1;
    ((Unkstruct_8011D030 *)p)->unk2.u = d;
}

void func_80180E18(void *a0)
{
    s32 t;
    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0xA) {
        ((void (*)(void))guess_AddVelocityToPos_4)();
        func_80180E74(a0);
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}




void func_80180E74(void *a0)
{
    extern void aFunc80016A5C(void *arg0, void *arg1) __asm__("func_80016A5C");
    Src_80016A7C prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x20 request (never touched) */
    Mtx8_8017C910_80180E74 mtx;
    s32 p;

    p = (s32)a0;
    if (((Unkstruct_80180E74 *)p)->unk2C.val.s != 0) {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u - 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u + 0x20;
    } else {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u + 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u - 0x20;
    }
    prim.unk0.v0.unk0.v0.v[0].vx = ((Unkstruct_80180E74 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[0].vz = ((Unkstruct_80180E74 *)p)->unkC.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vx = ((Unkstruct_80180E74 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vz = ((Unkstruct_80180E74 *)p)->unkC.i.hi.u;
    prim.unk10.v0.unk10.v1.unk2 = 0;
    prim.unk10.v0.unk10.v1.unk1 = 0;
    prim.unk10.v0.unk10.v1.unk0 = 0;
    switch (((Unkstruct_80180E74 *)p)->unk30.val.u) {
    case 0:
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        break;
    case 1:
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 2:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 3:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        break;
    }
    mtx = D_800AE620;
    prim.attr.s = 0x50000000;
    aFunc80016A5C(&prim, &mtx);
}


#include "common.h"

/* func_80180FE4 — ov_SC02_011 — TMD-style model renderer (672 ins, jr-function).
 * MATCH 672/672, verified by tools/match_one.py + reloc_identity AGREE (7 relocs).
 *
 * Structural TWIN of the already-banked func_8017BEBC (ov_SC03_099_jr_8017BEBC.c,
 * MATCH 952/952): identical bbox -> RTPT/RTPS projection outer loop and per-prim
 * RTPT/nclip cull.  Deltas vs the twin, all read off this .s:
 *   - only TWO prim classes survive here: 6,7 = POLY_FT3 and 2,3 = POLY_FT4
 *     (the twin also carries 4,5 = POLY_F3 and 0,1 = POLY_F4), and the FT3 case
 *     must come FIRST in the switch — expand_case lays case bodies out in SOURCE
 *     order and this .s puts the FT3 body at the dispatch fall-through;
 *   - the Y clip is -0x6E / 0x6F here (twin: -0x78 / 0x79); X is -0xA0 / 0xA1 in both;
 *   - `code` is a SIGNED s32 (the twin's u32 gives sltiu; this .s wants slti);
 *   - no `spare` filler in `g`: locals are exactly 0x10..0xDC and gcc adds a fixed
 *     128 bytes of its own, giving the 0x188 frame.
 *
 * TWO REGISTER-ALLOCATION TIES had to be split (both §47-class, global.c
 * allocno_compare priority = floor_log2(refs)*refs/live_length):
 *   1. `mny`/`my` (the two halves of part->yy) landed in $a3/$a2, transposed vs the
 *      target's $a2/$a3, and every later use cascaded (42 mismatched ins).  Writing
 *      `my = wy >> 16;` BEFORE `mny = wy;` fixed the allocation but then transposed
 *      the two defs at emission.  The fix that gets BOTH: keep the natural source
 *      order (`mny` first, correct emission) and give `mny` more refs than `my`.
 *      The first pass used a zero-byte `__asm__ volatile ("" :: "r"(mny));` between
 *      the two defs (a ref-count slider); P40 T10 made it lever-free with two plain-C
 *      moves, each failing alone:
 *      (a) `do { mny = ...->y0; } while (0);` in the FT3 y-min else-arm: flow's
 *          REG_N_REFS += loop_depth gives mny 2 loop-weighted refs more (47 > 46);
 *      (b) `t32 = sxy[2].vx;` duplicated into both arms of the preceding if/else:
 *          +1 sched1 live-length insn ties &g.sz0/&g.sz1 (262/262, lower allocno
 *          wins -> $s4/$s5 as target); jump2 cross-jumping merges the copies back.
 *   2. Do NOT also add the twin's §47 live-length slider between gte_ldv3c(&box[4])
 *      and gte_rtpt(): it re-transposes the &g.sz0/&g.sz1 ($s4/$s5) tie (6 ins).
 *
 * GTE ops are verbatim PsyQ inline_c.h macro bodies; rtps/rtpt/nclip are spelled via
 * the project gas macros in include/gte_macros.inc.  gte_stszotz/gte_stflg MUST list
 * "$12" in the clobber list (§179-D) — both hardwire $12 outside their operands.
 *
 * Types are suffixed _80180FE4 so the draft compiles standalone; when banked into
 * ov_SC02_011_jr_8017AE2C.c the shared engine_types.h spellings (DVECTOR2, SVECTOR2,
 * MATRIX2, Part, PolyFT3, POLY_FT4) are already in scope via engine_core.h and these
 * local typedefs can be dropped.
 */















void func_80180FE4(s32 arg0)
{

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVEC80180FE4 tmpxy[4];
    SVEC80180FE4 box[8];
    SVEC80180FE4 sxy[8];
    MTX80180FE4 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part80180FE4 *part;
    Blk12 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w;
    s32 code;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part80180FE4 **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017FA5C *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017FA5C *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; t32 = sxy[2].vx; } else { xmn1 = xa32; xmx1 = xb32; t32 = sxy[2].vx; }
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (Blk12 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        gte_ldv3(va, vb, vc);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((PolyFT3_80180FE4 *)pkt)->unk8.v0.x0 > ((PolyFT3_80180FE4 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3_80180FE4 *)pkt)->unk8.v0.y0 > ((PolyFT3_80180FE4 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.y1;
                                        } else {
                                            do { mny = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.y0; } while (0);  // !FAKE: do-while — flow REG_N_REFS += loop_depth: +2 loop-weighted refs on mny beat my in local-alloc (with the duplicated t32 load; replaces the keepalive) (P40 T10)
                                            my = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za;
                                            u32 *otp;
                                            u32 *tp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3_80180FE4 *)pkt)->unk4.v0.rgbc = tp[0];
                                            ((PolyFT3_80180FE4 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3_80180FE4 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3_80180FE4 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((PolyFT4_80180FE4 *)pkt)->x3);
                                        if (((PolyFT4_80180FE4 *)pkt)->x3 < mn) mn = ((PolyFT4_80180FE4 *)pkt)->x3;
                                        else if (mx < ((PolyFT4_80180FE4 *)pkt)->x3) mx = ((PolyFT4_80180FE4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((PolyFT4_80180FE4 *)pkt)->y3 < mny) mny = ((PolyFT4_80180FE4 *)pkt)->y3;
                                            else if (my < ((PolyFT4_80180FE4 *)pkt)->y3) my = ((PolyFT4_80180FE4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code == 3) g.opz = za + 0x200;
                                                *(u32 *)&((PolyFT4_80180FE4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((PolyFT4_80180FE4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((PolyFT4_80180FE4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((PolyFT4_80180FE4 *)pkt)->r0) = tp[0];
                                                LOWU(((PolyFT4_80180FE4 *)pkt)->u0) = tp[1];
                                                LOWU(((PolyFT4_80180FE4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((PolyFT4_80180FE4 *)pkt)->u2) = uvw;
                                                LOHU(((PolyFT4_80180FE4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}

#define SHARED_FN func_80181A64
#define SHARED_SLOT D_80194FA4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181AA0
#define SHARED_SLOT func_80181D74
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181AE4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80181B08
#define SHARED_SLOT D_80194FAC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181B44
#define SHARED_SLOT func_80181D9C
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181B84
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_80181BF8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_80181C18
#define SHARED_SLOT D_80194FB8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181C54
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80181CD0
#define SHARED_SLOT D_80194FC4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181D0C
#define SHARED_SLOT func_80182090
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181D50
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80181D74
#define SHARED_SLOT D_80194FD4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181D9C
#define SHARED_SLOT D_80194FE0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181DC4
#define SHARED_SLOT D_8019501C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181E00(u8 *a0) {
    ((Unkstruct_80126B58 *)a0)->unkB0.u = (u32)D_801D659C;
    ((Unkstruct_80126B58 *)a0)->unkCC.u = (u32)D_801D663C;
    ((Unkstruct_80126B58 *)a0)->unk20C.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk20E.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk210.u = 0;
    func_80171990(a0);
}


#include "common.h"

void func_80181E40(s32 param_1) {
    s16 v0;

    guess_StartPadVibration(&D_80194FCC);
    func_80181FA0(param_1);
    if (func_80181F6C(param_1) != 0) {
        v0 = ((Unkstruct_80126B58 *)param_1)->unk210.s;
        if (D_8019500A[v0 << 2] != 0) {
            ((Unkstruct_80126B58 *)param_1)->unkB0.s = (u32)&D_800D6078;
            ((Unkstruct_80126B58 *)param_1)->unkCC.u = (u32)&D_800D6118;
            ((Unkstruct_80126B58 *)param_1)->unk12E = 0;
            func_8014BF48();
            func_801722CC((s32 *)param_1);
            func_80171990((u8 *)param_1);
        } else {
            v0++;
            ((Unkstruct_80126B58 *)param_1)->unk210.s = v0;
            func_80181F6C(param_1);
        }
    }
}


void func_80181EF4(s32 param_1) {
    Unkstruct_8013B83C buffer;

    buffer = D_801E9DA0;
    if (func_80171CC4((void *)param_1, &buffer)) {
        func_80187838();
        func_80171928((void *)param_1);
    }
    func_80172304((s32 *)param_1);
}

s32 func_80181F6C(s32 param_1) {
    return func_80171E08(param_1, (s32)&D_80195004 + (((Unkstruct_80126B58 *)param_1)->unk210.s << 3), 0xA);
}


#include "common.h"

// func_80181FA0 — MATCH (60 ins), match_one + rtu_match. Two levers:
//  1) §20 pointer-var-to-the-global: `u16 *p = &guess_g_FrameCounter;` and read `*p`
//     twice. The bare global would fold %lo into each access independently
//     (two lui/lhu pairs, no $s1); the pointer var force_regs the address so
//     CSE hoists it into the callee-saved $s1 across both calls.
//  2) SEPARATE temps `t` and `u` for the two call results (NOT one reused
//     `t`). gcc-2.7.2 expand_divmod emits `move temp,op0; bgez temp; temp+=d-1`
//     for a signed /2^k; cse.c make_regs_eqv only makes `temp` the canonical
//     reg of the quantity when temp's REGNO_LAST_UID outlives op0's. Reusing
//     one `t` across both calls stretches op0's last-use past temp's, so op0
//     stays canonical and cse rewrites the pair to `bgez $v0` + `addiu
//     $v1,$v0,3` — the copy then fills the delay slot and the function comes
//     out 1 instruction short. Split temps ⇒ op0 dies immediately ⇒ target's
//     `addu $v1,$v0,$zero; bgez $v1; nop; addiu $v1,$v1,3`.
// (The 2nd division still coalesces temp/u into $v0, matching `bgez $v0`.)

#define SHARED_FN func_80181FA0
#include "../shared/ov/cls_751e9d6e22f9.h"
#undef SHARED_FN

#define SHARED_FN func_80182090
#define SHARED_SLOT D_80194FF4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801820B8
#define SHARED_SLOT D_80195030
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801820F4(s32 a0) {
    s16 buf[3];

    buf[0] = -0xE0;
    buf[2] = 0x400;
    buf[1] = CAST_SIGN(u16, a0, 0xA);
    if (func_80171D78(a0, (s32)buf) != 0) {
        func_80171990((u8 *)a0);
    }
}


void func_80182148(s32 a0) {
    s16 buf[3];

    buf[0] = -0xE0;
    buf[2] = 0x3D2;
    buf[1] = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
    if (func_80171D78(a0, (s32)buf) != 0) {
        func_801722CC((s32 *)a0);
        func_80171990((u8 *)a0);
    }
    func_80182344(a0);
}


void func_801821AC(s32 param_1) {
    func_80172304((s32 *)param_1);
    func_80171EC8(param_1);
    if (func_80172664((s32 *)param_1) == 0) {
        func_80171990((u8 *)param_1);
    }
    func_80182344((u8 *)param_1);
}


void func_801821FC(s32 a0) {
    if (func_80172670((s32 *)a0) != 0) {
        func_8016F264();
        ((Unkstruct_80126B58 *)a0)->unkAA.u &= 0x4090;
        ((Unkstruct_80126B58 *)a0)->unkAC.u &= 0x4090;
    } else {
        func_8016F288();
        func_80148634((void *)a0);
        func_80171990((u8 *)a0);
    }
}

void func_80182344(s32 param_1);

void func_80182268(s32 a0) {
    if (func_80172658((s32 *)a0) != 0) {
        if (((Unkstruct_80126B58 *)a0)->unk8.i.hi.s >= -0x1FF) {
            ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow(&D_80196530);
            func_80171990((u8 *)a0);
        } else {
            ((Unkstruct_80126B58 *)a0)->unk216 = 0;
        }
    } else if (func_80172670((s32 *)a0) != 0) {
        ((Unkstruct_80126B58 *)a0)->unk216 = 3;
    }
    func_80182344(a0);
}

void func_801822F4(s32 param_1) {
    s32 s0;

    if (func_80172658((s32 *)param_1) != 0) {
        s0 = param_1;
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
            func_801823B8();
            ((Unkstruct_80126B58 *)s0)->unk216 = 0;
        }
    }
}

void func_80182344(s32 param_1) {
    ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = func_80012F74(((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s, -0xE0, 10, 1);
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80182380(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80195028, 0x1000000);
    func_8016F094(&guess_g_PlayerActor);
}

void func_801823B8(void)
{
  s32 p = D_80126CF0;
  if (p != 0)
  {
    guess_CloseTextWindow(p);
    D_80126CF0 = 0;
  }
}

#include "common.h"

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* $v0 at exit: result of func_801826D8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x88, ov_SC02_011 objdump */
s32 func_801823EC(s32 a0) {
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_801826D8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801826D8(((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

extern s16 D_801269E8;


void func_80182488(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = -0xE3;
    guess_g_MainCameraYawTarget = 0x58E;
    guess_g_MainCameraRefOffsetTargetY = -0x30;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = -0x80;
    guess_SetMainCameraHandler((s32)func_801826D8, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    *(UnalignedShortBlock *)&D_801274E8 = *(UnalignedShortBlock *)&guess_g_CameraFollowPos;
    D_801269E8 = 0xA0;
    func_801826D8((void *)((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern s16 D_80126960;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 D_80126972;
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80182564(s32 a0) {
    D_80126958 = 0x4B0;
    D_8012695C = 0x4B0;
    D_80126960 = 0x38E;
    guess_g_MainCameraPitchTarget = 0x38E;
    D_80126962 = 0;
    guess_g_MainCameraYawTarget = 0;
    D_80126972 = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    D_80126974 = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_801274E8 = guess_g_CameraFollowPos;
    D_801274EA = D_80126942;
    D_801274EC = D_80126944;
    guess_SetMainCameraHandler((s32)func_801826D8, 2);
}

#define SHARED_FN func_80182614
#include "../shared/ov/cls_35bb6d0e7de7.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

/* $v0 at exit: result of func_801826D8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x88, ov_SC02_011 objdump */
s32 func_8018263C(void)
{
    D_80126954 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = -0x155;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0xE0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_801826D8, 0x3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801826D8((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_801826D8
#define SHARED_SLOT D_80195048
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* func_80182714 (ov_SC02_011) — MATCH, 189 ins (match_one closeness 0).
 *
 * Levers (S71a, fable):
 *   §209  `mode` and `ang` are 16-BIT locals. The target's `addu $v1,$s3` before the
 *         mode `beq`s and `addu $v1,$s4` before the 0x800/0xB01/0x210 tests are the
 *         deferred sign-extension copies of s16 locals; `angle` has ONE set
 *         (`ratan2() & 0xFFF`), so combine proves the sign bit clear and each
 *         `sign_extend` collapses to a move. `ang = angle` itself is the HImode
 *         truncation copy ($s4 = $s0) that plain s32 copies coalesce away — no asm
 *         tie needed (the earlier draft's "=r"/"0" trick and fence are gone).
 *   §48-A global-alloc priority: with the copies in place ang and mode both have 5
 *         refs, and their post-sched1 live lengths tie within one insn (107 vs 108,
 *         ang first -> ang=$s3, mode=$s4, close=13). Writing `ang = angle;` BEFORE
 *         the `dist = func_80013294()` call lengthens ang to 109 (zero bytes: sched1
 *         still parks the copy in the bnez delay slot) so mode allocates first and
 *         takes $s3, ang/q share $s4, dist $s5 — byte-exact.
 *   §199-G/§222/§256 (carried from the s67o2 draft): mode dispatch is a `switch`;
 *         the redundant `ang >= 0x800` re-test reproduces `beqz $a0,.L80182930`.
 */
#include "common.h"

void func_80182714(s32 param_1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    u16 buf[8];
    s16 *base;
    u16 *p;
    u16 *q;
    s32 angle;
    s16 ang;
    s16 dist;
    s16 mode;

    *(SVECTOR *)&buf[4] = *(SVECTOR *)&D_801E9DA8;
    q = &buf[4];
    mode = 0;
    if ((guess_GetPadPressed(&guess_g_PlayerActor) & 3) != 0) {
        *(u8 *)(param_1 + 5) = (*(u8 *)(param_1 + 5) + 1) & 1;
    }
    *(s32 *)(param_1 + 0x14) = D_80195058[*(u8 *)(param_1 + 5)];
    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base << 16, D_80126944 << 16) & 0xFFF;
    *(SVECTOR *)&buf[0] = *(SVECTOR *)base;
    p = &buf[0];
    buf[5] = D_80126942;
    ang = angle;
    dist = func_80013294(p, q);
    if (dist >= 0xA01) {
        buf[0] = 0;
        buf[1] = D_80126942;
        buf[2] = 0xA00;
        func_8018B5A8(angle, p, p);
        buf[0] = (s32)(s16)buf[0] >> 3;
        buf[1] = (s32)(s16)buf[1] >> 3;
        buf[2] = (s32)(s16)buf[2] >> 3;
    } else {
        *(s16 *)(param_1 + 0x20) = 0x1C7;
        *(s16 *)(param_1 + 0x22) = 0;
        *(s16 *)(param_1 + 0x24) = 0;
        *(s16 *)(param_1 + 0x2E) = 0;
        *(s16 *)(param_1 + 0x30) = 0;
        *(s16 *)(param_1 + 0x32) = 0;
    }
    if (ang >= 0x800) {
        if (ang >= 0xB01) goto checks;
        if (ang >= 0x800) goto set1c7;
    }
    if (ang >= 0x210) goto set1c7;
checks:
    if (dist < 0x3C1) goto set1c7;
    if (*(s16 *)&buf[1] < -0x2FF) goto set1c7;
    if (ang < 0xD01) goto arm1;
    if (dist < 0x500) {
        *(s16 *)(param_1 + 0x20) = 0x31C;
        mode = 2;
        goto after;
    }
    mode = 2;
    *(s16 *)(param_1 + 0x20) = 0x38E;
    *(s32 *)(param_1 + 0x14) = 0x4B0;
    goto after;
arm1:
    mode = 1;
    goto after;
set1c7:
    *(s16 *)(param_1 + 0x20) = 0x1C7;
after:
    if (dist < 0x200) {
        *(s16 *)(param_1 + 0x20) = 0xE3;
        *(s16 *)(param_1 + 0x22) = 0;
        *(s16 *)(param_1 + 0x24) = 0;
        *(s16 *)(param_1 + 0x2E) = 0;
        *(s16 *)(param_1 + 0x30) = -0xC0;
        *(s16 *)(param_1 + 0x32) = 0;
    }
    if (dist >= 0x981) {
        *(s32 *)(param_1 + 0x14) = 0x384;
    }
    switch (mode) {
    case 1:
        *(s16 *)(param_1 + 0x20) = 0x2AA;
        *(s32 *)(param_1 + 0x14) = 0x4B0;
        break;
    case 2:
        *(s32 *)(param_1 + 0x14) = 0x4B0;
        break;
    }
    if ((u32)(ang - 0xD01) < 0xFF && (u16)(dist - 0x481) < 0x29F) {
        *(s16 *)(param_1 + 0x20) = 0x1C7;
    }
    func_80182B88(param_1, ang, (s32)&buf[0], (s32)&buf[0]);
}


void func_80182A08(void *a0) {

    s16 *base;
    s32 angle;
    s16 temp;
    s32 pad[2];

    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base, D_80126944) & 0xFFF;

    temp = *(u16 *)((s32)a0 + 0xA0) - 1;
    *(u16 *)((s32)a0 + 0xA0) = temp;

    if (temp == -1) {
        func_8012A5F8((s32)func_80182564, 0x40);
    } else {
        func_80182B88((s32)a0, angle, (s32)&D_801274E8, (s32)base);
    }
}


void func_80182A9C(void *a0) {

    s16 *base;
    s32 angle;
    s32 pad[2];

    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base, D_80126944) & 0xFFF;
    func_80182B88((s32)a0, angle, (s32)base, (s32)base);
}

void func_80182AF8(void *a0) {

    s16 *base;
    s32 angle;
    s16 temp;

    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base << 16, D_80126944 << 16) & 0xFFF;
    temp = D_80126942;
    if (temp >= -0x27F) {
        *(s16 *)((s32)a0 + 0x20) = temp + 0x2F1;
        *(s16 *)((s32)a0 + 0x18) = temp + 0x2F1;
    } else {
        if (temp < -0x37F) {
            if (temp < -0x47F) {
                goto skip;
            }
        } else {
            goto skip;
        }
        *(s16 *)((s32)a0 + 0x20) = temp + 0x3F1;
        *(s16 *)((s32)a0 + 0x18) = temp + 0x3F1;
    }
skip:
    func_80182B88((s32)a0, angle, (s32)&guess_g_CameraFollowPos, (s32)&guess_g_CameraFollowPos);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80182B88(s32 param_1, s32 param_2, s16 *param_3, s16 *param_4) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[12];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_4[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_4[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_4[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_2;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_8018B76C(rot, (s16 *)m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


void func_80182D60(void *a0) {
    if (func_80182DB8(a0) == 1) {
        D_801955B0[((Unkstruct_801202A0 *)a0)->unk2](a0);
    }
}

s32 func_80182DB8(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->extD.kSC02_011_80182D60.unk104 != 0) {
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_011_80182D60.unkE4 == 0) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC02_011_80182D60.unk104 = 0;
            ((Unkstruct_801202A0 *)arg0)->unkFE.h = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_011_80182D60.unkE4 -= 1;
        }
        goto ret1;
    }
    if (((Unkstruct_801202A0 *)arg0)->unkFE.h == 0) {
        goto ret1;
    }
    if (((s32 (*)(s32))func_8001AAA0)(((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_011_80182D60.unkE0) == 0) {
        if ((((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val & 0x100) == 0) {
            goto ret1;
        }
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x100;
ret1:
    return 1;
}


void func_80182E68(void *a0) {
    if ((guess_GetGameVarByte(0xCD) & 0xFF) == 0 || (guess_TestGameFlag(0x9E) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}

void func_80182EC8(s32 arg0) {
    u16 x;
    u16 y;
    u16 z;
    u8 *p;
    u8 *q;
    s32 i;

    x = guess_g_PlayerPosX;
    y = guess_g_PlayerPosY;
    z = guess_g_PlayerPosZ;
    if ((u16)(x + 0x25D) < 0xDD && (s16)y >= -0x142 && (u32)(z - 0x3C3) < 0x31D) {
        *(u16 *)(arg0 + 2) = 2;
        p = guess_g_ObjectTable;
        i = 0;
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0xB0) {
                q = p + 0x70;
                if (*(s16 *)q == 0x881) {
                    *(u16 *)(q + 0x8C) = 1;
                }
                if (*(s16 *)q == -0x7780) {
                    *(s16 *)q &= ~0x800;
                }
            }
            i++;
            q += 0x10C;
            p += 0x10C;
        } while (i < 0x60);
        func_801746DC();
    }
}

void func_80182FA8(s32 arg0) {
    s32 v0;

    v0 = ((s32 (*)(u16))func_80128CFC)(6);
    if (v0 == 1) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        func_80184918(arg0, 0x26);
    }
}

extern void func_80178BF8(void);
extern short D_801F3EA4;

void func_80182FF0(s32 arg0) {
    s32 s0;
    s32 v0;

    s0 = arg0;
    if (guess_InitActorModel(s0, (s32)&D_801950A4) != 0) {
        v0 = func_80143970(s0);
        ((Unkstruct_801202A0 *)s0)->unkD0.val = v0;
        guess_StartActorSequence(s0, (void *)&D_801F3EA4);
        func_80178BF8();
        ((Unkstruct_801202A0 *)s0)->unk2 = 6;
    }
}

    extern short D_801F3EA4;
    void func_80183054(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801F3EA4);
    }


void func_80183080(s32 arg0) {
    extern void func_80178BF8(void);
    u16 x;
    u16 y;
    u16 z;

    x = guess_g_PlayerPosX;
    y = guess_g_PlayerPosY;
    z = guess_g_PlayerPosZ;
    if ((u16)(x + 0x25D) < 0xDD && (s16)y >= -0x142 && (u32)(z - 0x3C3) < 0x31D) {
        func_80178BF8();
        func_801746DC();
        ((Unkstruct_801202A0 *)arg0)->unk2 = 6;
        guess_ShowObjectModel((u8 *)arg0);
        CAST_NONSTRUCT(u16, func_8012E57C(0xB0, 0x881), 0xFC) = 1;
        func_80184918(arg0, 0x26);
    }
}


void func_8018312C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 7;
    func_80178CBC(a0, &D_80195198);
    guess_ClearVelocityAndSetGravity(a0);
    ((Unkstruct_801202A0 *)a0)->unk34 = 9;
    func_80184A54();
}


