#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_002.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D23D0(void *a0);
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_002:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_002 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_002:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_002 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_002:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_002 objdump */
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
#define SHARED_SLOT D_80188EDC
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
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


#define SHARED_FN func_8017BF88
#include "../shared/ov/spark_from_parent.h"
#undef SHARED_FN

#define SHARED_FN func_8017C0E4
#define SHARED_SLOT D_80188EF4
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

#include "../shared/ov/func_8017C120__c2ebbc57.h"

#define SHARED_FN func_8017C180
#define SHARED_SLOT D_80188F90
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017C1BC
#define SHARED_SLOT D_80188F98
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017C1F8
#define SHARED_SLOT D_80188FA0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl layer conformed to the TU (ov_SC03_001_jr_8017AE2C.c):
 *  - func_8012913C: the TU already declares `extern u8 *func_8012913C(s32 a0);`
 *    at line 7121 -- BELOW this splice point (3327), which is why cc1 reported the
 *    conflict at 7181. Copied verbatim; the s32 use is pushed to a cast at the call
 *    site, matching the idiom the TU itself uses at line 7145. Byte-neutral.
 *  - func_8012C750: not declared in this TU; conformed anyway to the canonical
 *    engine_core.h form (`s32 func_8012C750(s32 a0)`, DEFINE_func_8012C750) with the
 *    pointer arg cast at the call site, so a future macro expansion cannot collide.
 */

/* $16-$19 are pinned: without them gcc's strength reduction splits the `s1` store
 * base into TWO induction variables (base+0x18 with offsets -4/0, plus base+0x1C),
 * burning an extra callee-saved reg and growing the frame to 0x48. s4 must stay
 * UNPINNED -- a pin collapses `$v0 = $s4 + 1; $s4 = $v0` into `addiu $s4,$s4,1` and
 * then sign-extends from $s4, losing the target's `addu $s4,$v0,$zero` + sll/sra on
 * $v0 at the loop join. It still lands in $20 naturally once $16-$19 are taken.
 */
#define SHARED_FN func_8017C234
#include "../shared/ov/spawn_list_unkDC.h"
#undef SHARED_FN




extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017C378
#include "../shared/ov/camera_yaw_store.h"
#undef SHARED_FN

#define SHARED_FN func_8017C3E4
#include "../shared/ov/sprite_image_by_unk2E.h"
#undef SHARED_FN

#define SHARED_FN func_8017C490
#include "../shared/ov/sprite_matrix_face_camera.h"
#undef SHARED_FN

#define SHARED_FN func_8017C4D0
#include "../shared/ov/alloc_model_size_0x3C00.h"
#undef SHARED_FN

#define SHARED_FN func_8017C594
#include "../shared/ov/model_face_camera_when_turned.h"
#undef SHARED_FN


/* func_8017C61C -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern s32  guess_TestGameFlag(s32 arg);       /* TU line 63   */

/* --- project-canonical engine-core prototypes (src/shared/engine_core.h); NOT declared
       anywhere in this TU, so no conflict. --- */

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

#define SHARED_FN func_8017C61C
#include "../shared/ov/actor_init_by_story_part.h"
#undef SHARED_FN


#include "common.h"

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);/* TU line 142  */
/* Defined LATER in this same TU (lines 3918 / 3954); these forward decls are identical
   to those definitions, so no conflict. */
/* --- project-standard engine-core prototypes (src/shared/engine_core.h
       DEFINE_func_8012BB3C / DEFINE_func_8012B8E4); neither symbol is declared
       anywhere in this TU, so no conflict. --- */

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
#define SHARED_FN func_8017C7B8
#define SHARED_SLOT func_8017CFE0
#define SHARED_SLOT_B func_8017CF6C
#include "../shared/ov/actor_wait_then_run.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN


/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6); /* TU 142  */

/* --- project-canonical engine-core prototypes (src/shared/engine_core.h); none of these
       are declared at file scope in this TU, so no conflict.  The `void`-returning ones
       whose result is used go through a cast at the USE SITE (idiom 9). --- */

/* --- overlay-local; func_8017CF6C / func_8017CFE0 are DEFINED lower in this TU
       (lines 3918 / 3954) -- these forward decls copy those definitions verbatim. --- */

#define SHARED_FN func_8017C9BC
#define SHARED_SLOT func_8017D0BC
#define SHARED_SLOT_B func_8017CF6C
#define SHARED_SLOT_C func_8017CFE0
#include "../shared/ov/actor_run_and_attack.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN


/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);/* TU line 142  */
/* The TU declares func_801439C0 BELOW this splice point (line 3667) as s32(s32); the
   engine-core form is void(u8*).  cc1 reported `conflicting types for func_801439C0`.
   Conform to the TU's declaration VERBATIM and push the disagreement to the USE SITE
   (the TU's own call at line 3707 passes the same word as s32).  Zero bytes change. */

/* --- project-canonical engine-core prototypes (src/shared/engine_core.h); those appear
       there only inside unexpanded DEFINE_* macros, and are NOT declared at file scope
       anywhere in this TU, so no conflict.  All three are `void`-returning, so the value
       uses below go through a cast at the USE SITE. --- */

#define SHARED_FN func_8017CDB0
#include "../shared/ov/actor_run_until_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF30
#define SHARED_SLOT D_8018927C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* func_8017CF6C -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017CF6C
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN


/* --- copied VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");   /* TU line 361 */

/* --- project-standard engine-core prototype (src/shared/engine_core.h DEFINE_func_8012B6D4);
       NOT declared in this TU, so no conflict. --- */

/* --- overlay-local data; none of these are declared anywhere in the TU or in
       include/ or src/shared/ (audited). --- */

#define SHARED_FN func_8017CFE0
#include "../shared/ov/actor_aim_beside_home.h"
#undef SHARED_FN


/* func_8017D0BC -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C   [MATCH, 133 ins]
 *
 * Entity "turn toward the target, then step" tick.
 *   in[]  (sp+0x10)  -- SVECTOR probe source
 *   out[] (sp+0x18)  -- SVECTOR probe result / motion delta
 *   m     (sp+0x20)  -- 8-word matrix copied from D_800AE620
 * §136 L5: local stack slots are assigned in DECLARATION order from 0x10, so the
 * declaration order in/out/m IS the 0x10/0x18/0x20 layout.  The u8[8] + `*(s16 *)`
 * access form is taken from the byte-proven twin DEFINE_func_8014FA70 (engine_core.h
 * 15801): it is what produces `lhu` reads and `sh` writes on the same slots.
 *
 * §136 L1/RC-5 note on the ONE pin.  `ang` (the second ratan2 result) is a GLOBAL
 * allocno -- it spans the +/-0x480 arms -- while the `ang - base` compare temp is a
 * LOCAL allocno inside the same block.  local_alloc runs BEFORE global_alloc and hands
 * the local temp the lowest free scratch, so unpinned gcc always gives the temp $v0 and
 * pushes `ang` to $v1 (REGALLOC-PERM/$v0>$v1>$v0, 7 mismatches; density levers L1-L5,
 * a re-tie barrier, ternary/arm-splitting and declaration reordering were all tried and
 * none can outrank a local allocno).  Pinning `ang` to $v0 fixes that, but per RC-5 the
 * pin also keeps $v0 reserved where `ang` is already dead, which stole the `in[0]`
 * scratch (2 mismatches).  Reusing the dead `ang` AS that scratch releases it -- hence
 * the `ang = *(u16 *)(a0 + 0x6);` line.  `arg` must be an s16 local assigned right after
 * the arms (not an inline cast at the call) so the sign-extension lands in $a0.
 */

/* 8-word matrix block. Uniquely named so it can never collide with the TU's own types;
   identical layout to engine_types.h's Blk20 / Mtx8_8016CBC0. */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
#include "../shared/ov/func_8017D0BC__4f23330c.h"

#define SHARED_FN func_8017D2D0
#include "../shared/ov/actor_hit_spawn_30_and_jump.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D3A4
#include "../shared/ov/actor_turn_back_when_blocked.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017D474
#define SHARED_SLOT engData_80194B58
#include "../shared/ov/free_actor_set_flag_unk70.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D4CC
#include "../shared/ov/actor_hit_or_become_1F8.h"
#undef SHARED_FN


#define SHARED_FN func_8017D5C4
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN


