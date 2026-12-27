#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

   /* size 8, alignment 1 -> unaligned copy */
extern void *memcpy(void *, const void *, unsigned int);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);

#include "../shared/ov/func_80131340.h"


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

#include "../shared/ov/func_80131B14.h"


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
extern s32 guess_LookupIdValue(s32 *a0, s32 a1);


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





#include "../shared/ov/func_80131E00.h"


#include "../shared/ov/func_80131E38.h"


#include "../shared/ov/func_80131E7C.h"


#define SHARED_FN func_80131EE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



#define SHARED_FN func_80131EEC
#define SHARED_SLOT engData_8017F130
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80131F28
#define SHARED_SLOT D_8018A97C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80131F64
#define SHARED_SLOT D_8018A984
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80131FA0
#define SHARED_SLOT D_8018A98C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80131FDC
#define SHARED_SLOT D_8018A994
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

/* §37 asm-label aliases: engData_8017F130 is declared in this TU as `void (*[])(void)`
 * (func_80131EEC's dispatch table) — a conflicting type. The 20-byte-stride view
 * below is this function's own. engData_8017F134 == engData_8017F130 + 4 is a SEPARATE
 * per-overlay symbol and is referenced BY NAME, never as base+literal (§84). */

#include "../shared/ov/func_80132018.h"


#define SHARED_FN func_801320D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


#define SHARED_FN func_801320D8
#define SHARED_SLOT engData_8017F138
#include "../shared/ov/alloc_model_unk5C_0x80.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_80132144
#define SHARED_SLOT engData_8017F148
#include "../shared/ov/alloc_model_unk5C_0x80.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_801321B0
#define SHARED_SLOT engData_8017F158
#include "../shared/ov/alloc_model_unk5C_0x80.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8013221C
#define SHARED_SLOT engData_8017F168
#include "../shared/ov/alloc_model_unk5C_0x80.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80132288.h"


#include "../shared/ov/func_8013240C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (reuse of proven DEFINE_func_801325B8 body, engine_core.h h_exact)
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
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_801336E8.h"

#include "../shared/ov/func_8013373C.h"





#include "../shared/ov/func_80133784.h"




#include "../shared/ov/func_80133AB0.h"



#include "../shared/ov/func_80133CD4.h"





#include "../shared/ov/func_80134310.h"


#include "../shared/ov/func_8013435C.h"



// @class: schedule
// @unstuck(P36): none — MATCH (83 ins, relocation-masked)



#include "../shared/ov/func_801343C4.h"




// @class: schedule


#include "../shared/ov/func_80134510.h"



// @class: regalloc-order
// @unstuck(P36): 26-mismatch near-miss (structure fully matches: while-loop test-first via j-to-bottom-test, s0=puVar7/s1=cnt/s2=scan/s3=iVar8/s4=iVar9/s5=uVar3/s6=uVar10, a1=param/a0=cc/a3=0x8000 pinned, both range-persist copies present, mult+GPU-index+call all byte-correct). Residual = 4 instances of ONE gcc-2.7.2 regalloc/copy-prop tie-break: target computes a preserved-then-masked value in $v0 and reads $v0 for the mask (`subu $v0; addu $persist,$v0; andi $v0,$v0`), gcc here reads the persist reg (`andi $v0,$t0`). (1) range-check-1 andi reads $t0 not $v0; (2) range-check-2 andi reads $a0 not $v0; (3) `hi=uVar1&0x8000` folds into $a0 — target computes in $v0 + copies to $a0 in the branch-delay (same-block copy, gcc coalesces mine); (4) loop-test `cnt&0xffff` folds to direct `andi $v0,$s1` — target copies `addu $v0,$s1` first. Splitting the value into compare-temp + persist-var produces the copy but gcc forward-propagates the copy DEST into the mask; persist-after-compare kills the copy; explicit `register __asm__` pins fold the whole expr chain into the pinned reg; `=r/0` barriers force bad materialization. Also minor: while-loop header-copy adds a `beqz s1` entry guard vs target `j`, and a2/a3 call-arg setup order. Permuter can't run (register __asm__ pins rejected by pycparser). Genuinely compiler-internal — hand-finish or accept as ceiling.


#include "../shared/ov/func_801345F8.h"








#include "../shared/ov/func_801347A0.h"


#include "../shared/ov/func_80134A28.h"



#include "../shared/ov/func_80134A74.h"



// @class: regalloc-order
// @try: variant B — direct pins m=$s5($21), c=$s6($22)


#include "../shared/ov/func_80134C20.h"


#include "../shared/ov/func_80134FB8.h"



// @class: plumbing
// @stuck: MATCH (89 ins). To BANK: retype engData_8017F19C + engData_8017F198 (u8 -> s16*) in sibling func_80135168's externs (src/ov_SC01_077/ov_SC01_077_a.c ~L1879); they hold pointers double-referenced across a call, so only a 4-byte/pointer decl folds %lo (u8 &-cast CSE's the address into a saved reg). Retype is byte-NEUTRAL for the sibling (verified: identical objdump bytes u8 vs s16*).




#include "../shared/ov/func_80135004.h"




// @class: schedule
// @unstuck(P36): none — MATCH (62 ins, relocation-masked)

#include "../shared/ov/func_80135168.h"




#include "../shared/ov/func_80135260.h"

#include "../shared/ov/func_80135480.h"
