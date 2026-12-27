#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_107.h"

extern s32 guess_TestGameFlag(s32);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern void *memcpy(void *, const void *, unsigned int);
extern u16 D_801270C0;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void *memcpy(void *, const void *, u32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void ApplyMatrixSV(void *, void *, void *);
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern void ApplyMatrixSV(void *, void *, void *);
extern void *memcpy(void *dst, const void *src, u32 n);
extern s32 D_80127098;
extern s32 D_80127094;
extern s32 D_80127090;
extern s32 D_8011F9D0;
extern s32 D_80127090;
extern s32 D_80127094;
extern s32 D_80127098;
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
s32 func_8012EF70(s32 a0, Vec3s *a1);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_801577C8(Unkstruct_80126B58 *);
extern s16 D_80078EB8;
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern void func_801659DC(Unkstruct_80126B58 *);
extern void func_801577C8(Unkstruct_80126B58 *);
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern void func_80161D20(Unkstruct_80126B58 *, u32);

/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */

extern int guess_TryStartCircleAction(void *);

#include "../shared/ov/func_8015A3C8.h"

#include "../shared/ov/func_8015AB7C.h"


#include "../shared/ov/func_8015ABD4.h"

#include "../shared/ov/func_8015AC48.h"


#include "../shared/ov/func_8015AC90.h"


#include "../shared/ov/func_8015ACC4.h"

#include "../shared/ov/func_8015AD08.h"




#define SHARED_FN func_8015AD3C
#define SHARED_SLOT D_80184C9C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015AD78.h"


#include "../shared/ov/func_8015ADB0.h"



/* func_8015AE2C (ov_SC01_077_after, 562 ins, jtbl_801D8B54) — Phase 26 crack
 * Entity main-update dispatcher: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default
 * block — out-of-range falls to the after-switch join), then movement/clamp/decay tail.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — ×134 template-safe.
 *
 * match_one: MATCH (562 ins). rtu_match (whole-TU): MATCH (562 ins) — see func_8015AE2C.md
 * for the two TU-side prerequisites (engine_core.h DEFINE_func_8015BEC4 extern must drop its
 * `(void)` prototype, and the def must stay K&R) plus the jtbl_carve trailing-pad-word note.
 *
 * Signature: `s32` return + K&R def are REQUIRED by the TU, byte-neutral vs void/ANSI here
 * (both verified MATCH 562): engine_core.h's thunk DEFINE_func_8015BEC4 does
 * `return func_8015AE2C();` (s32, zero-arg call) — only an unprototyped K&R def coexists
 * with that call. §41d does not bite on this body (it has early `return;`s).
 *
 * jtbl_801D8B54 = 7 entries [0,1,2,6]->0x8015AEE4  [3]->0x8015AFE0  [4]->0x8015AFF0
 * [5]->0x8015B000, bound `sltiu 7`, default(out-of-range) -> 0x8015B044 (after-switch).
 * The raw dlabel's 8th word 0x00000000 is NOT a table entry: it is the original TU's
 * intra-TU `.align 3` pad between consecutive jtbls (B34/B54/B74 chain) — the compiled
 * object emits exactly 28 B; the pad must stay in the raw post-carve data piece.
 */
extern void func_801577C8(Unkstruct_80126B58 *);

#include "../shared/ov/func_8015AE2C.h"

#include "../shared/ov/func_8015B6F4.h"


#include "../shared/ov/func_8015B7B4.h"

#include "../shared/ov/func_8015B858.h"


#include "../shared/ov/func_8015B8F8.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (271/271, pin-free, zero asm). The ONLY residual is DEF-SIDE plumbing, and it is now named exactly: the in-TU instantiation `DEFINE_func_8015BEE4()` (engine_core.h:1851-1855) expands to `extern s32 func_8015B950(s32 arg0);` INSIDE ov_SC01_077_jr_8015AE2C.c, ~14 lines BELOW this definition, so the 1-param def collides with a `(void)` prototype -> `conflicting types for func_8015B950` (scratch:bank_func_8015B950.log). §73 PARAMS axis / T0. Surgical fix = §65b de-macroize that ONE instantiation (blast radius: this TU); the fleet-wide `(void)`->`()` header edit is §63 and must be R22-validated.
/* func_8015B950 (ov_SC01_077_jr_8015AE2C, 271 ins, jtbl_801D8B74) — SESSION-21 re-verified
 *
 * ── ROUND-2 INDEPENDENT RE-VERIFICATION (2026-07-27, fresh agent, §88e discipline) ─────────────
 *   match_one : MATCH (271 ins) against the CURRENT tree — §87 staleness re-checked today.
 *   .text size: compiled .text = 0x43C = 1084 B = 271 ins, EXACTLY the target's declared 0x43C
 *               ("nonmatching func_8015B950, 0x43C"). So this is NOT a §83a length drift hiding
 *               behind a zero count — the count is over equal-length streams.
 *   jtbl      : RE-DECODED MECHANICALLY, not inherited. Compiled .rodata = 0x1C = 28 B = 7 words,
 *               7x R_MIPS_32 -> .text with implicit addends [58,58,58,E0,F0,100,58]; +0x8015B950
 *               = [8015B9A8, 8015B9A8, 8015B9A8, 8015BA30, 8015BA40, 8015BA50, 8015B9A8].
 *               Diffed word-for-word against asm/ov_SC01_077/data/tail14.data.s:15-23 — 7/7 identical.
 *   symcheck  : SYMS-DIFF target=35 draft=34, sole MISSING = jtbl_801D8B74. This is the §81 jr
 *               FALSE POSITIVE, re-confirmed here by reading the relocs: gcc emits its OWN table and
 *               references it with R_MIPS_HI16/LO16 against the SECTION `.rodata` (t.o +0x40/+0x48),
 *               so the splat's dlabel NAME can never appear in the draft object's relocation set.
 *               Nothing is dropped and nothing is invented: the draft's other 34 symbols are exactly
 *               the target's other 34.
 *   FAMILY    : the x138 remap is clean and §84-safe. Every sibling is 271 ins with an IDENTICAL
 *               callee set; only THREE names vary per overlay — the two data labels and the jtbl:
 *                 ov_SC01_077  engData_80181238 / engData_801812A4 / jtbl_801D8B74
 *                 ov_SC03_099  D_80185A50 / D_80185ABC / jtbl_801BD898
 *                 ov_SC06_008  D_80187E44 / D_80187EB0 / jtbl_801A8734
 *               The pair is always +0x6C apart, and NO literal in this draft encodes that distance
 *               (both labels are referenced by name), so there is no §84 derived-offset hazard.
 *               D_8011F9C4 is fleet-constant (main-EXE data) and must NOT be remapped.
 *
 * match_one: MATCH (271 ins) against the CURRENT tree (§87 staleness re-checked, 2026-07-27).
 * PIN-FREE, zero asm, offset-pure (s32 arg0 + raw offsets) — x138 template-safe.
 * Provenance: this is the Phase-26 crack (scratch:phase26-cracks/func_8015B950.c) re-gated verbatim,
 * with ONE deliberate change: the definition's return type void -> s32.
 *   - `void func_8015B950(s32 arg0)` : MATCH (271 ins)   [the Phase-26 form]
 *   - `s32  func_8015B950(s32 arg0)` : MATCH (271 ins)   [shipped — §3a-1 void->s32 is byte-neutral]
 * The fleet/engine_core.h canonical decl is `extern s32 func_8015B950(s32 arg0);` (engine_core.h:1852),
 * and the last bank attempt (scratch:bank_func_8015B950.log) died on `conflicting types for
 * func_8015B950`. Shipping the s32 return kills the §73 RETURN axis for free and leaves only the
 * cheap T0 PARAMS axis for the ladder (fix_header_decl.py / --fix-def-sig / cast_call_sites).
 * Both forms are byte-identical, so the orchestrator may swap the return type back at zero cost.
 *
 * SYMBOLS (§58 rules 1/2 — all splat spellings, all verified present):
 *   engData_801812A4    asm/ov_SC01_077/data/tail.data.s:4355 (the state-handler vtable)
 *   engData_80181238    asm/ov_SC01_077/data/tail.data.s:4293
 *   D_8011F9C4    main-EXE data; spelled `extern s32 D_8011F9C4;` in 5+ already-banked TUs
 *   jtbl_801D8B74 asm/ov_SC01_077/data/tail14.data.s:15 (compiler jump table — not named in C)
 *
 * JTBL VERIFIED (§8a gate): compiled .rodata = exactly 0x1C B / 7 words, 7x R_MIPS_32 .text with
 * addends [0x58,0x58,0x58,0xE0,0xF0,0x100,0x58] -> +0x8015B950 = [B9A8,B9A8,B9A8,BA30,BA40,BA50,
 * B9A8] == the original words at 0x801D8B74..0x801D8B8C. Bound `sltiu $v0,$v1,0x7` matches.
 * The raw dlabel's 8th word 0x00000000 is NOT an entry — it is the intra-TU `.align 3` pad of the
 * B34/B54/B74 jtbl chain; the object can never emit it (maspsx drops .align), so it must stay in
 * the post-carve RAW data piece (the §53/§62/§81 carve chain applies at bank time).
 *
 * Same family as the TU's own already-matched func_8015AE2C: 7-case switch on ((s32 (*)(s32))func_801619A4)()
 * (0/1/2/6 shared, 3/4/5 own, no default block — out-of-range and every `break` fall to the
 * after-switch join), then a chain of "state handler" tests, each dispatching
 * engData_801812A4[*(u16*)arg0](arg0) and returning.
 *
 * THREE LEVERS (draft -> MATCH in 3 compiles):
 *
 * 1. PROLOGUE CONSTANT = an INITIALIZED LOCAL, not a literal in the compare.
 *    Target opens with `lui $s2, 0xFFF5` in the *prologue*, used once ~200 ins later in
 *    `slt $v0,$s2,$s1`. No gcc-2.7.2 pass hoists a (set reg const_int) across basic blocks
 *    (loop.c needs a loop; cse/combine/sched never move insns between BBs) — so the insn must
 *    have been EMITTED in the first BB, i.e. the constant is a local initialized at the top of
 *    the function. cse then cannot fold it back into the compare: the `slt` operand predicate is
 *    `arith_operand`, which rejects a CONST_INT wider than 16 bits, so validate_change fails and
 *    the pseudo survives. Its live range spans every call -> global.c gives it a callee-saved reg.
 *    Writing `z > -0xB0000` inline instead emits the `lui` into the branch delay slot next to the
 *    compare (caller-saved $v0) and the function is 1 insn short. => `s32 lim = -0xB0000;` at top.
 *
 * 2. `lh` vs `lhu`: a short->short copy is a pure HImode move and gcc emits `lhu`. The target's
 *    `lh $v0,0x26($s0)` means the value passed through an SImode (int) temp: expand makes
 *    (set (reg:SI) (sign_extend (mem:HI))) + (set (mem:HI) (subreg:HI ...)), and combine cannot
 *    merge them (the merged form is mem<-mem, which no movhi accepts) so the sign-extending load
 *    survives. => route both halfword copies through the `s32 t` temp.
 *
 * 3. THE `goto` LAYOUT — dodging jump.c's store-flag conversion (jump.c:1005-1065).
 *    An if/else chain writing 0/1 into `doit` makes gcc collapse the last pair into
 *    `sltiu $v0,$v0,1`. jump.c fires that conversion when the insn immediately after a
 *    conditional jump is a lone `SET pseudo, CONST_INT` whose following simplejump targets the
 *    SAME label as the branch (jump.c:1038 `reallabelprev == temp || ... JUMP_LABEL(temp4) ==
 *    JUMP_LABEL(insn)`) — exactly the shape of `if (c) x=0; else x=1;`.
 *    The target instead cross-jumps ALL the `doit=0` exits into ONE shared block placed after the
 *    `doit=1` fall-through; reorg's fill_slots_from_thread then COPIES that single set into all
 *    three branch delay slots and redirects each branch past it (which is why `addu $v0,$zero,
 *    $zero` appears 3x in delay slots and the shared block vanishes). A `goto zero;` / `goto one;`
 *    chain expresses that layout directly, and each conditional jump is then followed by a
 *    compare/call rather than a lone const set, so the store-flag conversion never triggers.
 *    GENERAL RULE: multiple predicates that all assign the SAME constant to one flag => write
 *    them as `goto` to a shared assignment, never as an if/else ladder.
 */


#include "../shared/ov/func_8015B950.h"

#include "../shared/ov/func_8015BD8C.h"


#include "../shared/ov/func_8015BDD0.h"


#include "../shared/ov/func_8015BE04.h"


#include "common.h"

#define SHARED_FN func_8015BE38
#define SHARED_SLOT D_80184CB8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015BE74.h"


#include "../shared/ov/func_8015BE94.h"

#include "../shared/ov/func_8015BEC4.h"

#include "../shared/ov/func_8015BEE4.h"


#include "../shared/ov/func_8015BF04.h"


#include "../shared/ov/func_8015BF48.h"

#include "../shared/ov/func_8015BF7C.h"


#include "../shared/ov/func_8015BFB0.h"




#define SHARED_FN func_8015BFF4
#define SHARED_SLOT D_80184CC4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* §71 sibling-first: this is DEFINE_func_8015C0C4 (src/shared/engine_core.h L8919)
 * with the two globals replaced by the second parameter and <<6 -> <<7.
 * The explicit temporary `t` keeps the first lh ahead of the 0x238 store.
 *
 * Signature is the fleet canon `(s32 *a0, s32 a1)` declared by
 * DEFINE_func_8015BFB0 (engine_core.h L16218) — a private `(s32, s16 *)`
 * definition also match_one-MATCHes but breaks the real TU with
 * `conflicting types`.  The s16 reads are cast at the use site. */

#include "../shared/ov/func_8015C030.h"


#include "../shared/ov/func_8015C08C.h"


#include "../shared/ov/func_8015C0C4.h"

#include "../shared/ov/func_8015C128.h"

#include "../shared/ov/func_8015C32C.h"

#define SHARED_FN func_8015C6A4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8015C6AC.h"

#include "../shared/ov/func_8015C6E0.h"




#define SHARED_FN func_8015C714
#define SHARED_SLOT D_80184CD0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015C750.h"


#include "../shared/ov/func_8015C788.h"



// @class: struct
// @unstuck(P36): none — MATCH (match_one 88/88); fn-ptr-array dispatch, top-level if/else needed branch-polarity invert (small block falls through, big block at L854)

#include "../shared/ov/func_8015C7E4.h"




// @class: struct
// @unstuck(P36): none — dispatch + control flow on a single callee-saved param; expect MATCH

#include "../shared/ov/func_8015C944.h"



// @class: schedule
// @unstuck(P36): none — MATCH (goto forces the func_80161240 block to the function tail; bnez-to-end layout vs early-return fall-through)

#include "../shared/ov/func_8015CA28.h"


#include "../shared/ov/func_8015CB94.h"


#define SHARED_FN func_8015CBCC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBD4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBDC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBEC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBF4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBFC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CC04
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8015CC0C.h"


#include "../shared/ov/func_8015CC40.h"


#include "common.h"

#define SHARED_FN func_8015CC74
#define SHARED_SLOT D_80184CE0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015CCB0.h"


#include "../shared/ov/func_8015CCD0.h"

/* $v0 at exit: result of guess_ClearMoveVector or result of guess_SetMoveVector or result of func_80159B70 or result of func_801725E0; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1E4, ov_SC03_107 objdump */
#include "../shared/ov/func_8015CD20.h"


#include "../shared/ov/func_8015CF24.h"


#include "../shared/ov/func_8015CF58.h"


#include "../shared/ov/func_8015CF8C.h"


#include "common.h"

#define SHARED_FN func_8015CFC0
#define SHARED_SLOT D_80184D18
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015CFFC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (uVar1 pinned $s3, uVar5 pinned $s1; param_1->s2, iVar4->s0 fall out)


#include "../shared/ov/func_8015D01C.h"




// @class: struct
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8015D104.h"

#include "../shared/ov/func_8015D1B8.h"




// @class: regalloc-order
// @unstuck(P36): pinning a0->$s1 and buffer-ptr->$s0; body copy already matches
extern void ApplyMatrixSV(void *, void *, void *);
extern void *memcpy(void *dst, const void *src, u32 n);


#include "../shared/ov/func_8015D380.h"



// @class: plumbing
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8015D414.h"


#include "../shared/ov/func_8015D480.h"


#include "../shared/ov/func_8015D4B4.h"


#include "common.h"

#define SHARED_FN func_8015D4E8
#define SHARED_SLOT D_80184D7C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8015D524
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN


#include "../shared/ov/func_8015D544.h"


#include "../shared/ov/func_8015D57C.h"



// @class: loose-typing
// @unstuck(P36): none — MATCH (field 0xb8 compared as u16 == 0x8000, not s16 == -0x8000)

#include "../shared/ov/func_8015D5E8.h"

#include "../shared/ov/func_8015D738.h"


#include "../shared/ov/func_8015DA5C.h"


#include "../shared/ov/func_8015DA90.h"


#include "../shared/ov/func_8015DAC4.h"


#include "common.h"

#define SHARED_FN func_8015DAF8
#define SHARED_SLOT D_80184DBC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015DB34.h"

#include "../shared/ov/func_8015DB6C.h"



// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

#include "../shared/ov/func_8015DBD4.h"


#include "../shared/ov/func_8015DC84.h"



#define SHARED_FN func_8015DCB8
#define SHARED_SLOT D_80184DC4
#include "../shared/ov/offset_from_table_unk234.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015DD74.h"


#include "../shared/ov/func_8015DDF0.h"


#include "../shared/ov/func_8015DE24.h"


#include "common.h"

#define SHARED_FN func_8015DE58
#define SHARED_SLOT D_80184DDC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015DE94.h"


#include "../shared/ov/func_8015DECC.h"



// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

#include "../shared/ov/func_8015DF34.h"


#include "../shared/ov/func_8015DFE4.h"



#define SHARED_FN func_8015E018
#define SHARED_SLOT D_80184DC4
#include "../shared/ov/offset_from_table_unk234.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015E0D4.h"


#include "../shared/ov/func_8015E150.h"


#include "../shared/ov/func_8015E184.h"


#include "common.h"

#define SHARED_FN func_8015E1B8
#define SHARED_SLOT D_80184DFC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015E1F4.h"


#include "../shared/ov/func_8015E22C.h"

#include "../shared/ov/func_8015E288.h"



// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); fn-ptr table folds %lo via extern array, 0x234 single word store

#include "../shared/ov/func_8015E344.h"


#include "../shared/ov/func_8015E40C.h"



// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); s16 v[3] array forces all 3 locals addressable (reload-from-stack), u16* psVar1 → lhu null/flag check

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8015E4B0.h"

#include "../shared/ov/func_8015E588.h"


#include "../shared/ov/func_8015E5B0.h"



// @class: struct
// @unstuck(P36): none — MATCH (clean -O2 reconstruction; table-of-fnptr indexed by param_1[0])

/* function-pointer dispatch table */

#include "../shared/ov/func_8015E698.h"


#include "../shared/ov/func_8015E714.h"


#include "../shared/ov/func_8015E84C.h"


#include "../shared/ov/func_8015E880.h"


#include "../shared/ov/func_8015E8B4.h"


#include "common.h"

#define SHARED_FN func_8015E8E8
#define SHARED_SLOT D_80184E30
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015E924.h"


#include "../shared/ov/func_8015E95C.h"


#include "../shared/ov/func_8015E9B8.h"

#include "../shared/ov/func_8015EA3C.h"


#include "../shared/ov/func_8015ED6C.h"


#include "../shared/ov/func_8015EDA0.h"


#include "../shared/ov/func_8015EDD4.h"


#include "common.h"

#define SHARED_FN func_8015EE08
#define SHARED_SLOT D_80184E38
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015EE44.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (straight STUB call sequence; param saved to $s0 across calls)

#include "../shared/ov/func_8015EE7C.h"

#include "../shared/ov/func_8015EEE0.h"


#define SHARED_FN func_8015EF9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8015EFA4.h"


#include "../shared/ov/func_8015EFD8.h"


#include "common.h"

#define SHARED_FN func_8015F00C
#define SHARED_SLOT D_80184E40
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015F048.h"


#include "../shared/ov/func_8015F080.h"

#include "../shared/ov/func_8015F118.h"


#include "../shared/ov/func_8015F260.h"


#include "../shared/ov/func_8015F2BC.h"


#include "../shared/ov/func_8015F2F0.h"


#include "common.h"

#define SHARED_FN func_8015F324
#define SHARED_SLOT D_80184E48
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015F360.h"


#include "../shared/ov/func_8015F380.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015F448.h"


#include "../shared/ov/func_8015F738.h"


#include "../shared/ov/func_8015F76C.h"


#include "../shared/ov/func_8015F7A0.h"


#include "common.h"

#define SHARED_FN func_8015F7D4
#define SHARED_SLOT D_80184E80
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015F810.h"


#include "../shared/ov/func_8015F848.h"

#include "../shared/ov/func_8015F89C.h"


#include "../shared/ov/func_8015F948.h"

#include "../shared/ov/func_8015F9A4.h"


#define SHARED_FN func_8015FA24
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_8015FA44.h"


#include "../shared/ov/func_8015FA78.h"

#define SHARED_FN func_8015FAAC
#define SHARED_SLOT D_80184E8C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015FAE8.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);

#include "../shared/ov/func_8015FBE0.h"




// @class: struct
// @unstuck(P36): none — MATCH (indexed fn-ptr table call + byte-offset struct stores; mirrors sibling func_801599A4 idiom)

#include "../shared/ov/func_8015FCC8.h"



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple 3-call sequence with global table index

#include "../shared/ov/func_8015FD74.h"


#include "../shared/ov/func_8015FDCC.h"



// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr-table dispatch + ushort struct fields)

#include "../shared/ov/func_8015FE70.h"

#include "../shared/ov/func_8015FF20.h"


#include "../shared/ov/func_8016004C.h"


#include "../shared/ov/func_8016007C.h"


#include "../shared/ov/func_801600D0.h"


#include "../shared/ov/func_80160104.h"

#define SHARED_FN func_80160138
#define SHARED_SLOT D_80184F1C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80160174.h"


#include "../shared/ov/func_801601AC.h"


#include "../shared/ov/func_801601E4.h"


#include "../shared/ov/func_80160244.h"

#include "../shared/ov/func_801602A4.h"


#define SHARED_FN func_8016032C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80160334.h"


#include "../shared/ov/func_80160368.h"

#define SHARED_FN func_8016039C
#define SHARED_SLOT D_80184F2C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801603D8.h"


#include "../shared/ov/func_80160410.h"








/* data */

/* callees (engine_core.h canonical sigs) */

#include "../shared/ov/func_80160534.h"


#include "../shared/ov/func_801607B8.h"


#include "../shared/ov/func_801607E4.h"


#include "../shared/ov/func_80160818.h"

#define SHARED_FN func_8016084C
#define SHARED_SLOT D_80184F34
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80160888.h"


#include "../shared/ov/func_801608C0.h"



// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table folds %lo via extern array indexed by halfword)

#include "../shared/ov/func_80160920.h"




// @class: struct
// @unstuck(P36): none — MATCH (pending byte-gate); function-pointer table %lo-fold via extern array

/* function-pointer dispatch table; indexed by *param_1 (×4 = ptr size) */

#include "../shared/ov/func_801609B8.h"


#include "../shared/ov/func_80160A28.h"


#include "../shared/ov/func_80160A74.h"


#include "../shared/ov/func_80160ACC.h"


#include "../shared/ov/func_80160B00.h"

#define SHARED_FN func_80160B34
#define SHARED_SLOT D_80184F40
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80160B70.h"


#include "../shared/ov/func_80160BB4.h"


#include "../shared/ov/func_80160C28.h"


#include "../shared/ov/func_80160CB4.h"



// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015DBD4 in same overlay; dispatch via engData_801812A4 + guess_SetState/func_80159B70 tail, func_80161208 else)

#include "../shared/ov/func_80160D10.h"


#include "../shared/ov/func_80160DEC.h"


#include "../shared/ov/func_80160E3C.h"


#include "../shared/ov/func_80160E70.h"




#define SHARED_FN func_80160EA4
#define SHARED_SLOT D_80184F50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80160EE0.h"


#include "../shared/ov/func_80160F00.h"


#include "../shared/ov/func_80160F70.h"


#include "../shared/ov/func_80160FE0.h"



// @class: struct
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80161034.h"


#include "../shared/ov/func_80161094.h"


#define SHARED_FN func_801610FC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80161104.h"

#include "../shared/ov/func_80161124.h"

s32 aF80161208(void *a0) __asm__("func_80161208");
#include "../shared/ov/func_80161208.h"


#include "../shared/ov/func_80161240.h"


#include "../shared/ov/func_80161278.h"


#include "../shared/ov/func_801612B8.h"

/* REDRAFT (decay axis: RETURN TYPE). The stored draft had been flipped to
 * `void` to fit the fleet header decl in src/shared/engine_core.h, while the
 * body still `return 1; / return 0;`. gcc-2.7.2 silently drops the $v0 sets in
 * that situation, costing the three `addiu $v0, $zero, 1` / `addu $v0,$zero,$zero`
 * instructions the ASM plainly has. Restored to s32 (§109/§85 — the single call
 * site `func_8016130C(a0, func_801612B8(a0, 1));` discards the result, so the
 * void->s32 widen is caller-neutral and must be fixed on the HEADER side). */

/* RECONCILE (§37/§124 asm-label alias — zero header touch).
 * Gate error: jr_8015C32C.c:3501 conflicting types for `func_8016130C'
 *             :3479 previous declaration.
 * TU line 3479 is `DEFINE_func_80161240()`, whose expansion (engine_core.h:3781)
 * declares `extern void func_8016130C(void *a0, s32 a1);` — a RETURN-TYPE
 * disagreement with this draft's required `s32`.  The third line the gate quoted
 * (:5228 "location of previous definition") is unrelated noise: it is the
 * pre-existing `#define SHB(x)` redefinition *warning* between TU lines 5227 and
 * 5538, present with or without this draft.
 * Fix: the C identifier becomes aF8016130C, so it never collides with the
 * canonical `void func_8016130C` declaration, while the GNU asm label makes the
 * EMITTED symbol `func_8016130C`.  The macro's caller func_80161240 keeps calling
 * the `extern void` spelling and is byte-unaffected (it discards the return).
 * Codegen for this function is untouched — match_one still MATCH.
 * (Alternative, house style, NOT taken here per the no-header-edit rule: widen
 * src/shared/engine_core.h:3781 to `extern s32 func_8016130C(void *a0, s32 a1);`
 * and rename back to the plain name — byte-identical either way.) */


#include "../shared/ov/func_8016130C.h"





// @class: schedule
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_80161374.h"


#include "../shared/ov/func_80161418.h"


#include "../shared/ov/func_80161450.h"


#include "../shared/ov/func_80161488.h"


#include "../shared/ov/func_801614E4.h"


#include "../shared/ov/func_8016151C.h"


#include "../shared/ov/func_80161554.h"


#include "../shared/ov/func_8016158C.h"


#include "../shared/ov/func_801615C4.h"


#include "../shared/ov/func_8016163C.h"

#include "../shared/ov/func_80161774.h"

#include "../shared/ov/func_80161888.h"

#include "../shared/ov/func_8016191C.h"


#include "../shared/ov/func_8016197C.h"


#include "../shared/ov/func_801619A4.h"


#include "../shared/ov/func_801619D0.h"


#include "../shared/ov/func_80161A00.h"


#include "../shared/ov/func_80161A30.h"


#include "../shared/ov/func_80161A60.h"



#include "../shared/ov/func_80161A90.h"


#include "../shared/ov/func_80161B18.h"


#include "../shared/ov/func_80161B84.h"


s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

/* guess_TryStartCircleAction: when func_801497A8 sees Circle newly pressed (+0xAC & 0x20) and the action allowed, ends the current state and enters state 0x17; returns 1, else 0
 * Confidence low, xref chain: func_801497A8: +0xAC & 0x20 (Circle) unless state 0x1A or +0x44 & 0x404; then D_80180A1C[state](a0), func_801653B8: guess_SetState(a0, 0x17)
 * Names ledger: config/names.tsv guess_TryStartCircleAction */
#include "../shared/ov/func_80161BE0.h"

#include "../shared/ov/func_80161C24.h"




// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

#include "../shared/ov/func_80161C98.h"



#include "../shared/ov/func_80161CD0.h"

#include "../shared/ov/func_80161D20.h"


#include "../shared/ov/func_80161D58.h"


extern s32 D_800AE6A8;
extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_80161D88.h"

#include "../shared/ov/func_80161E08.h"


#include "../shared/ov/func_801620C4.h"


#include "../shared/ov/func_80162120.h"



// @class: schedule
// @unstuck(P36): none — MATCH (do-while scan over 3-entry global; increments placed AFTER the call so p++ schedules between load and jal, i++ into the delay slot)

#include "../shared/ov/func_8016216C.h"

#include "../shared/ov/func_801621CC.h"



// @class: schedule
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_801622C4.h"




#define SHARED_FN func_80162330
#define SHARED_SLOT D_80185008
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016236C.h"


#include "../shared/ov/func_801623B8.h"


#define SHARED_FN func_80162414
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

/* $v0 at exit: result of func_80162760 or andi $v0, $s3, 0x8000 at ov_SC03_107:0x80162464 or andi $v0, $s3, 0x7FFF at ov_SC03_107:0x80162684; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
#include "../shared/ov/func_80162438.h"


#include "../shared/ov/func_801626B8.h"


#include "../shared/ov/func_80162714.h"



// @class: schedule
// @unstuck(P36): none — MATCH (do-while scan over 3-entry global; increments placed AFTER the call so p++ schedules between load and jal, i++ into the delay slot)

#include "../shared/ov/func_80162760.h"


#include "../shared/ov/func_801627C0.h"

// @class: struct
// @unstuck(P36): none — MATCH (19 ins, relocation-masked)
//
// Tiny dispatcher: byte count at D_8011F750 (offset 0 of a 0x58-byte ctl struct;
// cf. func_801627C0 which calls guess_ZeroMemory(&D_8011F750, 0x58)). If nonzero,
// call engData_801817AC[count - 1]() through a word-stride fn-pointer table.
//
// Two idioms combined to match gcc-2.7.2 -O2:
//  1. The target MATERIALIZES &D_8011F750 (lui;addiu %lo) into $a0 before the lbu
//     instead of folding %lo into the load. A direct global byte read always
//     %lo-folds (lui;lbu %lo), so force the full-address materialization with the
//     §21 re-tie barrier __asm__ __volatile__("":"=r"(p):"0"(p)) and pin the
//     pointer to $a0 with register __asm__("$4") to get the exact register.
//  2. Writing `idx = idx - 1;` as its OWN statement (not inline engData_801817AC[count-1])
//     keeps the array index/decrement separate so %lo(engData_801817AC) folds into the
//     dispatch load (lw %lo(...)($at)) — the inline form instead constant-folds the
//     -1*4 into a -4 load offset and drops the %lo fold (1 ins short, schedule off).


#include "../shared/ov/func_801627E8.h"




#include "../shared/ov/func_80162834.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (stub: alloc + global init + two calls; $s0 holds param_1 across calls)

#include "../shared/ov/func_80162870.h"


#include "../shared/ov/func_801628F4.h"


#include "../shared/ov/func_80162968.h"


#include "../shared/ov/func_80162AC0.h"


#include "../shared/ov/func_80162ACC.h"


#include "../shared/ov/func_80162AE0.h"


#include "../shared/ov/func_80162AF4.h"


#include "../shared/ov/func_80162B1C.h"


#define SHARED_FN func_80162CC4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80162CCC.h"


#include "../shared/ov/func_80162D28.h"


#include "../shared/ov/func_80162D88.h"


#include "../shared/ov/func_80162DE8.h"


#include "../shared/ov/func_80162E48.h"


#include "../shared/ov/func_80162EA8.h"


#include "../shared/ov/func_80162F08.h"


#include "../shared/ov/func_80162F60.h"


#include "../shared/ov/func_80162F80.h"


#include "../shared/ov/func_80162FA0.h"


#define SHARED_FN guess_AddVelocityToPos_2
#include "../shared/multi/cls_194bedddb279.h"
#undef SHARED_FN


#include "../shared/ov/func_80162FF4.h"


#include "../shared/ov/func_801630C4.h"


#include "../shared/ov/func_80163194.h"


#include "../shared/ov/func_80163234.h"


#include "../shared/ov/func_8016325C.h"


#include "../shared/ov/func_801632E0.h"


#include "../shared/ov/func_801632F0.h"


#include "../shared/ov/func_80163328.h"


#include "../shared/ov/func_801633A8.h"




#include "../shared/ov/func_80163408.h"


#include "../shared/ov/func_8016345C.h"



// @class: struct
// @unstuck(P36): none — MATCH (unaligned 8-byte memcpy from global into stack buffer, then forward to callee)


extern void *memcpy(void *dst, const void *src, unsigned int n);

#include "../shared/ov/func_801634D8.h"


#include "../shared/ov/func_80163534.h"


#include "../shared/ov/func_80163664.h"


#include "../shared/ov/func_801636D0.h"


#include "../shared/ov/func_80163764.h"

#include "../shared/ov/func_8016380C.h"

extern void func_80015954(SVECTOR *a0, s32 a1);
extern void *memcpy(void *, const void *, u32);
#include "../shared/ov/func_801638A0.h"


#include "../shared/ov/func_80163950.h"




#define SHARED_FN func_80163A58
#define SHARED_SLOT D_80185058
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80163A94.h"


#include "../shared/ov/func_80163C2C.h"

#include "../shared/ov/func_80163EC8.h"


#include "../shared/ov/func_80164270.h"


#include "../shared/ov/func_801642AC.h"


#include "../shared/ov/func_8016432C.h"


#define SHARED_FN func_80164410
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80164418.h"


#include "../shared/ov/func_80164530.h"



// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr table dispatch via u16 idx, $s0 holds *(s32*)(p+0x20) across the call)

#include "../shared/ov/func_80164744.h"



// @class: other
// @unstuck(P36): none — MATCH (relocation-masked); key was `if (iVar1 != 0) { big } else { func_80164930 }` (non-zero case first → beqz, not bnez)

#include "../shared/ov/func_801647A4.h"


#include "../shared/ov/func_80164864.h"

// @class: regalloc-order — wave-3 real-TU crack (§42a); cracked at Max.
// Fix: engData_80181808 read needs direct-addressed `lhu` (u16). Cannot use `*(u16*)&engData_80181808`
// (forces &sym into a held reg -> drift) NOR a block-scoped `extern u16` (conflicting-types
// ERROR vs the ambient s16, cc1 exit 33). Solution: flip the file-scope decl (5802) to u16 —
// byte-neutral to the only other user (func_801647A4 store-only) — and reference directly.


#include "../shared/ov/func_80164930.h"


#include "../shared/ov/func_80164A74.h"


#include "../shared/ov/func_80164ACC.h"




#define SHARED_FN func_80164BA0
#define SHARED_SLOT D_801850B8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80164BDC.h"


#include "../shared/ov/func_80164CD4.h"


#include "../shared/ov/func_80164D4C.h"


#define SHARED_FN guess_FreeObjectAndSubObject
#include "../shared/multi/cls_3baca933b06d.h"
#undef SHARED_FN


#include "../shared/ov/func_80164DD0.h"







#include "../shared/ov/func_80164E40.h"




#define SHARED_FN func_80164EA4
#define SHARED_SLOT D_801850C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH

  /* stride 0x10 */

#include "../shared/ov/func_80164EE0.h"

#include "../shared/ov/func_80164F44.h"


#include "../shared/ov/func_80165024.h"


#include "../shared/ov/func_80165064.h"


#include "../shared/ov/func_801650C4.h"


#include "../shared/ov/func_80165124.h"



// @class: struct
// @unstuck(P36): none — MATCH (30 ins)
//
// Unaligned slot-fill: loop over 8 slots (0x10 stride) of a global table,
// fill the first free one (field @0xC == 0). Two unaligned block copies from
// param_1 (packed struct assigns -> lwl/lwr/swl/swr). Key: recompute
// p = &engData_801A46C0[i] each iteration (NOT p++) so gcc reduces base+i*0x10 into
// a SINGLE pointer IV with immediate offsets 0/8/0xC. Hand-incrementing p makes
// combine_givs split the field offsets into a second pointer IV (+2 ins).




#include "../shared/ov/func_80165140.h"




// @class: schedule
// @unstuck(P36): none — MATCH (pins $s2/$s1/$s0 + zero-code barrier hoists $a0 copy into beqz delay slot)

#include "../shared/ov/func_801651B8.h"

extern void ApplyMatrixSV(void *, void *, void *);

#include "../shared/ov/func_80165240.h"


/* de-macroized: per-overlay-local decl for func_801659DC (byte-true sig); do NOT re-macroize */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern void func_801659DC(Unkstruct_80126B58 *);
#include "../shared/ov/func_8016533C.h"


#include "../shared/ov/func_80165374.h"


#include "../shared/ov/func_801653B8.h"


#include "../shared/ov/func_801653F4.h"



// @class: struct
// @unstuck(P36): none — MATCH (54 ins)

#include "../shared/ov/func_801654A8.h"



// @class: struct
// @unstuck(P36): none — MATCH (function-pointer-array dispatch; & 0x80 branch + & 0x7f index fold)

#include "../shared/ov/func_80165580.h"


#include "../shared/ov/func_801655E4.h"


#include "../shared/ov/func_80165624.h"




#define SHARED_FN func_80165658
#define SHARED_SLOT D_80185188
#include "../shared/ov/table_byte_7f.h"
#undef SHARED_SLOT
#undef SHARED_FN




#include "../shared/ov/func_80165670.h"


#include "../shared/ov/func_80165694.h"




#define SHARED_FN func_801656D0
#define SHARED_SLOT D_80185224
#include "../shared/ov/table_byte_7f.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_801656E8
#define SHARED_SLOT D_80185244
#include "../shared/ov/table_byte_7f.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80165700
#define SHARED_SLOT D_80185264
#include "../shared/ov/table_byte_7f.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80165718.h"


#include "../shared/ov/func_80165770.h"


#include "../shared/ov/func_801657A0.h"


#include "../shared/ov/func_801657D8.h"


#include "../shared/ov/func_80165840.h"


#include "../shared/ov/func_80165874.h"


#include "../shared/ov/func_801658DC.h"


#include "../shared/ov/func_801658EC.h"


#include "../shared/ov/func_80165900.h"


#include "../shared/ov/func_80165910.h"


#include "../shared/ov/func_80165938.h"


#include "../shared/ov/func_80165958.h"


#include "../shared/ov/func_80165978.h"


#include "../shared/ov/func_80165988.h"


#include "../shared/ov/func_801659A8.h"


#include "../shared/ov/func_801659B8.h"


#include "../shared/ov/func_801659CC.h"

/* $v0 at exit: result of an indirect call; no caller reads $v0 (census unused); void blocked: src/shared/ov/func_801554B8.h also declares it for ov_SC01_077 */
#include "../shared/ov/func_801659DC.h"


#define SHARED_FN func_80165A18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80165A20.h"


#include "../shared/ov/func_80165A50.h"


#include "../shared/ov/func_80165A78.h"




#include "../shared/ov/func_80165AC8.h"


#define SHARED_FN func_80165B08
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80165B10
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80165B18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80165B20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



#include "../shared/ov/func_80165B28.h"


#include "../shared/ov/func_80165B6C.h"


#include "../shared/ov/func_80165BB4.h"


#include "../shared/ov/func_80165BFC.h"


#define SHARED_FN func_80165C58
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN


#include "../shared/ov/func_80165C78.h"


#include "../shared/ov/func_80165CA0.h"



#include "../shared/ov/func_80165E2C.h"

#include "../shared/ov/func_80165E90.h"

extern void ApplyMatrixSV(void *, void *, void *);
#include "../shared/ov/func_80165FA4.h"




#define SHARED_FN func_80166018
#define SHARED_SLOT D_80185388
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80166054.h"


#include "../shared/ov/func_801661CC.h"


#include "../shared/ov/func_80166244.h"


#include "../shared/ov/func_8016629C.h"


#include "../shared/ov/func_801662F4.h"


#include "../shared/ov/func_8016634C.h"


#include "../shared/ov/func_801663A4.h"




#define SHARED_FN func_801663FC
#define SHARED_SLOT D_80185390
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80166438.h"


#include "../shared/ov/func_801665B4.h"




#define SHARED_FN func_80166618
#define SHARED_SLOT D_80185458
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80166654
#define SHARED_SLOT D_80185468
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



   /* 12-byte sub-table record (stride 0xC) */

#include "../shared/ov/func_80166690.h"

#include "../shared/ov/func_80166994.h"

#include "../shared/ov/func_80166F58.h"

#include "../shared/ov/func_8016706C.h"




// @class: schedule
// @crack (P36 S103, agent c14 — the @stuck note that stood here was refuted on bytes): CLOSED lever-free. The `la $s2`/`i=0`
// placement is sched1's source-order tie-break (rank_for_schedule, sched.c:2385, INSN_LUID last) — the ~40 permutations
// never moved the loop init to just before its `do`; `&f.cx` passed at each call (no pointer local, so cse cannot make
// it a callee-saved pseudo, cse.c:6776-6803 / invalidate_for_call :1725); block 2 as plain single-use temps (a reused
// temp dies twice and is refused by local-alloc.c:472). Full reading: scratch:P36/agents/ov_SC04_011__func_801670E4/mechanism.md

#include "../shared/ov/func_801670E4.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

 /* 0x20 bytes */






#include "../shared/ov/func_80167540.h"


#include "../shared/ov/func_80167714.h"




#define SHARED_FN func_801678B4
#define SHARED_SLOT D_80185478
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801678F0.h"




#define SHARED_FN func_80167A9C
#define SHARED_SLOT D_80185484
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80167AD8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN






#include "../shared/ov/func_80167AE0.h"

extern s32 guess_TestGameFlag(s32 arg);


// @class: schedule
// @unstuck(P36): none — MATCH. The between-loops f1/f2 store-swap (0x55/0x56) is fixed by writing f2's assign first, then the chained `buf[0x44] = buf[0x45] = buf[0x45] << 1;` — the chain keeps f1's read first (read order fixed by -0x12 in $v0) while emitting f2's store (0x56) ahead of the f1/f0 pair (0x55,0x54). 173/173.

#include "../shared/ov/func_80167DBC.h"

extern void ApplyMatrixSV(void *, void *, void *);
/* guess_SetSegmentMatrixFacingCamera: builds matrix a3 for the segment a1-a2 of object a0: at the midpoint (moved toward the camera), along the segment, rolled to face the camera
 * Confidence medium, xref chain: mid via guess_ObjRotTransSV, func_800D20C0 toward camera, t = mid; dir = a2-a1 by ApplyMatrixSV, func_800D23D0 angles, RotMatrixYXZ; roll -ratan2
 * Names ledger: config/names.tsv guess_SetSegmentMatrixFacingCamera */
#include "../shared/ov/func_80168070.h"



extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_801681FC.h"

#include "../shared/ov/func_8016829C.h"


#include "../shared/ov/func_80168328.h"


#include "../shared/ov/func_801683D8.h"

#include "../shared/ov/func_80168430.h"

#include "../shared/ov/func_801684B4.h"


#include "../shared/ov/func_80168540.h"


#include "../shared/ov/func_801685EC.h"


#define SHARED_FN func_80168640
#include "../shared/multi/cls_8c0cd28d1158.h"
#undef SHARED_FN

#include "../shared/ov/func_80168664.h"




#define SHARED_FN func_80168744
#define SHARED_SLOT D_8018549C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80168780.h"

#include "../shared/ov/func_801687CC.h"

#include "../shared/ov/func_80168828.h"




#define SHARED_FN func_801689D8
#define SHARED_SLOT D_801854A4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80168A14.h"

#define SHARED_FN func_80168A88
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN




#define SHARED_FN func_80168AA8
#define SHARED_SLOT D_801854AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80168AE4.h"


#include "../shared/ov/func_80168B70.h"

extern void ApplyMatrixSV(void *, void *, void *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
#include "../shared/ov/func_80168BDC.h"




#define SHARED_FN func_80168D58
#define SHARED_SLOT D_801854B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void ApplyMatrixSV(void *, void *, void *);
#include "../shared/ov/func_80168D94.h"

#include "../shared/ov/func_80168EC4.h"

#include "../shared/ov/func_80168F40.h"




#define SHARED_FN func_8016901C
#define SHARED_SLOT D_801854BC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void ApplyMatrixSV(void *, void *, void *);
#include "../shared/ov/func_80169058.h"


#include "../shared/ov/func_801691B8.h"


#include "../shared/ov/func_80169228.h"




#define SHARED_FN func_801693CC
#define SHARED_SLOT D_801854C4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void ApplyMatrixSV(void *, void *, void *);
#include "../shared/ov/func_80169408.h"


#include "../shared/ov/func_8016951C.h"


#include "../shared/ov/func_80169584.h"


#include "../shared/ov/func_801696D8.h"




#define SHARED_FN func_80169830
#define SHARED_SLOT D_801854CC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void ApplyMatrixSV(void *, void *, void *);
#include "../shared/ov/func_8016986C.h"


#include "../shared/ov/func_801699D0.h"


#include "../shared/ov/func_80169A4C.h"




#define SHARED_FN func_80169B80
#define SHARED_SLOT D_80185580
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void ApplyMatrixSV(void *, void *, void *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80169BBC(s32 arg0) {

    u16 rot[4];
    s16 vec[4];
    s32 pos[4];
    s16 mtx[16];
    Unkstruct_8011D030 *p1;
    s32 s2;

    KR_AS(void, func_800D2318)();
    rot[0] = *(u16 *)(arg0 + 0x12);
    rot[1] = *(u16 *)(arg0 + 0x16);
    rot[2] = 0;
    RotMatrixYXZ(rot, mtx);
    vec[0] = 0;
    vec[1] = -2;
    vec[2] = -0x14;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mtx, vec, vec);
    *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) + (u16)vec[0];
    *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) + (u16)vec[1];
    *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) + (u16)vec[2];
    p1 = guess_SpawnSmallObject(9, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                       *(s16 *)(arg0 + 0xE), 0, 0);
    if (p1 != 0) {
        p1->unk10.i.hi.u = rot[0];
        p1->unk14.i.hi.u = rot[1];
        p1->unk18.i.hi.u = rot[2];
    }
    guess_SpawnSmallObject(0xC, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                  *(s16 *)(arg0 + 0xE), 0, 0);
    s2 = func_800D222C((void *)arg0, engData_80181CD4, 0x17);
    if (s2 != 0) {
        *(s32 *)(arg0 + 0x20) = s2;
        rot[0] = rot[0] + engData_80181C34[*(s32 *)(arg0 + 0x30)];
        rot[1] = rot[1] - 0x400;
        RotMatrixYXZ(rot, mtx);
        pos[0] = guess_g_MainCameraAppliedViewPointX - *(s16 *)(arg0 + 6);
        pos[1] = guess_g_MainCameraAppliedViewPointY - *(s16 *)(arg0 + 0xA);
        pos[2] = guess_g_MainCameraAppliedViewPointZ - *(s16 *)(arg0 + 0xE);
        ApplyTransposeMatrixLV(mtx, pos, pos);
        rot[2] = -ratan2(pos[0], pos[1]);
        vec[0] = 0x400;
        vec[1] = -0x400;
        vec[2] = 0;
        RotMatrixYXZ(vec, mtx);
        CAST_WIDTH(s32, s2, 0x34) = (s32)engData_801A57A0;
        RotMatrixYXZ(rot, engData_801A57A0);
        func_80048D9C(engData_801A57A0, mtx);
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = 0x5000;
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = 0x2000;
        CAST_WIDTH(s32, s2, 4) = CAST_WIDTH(s32, s2, 4) | 0xC000140;
        guess_StartPairSequence(s2, arg0 + 0x24, (s32)engData_80181CA4);
        *(u16 *)(arg0 + 2) = *(u16 *)(arg0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


#include "../shared/ov/func_80169E44.h"




#define SHARED_FN func_80169F00
#define SHARED_SLOT D_80185588
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (expected; simple straight-line + single branch, one call-crossing local in $s0)

#include "../shared/ov/func_80169F3C.h"

#define SHARED_FN guess_StepPairSequenceAndFree
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN




#define SHARED_FN func_8016A020
#define SHARED_SLOT D_801855C0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016A05C.h"

#include "../shared/ov/func_8016A08C.h"


#include "../shared/ov/func_8016A1CC.h"

#include "../shared/ov/func_8016A290.h"




#define SHARED_FN func_8016A700
#define SHARED_SLOT D_801855CC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// Seed for func_8016A73C (ov_SC01_077 exemplar). Overlay-local struct guessed.





#include "../shared/ov/func_8016A73C.h"

#include "../shared/ov/func_8016A890.h"

#include "../shared/ov/func_8016A8FC.h"


#include "../shared/ov/func_8016AA50.h"




#define SHARED_FN func_8016AB30
#define SHARED_SLOT D_80185614
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN
