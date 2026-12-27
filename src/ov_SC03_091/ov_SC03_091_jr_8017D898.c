#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_091.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
















#define SHARED_FN func_8017D898
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN


#include "common.h"
#include "../shared/engine_types.h"

/* ===========================================================================
 * func_8017D960 -- 3,338 ins, ov_SC03_090 (behemoth #2).   *** MATCHED ***
 *
 * STATUS (2026-07-25, session 20, gcc-2.7.2 pinned triple):
 *   python3 tools/match_one.py func_8017D960 --c <this file> \
 *     --asm-subdir asm/ov_SC03_090/nonmatchings/ov_SC03_090_jr_8017CA80
 *   -> MATCH (3338 ins)          symcheck -> SYMS-OK, 21 symbols agree
 *   b3_align: register-MASKED 3338/3338 = 100.0%, register-KEPT 3338/3338 = 100.0%
 *   PIN-FREE (the five `register __asm__` pins of the b2 draft are GONE).
 *   match_one is the CANDIDATE gate; the whole-binary SHA1 rebuild (G3/P9) is the
 *   arbiter and has NOT been run here (the task forbade touching the build tree).
 *
 * WHAT IT IS (decoded in s18, unchanged):
 *   The *3-point volumetric-light* variant of func_8017CA80 (952 ins, MATCHED,
 *   same TU, immediately preceding it in the binary).  Identical skeleton:
 *   same 3-call prologue (func_800491EC / func_800547D8 / func_80052E38),
 *   same Part[] outer loop (stride 0x14) with the 8-corner AABB rtpt/rtpt+
 *   rtps/rtps + otz + screen-bbox reject, same Prim[] inner loop (stride 0xC)
 *   with rtpt/stflg/nclip/stopz, same OT insertion, same `D_800A5E60 = pkt`.
 *
 *   Differences vs func_8017CA80:
 *     - only prim codes 2,3 (quad) and 6,7 (tri) are drawn; 0,1,4,5 are dropped
 *       (the untextured F3/F4 cases of the sibling).
 *     - screen Y clip is -0x6E..0x6F (not -0x78..0x79).
 *     - no `code&1 ? +0x200` OT bias.
 *     - THE ADDED WORK: 3 axis-aligned "light boxes" read out of engData_801A57C0 /
 *       engData_801C6814 / engData_801C6830 ({s32 enable; u16 cx,cy,cz; s32 range}).  Per
 *       prim, each vertex is range-tested against all 3 boxes (OR-accumulated
 *       into 3 flags); then per vertex a 0..0x80 attenuation is computed per
 *       active box as a separable per-axis linear falloff over the outer 0x80
 *       of the range (axes visited x, z, y), the three summed and clamped to
 *       0x80, and the result becomes a grey gouraud vertex colour.
 *     - lit  -> POLY_GT3 (0x28, OT 0x9000000, GPU 0x34) / POLY_GT4 (0x34, OT
 *       0xC000000, GPU 0x3C)
 *       unlit -> POLY_FT3 (0x20, OT 0x7000000) / POLY_FT4 (0x28, OT 0x9000000)
 *       with rgbc = tp[0] & 0xFF000000 (i.e. black).
 *
 * Frame: 0x320 = 0x00 args | 0x10 tmpxy[4] | 0x20 box[8] | 0x60 sxy[8] |
 *   0xA0 mtx | 0xC0 g{otz,flag,opz,sz0..sz3} | 0xE0..0x2F7 spill slots |
 *   0x2F8..0x31F saved regs (s0-s7, fp, ra).
 *
 * ---------------------------------------------------------------------------
 * THE NINE LEVERS THAT TOOK b2 (3334 ins / 1806 mismatched) TO MATCH.
 * Every one is individually NECESSARY -- drop-one ablation measured, see
 * scratch:giants/s19_d960_report.md.  Eight of the nine are ALLOCNO-CLASS or
 * VARIABLE-REUSE levers (cookbook Sec.76); none is reachable by the permuter.
 *
 * L1  `u32 *otp;` DECLARED PER EMIT ARM (all four), not at function scope.
 *     3334 -> 3338 ins: THIS ALONE FIXED THE ENTIRE -4 LENGTH DRIFT.
 *     WHY: at function scope otp has 4 deaths, so local-alloc.c:472
 *     (REG_BASIC_BLOCK >= 0 && REG_N_DEATHS == 1) refuses it -> global allocno
 *     -> combine_regs (local-alloc.c:1825) cannot tie the (g.opz>>2)<<2 chain
 *     into it, otp squats in $a2, and (global.c:668-671) that hard-reg mark
 *     pushes the per-tail 0xFFFFFF constant OFF $a1 and into $a0 -- where it is
 *     free early enough to be hoisted into the FIRST tp[] load-delay slot.
 *     The target instead materialises 0xFFFFFF in $a1 only AFTER tp ($a1) dies,
 *     so its first load-delay slot stays a real `nop`.  4 emit tails x 1 nop
 *     = the whole -4.  (The prior "one fold OR-chain error left" reading of the
 *     -4 was wrong: the drift was never in the colour chain.)
 * L2  NO REGISTER PINS.  The five b2 pins ($25/$17/$19/$20/$21 on r1/r2/r0lo/
 *     r1lo/r2lo) are removed; gcc reproduces the target light-box allocation on
 *     its own once L1..L9 are in place.  (A pin is a PREFERENCE, not a
 *     reservation -- cookbook Sec.72.)
 * L3  `u32 vw, vzw;` -- DEDICATED vertex-word temps instead of reusing w/wz.
 *     w/wz are also the prim-word and part->zz temps; reusing them inflates
 *     their allocno_compare ref count (global.c:594, refs counted x loop depth
 *     = x3 here) so they outrank the scratch pool and the vertex word lands in
 *     $a1/$a0 instead of the target's $v0/$a1.  106 vs 190 mismatched.
 * L4  RC-15 ZERO-BYTE REF DIAL on `mny`, first statement inside the TRI cull
 *     block.  Same lever as func_8017F510 L4: `mny` is defined FIRST but has the
 *     LONGER live range, so allocno_compare ranks `my` above it and `my` takes
 *     the lower $a2; the dial adds reg_n_refs += 3 (loop depth 3) to `mny` and
 *     flips the grant to the target's mny->$a2 / my->$a3.  Emits only
 *     #APP/#NO_APP.  Placement is load-bearing (Sec.RC-11): at a cull-block head
 *     it is byte-free; inside the box-build statement stream it costs +9.
 *     67 vs 106 mismatched; in BOTH cull blocks it is 70 (worse) -- tri only.
 * L5  `base = guess_g_RenderWork;` HOISTED TO THE FIRST STATEMENT of the function
 *     (before the three calls), as in the matched sibling func_8017F510.
 *     Makes the address a call-crossing allocno -> callee-saved $s0 (target)
 *     instead of $v1, and fixes the D_800A6610 / `sw $s7` emission order.
 * L6  `f2 = 0; f1 = 0; f0 = 0;` -- the three box flags cleared in REVERSE
 *     source order (2 x 2 ins: $s2/$t6 init order).
 * L7  `u32 cb;` -- ONE shared "colour base" holding BOTH the poly tag constant
 *     in the lit arms (`cb = 0x34000000` / `0x3C000000`) AND `tp[0]&0xFF000000`
 *     in the unlit arms; the lit chain is `rgbw = (c | cb) | (c<<8) | (c<<16)`.
 *     TWO separate effects:
 *       (a) STRUCTURE.  With a literal tag, gcc-2.7.2 `fold`'s associate: block
 *           (fold-const.c, split_tree) hoists the constant OUT of the first
 *           `|`: `(c|K)|(c<<8)|(c<<16)` is rewritten to `c | ((c<<8)|K) |
 *           (c<<16)` -- 5 ins in the wrong operand shape, at all 7 sites, in
 *           EVERY parenthesisation tried (7 measured, see report).  A VARIABLE
 *           tag is opaque to fold, so the target's `or acc,c,cb / sll t,c,8 /
 *           or / sll t,c,16 / or` falls out.
 *       (b) ALLOCATION.  cb also carrying the unlit rgbc raises its ref count
 *           enough to take $a0 there (`and $a0,$v0,$a2`), which the target has
 *           and a dedicated single-purpose temp never gets.
 * L8  `u32 rgbw;` -- ONE shared function-scope temp for the lit rgb word,
 *     written then stored.  Routing the result through a MULTI-death variable
 *     stops local-alloc tying the whole chain into one high-priority qty
 *     (qty_compare, local-alloc.c:1579: floor_log2(refs)*refs/(death-birth) =
 *     2*6/5 = 24000 for the tied chain vs 20000 for each `sll` temp), so the
 *     temp is granted first and takes $v0, leaving the accumulator $v1 -- the
 *     target's assignment.  33 vs 54 mismatched.  (Same lever as f510 L3.)
 * L9  `s32 za, zb;` DECLARED PER CASE (inside both innermost cull blocks), as
 *     in the matched sibling func_8017CA80.  Last 8 ins: it flips the quad
 *     z-max grant from za->$v1 / sz1-temp->$a0 to the target's za->$a0 /
 *     sz1-temp->$v1.  8 -> 0.
 *
 * TEMPLATES TO (all 3,338 ins, identical global-symbol shape; only the three
 * light-descriptor symbols change):
 *   func_8017D960 @ ov_SC03_089, ov_SC03_104
 *   func_8017E778 @ ov_SC03_091 (engData_801A57C0 / engData_801C6814 / engData_801C6830)
 *   func_8017CD9C @ ov_SC03_102 (D_801B9B00 / D_801B9B1C / D_801B9B38)
 * =========================================================================== */













/* ---- the two gouraud-textured packet layouts this function emits ---------- */
                                      /* 0x28 */

                                      /* 0x34 */

/* ---- the three light-volume descriptors ---------------------------------- */
extern s32 engData_801A57CC;

/* ---- the box-containment test for one vertex against one light box ------- */
#define BOXTEST(F, X, Y, Z, LX, HX, LY, HY, LZ, HZ) \
    if ((LX) < (X) && (X) < (HX) && (LY) < (Y) && (Y) < (HY) && (LZ) < (Z) && (Z) < (HZ)) F = 1

/* ---- the separable per-axis falloff, visited in x, z, y order ------------ */
#define ATTEN(A, F, X, Y, Z, CX, CY, CZ, R, RLO)                \
    A = 0;                                                      \
    if (F) {                                                    \
        d = (X) - (CX);   if (d < 0) d = (CX) - (X);            \
        if (d < (R)) { A = 0x80; if (d >= (RLO)) A = (R) - d; } \
        d = (Z) - (CZ);   if (d < 0) d = (CZ) - (Z);            \
        if ((R) < d) A = 0;                                     \
        else if ((RLO) < d) A = (A * ((R) - d)) >> 7;           \
        d = (Y) - (CY);   if (d < 0) d = (CY) - (Y);            \
        if ((R) < d) A = 0;                                     \
        else if ((RLO) < d) A = (A * ((R) - d)) >> 7;           \
    }

#define CLAMP80(C, A0, A1, A2)  C = (A0) + (A1) + (A2); if ((C) > 0x80) C = 0x80

#define SHARED_FN func_8017E778
#include "../shared/ov/model_parts_draw_94.h"
#undef SHARED_FN

#define SHARED_FN func_80181BA0
#define SHARED_SLOT D_80190944
#define SHARED_SLOT_B D_80190A48
#define SHARED_SLOT_C func_80182CE8
#include "../shared/ov/set_801274C8_pair_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181BE0
#define SHARED_SLOT D_80190A5C
#define SHARED_SLOT_B D_80190B4C
#define SHARED_SLOT_C func_80182CE8
#include "../shared/ov/set_801274C8_pair_1.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181C20
#define SHARED_SLOT D_80190B60
#define SHARED_SLOT_B D_80190C00
#define SHARED_SLOT_C func_80182CE8
#include "../shared/ov/set_801274C8_pair_2.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181C60
#define SHARED_SLOT D_80190C14
#define SHARED_SLOT_B D_80190D54
#define SHARED_SLOT_C func_80182CE8
#include "../shared/ov/set_801274C8_pair_3.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181CA0(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_80190D68;
    D_801274CC = D_80190E6C;
    func_80182CE8(4);
}

#define SHARED_FN func_80181CE0
#define SHARED_SLOT D_8019068C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181D1C
#define SHARED_SLOT func_8018210C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181D60
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80181D84
#define SHARED_SLOT D_80190694
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181DC0
#define SHARED_SLOT func_80182134
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181E00
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80181E7C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_80181E9C
#define SHARED_SLOT D_801906A0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181ED8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_80181F4C
#define SHARED_SLOT D_801906AC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181F88
#define SHARED_SLOT func_80182268
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_80181FCC
#include "../shared/ov/cls_0af86c3955a3.h"
#undef SHARED_FN

#define SHARED_FN func_8018200C
#define SHARED_SLOT D_801906B4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80182048(s32 arg0)
{
  s32 temp_v0;
 do { func_80182368(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_80182084
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#define SHARED_FN func_8018208C
#include "../shared/ov/cls_b4e82ef46be8.h"
#undef SHARED_FN

#define SHARED_FN func_801820EC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8018210C
#define SHARED_SLOT D_801906C4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80182134
#define SHARED_SLOT D_801906C8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018215C
#define SHARED_SLOT D_801906DC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182198(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_801821E0)((void *)a0);
}


#define SHARED_FN func_801821E0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801821E8
#include "../shared/ov/cls_f20862023f44.h"
#undef SHARED_FN

#define SHARED_FN func_8018222C
#include "../shared/ov/cls_fd3a6b2bfe1f.h"
#undef SHARED_FN



