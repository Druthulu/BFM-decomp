#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_126.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void *memcpy(void *, const void *, unsigned int);

// @class: iv-combine
// @unstuck(P36): none — MATCH (25 ins). Array-subscript induction o->list[i] fixes preheader hoist order + loop-top load-delay nop; scattered case labels force the jump table (gcc merges contiguous same-target cases, so 6+ non-contiguous nodes needed for the density heuristic).
      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */

#include "../shared/ov/func_8012ACE0__97e255d8.h"

#include "../shared/ov/func_8012AD44.h"

#include "../shared/ov/func_8012AD50.h"



#include "../shared/ov/func_8012AD64.h"


#include "../shared/ov/func_8012AD6C.h"

#include "../shared/ov/func_8012AD80.h"

#include "../shared/ov/func_8012ADE4.h"

#include "../shared/ov/func_8012AE00.h"

#include "../shared/ov/func_8012AF0C.h"

#include "../shared/ov/func_8012B030.h"

#include "../shared/ov/func_8012B0B4.h"

#include "../shared/ov/func_8012B14C.h"

#include "../shared/ov/func_8012B178.h"

#include "../shared/ov/func_8012B1B4.h"

#include "../shared/ov/func_8012B200.h"

#include "../shared/ov/func_8012B21C.h"

#include "../shared/ov/func_8012B23C.h"

#include "../shared/ov/func_8012B260.h"

#include "../shared/ov/func_8012B2CC.h"

#include "../shared/ov/func_8012B370.h"

#include "../shared/ov/func_8012B414.h"

#include "../shared/ov/func_8012B4B8.h"

#include "../shared/ov/func_8012B608.h"

#include "../shared/ov/func_8012B6D4.h"

#include "../shared/ov/func_8012B70C.h"

#include "../shared/ov/func_8012B744.h"


#include "../shared/ov/func_8012B77C.h"


#include "../shared/ov/func_8012B864.h"

#include "../shared/ov/func_8012B8A4.h"

#include "../shared/ov/func_8012B8E4.h"

#include "../shared/ov/func_8012BA10.h"

#include "../shared/ov/func_8012BB3C.h"

#include "../shared/ov/func_8012BC60.h"

#include "../shared/ov/func_8012BCCC.h"

#include "../shared/ov/func_8012BD14.h"

#include "../shared/ov/func_8012BD3C.h"

#include "../shared/ov/func_8012BDBC.h"

#include "../shared/ov/func_8012BE54.h"

#include "../shared/ov/func_8012BE98.h"

#include "../shared/ov/func_8012BEE8.h"

#include "../shared/ov/func_8012BF10.h"


#define SHARED_FN guess_SetWaitTimer
#include "../shared/ov/cls_b039ed440779.h"
#undef SHARED_FN


#include "../shared/ov/func_8012BF54.h"

#include "../shared/ov/func_8012BF68.h"

#include "../shared/ov/func_8012BF7C.h"

#include "../shared/ov/func_8012BFA8.h"

#include "../shared/ov/func_8012C044.h"

#include "../shared/ov/func_8012C098.h"

#include "../shared/ov/func_8012C0EC.h"

#include "../shared/ov/func_8012C194.h"

#include "../shared/ov/func_8012C1B8.h"

#include "../shared/ov/func_8012C1DC.h"

#include "../shared/ov/func_8012C218.h"

#include "../shared/ov/func_8012C284.h"

#include "../shared/ov/func_8012C2D0.h"

#include "../shared/ov/func_8012C31C.h"

#include "../shared/ov/func_8012C354.h"

#include "../shared/ov/func_8012C438.h"

#include "../shared/ov/func_8012C51C.h"

#include "../shared/ov/func_8012C588.h"

#include "../shared/ov/func_8012C658.h"

#include "../shared/ov/func_8012C724.h"

#include "../shared/ov/func_8012C750.h"

#include "../shared/ov/func_8012C820.h"


// @class: schedule
// @unstuck(P36): none — MATCH (149 ins). Counter (*(u16 *)&D_801270C4): gcc CSE's the two reads (store to
//   dst+0x36 assumed non-aliasing the global) AND folds %lo per-access — target instead RELOADS
//   and keeps &(*(u16 *)&D_801270C4) in one reg. Fix = pin a `u16*` to $v1 (register asm "$3"), read via
//   `*(volatile u16*)pc` (defeats CSE -> 2 loads) but STORE via plain `*pc` (non-volatile store
//   schedules store-before-sll, no extra `move`). count is s16 so `count==0` -> `sll 16;bnez`.
//   else-block obj must be a BLOCK-LOCAL (gcc then picks $a1, not the shared if-branch $a0).

extern s16 D_801270C4;

#include "../shared/ov/func_8012C890__1bddfa15.h"


#include "../shared/ov/func_8012CAE4.h"

#include "../shared/ov/func_8012CB64.h"

#include "../shared/ov/func_8012CBA4.h"

#include "../shared/ov/func_8012CBCC.h"

#include "../shared/ov/func_8012CBF4.h"

#include "../shared/ov/func_8012CC1C.h"

#include "../shared/ov/func_8012CC40.h"

#include "../shared/ov/func_8012CC64.h"


#include "../shared/ov/func_8012CC88.h"

#include "../shared/ov/func_8012CE2C.h"

#include "../shared/ov/func_8012CEB0.h"

#include "../shared/ov/func_8012CFA8.h"

#include "../shared/ov/func_8012D098.h"

#include "../shared/ov/func_8012D38C.h"

#define SHARED_FN func_8012D3AC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012D3B4.h"

#include "../shared/ov/func_8012D4B4.h"

#define SHARED_FN func_8012D5DC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012D5E4.h"

#include "../shared/ov/func_8012D624.h"

// @class: schedule
// @unstuck(P36): none — MATCH



#include "../shared/ov/func_8012D664__b481cb52.h"



#include "../shared/ov/func_8012D714.h"

#include "../shared/ov/func_8012DB84__6770f3d3.h"


#include "../shared/ov/func_8012DBD0.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH




#include "../shared/ov/func_8012DDA4__0f69dd9d.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (35/35 ins, relocation-masked)


#include "../shared/ov/func_8012DE2C__d811cfb5.h"



#include "../shared/ov/func_8012DEB8.h"

#include "../shared/ov/func_8012DF34.h"

#include "../shared/ov/func_8012DFBC.h"

#define SHARED_FN func_8012DFCC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012DFD4.h"

#include "../shared/ov/func_8012E014.h"

#include "../shared/ov/func_8012E138.h"


#define SHARED_FN func_8012E27C
#include "../shared/ov/cls_98ab17e54d84.h"
#undef SHARED_FN


#define SHARED_FN func_8012E284
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012E28C.h"

#include "../shared/ov/func_8012E32C.h"


/* func_8012E364 (ov_SC01_077_jr_8012ACE0) — MATCH, 67/67 ins, 0 mismatched (reloc-masked).
 *
 * Verified:
 *   python3 tools/match_one.py func_8012E364 --c scratch:near6/wave23/func_8012E364.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_8012ACE0
 *   -> MATCH (67 ins)  func_8012E364
 *
 * Symbols: sig_hints listed no callees and no data decls for this fn, so the three externs below
 * are derived from the asm's %hi/%lo pairs:
 *   D_80126CE0  -> `lh`  (0x8012E370)  => s16
 *   D_8018E690  -> `lw`/`sw`           => s32
 *   D_8018E694  -> `lw`/`sw`           => s32
 * D_80126CE0 is already declared `extern s16 D_80126CE0;` inside ov_SC03_099_jr_8016AB6C.c etc.,
 * so the s16 typing is consistent with the rest of the tree.
 *
 * ---------------------------------------------------------------------------------------------
 * HOW THE LAST 7 SLOTS CAME OFF (wave22 plateaued here at closeness 7; that header's
 * "genuine regalloc hard tail / not C-expressible" verdict was WRONG on both clusters).
 *
 * CLUSTER B - idx 59-62 (`nop`/`negu $v1,$v1` vs `addu $v0,$v1,$zero`/`negu $v0,$v0`): 7 -> 3.
 *   NOT a delay-slot (dbr) residual at all. `mips.md:1526 abssi2` is a 3-instruction `multi`
 *   template that emits its OWN branch AND fills its OWN slot:
 *       REGNO(op0) == REGNO(op1):  "bgez %1,1f%#\n\tsubu %0,%z2,%0\n1:"     (slot -> maspsx nop)
 *       REGNO(op0) != REGNO(op1):  "%(bgez %1,1f\n\tmove %0,%1\n\tsubu %0,%z2,%0\n1:%)"
 *   The target IS the second form (`.set noreorder` + `move` in the slot). So the whole residual
 *   was one question: does the abs DEST get a different hard reg from its SOURCE?
 *   Two edits, both required:
 *     (a) spell the abs as `__builtin_abs(v)` so a real `(abs:SI ...)` insn exists. A hand-rolled
 *         `d = v; if (d<0) d = -d;` is equivalent (cse folds it to the same abs insn - the wave22
 *         draft was ALREADY going through abssi2, it just hit the dest==src arm), but a
 *         `(v<0) ? -v : v` ternary does NOT fold here: 68 ins, 19 off.
 *     (b) PIN the abs result to $2. Unpinned, local-alloc's combine_regs (K8) ties the abs dest
 *         into its dying input `v` -> REGNO(op0)==REGNO(op1) -> the nop form. Measured: the same
 *         file with `s32 d;` instead of the pin is 5 off; with the pin, 3 off.
 *   (Rejected on measurement: `d = v; asm("" :: "r"(v))` dead-read to break the tie = 68 ins/13;
 *    RC-12 `$0`-add opaque copy = 9; pinning d to $3 = 5.)
 *
 * CLUSTER A - idx 43-45 (the D_8018E694 load vs the 0x20($a2) load, swapped): 3 -> MATCH.
 *   Pure sched1 rank, and it IS steerable (sched.md S2, the birthing boost). The `.i.sched` dump
 *   of the wave22 draft says it outright:
 *       ;; insn[ 104]: priority = 1     (prev = D_8018E694)
 *       ;; insn[ 107]: priority = 1     (a    = *(arg0+0x20))
 *       ;; ready list at T-17: 107 (1) 104 (7f000001), now 104 107
 *   Equal base priority, but 104 carries the `adjust_priority`/`birthing_insn_p` boost
 *   (sched.c:2506/2469 - `reg_n_sets[dest] == 1`) and 107 does NOT, because wave22 reused ONE
 *   variable `a` for four roles (hint value, division result, both tail entity loads) -> 4 sets.
 *   Backward scheduling means picked-first = placed-LAST, so the boosted 104 got pushed BELOW 107.
 *   Fix: give each tail entity load its own single-set local (`e1`, `e2`). Now both loads are
 *   boosted, the rank falls through to `rank_for_schedule`'s LUID tie-break (sched.c:2427,
 *   "highest LUID first" = ascending source order forward) and the two loads come out in
 *   statement order = the target order.
 *   NB the wave22 header's claim "splitting `a` regresses 2 slots" only applies to splitting the
 *   FIRST two roles (hint value / division result) - those must stay one multi-set cross-block
 *   variable. Splitting only the TAIL roles is what pays.
 *
 * LOAD-BEARING constructs (do not "simplify"):
 *  1. `spd` - a local holding 0x1000 SET BEFORE the if/else chain, so the constant lives in a
 *     pseudo across the branch: `addiu $a3,$zero,0x1000` in the `blez` slot at 0x8012E3DC and the
 *     `sw $a3` / `addu $v1,$v1,$a3` forms at L8012E410.
 *  2. `a` reused for the D_80126CE0 value AND the division result (multi-set, cross-block) - that
 *     is what puts the quotient in $a0 (`subu $a0,$v0,$v1`) instead of coalescing into $v0.
 *  3. `flags` pinned to $2 (dropping it = 13 off) and `prev` pinned to $5 (dropping it = 6 off).
 *  4. `d` pinned to $2 - see CLUSTER B(b).
 *  5. `e1`/`e2` must be SEPARATE single-set locals - see CLUSTER A.
 *  The `arg0` $6 pin is NOT load-bearing any more (verified: still MATCH without it); it is kept
 *  because it costs nothing and documents the target's `addu $a2,$a0,$zero`.
 */

#include "../shared/ov/func_8012E364__6d96fc6c.h"


#include "../shared/ov/func_8012E470.h"

#include "../shared/ov/func_8012E4C8.h"

#include "../shared/ov/func_8012E504.h"

#include "../shared/ov/func_8012E544.h"

#include "../shared/ov/func_8012E57C.h"


// @class: schedule
// @stuck: none — MATCH
#include "../shared/ov/func_8012E5CC.h"


#include "../shared/ov/func_8012E688.h"




#include "../shared/ov/func_8012E778.h"


#include "../shared/ov/func_8012E88C.h"

#include "../shared/ov/func_8012E8A8.h"

#include "../shared/ov/func_8012E8C4.h"

#include "../shared/ov/func_8012E8E0.h"



// @class: other
// @stuck: none — MATCH (branch-polarity invert: `0x78 != 0` puts compute block as fall-through)

#include "../shared/ov/func_8012E9C0__89747443.h"




// @class: regalloc-order
// @stuck: none — MATCH (93 ins)

/* Blk16 lifted to src/shared/engine_types.h (Phase 22). */

#include "../shared/ov/func_8012EA90.h"


#include "../shared/ov/func_8012EC04.h"

#include "../shared/ov/func_8012EECC.h"

#include "../shared/ov/func_8012EF34.h"

#include "../shared/ov/func_8012EF70.h"


/* §37/§124 asm-label alias: the fleet canon declares this `extern void
 * guess_WorldToScreenFlag(s32 a0);` inside the DEFINE_func_* macros in
 * src/shared/engine_core.h (the one at src/ov_SC01_077/ov_SC01_077_jr_8012ACE0.c:1169
 * comes from DEFINE_func_8012EF70()).  The byte-true body returns s32 and takes
 * TWO pointers, so it conflicts on BOTH the return axis and the arity axis.
 * Aliasing the C name sidesteps both with no header edit and no codegen change.
 * This declaration MUST travel with the body. */

#include "../shared/ov/func_8012EFB8.h"



// @class: other
// @stuck: none — MATCH (33 ins, match_one verified)

#include "../shared/ov/func_8012F038.h"


#include "../shared/ov/func_8012F0BC.h"


// @class: plumbing
// @stuck: none — MATCH (clone of confirmed guess_RotTransSVWithObjMatrix template; passthrough a0)
#include "../shared/ov/func_8012F14C.h"


#include "../shared/ov/func_8012F1A4.h"

#include "../shared/ov/func_8012F214.h"

#include "../shared/ov/func_8012F274.h"

#include "../shared/ov/func_8012F2E8.h"

#include "../shared/ov/func_8012F374.h"



// @class: remat
// @stuck: none — MATCH

#include "../shared/ov/func_8012F40C.h"


#include "../shared/ov/func_8012F49C.h"

#include "../shared/ov/func_8012F568.h"

#include "../shared/ov/func_8012F5F4.h"

#include "../shared/ov/func_8012F68C.h"

#include "../shared/ov/func_8012F75C.h"

#include "../shared/ov/func_8012F7B4.h"


// @class: plumbing
// @stuck: none — MATCH (pending gate)

#include "../shared/ov/func_8012F828__e4c10af4.h"


#include "../shared/ov/func_8012F87C.h"

#include "../shared/ov/func_8012F8C8__cf6e9598.h"


#include "../shared/ov/func_8012F91C.h"

#include "../shared/ov/func_8012F968.h"

#include "../shared/ov/func_8012FB54.h"

#include "../shared/ov/func_8012FC30.h"

#include "../shared/ov/func_8012FCA4.h"

// @class: schedule
// @stuck: none — MATCH (57 ins), byte-exact via rtu_match on the real TU.
// ROOT CAUSE of the prior 3-off "irreducible schedule-steal": the wave-2 draft had the WRONG ARITY for
//   func_80131B14. It cast the call to (int,int) and passed (param_1, 0x1C), which forced `li a1,0x1C` to be
//   func_80131B14's OWN arg. That premise made the beqz-delay `li a1,0x1C` / jal-delay `move a0,s0` look like an
//   un-reorderable {li,move} schedule-steal (calls.c emits a0 first; sched2 keeps LUID; reorg swaps them).
//   THE FIX: func_80131B14 takes ONE arg — ((void(*)(int))func_80131B14)(param_1). Then:
//     - func_80131B14's own delay slot = `move a0,s0` (its a0 arg), and a1 is NOT live across it.
//     - the `li a1,0x1C` in the beqz(0x100) delay slot is the TERMINAL guess_CallActorEventHandler(param_1,0x1C)'s arg, which
//       reorg fill_slots_from_thread shares into the delay slot for the beqz-taken (else) edge FOR FREE, because
//       a1 is dead on the fall-through (1-arg func_80131B14 never reads a1) so there is no resource conflict.
//   No barrier, no register pin, no schedule mutation — the correct arity makes the target schedule fall out
//   of stock gcc-2.7.2 reorg. (Lesson for the cookbook: before conceding a delay-slot "steal" as irreducible,
//   re-derive the CALLEE ARITY from the asm — a spurious extra register arg that is live across the call is what
//   blocks reorg from sharing a downstream constant into a branch delay slot.)


#include "../shared/ov/func_8012FCC4__b0691021.h"



#include "../shared/ov/func_8012FDA8.h"

#include "../shared/ov/func_8012FE70.h"

#include "../shared/ov/func_8012FF00.h"

#include "../shared/ov/func_8012FF4C.h"

#include "../shared/ov/func_8012FF98.h"

#include "../shared/ov/func_8013001C.h"

#include "../shared/ov/func_80130088.h"

#include "../shared/ov/func_801300F4.h"

#include "../shared/ov/func_801301E8.h"

#include "../shared/ov/func_80130278.h"

#include "../shared/ov/func_80130314.h"

#include "../shared/ov/func_80130360.h"

#include "../shared/ov/func_801303A0.h"

#include "../shared/ov/func_801303EC.h"

#include "../shared/ov/func_80130438.h"

#include "../shared/ov/func_80130514.h"

#include "../shared/ov/func_801305CC.h"

#include "../shared/ov/func_80130650.h"

#include "../shared/ov/func_80130740.h"

#include "../shared/ov/func_801307B0.h"

#include "../shared/ov/func_80130858.h"

#include "../shared/ov/func_80130898.h"

#include "../shared/ov/func_801308DC.h"

#include "../shared/ov/func_80130974.h"

#include "../shared/ov/func_80130A18.h"

#include "../shared/ov/func_80130AC4.h"

#include "../shared/ov/func_80130AF0.h"

#include "../shared/ov/func_80130C08.h"

#include "../shared/ov/func_80130D0C__fb79cc41.h"



// @class: regalloc-order
// @stuck: none — MATCH (266/266). Levers: pin pa=$s2 p=$s3, tbl=$s0 (NOT s1v — leave natural so switch-mask lands in $v1); tight-block pins for the table-addr temps `register s32 v1 __asm__("$3"); register s8 *bp __asm__("$2")` force offset=$v1/base=$v0 (else compute-into-dest $s0); inline offset `TABLE + s1v*2` (late) keeps the 2-sll delay-slot dup; 0x60000 reuses `tbl` (not a fresh `e`) so it stays $s0 and materializes after rand().
extern u16 g_PlayerHp;

#include "../shared/ov/func_80130D48__f3dfe4ca.h"


// @class: loop-guard
// @stuck: none — MATCH (88 ins). Keys: duplicate the c!=0/c==0 bodies verbatim (gcc cross-jumps
//   the shared "|=4;goto tail" into L240 on its own); tail dispatch as `if (((s32(*)(s32))guess_DistSqToPlayer)(p) <= 0x8FFF)`
//   (the <= polarity makes the >0x8FFF/0x33-first block the bnez'd else=L298, fall-through = 0x32-first);
//   both AC8 tails cross-jump-merge into the shared L2AC final call. Externs aligned to the file's
//   existing decls for gate-safety: func_80131B14(void) [file line 1486], guess_SetLocalVelocity/guess_DistSqToPlayer
//   canonical (s32) [DEFINE macros], ((s32(*)())guess_PlayActorSound)() no-proto (compatible w/ later 1-arg DEFINE, 2-arg call).


#include "../shared/ov/func_80131170__c33390d3.h"



// @class: struct
// @stuck: none — MATCH (8-byte alignment-1 struct copy → lwl/lwr/swl/swr)

   /* size 8, alignment 1 -> unaligned copy */


#include "../shared/ov/func_801312D0__386a9228.h"



// @class: plumbing
// @stuck: none — MATCH (424/424). Verified TWICE: match_one 424/424 standalone AND 424/424
//   relocation-masked through the REAL src/ov_SC01_077/ov_SC01_077_jr_8012ACE0.c at the
//   func_80131340 slot (L1635) with every DEFINE_ macro expanded (cpp -> cc1 -> maspsx
//   --expand-div -> as, exit 0, zero `conflicting types`).
//
// ---------------------------------------------------------------------------------------
// THE TWO LEVERS THAT CRACKED IT (both byte-proven; do not "clean up"):
//
// (1) `case 0: case 1:` SHARE one block. jtbl_801D8144 (read from the sibling overlay data,
//     asm/ov_SC03_099/data/tail2.data.s @801BCE68) is
//       [0]=0x80131440 [1]=0x80131440 [2]=0x80131634 [3]=0x8013174C [4]=0x801318F4
//     — two entries point at the SAME block. That is the ONLY reason the shared block
//     re-tests `*(u8*)(a0+0xC2) == 0` to gate its vector-init half (gcc-2.7.2 has no VRP,
//     so the switch value is not propagated into the case body).
//
// (2) CROSS-JUMP POLARITY (§5a, the 4-instruction shortfall). The `lh 0x76` / E00-vs-C78
//     if-else appears TWICE (case 3's tail @801318DC and case 4 @80131944). Both arms must
//     be written `if (x <= 0) E00(a0,6); else C78(a0);` — the SAME polarity in BOTH sites.
//     Writing case 3 as the "natural" `if (x > 0) C78 else E00` compiles 4 ins SHORT: gcc
//     merges case 3's ENTIRE tail into case 4's (`j` straight to the shared `lh`).
//     Why (ground-truthed against tools/reference/gcc-2.7.2/jump.c):
//       - jump.c:1969 `find_cross_jump(insn, target, 2, ...)` pairs each `j Lend` with every
//         OTHER jump to Lend (the jump_chain) and merges BACKWARD while
//         `rtx_renumbered_equal_p` holds. The forward walk hits the LOWER address first, so
//         case 3 is always e1 (deleted/redirected) and case 4 is e2 (kept) — hence the
//         surviving .L80131954/.L80131964 bodies physically live in case 4.
//       - With the matching polarity, case 3's FIRST `j` is the E00 body -> it merges into
//         .L80131954, leaving `bgtz -> Lelse; j .L80131954; Lelse:`. Lelse now sits directly
//         after the `j`, so jump.c's conditional-jump-around-an-unconditional-jump transform
//         fires and INVERTS it to `blez -> .L80131954`; the C78 body then merges into
//         .L80131964, giving exactly `blez .L80131954 / j .L80131964`. The two sites are now
//         textually different (blez+j vs bgtz+fallthru), so find_cross_jump stops at the
//         branch and both `lh` blocks survive. That asymmetric-looking output is EMITTED BY
//         symmetric source — the inversion is what creates the asymmetry.
//       - With the opposite polarity in case 3, the C78 body merges FIRST, the inversion
//         fires the other way, and case 3 becomes byte-identical to case 4 -> fully merged.
//     NOTE: the §5a volatile-asm barrier is the WRONG tool here — it would also un-merge the
//     .L80131954/.L80131964 call bodies (+8 ins). The fix is polarity, not a barrier.
//
// OTHER BYTE-PROVEN KEYS:
//   - Two SEPARATE locals for the two guess_LookupIdValue results. Reusing one `temp` lets gcc
//     coalesce it into $a1 for the second call and emits an extra `move a1,v0` up at the
//     FIRST call site (+1 ins, whole-function cascade).
//   - The /3 store block: `*(s32*)(a0+0x14) = (-engData_801A4404)/3;` must come FIRST (before the
//     0x1C/0xC2 stores). Written after them, gcc will not hoist the engData_801A4404 load above
//     `sw zero,0x1C($s0)` and the mult-latency slots fill differently (9 ins reordered).
//   - sp10/18/20/28 are four 8-byte, 2-byte-aligned vectors. `sp28 = sp20` is a DEAD
//     aggregate copy that gcc-2.7.2 KEEPS (no aggregate DSE) — it is load-bearing, not dead
//     code. align(2) < 4 is what makes the copies lwl/lwr + swl/swr (cf. the TU's own `M8`
//     align-1 idiom at L1614, used by func_801312D0 directly above this slot).
//   - Every vector field read is `lhu` -> the fields are u16. Contrast `lh 0xA($s0)`,
//     `lh 0x76($s0)`, `lh 0x12($v0)`, which are genuinely signed (s16 casts).
//   - `func_801319E0(a0)` gets a NOP delay slot, not `addu $a0,$s0,$zero`: cse-2.7.2 deletes
//     the redundant arg copy because $a0 still holds the param at the first call. Declaring
//     it 0-arg to "explain" the nop would be wrong (canonical is 1-arg) — just call it.
//   - `*(s32*)(a0+0x10) = *(s32*)(a0+0x10) * 15 / 16;` -> (x<<4)-x then the bgez/+0xF/sra-4
//     signed-div-by-16 fixup. `>>4` would drop the fixup.
//   - guess_HandleActorEventDefault is 2-arg here — (a0, engData_801A4400); a1 is reloaded from the global before
//     all 5 of its call sites (the value is NOT cached in a callee reg: gcc-2.7.2's cse is
//     extended-basic-block-local, so each join point reloads).
//
// DECL RECONCILE (§17a-1) — the TU declares these at FILE scope BEFORE this slot (L1635),
// so they are HARD `conflicting types` if redeclared differently. Sigs below are byte-copies
// of the canonical set; where the canonical return is `void` but the asm USES $v0, the read
// is done with a call-site cast (the codebase's own idiom, engine_core.h L17026) — which is
// codegen-neutral:
//   - func_8012CBF4 / func_8012CBA4 / func_8012CC64: canonical `void`, $v0 used -> cast.
//   - func_80131E00: canonical takes `struct S80131E00 *` -> declared K&R no-proto here
//     (compatible with the prototyped decl at L1250; params are promotion-safe: ptr + s32),
//     matching the TU's own precedent `extern void guess_CallActorEventHandler();` at L1189.
//   - guess_ClearVelocityAndSetGravity / func_8012CC64 / func_8012CEB0 / func_8012DBD0 / func_8012CBF4 are
//     DEFINE_-instantiated ABOVE this slot — the decls here are exact-identical
//     redeclarations (legal C), not new sigs.
//   - guess_LookupIdValue is declared 2-arg `(int,int)`, mirroring func_801312D0's already-matched
//     block-scope decl at L1619 (the engine_core canonical 1-arg form is the stale one).

#include "../shared/ov/func_80131340__0021791e.h"


#include "../shared/ov/func_801319E0.h"



/* guess_StartActorSequenceById — MATCH (37/37).
 * Keys:
 *  - guess_LookupIdValue is the TU's 2-arg canonical `(int,int)` and the SECOND arg is the
 *    incoming `a1` (kind). $a1 already holds it, so the call costs no arg-setup insn --
 *    but the extra arg ref is what breaks the sched2 prologue save-order tie so
 *    `sw $s0` schedules before `sw $ra` (cookbook §52a RC-3 / sched.md S7). Without it
 *    the pair comes out ra-then-s0 (2 mismatches); the `const`-load form of RC-3 fixes
 *    the tie but OVER-frees (the `lw $a0` hoists above both saves, 3 mismatches).
 *  - Declaration is BLOCK-SCOPE on purpose, mirroring func_801312D0 (TU L1619) and
 *    func_80131340 (TU L1822): the later DEFINE_func_80131AC8() re-declares
 *    guess_LookupIdValue with the stale 1-arg engine_core canonical, so a file-scope 2-arg
 *    decl here is a hard `conflicting types` (cc1 rc=33).
 *  - guess_StartActorSequence is the TU's file-scope canonical (L280) `(s32, void *)`; `p` rides in
 *    $a1 from the return of guess_LookupIdValue, so no move is emitted.
 */
#include "../shared/ov/func_80131A34.h"


#include "../shared/ov/func_80131AC8.h"

// @class: regalloc-order
// @stuck: none — MATCH (89 ins). Reconcile: TU canonical decl is `void func_80131B14(void)`
//   (ov_SC01_077_a.c L1676/L1756; callers cast to (void(*)(int)) when passing p), so the def MUST be
//   (void) or cc1 hard-errors `conflicting types` (exit 33). §42c lever #6: capture incoming $a0 into a
//   NORMAL pseudo (`register u8 *a0v __asm__("$4"); u8 *p = a0v;`) so p gets a callee-saved home ($s0).
//   guess_UpdateActorModelMatrix/guess_ClearVelocityAndSetGravity are file-scope DEFINE'd here (split L740/L744) as void(s32) — do NOT redeclare;
//   the (void(*)(void*)) cast on the bare name is byte-neutral. Body keys: e(0x5E) as s32 not u8 (kills the
//   compare-time andi 0xff); f76 dual-width via per-access casts (lhu in the decrement, lh in the <=0 compare);
//   the p->f20 reload split into TWO separate temps so the 2nd load takes $v0 not $v1.

#include "../shared/ov/func_80131B14__f2d1d0c2.h"



#include "../shared/ov/func_80131C78.h"


/* guess_CallActorEventHandler — RECONCILE (§37/§124 asm-label alias)
 *
 * Declaration-environment conflict, NOT a body problem:
 *   The TU's DEFINE_func_80131C78() expansion (jr_8012ACE0.c L2232) and the later
 *   DEFINE_func_80131D68() expansion (L2250) each emit the canonical
 *       extern void guess_CallActorEventHandler(int a0, int a1);
 *   (src/shared/engine_core.h, e.g. L1961/L4131). The byte-correct body is
 *   `s32 f(int)` — it disagrees on BOTH the return axis (s32 vs void) and the
 *   arity axis (1 vs 2), so it collides with the macro-emitted declaration on
 *   either side of the slot. Escape 1 (conform + cast at use) cannot apply: the
 *   conflict is on the DEFINED symbol itself.
 *
 * Fix: define under the C name aF80131CA8 with __asm__("guess_CallActorEventHandler") so the
 * C-level name never meets the canonical declaration, while the emitted symbol
 * is unchanged. Codegen-neutral — match_one still prints MATCH (19/19).
 * This declaration MUST travel with the body.
 *
 * guess_LookupIdValue is declared here 1-arg s32, matching the engine_core canonical
 * at engine_core.h L6563; it does not collide anywhere in this TU (verified by
 * a full preprocess+cc1 of the spliced TU: diagnostic-free apart from
 * pre-existing warnings).
 */

#include "../shared/ov/func_80131CA8.h"




/* guess_LookupIdValue — table lookup: walk (key, value) pairs; key 0xD chains to the
 * next table via value; key == wanted returns value; key 0 terminates.
 *
 * The __asm__ inside the body is a matching pin, not logic. It does two things
 * gcc-2.7.2 -O2 needs in order to reproduce the target's preheader exactly:
 *   1. "0"(0xD) forces the 0xD compare constant to be materialised HERE
 *      (`addiu $v1,$zero,0xD`) instead of being loop-hoisted, which places it
 *      AFTER the preheader load and drops the load-delay nop at the loop head.
 *   2. the "memory" clobber stops CSE folding the preheader re-read of a0[0]
 *      into the guard's read (that CSE costs the second `lw $v0,0x0($a0)`).
 * The asm body is empty, so it emits no instruction of its own.
 *
 * RECONCILE (§37/§124 asm-label alias) — the gate error was
 *   jr_8012ACE0.c:2248 conflicting types for guess_LookupIdValue || :2164 previous declaration
 * :2164 is `DEFINE_func_80131AC8()`, whose expansion (src/shared/engine_core.h:6563)
 * carries the STALE 1-arg engine-core canonical `extern s32 guess_LookupIdValue(s32 a0);`.
 * That prototype is wrong for this function (the TU's own call sites at L1780/L1903/
 * L2147 all declare and call the real 2-arg form `int guess_LookupIdValue(int, int)`), but
 * it is file-visible before the splice point, so a file-scope definition with the true
 * signature is a hard `conflicting types` (arity AND param type). Conforming the
 * definition to the 1-arg prototype is impossible without changing codegen, and the
 * §42 `register s32 a1 __asm__("$5")` route would still leave the param-type mismatch
 * on a0 (s32 vs s32*). So the definition is given a different C identifier and pinned
 * to the real symbol with an asm label: no declaration ever collides, the emitted
 * label is still `guess_LookupIdValue`, and the callers' `jal guess_LookupIdValue` binds to it.
 * Zero header edits; body byte-identical (match_one: MATCH, 29 ins).
 */
#include "../shared/ov/func_80131CF4.h"


#include "../shared/ov/func_80131D68.h"

#include "../shared/ov/func_80131E00__aad4b1b2.h"


#include "../shared/ov/func_80131E38.h"

#include "../shared/ov/func_80131E7C.h"

#define SHARED_FN func_80131EE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


extern void (*D_8017F7A0[])(void);

#include "../shared/ov/func_80131EEC__a9db33dc.h"

#include "../shared/ov/func_80131F28__d9a7b66a.h"

#include "../shared/ov/func_80131F64__568e59f5.h"

#include "../shared/ov/func_80131FA0__e22a1664.h"

#include "../shared/ov/func_80131FDC__2799831e.h"

/* §37 asm-label aliases: D_8017F7A0 is declared in this TU as `void (*[])(void)`
 * (func_80131EEC's dispatch table) — a conflicting type. The 20-byte-stride view
 * below is this function's own. D_8017F7A4 == D_8017F7A0 + 4 is a SEPARATE
 * per-overlay symbol and is referenced BY NAME, never as base+literal (§84). */

#include "../shared/ov/func_80132018__d875a8f9.h"


#define SHARED_FN func_801320D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: plumbing
// @stuck: none — MATCH expected; simple if/else, param saved in $s0 across call

#include "../shared/ov/func_801320D8__99a35ab4.h"



#include "../shared/ov/func_80132144__e8e9c8db.h"




// @class: plumbing
// @stuck: none — MATCH expected; simple if/else, param saved in $s0 across call

#include "../shared/ov/func_801321B0__c34d9d19.h"



// @class: plumbing
// @stuck: none — MATCH expected; simple if/else, param saved in $s0 across call

#include "../shared/ov/func_8013221C__6e5d0a2d.h"


#include "../shared/ov/func_80132288.h"

#include "../shared/ov/func_8013240C.h"

#include "../shared/ov/func_801325B8.h"

#define SHARED_FN func_8013277C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80132784.h"

#include "../shared/ov/func_80132DC4.h"

#include "../shared/ov/func_80132E6C.h"

#include "../shared/ov/func_80132EC4.h"

#include "../shared/ov/func_80132EF4.h"


/* func_80132F40 — ov_SC01_077 (jr_8012ACE0 region), 72 ins, -O2.  *** MATCH ***
 *
 * Verified:
 *   python3 tools/match_one.py func_80132F40 --c scratch:near6/wave23/func_80132F40.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_8012ACE0
 *   -> MATCH (72 ins)
 *
 * ---------------------------------------------------------------------------
 * WHAT THE WAVE-22 SEED GOT WRONG (the 6-mismatch plateau, and why s32 "cost 3")
 * ---------------------------------------------------------------------------
 * The seed's note blamed the `addiu $s3,$sp,0x10` hoist on a *whole-function CSE
 * fork keyed on s16-vs-s32 w/h*, and concluded the s32 world was unreachable.
 * Both halves of that are wrong, and the real mechanism is a reusable idiom.
 *
 * The hoisted register is the block-move source-address pseudo (reg 83 =
 * `(plus fp 16)`, created by expand for `v[1] = v[0]`).  Whether it survives is
 * decided by ONE thing: does CSE's *extended basic block* still contain it when
 * CSE reaches the two `&v[0]` call arguments?
 *
 *   cse.c:cse_end_of_basic_block scans `while (p && GET_CODE (p) != CODE_LABEL)`.
 *   It can walk PAST a conditional jump only via
 *     - follow_jumps  : target label preceded by a BARRIER, LABEL_NUSES == 1, or
 *     - skip_blocks   : "branch around a block", no labels inside  (-O2 sets both)
 *   and it BREAKS EARLY on
 *     `if (! after_loop && NOTE_LINE_NUMBER (p) == NOTE_INSN_LOOP_END) break;`
 *
 * With s16 w the min block stayed a *diamond* (jump.c's `if(..) x=a; else x=b;`
 * -> `x=b; if(..) x=a;` at jump.c:699 is blocked when the moved insn carries a
 * REG_EQUAL note — the sign_extend note from the sll/sra pair).  The diamond's
 * BARRIER + join label ended CSE's block before the calls, so `&v[0]` was
 * recomputed at each site.  With s32 w the diamond was flattened in jump1, and
 * skip_blocks then walked CSE straight through to both call sites -> reg 83 was
 * substituted, went live across a call, and took a 5th callee-saved register.
 * So the fork was never about the *type* — it was about the CFG shape at CSE.
 *
 * ---------------------------------------------------------------------------
 * THE NEW LEVER  (cookbook candidate: "zero-instruction CSE path cut")
 * ---------------------------------------------------------------------------
 * `do { } while (0);` emits NOTE_INSN_LOOP_BEG/CONT/END and ZERO instructions.
 * A NOTE_INSN_LOOP_END is exactly what cse1 (after_loop == 0) breaks its
 * extended basic block on.  Dropping one between the struct copy and the call
 * sites cuts the path, kills the hoist, and costs nothing:  73 ins -> 70 ins.
 * (Measured: without it this same file is 75 ins / 58 mismatched.)
 * It is *not* an ordering/pressure hack — 1..8 empty `__asm__ __volatile__("")`
 * barriers, which lengthen live ranges but emit no LOOP notes, changed the hoist
 * by exactly nothing, which refutes the global.c allocno-priority explanation.
 *
 * ---------------------------------------------------------------------------
 * THE MIN BLOCK (idx 37..44)
 * ---------------------------------------------------------------------------
 *      lh   $v1,8($v0)      w        (both loads are SImode sign_extend -> `lh`)
 *      lh   $v0,0xA($v0)    h        (reuses the dying pointer's $v0)
 *      nop                           (load-delay; nothing schedulable)
 *      addu $a0,$v0,$zero   hh = h   (a REAL source-level carrier)
 *      slt  $v0,$v0,$v1     c = h<w  (reuses $v0 because hh now carries h)
 *      beqz $v0,.L80132FF4
 *       addu $s2,$v1,$zero  m = w    (else-arm, moved by jump.c:699 in jump2)
 *      addu $s2,$a0,$zero   m = hh
 *
 * Three locals legitimately share $v0 back-to-back — p dies at h's load, h dies
 * at the slt (hh carries its value), c is born there.  That chain is what makes
 * `slt $v0,$v0,$v1` possible and is why the carrier is mandatory: with h and c
 * on $2 but NO carrier, gcc emits `addu $s2,$v0,$zero` after the slt has already
 * clobbered $v0 — silently wrong code.  Do not remove `hh`.
 *
 * The carrier must be a *pinned* hard register: as a plain pseudo, cse2 (which
 * runs with after_loop == 1 and therefore ignores the LOOP_END) canonicalises it
 * back to h via canon_reg and flow deletes the copy (measured: 71 ins).
 *
 * Ablations (each measured with match_one):
 *   drop the do{}while(0) -> 75 ins / 58     drop `p`  pin -> 71 ins / 40
 *   drop `h`  pin         -> 71 ins / 33     drop `c`  pin -> 70 ins / 36
 *   drop `hh` pin         -> 71 ins / 32     drop `q`  pin -> 72 ins / 12
 *   adding a `w`->$3 pin or an `m`->$18 pin -> still MATCH (so both are omitted)
 *
 * Canonical decls (wave22_targets.json sig_hints) verbatim; D_80126BE0 is
 * declared exactly as the 20+ sibling TUs already declare it.
 */
#include "../shared/ov/func_80132F40.h"


#include "../shared/ov/func_80133060.h"


#include "../shared/ov/func_801330E0.h"



/* 32-byte opaque block: drives gcc's movstrsi block-move (4x lw / 4x sw, cookbook
 * struct-fold) instead of 8 serial lw/sw pairs. Locally named (engine_types.h's
 * identical `Blk32` is an anonymous-tag typedef -> a same-name redefinition here
 * is a C89 error in the real TU). */


#include "../shared/ov/func_80133298.h"


#include "../shared/ov/func_8013339C.h"

#include "../shared/ov/func_8013361C.h"


// @class: plumbing
// @stuck: none — MATCH

#include "../shared/ov/func_801336E8__d1d2a178.h"

#include "../shared/ov/func_8013373C__b30912db.h"


// @class: regalloc-order
#include "common.h"



#include "../shared/ov/func_80133784__bcb91966.h"





#include "../shared/ov/func_80133AB0__49df14d8.h"



#include "../shared/ov/func_80133CD4__de6ea26c.h"





#include "../shared/ov/func_80134310.h"


#include "../shared/ov/func_8013435C.h"

// @class: schedule
// @stuck: none — MATCH (83 ins, relocation-masked)



#include "../shared/ov/func_801343C4__b50a7edb.h"



// @class: schedule


#include "../shared/ov/func_80134510__3870517c.h"



// @class: regalloc-order
// @stuck: 26-mismatch near-miss (structure fully matches: while-loop test-first via j-to-bottom-test, s0=puVar7/s1=cnt/s2=scan/s3=iVar8/s4=iVar9/s5=uVar3/s6=uVar10, a1=param/a0=cc/a3=0x8000 pinned, both range-persist copies present, mult+GPU-index+call all byte-correct). Residual = 4 instances of ONE gcc-2.7.2 regalloc/copy-prop tie-break: target computes a preserved-then-masked value in $v0 and reads $v0 for the mask (`subu $v0; addu $persist,$v0; andi $v0,$v0`), gcc here reads the persist reg (`andi $v0,$t0`). (1) range-check-1 andi reads $t0 not $v0; (2) range-check-2 andi reads $a0 not $v0; (3) `hi=uVar1&0x8000` folds into $a0 — target computes in $v0 + copies to $a0 in the branch-delay (same-block copy, gcc coalesces mine); (4) loop-test `cnt&0xffff` folds to direct `andi $v0,$s1` — target copies `addu $v0,$s1` first. Splitting the value into compare-temp + persist-var produces the copy but gcc forward-propagates the copy DEST into the mask; persist-after-compare kills the copy; explicit `register __asm__` pins fold the whole expr chain into the pinned reg; `=r/0` barriers force bad materialization. Also minor: while-loop header-copy adds a `beqz s1` entry guard vs target `j`, and a2/a3 call-arg setup order. Permuter can't run (register __asm__ pins rejected by pycparser). Genuinely compiler-internal — hand-finish or accept as ceiling.


#include "../shared/ov/func_801345F8__93b40c3b.h"



// @class: regalloc-order
// @stuck: none — MATCH (162 ins). iv pinned to $4 (a0) forces move+delay-slot negu; divisor-temp forces divisor-first schedule (load-delay nop). Globals declared pointer-typed (SVec_801347A0*/s16*) so %lo folds per-use instead of &sym address-CSE into callee regs.
#include "common.h"






#include "../shared/ov/func_801347A0__af5381fb.h"



#include "../shared/ov/func_80134A28.h"


#include "../shared/ov/func_80134A74__38c10a1a.h"


// @class: regalloc-order
// @try: variant B — direct pins m=$s5($21), c=$s6($22)


#include "../shared/ov/func_80134C20__b2c5a2f9.h"



#include "../shared/ov/func_80134FB8.h"

// @class: plumbing
// @stuck: MATCH (89 ins). To BANK: retype engData_8017F19C + engData_8017F198 (u8 -> s16*) in sibling func_80135168's externs (src/ov_SC01_077/ov_SC01_077_a.c ~L1879); they hold pointers double-referenced across a call, so only a 4-byte/pointer decl folds %lo (u8 &-cast CSE's the address into a saved reg). Retype is byte-NEUTRAL for the sibling (verified: identical objdump bytes u8 vs s16*).




#include "../shared/ov/func_80135004__0f8f8d0b.h"




// @class: schedule
// @stuck: none — MATCH (62 ins, relocation-masked)

#include "../shared/ov/func_80135168__bad0a585.h"




/* func_80135260 — "is <target> reachable/hittable" gate (136 ins, ov_SC01_077 jr_8012ACE0).
 *
 * Sibling of the already-banked func_80135D20 (src/ov_SC03_099/ov_SC03_099_jr_80135D20.c L659+):
 * same func_80135480 switch (jtbl_801D8158, cases 0..4, default falls through with p/flag/q
 * UNINITIALISED — reproduced by leaving the switch without a default), same peeled-probe +
 * rotated list loop, different `elsepath`.
 *
 * Load-bearing details (all byte-proven by ablation against match_one):
 *  - func_80135480 is DEFINED later in this same TU (L3261) returning s16. Calling it through an
 *    `s32 (*)(...)` cast is REQUIRED: the target does NOT re-extend the callee result before the
 *    switch (`addu $v1,$v0,$zero` only); a plain s16-returning call costs an extra `sll/sra 16`.
 *    The cast is call-site-local, so func_80135480's own definition is untouched (no //@EDIT).
 *  - engData_8017F198 / engData_8017F19C / engData_8017F1A4 MUST be declared as 4-byte POINTERS
 *    (`extern u16 *D_801870Bx;`), not the canonical `extern u8` + `(*(u16**)&sym)` cast. With the
 *    u8 form gcc CSEs `&sym` into two callee-saved regs ($s1/$s5), which costs a 7th saved
 *    register ($s6 for arg3) and 3 extra instructions. This is exactly the retype already
 *    documented in this TU's @stuck note at L3127. The decls are BLOCK-SCOPE-compatible with the
 *    TU's other `extern u8 engData_8017F198;` bodies (the TU already mixes both forms: L2461 vs L2587).
 *  - `u8 dead[56];` is a DEAD local that only sets the frame: without it the frame is 0x30, the
 *    target's is 0x68 (gcc-2.7.2 assign_stack_local runs at expand time, so an unreferenced
 *    aggregate still owns its slot). Body bytes are already exact at 136/136 without it — the 16
 *    residual diffs are purely the sp/save-slot immediates.
 *  - explicit goto layout (loop / hit / body / elsepath) reproduces the target's block ORDER: the
 *    `hit` block sits physically between the loop test and the loop body, and its leading
 *    `move a0,flag` gets copied into all four branch delay slots.
 *  - the two D_801870xx compare fields are read `lhu` -> u16; the func_80134A74 args are `(s16)`
 *    casts of those u16 lvalues (combine folds the fresh ones into `lh`, and sll/sra the one that
 *    is still live in $a1 from the 0xFF80 compare).
 *  - func_80135D20's §5a cross-jump barrier is NOT needed here (ablated: MATCH either way).
 */

#include "../shared/ov/func_80135260__5a2e0670.h"


/* func_80135480 — cull + coordinate-transform emitter (258 ins, ov_SC01_077 split _a, ×134 family).
 *
 * NOT a §43 s16-param giant. Params are (void*, s32, s16*, s16*); the sole `sll/sra 16` is the s16
 * RETURN narrowing on $s3 (result), not an in-place arg-reg narrow. So §43's K&R-s16-param map does
 * not apply here — no //@EDIT, no ec_edit. func_80135480 has NO ambient prototype/caller anywhere in
 * src/include, so the s16 return type is free (no void->s32 flip, no engine_core.h edit).
 *
 * THE CRACK (residual class = §31 regalloc/schedule, RC-4/RC-2 in gcc-2.7.2-map/regalloc.md):
 * the two output buffers engData_8017F198 / engData_8017F19C are written through a pointer in each of the two
 * return tails (mode!=0 and mode==0). A single function-scope `s16 *tmp` reused across both tails is a
 * GLOBAL allocno (used in 2 blocks, dies 4x) -> forced onto one hard reg ($a1), which is WRONG and also
 * perturbs the switch's first-`beq` delay-slot fill (extra nop). The target instead allocates each
 * store-group's pointer as a LOCAL-ALLOC pseudo (set once, used 3x, dies once, single block) that picks
 * the lowest-free scratch over its OWN window:
 *     mode!=0 tail:  p_AC -> $v1,  p_B0 -> $v1 (reused, $v0 = the load temp)
 *     mode==0 tail:  p_AC -> $v1,  p_B0 -> $a0 (the sub-scratch occupies $v1, so $v1 is unavailable)
 * Reproduced by giving each of the four store-groups its OWN block-scoped pointer. With the tail
 * allocation correct, the whole schedule (incl. the beq delay slot) re-derives to byte-identical.
 * No register pins (§17 caveat: don't pin $v1 — the target reuses it for the cull; a pin cascades
 * per RC-5). NOTE: the block-scope `s16 *p` intentionally shadows the function-scope `s32 p` (the
 * case-0x20000000 pointer base); scopes never overlap — legal and byte-verified.
 *
 * Zero file-scope footprint (block-scoped typedefs + externs; engData_8017F198/B0 read via the ambient
 * `extern u8` + `*(s16**)&` §30 anon-cast, matching neighbor func_80135168) -> ×134-clean for
 * family_sweep --edit-remap with no cc1 crash.
 *
 * VERIFIED: tools/rtu_match.py func_80135480 --split ov_SC01_077_a  ->  MATCH (258 ins), 3x stable.
 */
#include "../shared/ov/func_80135480__ddef201b.h"
