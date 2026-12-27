#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(Entry_tag *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern u16 D_80078EA6;
extern u16 g_PlayerHp;
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
extern u16 D_801270C0;
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
s32 func_80029AAC();
void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC(void);
s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetStep(void *a0, s16 a1);
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);
void func_8014706C(Unkstruct_80126B58 *arg0);
void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
void func_80170B90(Unkstruct_80126B58 *a0);
void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern s16 D_80126B36;

void func_80174684(void *);

#include "../shared/ov/func_801734BC.h"

#define SHARED_FN func_80173544
#define SHARED_SLOT D_8018A100
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80173580.h"

#include "../shared/ov/func_801735B8.h"

#include "../shared/ov/func_801735EC.h"

#include "../shared/ov/func_80173648.h"

#define SHARED_FN func_801736A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801736B0.h"

#define SHARED_FN func_801736FC
#define SHARED_SLOT D_8018A114
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80173738.h"

#include "../shared/ov/func_80173770.h"

#define SHARED_FN func_801737B0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801737B8.h"

#define SHARED_FN func_801737E8
#define SHARED_SLOT D_8018A120
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80173824.h"

/* func_8017385C — overlay ov_SC01_077 shared core */
#include "../shared/ov/func_8017385C.h"

#define SHARED_FN func_801738D4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801738DC.h"

#define SHARED_FN func_8017390C
#define SHARED_SLOT D_8018A12C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80173948.h"

#include "../shared/ov/func_80173980.h"

#include "../shared/ov/func_801739D8.h"

#define SHARED_FN func_80173A20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80173A28.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#include "../shared/ov/func_80173A60.h"

#define SHARED_FN func_80173B4C
#define SHARED_SLOT D_8018A13C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80173B88.h"

#include "../shared/ov/func_80173BC0.h"


#define SHARED_FN func_80173C64
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN

#include "../shared/ov/func_80173CB4.h"


// @class: schedule
// @unstuck(P36): none — MATCH (55 ins). Levers: pin param_1->$s0 ($16) + a register ptr &D_80127508->$s1 ($17)
//   kept across the first block (reused for the !=0 test and the +4 arg); guess_GetTextWindowResult(*(s0+0x198))
//   reuses the outer-test $a0 load as its arg; and DUPLICATE guess_SetAnimScript()+func_80171A1C() into BOTH
//   if/else arms (don't factor to a shared tail) -- gcc cross-jump-merges the two jals+epilogue but keeps
//   each arm's arg-setup, because the *(s0+0x198)=0 store lands in the !=0 arm's `j` delay slot and breaks
//   the suffix identity right before the merge point.

#include "../shared/ov/func_80173E1C.h"

// @class: other
// @unstuck(P36): switch dispatch tree — verifying gcc -O2 emits 0x79-first balanced tree

#include "../shared/ov/func_80173EF8.h"

#include "../shared/ov/func_80174158.h"

#include "../shared/ov/func_80174188.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (3 jal stubs + two 0xA00000 global stores reusing one lui)

#include "../shared/ov/func_801741A8.h"

#include "../shared/ov/func_801741EC.h"

#define SHARED_FN func_80174274
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017427C.h"

#define SHARED_FN func_801742A4
#define SHARED_SLOT D_8018A15C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801742E0.h"

#include "../shared/ov/func_80174318.h"

#define SHARED_FN func_80174354
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017435C.h"

#define SHARED_FN func_80174384
#define SHARED_SLOT D_8018A168
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801743C0.h"

#include "../shared/ov/func_801743F0.h"

#define SHARED_FN func_80174430
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80174438.h"

#define SHARED_FN func_80174474
#define SHARED_SLOT D_8018A174
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801744B0.h"

#include "../shared/ov/func_801744E0.h"

#define SHARED_FN func_80174524
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017452C.h"

#include "../shared/ov/func_80174554.h"

#include "../shared/ov/func_80174584.h"

#include "../shared/ov/func_801745AC.h"

#include "../shared/ov/func_801745DC.h"

#include "../shared/ov/func_80174604.h"

#include "../shared/ov/func_80174630.h"

#include "../shared/ov/func_80174650.h"

#include "../shared/ov/func_80174674.h"

#include "../shared/ov/func_80174684.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (straight stub: two calls, fn-ptr args + 0x1000000 immediate)

#include "../shared/ov/func_801746A4.h"

#include "../shared/ov/func_801746DC.h"

#include "../shared/ov/func_80174714.h"

#include "../shared/ov/func_80174754.h"

#include "../shared/ov/func_80174764.h"

#include "../shared/ov/func_80174774.h"

#include "../shared/ov/func_80174784.h"

#define SHARED_FN func_801747AC
#include "../shared/ov/cls_2e1be8624a8c.h"
#undef SHARED_FN

#define SHARED_FN func_801747CC
#define SHARED_SLOT D_8018A180
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80174808
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN

#define SHARED_FN func_8017481C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80174824.h"

#include "../shared/ov/func_8017484C.h"

#define SHARED_FN func_80174888
#define SHARED_SLOT D_8018A188
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801748C4.h"

#define SHARED_FN func_801748E4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801748EC.h"

#define SHARED_FN func_8017496C
#define SHARED_SLOT D_8018A190
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801749A8.h"

// @class: schedule
// @unstuck(P36): none — MATCH (105 ins). Keys: (1) single-buffer struct for the RotMatrixZYX/guess_RotTransSVWithMatrix
//   out-params (local_2c..local_14 are fields of ONE stack buffer, not separate scalars — else gcc
//   DCEs the unread ones + overlaps the buffer -> wrong 0x40 frame); (2) $s2/$s1 pins for iVar5/iVar4
//   (call-crossing saved regs); (3) load guess_g_PlayerPosZ as RAW u16 (lhu) with (s16) sext at each USE —
//   this defeats gcc's lhu+sext->lh combine fold so the target's lhu+sll+sra reappears; (4) inline
//   `iVar5 = (s16)guess_g_PlayerPosX` into the f48 expression so the f28 operand load schedules first.

#include "../shared/ov/func_801749C8.h"

#include "../shared/ov/func_80174B6C.h"

#include "../shared/ov/func_80174BBC.h"

// @class: struct
// @unstuck(P36): none — MATCH (27 ins) via func-ptr array fold extern void(*engData_80182280[])()

#include "../shared/ov/func_80174BF4.h"

#include "../shared/ov/func_80174C60.h"

#include "../shared/ov/func_80174C80.h"

#include "../shared/ov/func_80174CB0.h"

#include "../shared/ov/func_80174E9C.h"

#define SHARED_FN func_80174ED4
#include "../shared/ov/cls_2146c321436c.h"
#undef SHARED_FN

#include "../shared/ov/func_80174EF0.h"

#define SHARED_FN func_80174F28
#define SHARED_SLOT D_8018A19C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80174F64.h"

#include "../shared/ov/func_80174FBC.h"

#include "../shared/ov/func_80175014.h"

#define SHARED_FN func_8017509C
#include "../shared/ov/cls_d229cf679613.h"
#undef SHARED_FN

#include "../shared/ov/func_80175114.h"

#include "../shared/ov/func_80175150.h"

#include "../shared/ov/func_80175184.h"

#include "../shared/ov/func_801751D8.h"

// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table indexed by D_80078EC0-1; param preserved in $s0 across 1st call)

/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x3C, ov_SC01_077 objdump */
#include "../shared/ov/func_80175218.h"

// @class: struct
// @unstuck(P36): none — MATCH
//
// Indexed fn-ptr table call. Writing engData_801822B0[D_80078EC0 - 1]() lets gcc reassociate
// (x-1)*4 -> x*4 - 4 and fold the -4 into the lw displacement (lw -4($at)), dropping the
// `addiu -1`. The target keeps `addiu $v0,$v0,-1; sll $v0,2` separate then folds %lo at
// offset 0. The fix: integer address arithmetic with an explicit << 2 on (x-1):
//   (s32)base + ((x - 1) << 2)  -> keeps (x-1) live in the index reg, folds %lo(base) into lw.

#include "common.h"

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x48, ov_SC01_077 objdump */
#include "../shared/ov/func_80175268.h"

#include "../shared/ov/func_801752BC.h"

#include "../shared/ov/func_80175308.h"

// @class: remat
// @unstuck(P36): none — MATCH
#include "../shared/ov/func_80175414.h"

#include "../shared/ov/func_80175454.h"

#include "../shared/ov/func_80175494.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (37 ins, relocation-masked proxy)

#include "../shared/ov/func_801754A8.h"


// @class: struct
// @unstuck(P36): none — MATCH expected. fn-ptr-table dispatch: byte at param+1 indexes D_8018A314[] declared extern void(*[])() so %lo folds into the lw of the fn-ptr; dispatched call takes no args (no $a0 setup before jalr), then three plain jal tail calls.
#include "common.h"

#define SHARED_FN func_8017553C
#define SHARED_SLOT D_8018A314
#include "../shared/ov/dispatch_unk1_then_update.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80175590.h"

#include "../shared/ov/func_80175624.h"

#include "../shared/ov/func_80175668.h"

#define SHARED_FN func_80175690
#define SHARED_SLOT D_8018A320
#include "../shared/ov/dispatch_unk1_then_update.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801756E4.h"

#define SHARED_FN func_80175798
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801757A0.h"

#include "../shared/ov/func_801757E0.h"

#include "common.h"

/* func_80175820 — twin of the byte-matched func_801759D8 / func_801758FC in this same TU
 * (ov_SC01_077_jr_801734BC).  Same three-part body, different slot:
 *   part 1 tag word = ptr[2]        (0x8 vs 0x4 / 0xC)
 *   part 2 head ptr = guess_g_HudState+0x18 (== D_8011F7C0)
 *   part 3 tail ptr = guess_g_HudState+0x20 (== D_8011F7C8)
 * The two __asm__ memory fences are what keep the three parts from CSE-ing their
 * base addresses together (parts 1/2 stay absolute lui/%lo + idx*4; part 3 keeps the
 * shared `la $v1,guess_g_HudState` + 0x18/0x20 displacements).
 */

   /* size 0x14 */
    /* size 0x0C */

#include "../shared/ov/func_80175820.h"


#include "../shared/ov/func_801758FC.h"



   /* size 0x14 */
    /* size 0x0C */

#include "../shared/ov/func_801759D8.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (188/188), symcheck SYMS-OK (22 symbols)
//
// func_80175AB8 — ov_SC01_077 h_seq exemplar (188 ins, ×138 members).
// Zero file-scope footprint (§28/§43): typedef + every extern is block-scoped so the body
// lifts as one unit for dedup_propagate / family_sweep.
//
// FOUR byte-proven levers found here (all newly measured this session, closeness 15 -> 0):
//
//  L1  base-pointer opacity WITHOUT killing the birthing boost (sched.c birthing_insn_p).
//      $s2 must hold &guess_g_HudPlayerRecord while `arr = base - 0x48` stays a SEPARATE addiu, so the
//      symbol must not constant-fold.  The obvious fence `__asm__("" : "=r"(base) : "0"(base))`
//      works but sets `base` TWICE => reg_n_sets[base]==2 => birthing_insn_p() returns 0 =>
//      adjust_priority() skips the max_priority boost => the `la` is scheduled at the very top
//      instead of after `sll $s3,$v0,2`.  Fix: fence a SINGLE-set pseudo —
//          __asm__("" : "=r"(base) : "0"(&guess_g_HudPlayerRecord));
//      `base` is now set once (by the asm) and the address temp once (by the `la`), so BOTH keep
//      the birthing boost and land where the target puts them.  (15 -> 5 mismatches.)
//
//  L2  a volatile STORE is a memory barrier that register moves may cross; a
//      `__asm__ __volatile__("" ::: "memory")` is a FULL barrier that they may not.
//      sched.c's ASM_OPERANDS case adds a dependence on every reg's last set/use for a volatile
//      asm, so the memory fence pinned `sw $s1,0x18($s4)` BEFORE the call's `addu $a0,$s1,$zero`.
//      Writing the store as `*(volatile u32 *)&slot[6] = ...` keeps the store anchored (dropping
//      the fence entirely let it sink 11 slots) while letting the arg move hoist past it.
//      (5 -> 3 mismatches.)  The SECOND memory fence (before guess_SjisToGlyphCodes) is still required.
//
//  L3  local-alloc.c block_alloc ties operand 0 to the first input operand that DIES
//      (combine_regs).  `sum = r1 + r2` therefore inherits r1's quantity — and r1 crosses a call,
//      so the whole quantity is forced call-preserved ($s0) and the `move $5,ext` copy-suggestion
//      is ignored.  Neither variable reuse nor an extra post-addu use of r1 breaks the tie
//      (sched1 runs first and re-sinks the use).  A pin whose live range crosses no call does:
//          register s32 sum __asm__("$5");
//      (§44-correction: a pin that does not span a `jal` is ×N-safe.)  (3 -> 2 mismatches.)
//
//  L4  pinning `sum` to $a1 makes gcc emit it before the $a0 arg move; pinning the $a0 arg too
//      (`register u32 *a0v __asm__("$4"); a0v = p;`) restores the target order.  (2 -> 0.)
//
// Also note the deliberate MIXED addressing of the same objects: (*(u16 *)&guess_g_HudGoldPanelX)/(*(u16 *)&guess_g_HudGoldPanelY) are read
// absolutely at the 3rd call (lui/lhu) and $s2-relatively (-0x34/-0x32) at the 4th/6th/7th.  That
// is what the target does; writing either form uniformly breaks it.

#include "common.h"

#include "../shared/ov/func_80175AB8.h"


// @class: schedule
// @unstuck(P36): none — MATCH (231 ins)
#include "common.h"

   /* size 0x0C */

  /* 0x14 */

#include "../shared/ov/func_80175DA8.h"


#include "common.h"

/* func_80176144 — RECONCILED variant of scratch:uc/func_80176144.c
 *
 * GATE BLOCKER (whole-binary build, NOT match_one):
 *   src/ov_SC01_077/ov_SC01_077_jr_801734BC.c:3476: conflicting types for `guess_g_PacketBufferUsed'
 *   || previous declaration at :3296
 *
 * ROOT CAUSE — a HOISTED file-scope typedef, not a bad signature:
 *   That TU hoists, at FILE scope, for func_80175DA8:
 *       :3295  typedef struct { s32 g0; s32 pad[2]; } S_AF634;
 *       :3296  extern S_AF634 guess_g_PacketBufferUsed[];
 *       :3297  extern S_AF634 guess_g_PacketBufferBase[];
 *   The stored draft re-declares the SAME struct shape as a BLOCK-scope typedef
 *   (rule D — it must travel to the 137 sibling overlays, which have no such
 *   preamble).  A block-scope `typedef struct {...} S_AF634;` is a DISTINCT type
 *   from the file-scope one (C has no structural typing), so the block-scope
 *   `extern S_AF634 guess_g_PacketBufferUsed[];` re-declares the symbol incompatibly with the
 *   in-scope file-scope decl -> hard error.
 *   Note the earlier block-scope copies in the same TU (:3080 func_80175820,
 *   :3123 func_801759D8) do NOT error: they precede :3296, so no file-scope decl
 *   of guess_g_PacketBufferUsed is in scope there.  Anything AFTER :3296 collides.  Our
 *   definition lands at :3476.  That is why only this one fired.
 *
 * FIX — §37/§124 ASM-LABEL ALIAS applied to the DATA symbols (cookbook §2516:
 *   "asm-label alias for sibling-decl signedness/proto conflicts ... beats
 *   reconcile's *(u16*)&D_x cast whose address-of PERTURBS regalloc"):
 *   the two objects are reached through PRIVATE C identifiers aAF634 / aAF638
 *   carrying __asm__("guess_g_PacketBufferUsed") / __asm__("guess_g_PacketBufferBase").  The emitted
 *   %hi/%lo relocations are against the same symbols, so codegen is unchanged,
 *   while the C names can never collide with ANY sibling TU's declaration —
 *   whether hoisted, block-scope, or absent.  No header edit; no src/ edit.
 *   Strictly better than deleting the local decls (which would bind this
 *   exemplar to the one TU that happens to hoist them).
 *
 * The s32 parameter + explicit (s16) narrowing is retained from the stored draft
 * (canonical decl in engine_core.h:18985/:4587 is `void func_80176144(s32)`;
 * the K&R short param would itself be a conflicting-types error).  The (s16)
 * narrowing IS the entry `sll $s0,$a0,16 / sra $s0,$s0,16` pair.
 *
 * Verified: python3 tools/match_one.py func_80176144 --c scratch:uc2/func_80176144.c
 *           --asm-subdir ov_SC01_077/nonmatchings/ov_SC01_077_jr_801734BC -> MATCH (53 ins)
 */

#include "../shared/ov/func_80176144.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (327/327 ins, match_one MATCH; symcheck SYMS-OK 18 symbols)
//
// STRUCTURE (byte-derived, all verified against the .s):
//   $s3=st=&guess_g_HudState (int base), $s1=st+0x48 (cach), $s2=st+0xE0 (flag), $s5=&(*(u8 *)guess_g_PlayerRecord) (src), $s4=param.
//   6 HUD fields synced src->cach with a chg-flag at [flag]: pairs 0x3A/0x3C and 0x3E/0x40, then 0x14(s32),
//   0x34(u16)+0x42(u8), 0x1A(s16), 0x4A(u8). Each: `if (cach==src) { if(!chg) goto skip; chg=0; } else {adjust}` + draw.
// KEY FINDINGS (reusable):
//   * Base MUST be `s32`, and the index expr written OFFSET-FIRST (`((p<<16)>>14) + st + 0x18`) — a `u8*` base
//     yields `addu rd,st,off`; the target is `addu rd,off,st`. Matches Ghidra's `(...>>0xe) + -0x7fee0840`.
//   * buf is 24 bytes, NOT Ghidra's 32: MIPS STARTING_FRAME_OFFSET = outgoing_args_size(20), so get_frame_size()
//     counts the 4-byte args-alignment gap. var=MIPS_STACK_ALIGN(4+24)=32 -> 32+24+28 -> 0x58. buf[32] gives 0x60.
//   * Block 1 uses RAW GLOBALS (guess_g_HudShownHp...) -> absolute lui/%lo; the ne-block uses `st+0x82`/`st+0x11C`
//     ($s3-relative) — both byte-confirmed; cse blocks end at labels so each region picks its own form.
//   * `ne` pinned to $v0 (+6 aligned).
//
// THE TWO LEVERS THAT CLOSED IT (SESSION-21, both byte-proven here; 18 -> 7 -> 3 -> 1 -> 0):
//   (L1) BLOCK-5 STORE DUPLICATED INTO BOTH ARMS (`if (f&1) *(e+0x32A)=0x200; else *(e+0x32A)=...+0x65;`)
//        instead of computing a phi `sv` and storing once after the merge.  Reason: sched1 is a BACKWARD list
//        scheduler and a store is a memory-unit user, so `potential_hazard` floats it to the FRONT of the
//        backward ready list => it is EMITTED ~8 insns late, which stretches the `sv`/`e` live ranges over
//        $v0/$v1/$a0/$a1 and pushes them out to $a2/$a3.  Writing the store in both arms lets cross_jump
//        merge the common tail, so the store lands first at the merge label, `sv`->$v0 and `e`->$a0, and the
//        `lui $a0` anti-dependence then PINS the schedule.  (18 mismatches -> 7.)
//   (L2) THE COMMUTATIVE-ADD OPERAND SWAP.  Target is `addu $a1,$s0,$v0` = plus(ret1, ret2) into a FRESH
//        non-call-crossing quantity that inherits the $a1 arg copy-suggestion.  Plain `sum = i6 + i4` lets
//        local_alloc TIE the dest to the dying `i6` (which crosses call2) => the whole chain is forced
//        call-saved => `addu $s0,$s0,$v0` (3 mismatched).  Accumulating (`i4 = i6 + i4`) frees $a1 but
//        expand_binop SWAPS a commutative op when target==op1, printing `addu $a1,$v0,$s0` (1 mismatched).
//        Fix: route the second call's value through a copy temp first —
//            sum = i4;  i4 = i6 + sum;
//        target(i4) != op1(sum) at EXPAND time so no swap; cse then folds sum back and deletes the copy.
//        => `addu $a1,$s0,$v0`.  MATCH.

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);

#include "../shared/ov/func_80176218.h"


// @class: regalloc-order + schedule
// @unstuck(P36): none — MATCH (371/371 ins, match_one MATCH)
//
// func_80176734 — ov_SC01_077 HUD-state pump, 371 ins.  Direct sibling of the already-matched
// func_80176218 in the same TU: same base quartet
//     $s3 = st   = &guess_g_HudState          (int base, NOT u8* — see 80176218's note)
//     $s1 = cach = st + 0x48            (the cached/displayed copy)
//     $s2 = flag = st + 0xE0            (the per-field "changed" flags)
//     $s4 = cur  = &guess_g_PlayerRecord          (the live gameplay struct)
// and the same OFFSET-FIRST index idiom `((param<<16)>>14) + st + 0x28`
// (a u8* base emits `addu rd,st,off`; the target wants `addu rd,off,st`).
//
// CONTROL-FLOW SKELETON (byte-derived from the .s; no loops, one switch, 8 straight-line blocks):
//   A  p = st.ptr[param];  q = p+0x3C
//      if (D_801152BA) { triangle-wave pulse byte -> q[4] and p[4]; st[8] += D_80115214 }
//      else            { p[0x40] = p[4] = 0x80 }
//   B  if (flag[0x48]) { p->[0xD] = anim[flag48]; if (flag48<4) flag48++ else {draw + advance} }
//   C  else if (cach[0x48] != cur[0x48]) { seed flag48 (5 or 0); cach48 = cur48; draw; flag48++ }
//   D  0x2E sync (equality-first if/else) + the 0x49 gauge byte
//   E  0x1E sign-bit flip -> one of two guess_AllocRenderWorkRecord calls
//   F  guess_g_ActiveMenu mode byte -> chg
//   G  switch (cur[0x48]) { 3,4,5 -> amp=0xFF on hit; 6 -> amp=0xBA } (gcc decision tree, no jtbl)
//   H  if (amp) { flag[0x47]=1; cach[0x4B]=cur48|0xF0; cach[0x47]=(D_80126D20<<7)/amp; goto tail }
//   I  else derive tgt/chg2 from D_80126CE0 or cur[0x47]
//   J  if (!chg2 && !chg && !flag[0x47]) goto tail;  chg==0 -> flag[0x47]=0 (out-of-line else)
//   K  else slew cach[0x47] toward tgt (-3 / -8, clamp, flag[0x47]=1)
//   L  tail: st.ptr[param][0x32] = st[0x12]+m+5 ; func_801775E0(ptr+0x64, st[0x12]+m+9)
//   Frame 0x40, $ra at 0x3C, $s0-$s6 saved at 0x20..0x38.
//
// LEVERS THAT CLOSED IT (335 -> 206 -> 96 -> 57 -> 36 -> 19 -> 15 -> 5 -> 0):
//
//  L1  `u8 b` + `u8 v` in block A is what produces the target's `andi $v0,$v1,0xFF`.
//      With `s32 v` combine folds the QI zero_extend straight into the `sltiu` (no andi);
//      with a QImode *result* the arithmetic arms go through force_to_mode (mask dropped ->
//      `addiu $v0,$v1,-0x80` / `nor;addiu` on the RAW lbu reg) while the comparison keeps its
//      zero_extend as a real `andi`.  Same idiom for `u8 k` in block C and `u8 m` in block F.
//
//  L2  `q = p + 0x3C` must be computed in the ENTRY block (before the D_801152BA branch).
//      combine's LOG_LINKS are per-basic-block, so a cross-BB `q` cannot be folded back into
//      `sb v,0x40(p)` — which is exactly why the target keeps a separate `addiu $a0,$a1,0x3C`.
//
//  L3  THE COPY-TEMP FAMILY (5 of the 7 missing instructions were `move` insns gcc had deleted).
//      `t = (a != b); x = t;` normally collapses to one `sltu x,...`.  Two ways to keep the copy:
//        (a) give `t` a second use AND a `register __asm__` pin  (block F: `register s32 t $2`);
//        (b) a zero-byte single-set fence `__asm__("" : "=r"(t) : "0"(t));` between the compute
//            and the copy — the copy then links to the asm, which combine cannot substitute.
//      (b) is used for `av = amp` (switch merge), `chg2 = t` (block I) and `c = chg` (block J).
//      The block-J fence does double duty: it re-defines `c` so cse's record_jump_equiv loses
//      `c == 0` on the fall-through path and the target's *second* `beqz $v1` survives.
//
//  L4  Block K: the store must be DUPLICATED into both arms (`= c-3` / `= c-8`), not written once
//      after a phi.  cse runs before cross_jump, so with two stores the following
//      `c = *(u8*)(cach+0x47)` sits in a fresh extended basic block and stays a REAL `lbu`;
//      write it once and cse forwards the stored value into an `andi` (-1 ins).  cross_jump then
//      merges the two `sb`s back into the single one at .L80176C3C.  (Same lever as 80176218 L1.)
//
//  L5  `u8 dum[8]` — the target's `.frame` has vars=8 (frame 0x40 vs 0x38 with no stack locals and
//      no spill anywhere in the body).  gcc allocates frame space for an aggregate local in
//      expand_decl whether or not it is ever read, so the original had a dead local here.
//
//  L6  `pv` (a plain copy of the parameter) is what splits the parameter's live range the way the
//      target does: block A indexes off `param_1` (whose pseudo dies in the entry block -> $a0, so
//      `sll $v0,$a0,16` can be scheduled before the save) while blocks B..L index off `pv` -> $s6.
//      `ix` is hoisted out of block A so the `pv = param_1` copy lands after the index chain and
//      before cach/flag/cur — that is the target's prologue interleave (s3, index, s6, s1, s2, s4).
//
//  L7  Pins that only fix first-fit order (none spans a `jal`, so all are x N-safe per §44):
//      chg=$s5($21), chg2=$s0($16), tgt=$a1($5), p=$a1($5) in block A, pp=$a1($5) in blocks B/C.
//      `p`/`pp` on $a1 is the one that cascades: it frees $a0 for `q` and for the block-B base,
//      and it is what lets reorg steal `sll $a0,$s6,16` into the .L80176C8C delay slot.
//
//  L8  Block I else-arm: cache cach[0x47] in a `u32 cv` local.  Reading it twice through the
//      pointer makes gcc re-mask (`andi $v1,$v1,0xff`, +1 ins); the local keeps both compares on
//      the raw lbu reg like the target.  Block K: hoist `sv = (s16)tgt` so the `!= 0` test reuses
//      the sign-extended $a0 instead of emitting `andi $a1,0xffff`.
//
// Declaration environment: every extern is block-scoped (§28/§43 zero file-scope footprint).
// The types match the decls already at file scope in ov_SC01_077_jr_801734BC.c
// (guess_g_HudState u8, guess_g_PlayerRecord u8[], engData_80182324 u16, engData_801823B8 u8[], engData_801823D0 s32[],
//  D_800D43D4/4414/45D4 u8, guess_g_ActiveMenu u8, D_80126D20 s16, guess_g_PlayerActor s32,
//  guess_AllocRenderWorkRecord(s32), func_801619D0(void*), func_80161A00/30/60(s32)); func_801775E0 is the
// shared engine-core DEFINE later in the same TU, so it needs the forward decl below.

#include "common.h"

#include "../shared/ov/func_80176734.h"


#include "../shared/ov/func_80176D00.h"

/* func_80176D94 (ov_SC01_077) — 152 ins. Port of the MATCHED sibling func_801770E0
 * (src/ov_SC01_077/ov_SC01_077.c:10352, Fable5 crack): the two targets are
 * instruction-ISOMORPHIC (diff = immediates/symbols only). All levers inherited:
 *  - /s-load dep lattice: both D-globals read as struct-member-at-offset-0 (COMPONENT_REF
 *    sets MEM_IN_STRUCT_P on the LOAD) → full store↔load conflict lattice (sched.c:816-864
 *    drop clauses both fail) → tail = source statement order around the loads.
 *  - `dl` multi-set load var (reg_n_sets==2 → no birthing boost → lhu stays at source pos).
 *  - v0m-before-c6055 block: [1]-statement-first with the [0] value precomputed → mask
 *    0xffffff materializes first; c6000dcff pinned $a2 (breaks the sched2 $v1 fixed point).
 *  - head (u16)param_2 (zero_extend) vs tail param_2 & 0xffff (AND) — CSE-dodge, no
 *    cross-call CSE, no 7th callee-save.
 *  - u4/u5 fresh single-set call-result vars (S2 boost → jal delay slots);
 *    c3/cad/cff = $s5/$s4/$s3 pins. param_2/uVar5/iVar6 UNPINNED (natural $s2/$s0/$s1).
 * Constant swaps vs 770E0: 0x6e16{5010,5808,4060,3858}→0x6b56{5040,5808,4060,3858},
 * D_8011F830→guess_g_HudShownHp, D_8011F82E→D_8011F82A, 0xb8→0xad, 0x6055ff00→0x6000dcff,
 * 0x60ff3214→0x600000ff, (iVar6-4)→(iVar6+10), (iVar6-5)→(iVar6+9).
 */

#include "../shared/ov/func_80176D94.h"

#include "../shared/ov/func_80176FF4.h"

// MATCH (152/152) — func_801770E0, Fable5 crack, Phase 24 T7 §G.
// Was: the regalloc.md §RC-6 NAMED exemplar, CLOSE=47 floor. VERDICT DOWNGRADED: not a
// pressure-lock — the 47 residual was a MISSING MEMORY-DEPENDENCE LATTICE (wrong dep graph),
// and once restored every remaining edit was local+monotone: 47 -> 12 -> 10 -> 4 -> MATCH.
//
// LEVER 1 (47->12, THE STRUCTURAL KEY — "/s-load dep lattice"):
//   gcc-2.7.2 expr.c marks INDIRECT_REF-of-PLUS as MEM_IN_STRUCT_P: `p[k]` (k!=0) stores are
//   mem/s, bare `*p` is not. sched.c:829-907 true/anti_dependence DROP the conflict when one
//   side is /s+varying(+!QI) and the other non-/s+fixed → `puVar3[k]` stores never order
//   against a plain `lhu D_global` (fixed-address, non-/s) → both tail lhu's float free and
//   ~40 insns of store/mul schedule collapse into priority soup (the old "RC-6" 47).
//   FIX (zero bytes): load the global as a struct member at offset 0 —
//   `((struct hs*)&D_8011F830)->h` — COMPONENT_REF sets /s on the LOAD; both exception
//   clauses now fail for every store↔load pair → full conflict lattice: stores before the
//   load statement hold it down (true deps), stores after stay below it (anti deps).
//   The whole tail order then equals SOURCE statement order (S1) around the two loads.
// LEVER 2 (12->10, re-validated old 49->47 lever): compute the [0]-store value into a
//   block-local `v0m` BEFORE the [1]=0x6055ff00 statement → mask 0xffffff materializes first.
//   (2-insn split consts have reg_n_sets==2 → never birthing-boosted → they place at the
//   block top in LUID order; the temp reorders the LUIDs.)
// LEVER 3 (10->4, the pin): the residual LOOKED like schedule but was ONE local-alloc
//   first-fit: 0x6055ff00 got $v1 (its window [birth..sw1] missed the $v1 v0m-chain since
//   sched1 had sw1 above the chain); c6055=$v1 then FORCES sw1 above the chain in sched2
//   (hard-reg anti-web: sw1 reads $v1, chain writes $v1) — a self-consistent wrong fixed
//   point. Block-scoped `register u32 c6055 __asm__("$6") = 0x6055ff00;` puts it in $a2
//   (target), sched2's webs relax, and sw1/lhu/retv/move all fall into place (6 insns).
//   RC-5 channels clean: narrow scope, $a2 already ever-live (arg reg), no spills.
// LEVER 4 (4->0): C89 decl-initializer order = LUID order: `u32 v0m = expr;` BEFORE the
//   pinned c6055 decl puts the mask materialization below the pinned lui/ori → the two
//   2-insn const pairs land [mask, 0x6055ff00] at the top like the target.
// Supporting structure (needed, from Ghidra's REAL variable reuse):
//   - `dl` multi-set (both D-loads through one u32 var) → no birthing boost → the lhu's
//     stay at source position (a single-set load var sinks to its consumer).
//   - head uses `(u16)param_2` (zero_extend RTL) vs tail `param_2 & 0xffff` (AND rtl) —
//     different cse hashes → no cross-call CSE → no 7th callee-save; replaces the old
//     volatile-asm barrier (which is a FULL scheduling barrier per sched.c ASM_OPERANDS
//     handling and had warped the tail).
//   - u4/u5 fresh single-set call-result vars (S2 boost → jal delay slots), c3/cb8/cff
//     $s5/$s4/$s3 pins for the 777BC extra args: unchanged from the close draft.
// Negative results (do not retry): unboosting the v0m chain (multi-set va / named+retied
//   t0c / v0m-reuse-as-mul2-t) regresses 10 -> 35..71 — the target NEEDS the inline
//   single-set birthing boosts; a retie on a shared const breaks cse-sharing with literal
//   uses elsewhere (+1 insn) unless ALL uses go through the var.
// Decl-reconcile notes (unchanged): func_80177784 canonical 4-arg called 3-arg
//   (cast_call_sites), func_801777BC INCLUDE_ASM 7-arg, D_8011F830/D_8011F82E u16.

/* /s-cast helper anonymized inline below (self-contained for ×134 propagation) */
#include "../shared/ov/func_801770E0.h"

#include "../shared/ov/func_80177340.h"

#include "../shared/ov/func_8017742C.h"

// @class: regalloc-order (walker-family, §52) — PIN-FREE MATCH (0-off), 67 ins
// Byte-exact via match_one; NO `register __asm__` pins (cookbook §42e safe for the x134 sweep).
//
// Levers that got it to 0 (all pin-free):
//  L-store  (§52 "in-loop-const-in-both-arms" analogue): assign the recomputed base
//           `s0 = param_1 + 0x14` in BOTH if/else arms + a single store after. Keeps the
//           recomputed base live across the branch merge so the p[6]/p[0xa] stores address
//           off the recomputed $s0 — NOT address-CSE'd onto the still-live param base $s1.
//           (A ternary/store-once collapses the base back to $s1+0x1a — the historic residual.)
//  L-layout (§52 lever-1 "mutated-parameter / no derived copy"): use `param_1` directly as
//           the persistent keeper (`... = param_1 + 0x14`) with `s0 = param_1` as the working
//           copy. gcc saves param_1 -> $s1 (keeper) and chains $s0 = $s1 (working), giving the
//           target copy DIRECTION. An explicit `s1` keeper var reverses the chain ($s0=a0;$s1=$s0).
//  L-sched  (RC-1 / K1 declaration-order): declare the param_2 copy `pp` AFTER `s0`. Its pseudo
//           is created after s0's, so sched1 emits the s0 working-copy BEFORE the param_2 save
//           in the prologue (target order: s1, s0, s2, s3). Using param_2 directly saved $s2
//           first and broke the prologue order (4-off).
//  L-call   (block layout): `if (c != 0) { ...; goto docall; }` block form keeps the range
//           checks as the entry fall-through (correct global layout); duplicated func call
//           (both arms) cross-jumps to one block placed after st0 (target order).
//
// Note (fragility): the `pp` decl position is load-bearing for the prologue schedule, and the
// two-call cross-jump reproduces the target's single call block with the arg in the jal delay
// slot. The single-call / branch-only-callit forms invert the whole-function block layout
// (gcc cross-jumps the two `goto`s). Whole-binary gate is the real arbiter.
#include "common.h"
#include "../shared/ov/func_801775E0.h"


#include "../shared/ov/func_801776EC.h"

#include "../shared/ov/func_80177784.h"

#include "../shared/ov/func_801777BC.h"



// @class: regalloc-order
// @stuck: none — MATCH
#include "../shared/ov/func_801778A8.h"


















#include "../shared/ov/func_80177940.h"


#include "../shared/ov/func_80177AD4.h"

#include "../shared/ov/func_80177B5C.h"

#include "../shared/ov/func_80177DA8.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80177EA4.h"

// @class: schedule
// @unstuck(P36): none — MATCH (pin hoisted consts 5/$t2 + 0xfeff/$t1 BEFORE the $a2 ptr init fixes prologue order; ==5 uses register c5, but <5 loop-back uses literal 5 -> slti)
#include "common.h"

#include "../shared/ov/func_80177F84.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (full register pins per sibling func_80177EA4; running-ptr $s2 to stop unroll-rebase;
//   literal 0x3000000 (not pinned var) to lazy-schedule its lui after the addiu/and; nx barrier to keep
//   iVar4=nx separate from the test temp; ret-in-$v0 temp + q-barrier to order the post-call move pair)
#include "common.h"


#include "../shared/ov/func_80178004.h"


// @class: iv-combine
// @unstuck(P36): none — MATCH (78 ins, relocation-masked)
//
// KEY LEVERS (byte-gated):
//  1. SINGLE moving pointer (param_1), write record fields as offsets off param_1
//     (NOT a second `puVar3` var — the two-pointer form leaves an unused param_1+0x12
//     init and gcc reanchors the giv anyway).
//  2. GIV ANCHOR = the LAST giv-store in PROGRAM ORDER (gcc loop.c: record_giv PREPENDS
//     to bl->giv, combine_givs makes giv_array[0]=the-last-recorded the base). The target
//     anchors its store giv at param_1+0x12 (all displacements <=0), so the +0x12 store
//     (`*(short*)(param_1+0x12)=8`) MUST be the LAST store before the pointer bump.
//     Moving it last: 15-mismatch -> 3.
//  3. switch case-BODY layout order follows source order: emit 0x1850/0x1858 (the break
//     cases) FIRST, then the 0x3870/0x3871/0x3872 continue cases, then default.
//  4. byte fields read via post-increment: `c=*p2++; ...; d=*p2++;` (target advances
//     param_2 by +1 twice, not +2 once, in the store path).
//  5. <0x861 branch-polarity: write `if (x>=0x861) +=8; else +=7;` so the +=8 (else of
//     the source intent) falls through first and gcc emits `bnez` to the +=7 body (§3-T4).

#include "../shared/ov/func_80178298.h"

#define SHARED_FN guess_IntToBcd
#include "../shared/multi/cls_7933fb568904.h"
#undef SHARED_FN

M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */

/* guess_ShowEneLabelAndValue: posts the string "ENE" at screen (0x80, 0x88) and the u16 *a0 as 8 decimal digits at (0xA8, 0x88) to text slots 2 and 3, which are drawn every frame
 * Confidence medium, string: func_8001534C(2, "ENE", 0x80, 0x88) fills a type-1 (string) slot, func_800153CC(3, *a0, 0xA8, 0x88, 0x40) a type-2 (number, 0x40 = decimal) slot; func_80015498 draws both kinds
 * Names ledger: config/names.tsv guess_ShowEneLabelAndValue */
void guess_ShowEneLabelAndValue(u16 *arg0) {
    func_8001534C(2, &D_801D8E08, 0x80, 0x88, 0, 0);
    func_800153CC(3, *arg0, 0xA8, 0x88, 0x40, 0);
}

// @class: struct
// @unstuck(P36): none — MATCH (91 ins). Keys: (1) two-pointer do-while over guess_g_ObjectTable
//   (base ptr p=$s1, derived q=p+0x54=$s0, counter i=$s2) all PINNED via register
//   __asm__ to get the 3-saved-reg frame (0x20) + exact alloc order; (2) the &&-chain
//   if(byte6C!=0 && byte6D!=0) func_80130D0C else fptr -> func_80130D0C is the
//   fall-through THEN block, fptr the jumped-to ELSE (matches the two-beqz target CFG);
//   (3) the indirect-call table base D_8011DB08 PINNED to $v1 ($3) so it reuses store2's
//   freed reg AND HOISTS before the byte6C branch (else block then carries load-delay
//   nops, matching target); (4) byte6C read into a temp PINNED to $v0 ($2), read EARLY
//   (between store1 and store2) so it (a) reuses store1's freed $v0 and (b) lets store3
//   (sw -0x14) become the byte6C-beqz DELAY-SLOT fill instead of a standalone+nop. The
//   reg pins for tbl/c6c are the lever that beat the gcc reorg tie-break (delay-slot
//   packing) — without them the only residual was store3 standalone (+1 nop, 92 ins).

#include "common.h"

#include "../shared/ov/func_8017849C.h"

#include "../shared/ov/func_80178608.h"

#include "../shared/ov/func_8017869C.h"

#include "../shared/ov/func_80178744.h"

#include "../shared/ov/func_801787D4.h"

// @class: regalloc-order
// @unstuck(P36): sll $v0,$s1,2 must be recomputed AFTER the call (target nops the delay slot)

#include "../shared/ov/func_80178840.h"

#include "common.h"

#include "../shared/ov/func_801788B8.h"

// @class: regalloc-order
// @stuck: none — MATCH (result pinned to $v0 forces call-result copy to $v1 + delay-slot zero)

int func_80178970(void)
{
    if (((s32 (*)(void))func_801789AC)() && !engData_801A5870)
        return 1;
    return 0;
}
