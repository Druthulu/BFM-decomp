#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_024.h"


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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_024:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_024 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_024:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_024 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_024:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_024 objdump */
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
#define SHARED_SLOT D_8018A8EC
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
#define SHARED_SLOT D_8018A8F8
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017BF20.h"

#define SHARED_FN func_8017BF58
#define SHARED_SLOT func_801810D8
#include "../shared/ov/when_slot_func_80171A1C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BF98
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017BFA0.h"

#define SHARED_FN func_8017BFC8
#define SHARED_SLOT D_8018A904
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017C004__c05880f4.h"

#define SHARED_FN func_8017C03C
#define SHARED_SLOT func_801810A4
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
#define SHARED_SLOT D_8018A9C4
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


#include "common.h"

/* MATRIX 0x20: 3x3 short rotation + pad, t[] at 0x14 */
/* 8, align 2 -> lwl/lwr/swl/swr struct copy */
/* 4, align 1 -> lwl/lwr/swl/swr */

#define SHARED_FN func_8017C290
#include "../shared/ov/lightning_draw_piece.h"
#undef SHARED_FN


#define SHARED_FN func_8017C624
#include "../shared/ov/cls_0a1ec951b44a.h"
#undef SHARED_FN

#define SHARED_FN func_8017C664
#define SHARED_SLOT D_8018AA04
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

/* MATCH (match_one, 93/93). ov_SC03_014_jr_8017AE2C, family reach x7 (zero-crack exemplar; see
 * asm/ov_SC03_0{14,15,24,118,119}/... and ov_SC06_000, all still INCLUDE_ASM as of this crack).
 *
 * sibling-search (cookbook §160g) hits, all from src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c
 * (the destination TU itself) plus one cross-overlay MATCHed twin:
 *   - func_8017CE10(void *a0, s32 a1, s32 a2)   -- defined verbatim in THIS TU (line 3679)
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

#define SHARED_FN func_8017C6A0
#define SHARED_SLOT func_8017CE10
#include "../shared/ov/sprite_at_parent_front.h"
#undef SHARED_SLOT
#undef SHARED_FN




#include "../shared/ov/func_8017C814.h"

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
#define SHARED_SLOT D_8018AA24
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
#define SHARED_SLOT D_8018AA34
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D118
#include "../shared/ov/cls_bfd94459dcad.h"
#undef SHARED_FN


#define SHARED_FN func_8017D194
#include "../shared/ov/cls_b55f2b3bac9c.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1E0
#define SHARED_SLOT func_8017D318
#include "../shared/ov/beam_ends_move_in.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D318
#include "../shared/ov/beam_draw_2_halves.h"
#undef SHARED_FN


#define SHARED_FN func_8017D5F8
#include "../shared/ov/cls_911ddbe16dba.h"
#undef SHARED_FN

#define SHARED_FN func_8017D63C
#define SHARED_SLOT D_8018AA40
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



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
#define SHARED_SLOT D_8018ABC4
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

#define SHARED_FN func_8017DC4C
#define SHARED_SLOT D_8018AA5C
#include "../shared/ov/countdown_unk200_then_anim_8013C938.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s16 D_80126B3A; extern u16 aD80126B3A_u __asm__("D_80126B3A");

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
#define SHARED_SLOT D_8018AB00
#include "../shared/ov/countdown_unk200_then_anim_8013C964.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s16 D_80126B3A;
extern s16 D_8011F9C8;

#include "../shared/ov/func_8017DE8C__t56bde5a7.h"


#define SHARED_FN func_8017DF7C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

