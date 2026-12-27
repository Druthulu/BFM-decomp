#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_014.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s16 D_80126B36;
extern s16 D_80126B3A;
extern s16 D_8011F9C8;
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_014:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_014 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_014:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_014 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_014:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_014 objdump */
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
#define SHARED_SLOT D_8018EF4C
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

#include "../shared/ov/func_8017BEBC__1116e72d.h"

#define SHARED_FN func_8017BEE4
#define SHARED_SLOT D_8018EF58
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017BF20.h"

#define SHARED_FN func_8017BF58
#define SHARED_SLOT func_80184794
#include "../shared/ov/when_slot_func_80171A1C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BF98
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017BFA0.h"

#define SHARED_FN func_8017BFC8
#define SHARED_SLOT D_8018EF64
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017C004__c05880f4.h"

#define SHARED_FN func_8017C03C
#define SHARED_SLOT func_8018473C
#include "../shared/ov/when_slot_func_80171A1C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017C07C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017C084
#include "../shared/ov/cls_b487987f8c10.h"
#undef SHARED_FN

#define SHARED_FN func_8017C0C8
#define SHARED_SLOT D_8018F024
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_8017C104
#include "../shared/ov/cls_e68b7f247513.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C12C.h"


#define SHARED_FN func_8017C14C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017C154
#define SHARED_SLOT func_8017C290
#include "../shared/ov/lightning_draw_4x4.h"
#undef SHARED_SLOT
#undef SHARED_FN


// @class: regalloc-order
// @stuck: none — §136c SIBLING-FIRST. Near-twin = banked func_8017E830 in
//   src/ov_SC06_008/ov_SC06_008_jr_8017C294.c (MATCH, 223 ins). Same GTE coord transform;
//   this member drops the 8th param `h` and instead sources the two align-1 4-byte packed
//   words from engData_80194BA4[*(s32 *)(a + 0x2C)] INSIDE the `flags == 0` arm (source order:
//   0x50000000 word, copy, copy, six zero bytes — the list scheduler preserves the relative
//   order of disambiguable constant-address stores, §sched).
//   Reused verbatim from the twin: (1) `{int t = f->vy - 0x10; f->vy = t + (r & 0x1f);}`
//   blocks the (r&0x1f)-16 reassoc that would materialize -0x10 via `li 0xfff0` (+1 ins);
//   (2) the one-shot `r0_00 + 1` stsv arg is inlined so it stays a $v0 temp instead of
//   stealing a saved reg from the reused pSVar6.

/* MATRIX 0x20: 3x3 short rotation + pad, t[] at 0x14 */
/* 8, align 2 -> lwl/lwr/swl/swr struct copy */
/* 4, align 1 -> lwl/lwr/swl/swr */

/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */


#define SHARED_FN func_8017C290
#include "../shared/ov/lightning_draw_piece.h"
#undef SHARED_FN


#define SHARED_FN func_8017C624
#include "../shared/ov/cls_0a1ec951b44a.h"
#undef SHARED_FN

#define SHARED_FN func_8017C664
#define SHARED_SLOT D_8018F064
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* MATCH (match_one, 93/93). ov_SC03_014_jr_8017AE2C, family reach x7 (zero-crack exemplar; see
 * asm/ov_SC03_0{14,15,24,118,119}/... and ov_SC06_000, all still INCLUDE_ASM as of this crack).
 *
 * sibling-search (cookbook §160g) hits, all from src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c
 * (the destination TU itself) plus one cross-overlay MATCHed twin:
 *   - func_8017CE10(void *a0, s32 a1, s32 a2)   -- defined verbatim in THIS TU (line 3679)
 *   - guess_PlaySoundUnlessSkipped(engData_80194BF4[idx][0])          -- exact idiom of func_8017C8FC's
 *                                                   guess_PlaySoundUnlessSkipped(engData_80194C08[idx][0]) (same TU)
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

#define SHARED_FN func_8017C6A0
#define SHARED_SLOT func_8017CE10
#include "../shared/ov/sprite_at_parent_front.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017C814.h"


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017C8FC
#define SHARED_SLOT func_8017CE10
#define SHARED_SLOT_B func_8017D098
#include "../shared/ov/burst_loop_then_9_beams.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN




#include "../shared/ov/func_8017CC44__4de1fad1.h"




#define SHARED_FN func_8017CCC4
#include "../shared/ov/sprite_blink_unk1C.h"
#undef SHARED_FN

#define SHARED_FN func_8017CD10
#define SHARED_SLOT func_8017CE10
#include "../shared/ov/sprite_spin_shrink_burst.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017CE10
#include "../shared/ov/cls_320105d77cbe.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE54
#define SHARED_SLOT D_8018F084
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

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

#define SHARED_FN func_8017CE90
#include "../shared/ov/alloc_circle_size_0x50.h"
#undef SHARED_FN




#define SHARED_FN func_8017CFBC
#include "../shared/ov/sprite_fade_and_grow.h"
#undef SHARED_FN


#define SHARED_FN func_8017D098
#include "../shared/ov/cls_3292d1a8f773.h"
#undef SHARED_FN

#define SHARED_FN func_8017D0DC
#define SHARED_SLOT D_8018F094
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D118
#include "../shared/ov/cls_bfd94459dcad.h"
#undef SHARED_FN


#define SHARED_FN func_8017D194
#include "../shared/ov/cls_b55f2b3bac9c.h"
#undef SHARED_FN


/* func_8017D1E0 -- ov_SC03_014, TU ov_SC03_014_jr_8017AE2C.c
 *
 * §160g sibling-first: this TU's own func_8017D318 (defined a few lines below this
 * function's INCLUDE_ASM site, same file) is func_8017D1E0's ONLY non-engine callee --
 * it fixes the SVECTOR_8017C290 {u16 vx,vy,vz,pad;} type and func_8017D318's exact
 * signature `(int a0, SVECTOR_8017C290 *a1, SVECTOR_8017C290 *a2, s32 a3)` for free.
 * The two locals `vec1`/`vec2` are that call's a1/a2: each stack SVECTOR gets vx=0,
 * vy=the just-clamped position field, vz=1 (a constant -- see below).
 *
 * engData_80194C30: same TU's func_8017C8FC has the identical idiom one page up --
 * `idx = *(s32*)(a0+0x2C); guess_PlaySoundUnlessSkipped(engData_80194C08[idx][0]);` against
 * `extern u16 engData_80194C08[][2];` at the SAME struct field offset (0x2C). engData_80194C30
 * sits 0x28 bytes after engData_80194C08 in this overlay's rodata and is read with the
 * identical `sll 2 / lhu [idx][0]` shape, so it is typed `u16[][2]` the same way.
 * NOT independently verified against a byte dump of the table itself -- flag this
 * decl for a second look if engData_80194C30 ever gets its own definition banked.
 * (engData_80194C30 also exists as a DIFFERENT symbol -- a fn-ptr table -- in the
 * unrelated overlay ov_SC03_001; overlays never share a TU, so no collision.)
 *
 * @class: regalloc-split (two REGISTER PINS, both load-bearing, neither a §17 tie)
 * `t = field0x30 + 0x6000` feeds an accumulate BEFORE the guess_TickWaitTimer_2 call and a
 * second accumulate AFTER it. A plain `s32 t` (or even a `tmp`/`t` two-variable
 * split) gets folded by cse/local-alloc into ONE pseudo living in $s1 for its WHOLE
 * life -- the definition itself targets $s1 directly, with NO copy. The target,
 * however, computes into $a0 first (its natural scratch there) and only copies into
 * $s1 in the FIRST clamp branch's delay slot -- i.e. genuinely TWO pseudos joined by
 * a real `addu $s1,$a0,$zero` that must survive both cse's copy-propagation AND local
 * scheduling picking it (not the clamp's own field store) to fill that delay slot.
 * FIX: `register s32 tmp __asm__("$4"); register s32 t __asm__("$17");` -- pinning
 * BOTH ends to their target hard registers stops cse from unifying them (neither
 * register can be "renamed away") and gives the scheduler exactly the copy the
 * target has, in the position the target has it. An UNPINNED two-variable split
 * (`t = tmp;`) is not enough by itself: cse/copy-prop still eliminates it. Reusing
 * `tmp` a second time for the clamp subtraction ALSO defeats the copy-elimination
 * (a real redefinition blocks the fold) but then clobbers $a0's `t` value TOO EARLY
 * (before the branch), forcing the copy to schedule immediately instead of into the
 * delay slot (76/78 ins, LENGTH-DRIFT). The double-pin is the only variant tried
 * that reproduces both the register split AND its exact scheduling position.
 * @unstuck(P36): none -- MATCH (match_one), first iteration after the double-pin.
 *
 * INTEGRATION NOTE (§161c-style): the SVECTOR_8017C290 typedef below is here ONLY so
 * this file compiles STANDALONE for match_one. The real host TU already provides it
 * at file scope ahead of func_8017C290 (~L3420, per that function's own "provided by
 * the TU (§100)" comments) -- when banking, DROP this typedef and rely on the TU's
 * existing one; do not leave a duplicate at the integration point.
 */
#include "common.h"

#define SHARED_FN func_8017D1E0
#define SHARED_SLOT func_8017D318
#include "../shared/ov/beam_ends_move_in.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* provided by the TU (§100): typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MATRIX_8017C290; */
/* provided by the TU (§100): typedef struct { u16 vx, vy, vz, pad; } SVECTOR_8017C290; */
/* provided by the TU (§100) at L3414: struct PW8017C290 { int w; } packed */

/* provided by the TU (§100): extern SVECTOR_8017C290 engData_801EB4C8[4]; */
/* provided by the TU (§100) at L3424: extern struct PW8017C290 engData_801EB4E8; */
/* provided by the TU (§100) at L3425: extern struct PW8017C290 engData_801EB4EC; */

#define SHARED_FN func_8017D318
#include "../shared/ov/beam_draw_2_halves.h"
#undef SHARED_FN


#define SHARED_FN func_8017D5F8
#include "../shared/ov/cls_911ddbe16dba.h"
#undef SHARED_FN

#define SHARED_FN func_8017D63C
#define SHARED_SLOT D_8018F0A0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017D678
#include "../shared/ov/alloc_circle_size_0x100.h"
#undef SHARED_FN

#define SHARED_FN func_8017D75C
#include "../shared/ov/sprite_pulse_then_sound.h"
#undef SHARED_FN


#define SHARED_FN func_8017D804
#include "../shared/ov/cls_ef7c957e5e38.h"
#undef SHARED_FN

#define SHARED_FN func_8017D890
#include "../shared/ov/sprite_grow_0x200_to_0x1000.h"
#undef SHARED_FN


#include "common.h"

 /* align 1 => movstrsi expands to lwl/lwr + swl/swr */

#define SHARED_FN func_8017D900
#include "../shared/ov/fade_circle_colors.h"
#undef SHARED_FN

extern void func_80147364(u16, s32);

#define SHARED_FN func_8017D9C8
#include "../shared/ov/free_objects_2B_step_2C.h"
#undef SHARED_FN

extern s16 D_80126B3A;
extern s16 D_8011F9C8;

#include "../shared/ov/func_8017DA98.h"

#define SHARED_FN func_8017DB00
#define SHARED_SLOT D_8018F224
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017DB3C__ba932e26.h"


#define SHARED_FN func_8017DB74
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN


#define SHARED_FN func_8017DBC4
#include "../shared/ov/cls_de7db63b6c91.h"
#undef SHARED_FN


#define SHARED_FN func_8017DC28
#include "../shared/ov/cls_3e3c23006639.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017DC4C
#define SHARED_SLOT D_8018F0BC
#include "../shared/ov/countdown_unk200_then_anim_8013C938.h"
#undef SHARED_SLOT
#undef SHARED_FN







extern s16 D_80126B3A;

#define SHARED_FN func_8017DCC0
#define SHARED_SLOT func_8017C624
#include "../shared/ov/step_80126B3A_to_80126B3C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017DD74
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_8017DD7C
#include "../shared/ov/cls_83305271f179.h"
#undef SHARED_FN


#include "../shared/ov/func_8017DDBC__de40f942.h"

#define SHARED_FN func_8017DE24
#define SHARED_SLOT D_8018F160
#include "../shared/ov/countdown_unk200_then_anim_8013C964.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s16 D_8011F9C8;
extern s16 D_80126B3A;

#define SHARED_FN func_8017DE8C
#include "../shared/ov/set_flag_16_to_1A_by_80126B3A.h"
#undef SHARED_FN


#define SHARED_FN func_8017DF7C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

// @class: none (target)
// @unstuck(P36): none — §136c SIBLING-FIRST.  Near-twin = the BANKED func_8017FA5C in
//   src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c (match_one MATCH, 728 ins), same TU family
//   (TMD-style model renderer, same GTE macro bank, same bbox-cull skeleton, same OT tail).
//   Deltas of THIS member vs that twin:
//     - 4 params (obj, model, rot, zoff) instead of 3.
//     - box[] vy uses `+ zoff` (as the twin used `+ xoff`), but the PER-VERTEX offset is a
//       SWAY-TABLE lookup: `v[i].vy += D_8018F250[(v[i].vz + rot) & 0xFF] + zoff;`
//       (u16 table -> `andi 0xFF; sll 1; addu $s6; lhu`, $s6 = the loop-hoisted table address).
//     - rgbc gets `| 0x2000000` (GPU semi-transparency bit) in BOTH prim classes.
//     - frame 0x1E0 (twin 0x1D0): exactly two extra reload spill slots (`ot` and `&g.sz0`),
//       because $s6/$t9/$s0 are now taken by table/rot/zoff.
//   VERIFIED: match_one MATCH 766/766 AND rtu_match (real TU, ov_SC03_014_jr_8017AE2C) MATCH.
//
//   The four load-bearing levers, in the order they paid (767ins/697 -> 766/6 -> 0):
//    L1  DECLARATION ORDER (§136-L5): reload's alter_reg walks pseudos ASCENDING, i.e. DECL order,
//        so the spill slots 0x100=lim, 0x108=ot, 0x110=nparts, 0x118=part require `ot` DECLARED
//        between `lim` and `nparts` (the twin declares it after `pkt`).  Sets the 0x1E0 frame.
//    L2  `rot = arg2;` BEFORE `zoff = arg3;` (both AFTER the 3 calls — the twin's L4 live-range
//        split).  The order decides which param gets the LOWER callee-saved reg: this way
//        arg2->$s2 / arg3->$s3; swapped, they swap ($s3/$s2) and the prologue breaks.
//    L3  *** THE MASK CONSTANT.  0xFFFFFF written as a bare literal in the OT tail is a loop
//        invariant that loop.c hoists ALL THE WAY to the OUTER preheader, where it takes $s3 —
//        which cascades into vtx->$t8, i->$s1, an unfilled load-delay nop, and 767 ins.  The
//        target keeps it in the INNER preheader ($s1).  Fix: bind it to an explicit `u32 m24`
//        and assign `m24 = 0xFFFFFF;` as the FIRST STATEMENT OF THE INNER LOOP BODY (ahead of
//        `vp = &vdv;`).  Placement is exact and all three positions are distinguishable:
//          before the `for`  -> emitted ahead of the loop GUARD (`beqz $s5`)   = 6 mismatches
//          after `vp=&vdv;`  -> emitted after &vdv in the preheader            = 4 mismatches
//          FIRST in the body -> loop.c hoists it to the head of the INNER preheader = MATCH
//        (Generalization of the twin's L5: a source local's DEF POSITION picks the hoist level.)
//    L4  KEEP the §47 zero-byte `__asm__ volatile("")` between gte_ldv3c(&box[4]) and gte_rtpt() —
//        same tie as the twin.  Removing it flips $s7/$fp for &g.sz0/&g.sz1 (47 seq-diff lines).

/* ---- ambient engine_types.h types.  Guarded so this file compiles BOTH standalone
 * (match_one isolation) and spliced into the real TU, which already provides them
 * via ../shared/engine_core.h -> engine_types.h (cookbook §41 step 1). */
#ifndef BFM_ENGINE_TYPES_H






#endif /* BFM_ENGINE_TYPES_H */

/* ---- GTE macro bank — verbatim from the matched sibling func_8017FA5C ---- */













void func_8017DF84(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    /* vy UNSIGNED: the `+=` reads it with lhu, not lh. */

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVECTOR2 tmpxy[4];                                      /* sp+0x10 */
    SVECTOR2 box[8];                                        /* sp+0x20 */
    SVECTOR2 sxy[8];                                        /* sp+0x60 */
    SVec_SC03_014_8017DF84 v[3];                                              /* sp+0xA0 */
    SVec_SC03_014_8017DF84 vdv;                                               /* sp+0xB8 */
    MATRIX2 mtx;                                            /* sp+0xC0 */
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;  /* sp+0xE0 */

    s32 lim;        /* spill 0x100 */
    u32 ot;         /* spill 0x108 */
    s32 nparts;     /* spill 0x110 */
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;     /* spill 0x118 */
    SVec_SC03_014_8017DF84 *vp;
    Prim_SC03_014_8017DF84 *prim;
    u8 *pkt;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w;
    u32 m24;
    s32 code;   /* SIGNED: the switch tree uses slti, not sltiu */
    u32 wx, wy, wz;
    s32 rot;
    s32 zoff;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (*(s32 *)arg0 == 0) {
        lim = func_800491EC() + *(s32 *)(arg0 + 0x64);
        func_800547D8(arg0 + 0x10, &mtx);
        func_80052E38(&mtx);
        pkt = D_800A5E60;

        nparts = *(s32 *)(arg1 + 8);
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        rot = arg2;
        zoff = arg3;
        vtx = *(u8 **)(arg1 + 0x10);
        part = (Part *)(arg1 + 0x14);

        for (j = 0; j < nparts; j++, part++) {
            wx = part->xx;
            mn = wx;
            mx = wx >> 16;
            wy = part->yy;
            mny = wy + zoff;
            my = (wy >> 16) + zoff;
            wz = part->zz;
            box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
            box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
            box[2].vx = mn; box[2].vy = mny; box[2].vz = wz >> 16;
            box[3].vx = mx; box[3].vy = mny; box[3].vz = wz >> 16;

            gte_ldv3c(&box[0]);
            gte_rtpt();
            gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
            gte_ldv0(&box[3]);
            gte_rtps();

            box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
            box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
            box[6].vx = mn; box[6].vy = my; box[6].vz = wz >> 16;
            box[7].vx = mx; box[7].vy = my; box[7].vz = wz >> 16;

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
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vx;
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
                        prim = (Prim_SC03_014_8017DF84 *)part->unk10.v0.prim;
                        nprim = part->nprim;
                        for (i = 0; i < nprim; i++, prim++) {
                            m24 = 0xFFFFFF;
                            vp = &vdv;
                            w = prim->b;
                            va = vtx + (w & 0xFFFF);
                            vb = vtx + (w >> 16);
                            w = prim->c;
                            vc = vtx + (w & 0xFFFF);
                            v[0] = *(SVec_SC03_014_8017DF84 *)va;
                            v[1] = *(SVec_SC03_014_8017DF84 *)vb;
                            v[2] = *(SVec_SC03_014_8017DF84 *)vc;
                            w = w >> 16;
                            v[0].vy += D_8018F250[(v[0].vz + rot) & 0xFF] + zoff;
                            v[1].vy += D_8018F250[(v[1].vz + rot) & 0xFF] + zoff;
                            v[2].vy += D_8018F250[(v[2].vz + rot) & 0xFF] + zoff;
                            gte_ldv3c(&v[0]);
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
                                        if (((PolyFT3 *)pkt)->unk8.v0.x0 > ((PolyFT3 *)pkt)->unk10.v0.x1) {
                                            mx = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                            mn = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                        } else {
                                            mn = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                            mx = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                        }
                                        if (((PolyFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                        else if (((PolyFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((PolyFT3 *)pkt)->unk8.v0.y0 > ((PolyFT3 *)pkt)->unk10.v0.y1) {
                                                my = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                                mny = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                            } else {
                                                mny = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                                my = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                            }
                                            if (((PolyFT3 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                            else if (((PolyFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za;
                                                u32 *otp;
                                                u32 *tp;
                                                if (g.sz0 > g.sz1) {
                                                    za = g.sz0;
                                                    if (za < g.sz2) za = g.sz2;
                                                    g.opz = za;
                                                } else {
                                                    za = g.sz1;
                                                    if (za < g.sz2) za = g.sz2;
                                                    g.opz = za;
                                                }
                                                if (code == 7) g.opz = za + 0x200;
                                                tp = (u32 *)prim->unk0.v0.a;
                                                ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0] | 0x2000000;
                                                ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                                ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                                ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & m24) | 0x7000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
                                                pkt += 0x28;
                                            }
                                        }
                                        break;
                                    case 2:
                                    case 3:
                                        gte_stsxy3c(&tmpxy[0]);
                                        vdv = *(SVec_SC03_014_8017DF84 *)vd;
                                        vdv.vy += D_8018F250[(vdv.vz + rot) & 0xFF] + zoff;
                                        gte_ldv0(vp);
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
                                            gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                            if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                            else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                            if (mx >= -0xA0 && mn < 0xA1) {
                                                if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                                else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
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
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                    tp = (u32 *)prim->unk0.v0.a;
                                                    LOWU(((POLY_FT4 *)pkt)->r0) = tp[0] | 0x2000000;
                                                    LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                    LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                    uvw = tp[3];
                                                    LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                    LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                    *(u32 *)pkt = (*otp & m24) | 0x9000000;
                                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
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
}


