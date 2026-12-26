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

s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);

/* func_8015444C — ov_SC01_077 exemplar of a ~134-member per-location family.
 * 363-ins jump-table bytecode interpreter over arg0->unkB4 (s32 command words indexed
 * by the u8 program counter at 0xBC), self-recursing to chain commands. 27-case switch
 * (cases 4/11/12 share the +2 tail) + cross-jump-merged tail epilogues.
 *
 * Key structural facts (vs the m2c seed):
 *  - Every case spells its FULL tail inline (unkB8=1; pc adjust; recurse) — gcc jump2
 *    cross-jumping re-merges the identical suffixes, reproducing the target's shared
 *    blocks WITH per-case arg copies. m2c's goto-sharing under-counts by ~22 ins.
 *  - p = arg0->unk20 held in a variable (lives in $a0): cases 23/24/default store
 *    p->unk20 (target `sw $v0,0x20($a0)`), NOT arg0->unk20 (m2c misread).
 *  - entry timer test is a byte read (lbu 0xB8) via *(u8*)&unkB8.
 *  - TU-ambient decls: canonical sig void(void*,s32*,s32*,s32*); no `struct Actor`
 *    tag (ambient one exists); callees 549F8/54A74/553C0/55440 come from ambient
 *    decls (1-arg call to 3-arg-canon func_801549F8 via fn-ptr cast).
 *  - cases 23/24/default merged tail (.L80154998): direct in-place statements,
 *    B8=BA store FIRST, then unkBC++/unkBD++/unkDC++. No shared nc/nd/ne temps —
 *    shared temps span 3 blocks -> global-alloc pseudos -> no local-alloc tie ->
 *    `addiu aN,vN,1` into separate regs. Block-local chains tie in place
 *    (`addiu vN,vN,1`) and the B8-first statement order reproduces the scheduler
 *    tie-break (loads BC,BD,DC,BA / adds x3 / stores B8,BC,BD,DC).
 *
 * rtu_match: MATCH (363 ins). PIN-FREE (no register-asm pins, no dead-reads).
 *
 * match_one: MATCH (363 ins), self-contained. The four callee externs below
 * (549F8/54A74/553C0/55440) were previously supplied by the TU-ambient decls and are
 * now spelled explicitly, verbatim from the canonical set in src/ov_SC03_099/... —
 * the file compiles standalone AND still reconciles for the x134 family sweep.
 *
 * JTBL VERIFIED (§8a): target jtbl_801D8934, bounds `sltiu $v1,0x1B` = 27 entries.
 * Our .rodata emits exactly 27 R_MIPS_32 .text relocs; every entry's (vram - 0x8015444C)
 * offset equals ours, incl. the 4/11/12 three-way share at +0x454 and default at +0x4E8.
 */

#include "../shared/ov/func_8015444C__t57e0f6fe.h"


/*
 * func_801549F8 — scan param->b4[] (s32[], length = the u8 at param->bc),
 * stepping the index by 1 or 2 per entry via the 27-entry jump table
 * jtbl_801D89A4; count the default/out-of-range entries. Returns (u8) count.
 *
 * REDRAFT NOTE (the decay fix, 2 levers — both required, both source-level):
 *
 *  1. `u8 n` (NOT `s32 n`) — THE fix for the stored draft's 3-off residual.
 *     The stored draft's whole residual was the position of the loop-bound
 *     keep-alive copy `addu $a3,$v0,$zero` among the three preheader insns:
 *     draft emitted [lw base][copy][lui/addiu jtbl], target wants
 *     [lw base][lui/addiu jtbl][copy].  The loop-invariant jtbl address is
 *     moved by loop.c and lands AFTER every preheader source statement, so as
 *     long as the copy is an ordinary preheader statement it can never follow
 *     the hoist.  Making `n` a u8 changes the RTL for `n = *(u8*)(p+0xBC)`:
 *     cse1 no longer converts it into a plain reg-reg copy in place, and the
 *     copy that ultimately feeds the exit test is emitted at loop_start AFTER
 *     move_movables (post-loop pass), i.e. after the hoisted lui/addiu — the
 *     target order.  Nothing else in the function changes.
 *
 *  2. The `j = i` / `i = j + k` index form BLOCKS strength reduction, which
 *     is what the stored draft's `register s32 i __asm__("$3")` pin was for.
 *     Unblocked, -O2 turns base[i] into a walking pointer (2nd biv, 33 ins);
 *     the target keeps the INDEX form (sll $v0,$v1,2; addu $v0,$v0,$a0; lw).
 *     `j` is a mult=1/add=0 giv of the biv `i`, so SR declines and i/j get
 *     coalesced into $v1 — no extra insn.  This replaces the hard-register
 *     pin, so the match is pin-free and safe to travel to sibling overlays.
 *     (The pinned form — keep `register s32 i __asm__("$3")` + `i += 1/2` and
 *     just change `n` to u8 — also MATCHes, 31 ins, if a pin is ever wanted.)
 *
 * OPT LEVEL: plain -O2.  The unfilled load-delay nops are this psx gcc's
 * default, not an -O1 tell.
 *
 * VERIFIED: python3 tools/match_one.py func_801549F8 --c scratch:uc/func_801549F8.c
 *           --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_8015444C
 *           -> MATCH (31 ins)
 */
#include "../shared/ov/func_801549F8__t3621f950.h"


#include "../shared/ov/func_80154A74.h"

#include "../shared/ov/func_80154AB4.h"

#include "../shared/ov/func_80154AE0.h"

#include "../shared/ov/func_80154B20.h"

#include "../shared/ov/func_80154B4C.h"

#include "../shared/ov/func_80154B7C.h"

#include "../shared/ov/func_80154B98.h"

#include "../shared/ov/func_80154BC8.h"

void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80154BE4.h"
