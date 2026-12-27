#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_028:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_028 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_028:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_028 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_028:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_028 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B940.h"



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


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
#define SHARED_SLOT D_8018F3B8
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

#include "../shared/ov/func_8017BEBC__8998596f.h"


#include "../shared/ov/func_8017BEE0.h"




#include "../shared/ov/func_8017BF08.h"


#include "common.h"

#define SHARED_FN func_8017BF34
#include "../shared/ov/spawn_actor_6B_with_table.h"
#undef SHARED_FN


#include "../shared/ov/func_8017BFBC.h"


#include "../shared/ov/func_8017C010.h"


#include "../shared/ov/func_8017C068.h"

#define SHARED_FN func_8017C114
#define SHARED_SLOT D_8018F418
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017C150
#include "../shared/ov/gauge_init.h"
#undef SHARED_FN

#define SHARED_FN func_8017C43C
#include "../shared/ov/gauge_update.h"
#undef SHARED_FN


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

#define SHARED_FN func_8017C8D0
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
#define SHARED_FN func_8017CA6C
#define SHARED_SLOT func_8017D294
#define SHARED_SLOT_B func_8017D220
#include "../shared/ov/actor_wait_then_run.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017CC70
#define SHARED_SLOT func_8017D370
#define SHARED_SLOT_B func_8017D220
#define SHARED_SLOT_C func_8017D294
#include "../shared/ov/actor_run_and_attack.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D064
#include "../shared/ov/actor_run_until_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1E4
#define SHARED_SLOT D_8018F6F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* func_8017D220 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017D220
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

#define SHARED_FN func_8017D294
#include "../shared/ov/actor_aim_beside_home.h"
#undef SHARED_FN




/* func_8017D370 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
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


void func_8017D370(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017D370 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    ((SVECTOR *)in)->vx = *(u16 *)(a0 + 0x6) + *(u16 *)(a0 + 0x12);
    ((SVECTOR *)in)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((SVECTOR *)in)->vz = *(u16 *)(a0 + 0xE) + *(u16 *)(a0 + 0x1A);
    ((SVECTOR *)out)->vx = *(u16 *)(a0 + 0x6);
    ((SVECTOR *)out)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((SVECTOR *)out)->vz = *(u16 *)(a0 + 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(*(s32 *)(a0 + 0x10), *(s32 *)(a0 + 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = *(u16 *)(a0 + 0x6);
        ((SVECTOR *)in)->vx = ang;
        ((SVECTOR *)in)->vy = *(u16 *)(a0 + 0xA);
        ((SVECTOR *)in)->vz = *(u16 *)(a0 + 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        ((SVECTOR *)out)->vx = *(u16 *)(a0 + 0x12);
        ((SVECTOR *)out)->vy = *(u16 *)(a0 + 0x16);
        ((SVECTOR *)out)->vz = *(u16 *)(a0 + 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        ((SVECTOR *)out)->vx = *(u16 *)(a0 + 0x6) + ((s16)CAST_SIGN(u16, out, 0) >> 1);
        ((SVECTOR *)out)->vy = *(u16 *)(a0 + 0xA) + ((s16)CAST_SIGN(u16, out, 2) >> 1);
        d = (s16)CAST_SIGN(u16, out, 4) >> 1;
        ((SVECTOR *)out)->vz = *(u16 *)(a0 + 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            *(s16 *)(a0 + 0x6) = CAST_SIGN(u16, out, 0);
            *(s16 *)(a0 + 0xA) = CAST_SIGN(u16, out, 2);
            *(s16 *)(a0 + 0xE) = CAST_SIGN(u16, out, 4);
        }
    }
}

#define SHARED_FN func_8017D584
#include "../shared/ov/actor_hit_spawn_30_and_jump.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D658
#include "../shared/ov/actor_turn_back_when_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017D728
#define SHARED_SLOT engData_80194B58
#include "../shared/ov/free_actor_set_flag_unk70.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D780
#include "../shared/ov/actor_hit_or_become_1F8.h"
#undef SHARED_FN

#define SHARED_FN func_8017D878
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

void func_8017D8B8(void *a0, void *a1, s32 a2)
{
    SVEC_BEBC corner[4];
    SVEC_BEBC view[4];
    SVEC_BEBC hit[4];
    SVEC_BEBC org;
    SVEC_BEBC eye;
    s16 *rect = (s16 *)a0;
    s32 i;
    s32 x0, y0, x1, y1;
    s16 m;
    s32 d;
    s32 z;
    s16 u, v;
    s32 mnx, mnz, mxx, mxz;

    x0 = rect[0];
    y0 = rect[1];
    x1 = x0 + rect[2];
    y1 = y0 + rect[3];
    m = (rect[2] < rect[3]) ? rect[3] : rect[2];
    d = (s16)(m / 20);
    z = func_800491EC();

    corner[0].vx = x0; corner[0].vy = y0; corner[0].vz = z;
    corner[1].vx = x1; corner[1].vy = y0; corner[1].vz = z;
    corner[2].vx = x0; corner[2].vy = y1; corner[2].vz = z;
    corner[3].vx = x1; corner[3].vy = y1; corner[3].vz = z;

    org.vx = 0;
    org.vy = 0;
    org.vz = 0;
    func_8017DC90((u16 *)&org, &eye);

    for (i = 0; i < 4; i++) {
        func_8017DC90((u16 *)&corner[i], &view[i]);
        if (func_8017DD34((short *)&eye, (short *)&view[i], (short *)&hit[i], a2)) {
            func_8017DF2C((s32)&hit[i], (s32)&corner[i]);
            corner[i].vx = (corner[i].vx < x0 - d) ? (x0 - d)
                : ((corner[i].vx > x1 + d) ? (x1 + d) : corner[i].vx);
            corner[i].vy = (corner[i].vy < y0 - d) ? (y0 - d)
                : ((corner[i].vy > y1 + d) ? (y1 + d) : corner[i].vy);
            func_8017DC90((u16 *)&corner[i], &view[i]);
            func_8017DD34((short *)&eye, (short *)&view[i], (short *)&hit[i], a2);
        }
    }

    v = (hit[2].vx > hit[3].vx) ? hit[3].vx : hit[2].vx;
    u = (hit[0].vx > hit[1].vx) ? hit[1].vx : hit[0].vx;
    if (u > v) u = v;
    mnx = u;
    if (eye.vx < mnx) mnx = eye.vx;

    v = (hit[2].vz > hit[3].vz) ? hit[3].vz : hit[2].vz;
    u = (hit[0].vz > hit[1].vz) ? hit[1].vz : hit[0].vz;
    if (u > v) u = v;
    mnz = u;
    if (eye.vz < mnz) mnz = eye.vz;

    v = (hit[2].vx < hit[3].vx) ? hit[3].vx : hit[2].vx;
    u = (hit[0].vx < hit[1].vx) ? hit[1].vx : hit[0].vx;
    if (u < v) u = v;
    mxx = u;
    if (mxx < eye.vx) mxx = eye.vx;

    v = (hit[2].vz < hit[3].vz) ? hit[3].vz : hit[2].vz;
    u = (hit[0].vz < hit[1].vz) ? hit[1].vz : hit[0].vz;
    if (u < v) u = v;
    mxz = u;
    if (mxz < eye.vz) mxz = eye.vz;

    ((RECT *)a1)->x = mnx;
    ((RECT *)a1)->y = mnz;
    ((RECT *)a1)->w = mxx - mnx;
    ((RECT *)a1)->h = mxz - mnz;
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
#define SHARED_FN func_8017DC90
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


int func_8017DD34(short *param_1, short *param_2, short *param_3, int param_4) {
    s16 i2o;
    int i4o;
    short sVar1; int rx, rz, uVar5;
    i4o = param_2[1];
    i2o = param_1[1]; uVar5 = 0;
    if (i2o >= i4o) {
        rx = param_1[0] - i2o * (param_2[0] - param_1[0]);
        rz = param_1[2] - i2o * (param_2[2] - param_1[2]);
    } else {
        int den;
        int p2x = param_2[0], p2z = param_2[2];
        den = i2o - i4o;
        rx = p2x + i4o * (p2x - param_1[0]) / den;
        rz = p2z + i4o * (p2z - param_1[2]) / den;
    }
    if (rx >= -0x7fff) { i2o = 0x7fff; if (rx < 0x8000) i2o = rx; }
    else i2o = -0x7fff;
    *param_3 = (short)i2o;
    if (rz >= -0x7fff) { i2o = 0x7fff; if (rz < 0x8000) i2o = rz; }
    else i2o = -0x7fff;
    param_3[2] = (short)i2o; param_3[1] = 0; sVar1 = (short)param_4;
    if ((int)*param_3 < *param_1 - param_4) { uVar5 = 0xffffffff; *param_3 = *param_1 - sVar1; }
    if (*param_1 + param_4 < (int)*param_3) { uVar5 = 0xffffffff; *param_3 = *param_1 + sVar1; }
    if ((int)param_3[2] < param_1[2] - param_4) { uVar5 = 0xffffffff; param_3[2] = param_1[2] - sVar1; }
    if (param_1[2] + param_4 < (int)param_3[2]) { uVar5 = 0xffffffff; param_3[2] = param_1[2] + sVar1; }
    return uVar5;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
#define SHARED_FN func_8017DF2C
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN
