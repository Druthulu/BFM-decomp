#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern void *memcpy(void *, const void *, unsigned int);

// @class: iv-combine
// @unstuck(P36): none — MATCH (25 ins). Array-subscript induction o->list[i] fixes preheader hoist order + loop-top load-delay nop; scattered case labels force the jump table (gcc merges contiguous same-target cases, so 6+ non-contiguous nodes needed for the density heuristic).
      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */

#include "../shared/ov/func_8012ACE0.h"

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

extern s16 D_801270C4[];

#include "../shared/ov/func_8012C890.h"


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



#include "../shared/ov/func_8012D664.h"



#include "../shared/ov/func_8012D714.h"

/* $v0 at exit: result of guess_SetPlayerHit; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC05_010 objdump */
#include "../shared/ov/func_8012DB84.h"


#include "../shared/ov/func_8012DBD0.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH




#include "../shared/ov/func_8012DDA4.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (35/35 ins, relocation-masked)


#include "../shared/ov/func_8012DE2C.h"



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


#include "../shared/ov/func_8012E364.h"


#include "../shared/ov/func_8012E470.h"

#include "../shared/ov/func_8012E4C8.h"

#include "../shared/ov/func_8012E504.h"

#include "../shared/ov/func_8012E544.h"

#include "../shared/ov/func_8012E57C.h"


// @class: schedule
// @unstuck(P36): none — MATCH
#include "../shared/ov/func_8012E5CC.h"


#include "../shared/ov/func_8012E688.h"




#include "../shared/ov/func_8012E778.h"


#include "../shared/ov/func_8012E88C.h"

#include "../shared/ov/func_8012E8A8.h"

#include "../shared/ov/func_8012E8C4.h"

#include "../shared/ov/func_8012E8E0.h"



// @class: other
// @unstuck(P36): none — MATCH (branch-polarity invert: `0x78 != 0` puts compute block as fall-through)

#include "../shared/ov/func_8012E9C0.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (93 ins)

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
// @unstuck(P36): none — MATCH (33 ins, match_one verified)

#include "../shared/ov/func_8012F038.h"


#include "../shared/ov/func_8012F0BC.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (clone of confirmed guess_RotTransSVWithObjMatrix template; passthrough a0)
#include "../shared/ov/func_8012F14C.h"


#include "../shared/ov/func_8012F1A4.h"

#include "../shared/ov/func_8012F214.h"

#include "../shared/ov/func_8012F274.h"

#include "../shared/ov/func_8012F2E8.h"

#include "../shared/ov/func_8012F374.h"



// @class: remat
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8012F40C.h"


#include "../shared/ov/func_8012F49C.h"

#include "../shared/ov/func_8012F568.h"

#include "../shared/ov/func_8012F5F4.h"

#include "../shared/ov/func_8012F68C.h"

#include "../shared/ov/func_8012F75C.h"

#include "../shared/ov/func_8012F7B4.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8012F828.h"


#include "../shared/ov/func_8012F87C.h"

#include "../shared/ov/func_8012F8C8.h"


#include "../shared/ov/func_8012F91C.h"

#include "../shared/ov/func_8012F968.h"

#include "../shared/ov/func_8012FB54.h"

#include "../shared/ov/func_8012FC30.h"

#include "../shared/ov/func_8012FCA4.h"

// @class: schedule
// @unstuck(P36): none — MATCH (57 ins), byte-exact via rtu_match on the real TU.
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


#include "../shared/ov/func_8012FCC4.h"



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

#include "../shared/ov/func_80130D0C.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (266/266). Levers: pin pa=$s2 p=$s3, tbl=$s0 (NOT s1v — leave natural so switch-mask lands in $v1); tight-block pins for the table-addr temps `register s32 v1 __asm__("$3"); register s8 *bp __asm__("$2")` force offset=$v1/base=$v0 (else compute-into-dest $s0); inline offset `TABLE + s1v*2` (late) keeps the 2-sll delay-slot dup; 0x60000 reuses `tbl` (not a fresh `e`) so it stays $s0 and materializes after rand().
extern u16 g_PlayerHp;

#include "../shared/ov/func_80130D48.h"


// @class: loop-guard
// @unstuck(P36): none — MATCH (88 ins). Keys: duplicate the c!=0/c==0 bodies verbatim (gcc cross-jumps
//   the shared "|=4;goto tail" into L240 on its own); tail dispatch as `if (((s32(*)(s32))guess_DistSqToPlayer)(p) <= 0x8FFF)`
//   (the <= polarity makes the >0x8FFF/0x33-first block the bnez'd else=L298, fall-through = 0x32-first);
//   both AC8 tails cross-jump-merge into the shared L2AC final call. Externs aligned to the file's
//   existing decls for gate-safety: func_80131B14(void) [file line 1486], guess_SetLocalVelocity/guess_DistSqToPlayer
//   canonical (s32) [DEFINE macros], ((s32(*)())guess_PlayActorSound)() no-proto (compatible w/ later 1-arg DEFINE, 2-arg call).


#include "../shared/ov/func_80131170.h"



// @class: struct
// @unstuck(P36): none — MATCH (8-byte alignment-1 struct copy → lwl/lwr/swl/swr)

   /* size 8, alignment 1 -> unaligned copy */


#include "../shared/ov/func_801312D0.h"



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


extern void (*D_80188EC8[])(void);

#define SHARED_FN func_80131EEC
#define SHARED_SLOT D_80188EC8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80131F28
#define SHARED_SLOT D_80188F10
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80131F64
#define SHARED_SLOT D_80188F18
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80131FA0
#define SHARED_SLOT D_80188F20
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80131FDC
#define SHARED_SLOT D_80188F28
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



extern s32 guess_AllocModelObject(void);

/* §37 asm-label aliases: D_80188EC8 is declared in this TU as `void (*[])(void)`
 * (func_80131EEC's dispatch table) — a conflicting type. The 20-byte-stride view
 * below is this function's own. D_80188ECC == D_80188EC8 + 4 is a SEPARATE
 * per-overlay symbol and is referenced BY NAME, never as base+literal (§84). */

void func_80132018(int param_1)
{

    extern int tbl_D_80187044[][5] __asm__("D_80188EC8");
    extern int tbl_D_80187048[][5] __asm__("D_80188ECC");
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->unk58 = (int)&tbl_D_80187048[*(unsigned short *)(param_1 + 0x70) & 0xfff];
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = tbl_D_80187044[*(unsigned short *)(param_1 + 0x70) & 0xfff][0];
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = (*(unsigned short *)(param_1 + 0x70) >> 12) << 9;
    }
}


#define SHARED_FN func_801320D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);

#include "../shared/ov/func_801320D8.h"



/* $v0 at exit: result of guess_FreeActorDuringSpawn or addiu $v0, $v0, 0x1 at ov_SC05_010:0x80132194; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC05_010 objdump */
#include "../shared/ov/func_80132144.h"




// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);

#include "../shared/ov/func_801321B0.h"



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);

#include "../shared/ov/func_8013221C.h"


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
// @unstuck(P36): none — MATCH

void func_801336E8(void *a0, int a1, int a2) {
    if (a0 != 0) {
        (*(void * *)&D_801C5C10) = a0;
        ((void (*)(void))guess_RelocateHeaderOffsets)();
    }
    (*(int *)&D_801C5C14) = a1;
    D_801C5C18 = a2;
}

void func_8013373C(s16 arg0) {
    s32 temp = D_801C5C14[arg0];
    if (temp != 0) {
        D_801C5C10 = temp;
        guess_RelocateHeaderOffsets(temp);
    }
}


// @class: regalloc-order
#include "common.h"



s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2) {
    extern SVECTOR * engData_8017F198;
    extern SVECTOR * engData_8017F19C;
    extern s16 D_801C5C1C;

    s32 flags;
    s16 same;
    s16 tries;
    s32 hits;
    s16 mode = arg0;
    s32 r;

    flags = 0;
    tries = 0;
    hits = 0;
    same = 0;
    engData_8017F198->pad = -0x7FFF;
    engData_8017F19C->pad = 0x7FFF;
    engData_8017F198->vx = arg1->vx;
    engData_8017F198->vz = arg1->vz;
    engData_8017F19C->vx = arg2->vx;
    engData_8017F19C->vz = arg2->vz;
    engData_801A4458 = 0;
    D_801C5C1C = 0;

    if (mode == 0) {
        s16 dx = arg2->vx - arg1->vx;
        s16 dy = arg2->vy - arg1->vy;
        s16 dz = arg2->vz - arg1->vz;
        if (dx == 0 && dy == 0) {
            same = (dz == 0);
        }
        engData_8017F198->vy = arg1->vy - 4;
        r = func_80047D3C(dx * dx + dz * dz);
        if (r < 3) {
            r = 4;
        } else if (r < 5) {
            r += 1;
        }
        engData_8017F19C->vy = arg2->vy + r + 1;
    } else {
        engData_8017F198->vy = arg1->vy;
        if (mode == 2) {
            engData_8017F19C->vx = engData_8017F198->vx;
            engData_8017F19C->vy = engData_8017F198->vy + 6;
            same = 1;
            engData_8017F19C->vz = engData_8017F198->vz;
        } else {
            engData_8017F19C->vy = arg2->vy;
        }
    }

    while (1) {
        r = func_80133AB0(mode, engData_8017F198->vx, engData_8017F198->vz, D_801C5C10);
        if (r == 0) break;
        hits |= r;
        if (same) break;
        if (tries++ >= 5) {
            engData_8017F19C->vx = engData_8017F198->vx;
            engData_8017F19C->vy = engData_8017F198->vy;
            flags = 0x2000;
            engData_8017F19C->vz = engData_8017F198->vz;
            goto store_out;
        }
    }

    if ((s16)hits != 0 || D_801C5C1C != 0) {
        s16 t = engData_8017F198->pad;
        if (t >= -0xBCB) {
            if (t < -0x578) {
                flags |= 0x4000;
            } else {
                flags |= 0x8000;
            }
        }
        if (engData_8017F19C->pad < -0xBCB) {
            flags |= 0x2000;
        }
    store_out:
        arg2->vx = engData_8017F19C->vx;
        arg2->vy = engData_8017F19C->vy;
        arg2->vz = engData_8017F19C->vz;
        arg2->pad = engData_801A4458;
        return flags & 0xFFFF;
    }
    arg2->pad = engData_801A4458;
    return 0;
}





s32 func_80133AB0(s16 flag, s16 x, s16 y, s32 arg3)
{
    extern u8 engData_8017F19C;
    extern u8 engData_8017F198;
    extern u8 engData_8017F1A4;
    extern s16 D_801C5C1C;

    Map_80133AB0 *map = (Map_80133AB0 *)arg3;
    u16 *pA = (*(u16 * *)&engData_8017F19C);
    u16 *pB = (*(u16 * *)&engData_8017F198);
    u16 *pC = (*(u16 * *)&engData_8017F1A4);
    u32 X, Y, cell;
    u16 Xc, Yc;
    u16 k, off;
    u16 cnt;
    u16 *cp, *lst;
    u8 *s0;
    u16 raw;
    u32 hib;
    u16 harg;
    s32 ret;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;
    u16 *cells;

    pC[0] = pA[0] - pB[0];
    pC[1] = pA[1] - pB[1];
    pC[2] = pA[2] - pB[2];

    X = ((((u16)x + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if (!((X & 0xffff) < map->w))
        return 0;
    Y = ((((u16)y + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if (!((Y & 0xffff) < map->h))
        return 0;

    cell = Yc * map->w + Xc;
    cells = map->cells;
    p14 = map->p14;
    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = cell * 2;
    cp = (u16 *)(k * 2 + (u32)cells);
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off);

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = p18 + raw * 18;
        } else {
            s0 = p1C + (raw & 0x7fff) * 22;
        }
        ret = (s16)func_80133CD4((s16)(harg | flag), s0, p10, p0C);
        if (ret != 0) {
            if (ret > 0)
                engData_801A4458 = *(u16 *)s0;
            return 1;
        }
        lst++;
        if (D_801C5C1C != 0) {
            engData_801A4458 = *(u16 *)s0;
            return 0;
        }
    }
    return 0;
}



#include "../shared/ov/func_80133CD4.h"





#include "../shared/ov/func_80134310.h"


#include "../shared/ov/func_8013435C.h"

// @class: schedule
// @unstuck(P36): none — MATCH (83 ins, relocation-masked)



s32 func_801343C4(s32 angle, s32 p1, s32 p2)
{
    extern s16 * engData_8017F198;
    extern s16 * engData_8017F19C;
    extern u16 D_801C5C1C;

    s16 *pac;
    s16 *pb0;
    s16 *pacs, *pb0s;
    u16 *pb0u;
    int a1v, a2v, d94, b0;
    int sangle = ((s16)angle);

    pac = engData_8017F198;
    d94 = D_801C5C10;
    pb0 = engData_8017F19C;
    pac[0] = ((u16 *)p1)[0];
    pac[1] = ((u16 *)p1)[1];
    pac[2] = ((u16 *)p1)[2];
    pb0[0] = ((SVECTOR *)p2)->vx;
    pb0[1] = ((SVECTOR *)p2)->vy;
    pb0[2] = ((SVECTOR *)p2)->vz;

    a1v = pac[0]; a2v = pac[2];
    engData_801A4458 = 0;
    D_801C5C1C = 0;
    if (((int (*)(int, s16, s16, int))func_80133AB0)(sangle, a1v, a2v, d94)) {
    setdst:
        pb0u = (u16 *)engData_8017F19C;
        ((SVECTOR *)p2)->vx = pb0u[0];
        ((SVECTOR *)p2)->vy = pb0u[1];
        ((SVECTOR *)p2)->vz = pb0u[2];
        ((SVECTOR *)p2)->pad = engData_801A4458;
        return 1;
    }

    pacs = engData_8017F198;
    pb0s = engData_8017F19C;
    b0 = pb0s[0];
    if ((pacs[0] & 0xFF80) == (b0 & 0xFF80) &&
        (pacs[2] & 0xFF80) == (pb0s[2] & 0xFF80)) {
        return 0;
    }
    if (((int (*)(int, s16, s16, int))func_80133AB0)(sangle, b0, pb0s[2], D_801C5C10)) {
        goto setdst;
    }
    return 0;
}



// @class: schedule


s32 func_80134510(SVECTOR *param) {
    extern Foo_80134510_80134510 * engData_8017F198;
    extern Foo_80134510_80134510 * engData_8017F19C;
    extern Foo_80134510_80134510 * engData_8017F1A0;

    s32 ret = 0;
    Foo_80134510_80134510 *b0 = engData_8017F19C;
    Foo_80134510_80134510 *ac = engData_8017F198;
    u16 t0 = (u16)param->vx;
    u16 t2, t4;

    param->pad = 0;
    ac->vx = t0;
    b0->vx = t0;
    t2 = (u16)param->vy;
    ac->vy = t2 - 4;
    b0->vy = t2 + 0x2FC;
    t4 = (u16)param->vz;
    ac->vz = t4;
    b0->vz = t4;

    if (func_801345F8((*(s32*)&D_801C5C10)) != 0) {
        s16 x;
        param->vy = engData_8017F1A0->vy - 2;
        x = engData_8017F198->pad;
        if (x >= -3019) {
            if (x < -1400) {
                ret = 0x4000;
            } else {
                ret = 0x8000;
            }
        } else {
            ret = 0x2000;
        }
        engData_8017F198->pad = engData_801A4458;
    }
    return ret;
}



// @class: regalloc-order
// @unstuck(P36): 26-mismatch near-miss (structure fully matches: while-loop test-first via j-to-bottom-test, s0=puVar7/s1=cnt/s2=scan/s3=iVar8/s4=iVar9/s5=uVar3/s6=uVar10, a1=param/a0=cc/a3=0x8000 pinned, both range-persist copies present, mult+GPU-index+call all byte-correct). Residual = 4 instances of ONE gcc-2.7.2 regalloc/copy-prop tie-break: target computes a preserved-then-masked value in $v0 and reads $v0 for the mask (`subu $v0; addu $persist,$v0; andi $v0,$v0`), gcc here reads the persist reg (`andi $v0,$t0`). (1) range-check-1 andi reads $t0 not $v0; (2) range-check-2 andi reads $a0 not $v0; (3) `hi=uVar1&0x8000` folds into $a0 — target computes in $v0 + copies to $a0 in the branch-delay (same-block copy, gcc coalesces mine); (4) loop-test `cnt&0xffff` folds to direct `andi $v0,$s1` — target copies `addu $v0,$s1` first. Splitting the value into compare-temp + persist-var produces the copy but gcc forward-propagates the copy DEST into the mask; persist-after-compare kills the copy; explicit `register __asm__` pins fold the whole expr chain into the pinned reg; `=r/0` barriers force bad materialization. Also minor: while-loop header-copy adds a `beqz s1` entry guard vs target `j`, and a2/a3 call-arg setup order. Permuter can't run (register __asm__ pins rejected by pycparser). Genuinely compiler-internal — hand-finish or accept as ceiling.


#include "../shared/ov/func_801345F8.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (162 ins). iv pinned to $4 (a0) forces move+delay-slot negu; divisor-temp forces divisor-first schedule (load-delay nop). Globals declared pointer-typed (SVec_801347A0*/s16*) so %lo folds per-use instead of &sym address-CSE into callee regs.
#include "common.h"






#include "../shared/ov/func_801347A0.h"



#include "../shared/ov/func_80134A28.h"


#include "../shared/ov/func_80134A74.h"


// @class: regalloc-order
// @try: variant B — direct pins m=$s5($21), c=$s6($22)


#include "../shared/ov/func_80134C20.h"



#include "../shared/ov/func_80134FB8.h"

// @class: plumbing
// @unstuck(P36): MATCH (89 ins). To BANK: retype engData_8017F19C + engData_8017F198 (u8 -> s16*) in sibling func_80135168's externs (src/ov_SC01_077/ov_SC01_077_a.c ~L1879); they hold pointers double-referenced across a call, so only a 4-byte/pointer decl folds %lo (u8 &-cast CSE's the address into a saved reg). Retype is byte-NEUTRAL for the sibling (verified: identical objdump bytes u8 vs s16*).




s32 func_80135004(s32 arg0, SVECTOR *p1, SVECTOR *p2)
{
    extern s16 * engData_8017F19C;
    extern s16 * engData_8017F198;
    extern u8 engData_8017F1A4;
    extern s16 *engData_8017F1A0;

    s16 *pb0;
    s16 *pac;
    s16 *pb8;
    u16 *pb4;
    u16 ax, bx, ay, by, az, bz;
    int id;
    int a1v, a2v;

    pb0 = engData_8017F19C;

    ax = p2->vx; pac = engData_8017F198; pb0[0] = ax; bx = p1->vx; pb8 = (*(s16 * *)&engData_8017F1A4); pac[0] = bx; pb8[0] = ax - bx;
    ay = p2->vy; pb0[1] = ay; by = p1->vy; pac[1] = by; pb8[1] = ay - by;
    az = p2->vz; pb0[2] = az; bz = p1->vz; pac[2] = bz; pb8[2] = az - bz;

    id = ((int)arg0) & 0xFFFF;
    a1v = pac[0]; a2v = pac[2];
    engData_801A4458 = 0;

    if (func_80134A74(id, a1v, a2v, D_801C5C10)) {
    found:
        pb4 = (*(u16 * *)&engData_8017F1A0);
        p2->vx = pb4[0];
        p2->vy = pb4[1];
        p2->vz = pb4[2];
        p2->pad = engData_801A4458;
        return 1;
    }
    {
        u16 *qb;   /* engData_8017F198 -> $a0 (reloaded) */
        int qa0;   /* engData_8017F19C[0], kept in $a1 for the 2nd-call arg */
        u16 *qa;   /* engData_8017F19C -> $a2 (reloaded) */
        qb = (u16 *)engData_8017F198;
        qa = (u16 *)engData_8017F19C;
        qa0 = qa[0];
        if (((qb[0] & 0xFF80) == (qa0 & 0xFF80)) &&
            ((qb[2] & 0xFF80) == (qa[2] & 0xFF80)))
            return 0;
        if (func_80134A74(id, (s16)qa0, (s16)qa[2], D_801C5C10))
            goto found;
        return 0;
    }
}




// @class: schedule
// @unstuck(P36): none — MATCH (62 ins, relocation-masked)


extern s16 *engData_8017F1A0;

int func_80135168(u16 arg0, u16 *p1, u16 *p2)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §100); the whole-binary byte-gate is the arbiter. */
    extern u8 engData_8017F198;
    extern u8 engData_8017F19C;
    extern u8 engData_8017F1A4;
    s16 *pb0;
    s16 *pac;
    s16 *pb8;
    u16 *pb4;
    u16 ax, bx, ay, by, az, bz;
    int a1v, a2v, d94;

    pb0 = (*(s16 * *)&engData_8017F19C);

    ax = p2[0]; pac = (*(s16 * *)&engData_8017F198); pb0[0] = ax; bx = p1[0]; pb8 = (*(s16 * *)&engData_8017F1A4); pac[0] = bx; pb8[0] = ax - bx;
    ay = p2[1]; pb0[1] = ay; by = p1[1]; pac[1] = by; pb8[1] = ay - by;
    az = p2[2]; pb0[2] = az; bz = p1[2]; pac[2] = bz; pb8[2] = az - bz;

    a1v = pac[0]; a2v = pac[2]; d94 = D_801C5C10;
    ((H16 *)&engData_801A4458)->h = 0;
    if (func_80134A74(arg0, a1v, a2v, d94)) {
        pb4 = (*(u16 * *)&engData_8017F1A0);
        p2[0] = pb4[0];
        p2[1] = pb4[1];
        p2[2] = pb4[2];
        p2[3] = engData_801A4458;
        return 1;
    }
    return 0;
}




#include "../shared/ov/func_80135260.h"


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
s16 func_80135480(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §100); the whole-binary byte-gate is the arbiter. */
    extern u8 engData_8017F198;
    extern u8 engData_8017F19C;

    Blk16_956C in0, in1, rotout;
    Mat32 mat2;
    Vec16 vecin;
    s32 result;
    s32 mode;
    s32 q1, q2;
    s32 p;
    s32 t18, t1A, t1C;
    s32 *m;

    in0.a = param_3[0] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk48;
    in0.c = param_3[2] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk50;
    if ((param_2 & 0x10000000) == 0) {
        if (in0.a * in0.a + in0.c * in0.c > 0x40000) {
            return 0;
        }
    }
    mode = param_2 & 0x60000000;
    if (mode != 0) {
        result = 1;
        if (param_2 >= 0) {
            mode &= 0x40000000;
        }
        in0.b = param_3[1] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk4C;
        in1.a = param_4[0] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk48;
        in1.b = param_4[1] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk4C;
        in1.c = param_4[2] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk50;
        switch (mode) {
        case 0x60000000:
            m = &engData_801A445C;
            *m = 0x1000000 / ((Unkstruct_8001C9D0 *)param_1)->head.unk18.w.unk18.s;
            q1 = 0x1000000 / ((Unkstruct_8001C9D0 *)param_1)->head.unk18.w.unk1A.s;
            q2 = 0x1000000 / ((Unkstruct_8001C9D0 *)param_1)->head.unk18.w.unk1C.s;
            engData_801A4460 = 0;
            engData_801A4468 = 0;
            engData_801A4464 = q1;
            engData_801A446C = q2;
            func_80048EAC((void *)((s32)param_1 + 0x34), m);
            ApplyTransposeMatrixLV(m, &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            /* fallthrough */
        case 0x20000000:
            p = (param_2 & 0xFFFFFFF) | 0x80000000;
            t18 = ((Unkstruct_8001C9D0 *)param_1)->head.unk18.w.unk18.s;
            t1A = ((Unkstruct_8001C9D0 *)param_1)->head.unk18.w.unk1A.s;
            t1C = CAST_SIGN(u16, (s32)param_1, 0x1C);
            mat2.w4 = 0;
            mat2.wC = 0;
            mat2.w0 = t18;
            mat2.w8 = t1A;
            mat2.h10 = t1C;
            SetRotMatrix(&mat2);
            vecin.vx = *(u16 *)(p + 4);
            vecin.vy = *(u16 *)(p + 8);
            vecin.vz = *(u16 *)(p + 0xC);
            ApplyRotMatrix(&vecin, &rotout);
            engData_801A4480 = rotout.a;
            engData_801A4484 = rotout.b;
            engData_801A4488 = rotout.c;
            vecin.vx = *(u16 *)(p + 6);
            vecin.vy = *(u16 *)(p + 0xA);
            vecin.vz = *(u16 *)(p + 0xE);
            ApplyRotMatrix(&vecin, &rotout);
            engData_801A447C = 0;
            engData_801A4482 = rotout.a;
            engData_801A4486 = rotout.b;
            engData_801A448A = rotout.c;
            result += 2;
            break;
        case 0x40000000:
            ApplyTransposeMatrixLV((void *)((s32)param_1 + 0x34), &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            break;
        }
        {
            s16 *p = *(s16 **)&engData_8017F198;
            p[0] = in0.a;
            p[1] = in0.b;
            p[2] = in0.c;
        }
        {
            s16 *p = *(s16 **)&engData_8017F19C;
            p[0] = in1.a;
            p[1] = in1.b;
            p[2] = in1.c;
        }
        return result;
    }
    {
        s16 *p = *(s16 **)&engData_8017F198;
        p[0] = in0.a;
        p[1] = ((u16 *)param_3)[1] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk4C;
        p[2] = in0.c;
    }
    {
        s16 *p = *(s16 **)&engData_8017F19C;
        p[0] = ((u16 *)param_4)[0] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk48;
        p[1] = ((u16 *)param_4)[1] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk4C;
        p[2] = ((u16 *)param_4)[2] - ((Unkstruct_8001C9D0 *)param_1)->unk34.f.unk50;
    }
    return 1;
}
