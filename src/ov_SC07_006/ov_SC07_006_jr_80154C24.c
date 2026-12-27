#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

   /* size 8, alignment 1 -> unaligned copy */
extern s32 guess_TestGameFlag(s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
extern s32  guess_TestGameFlag(s32 a0);
extern u16 D_80078EA6;
extern s16 g_PlayerHp;
extern s32 func_8014D3E0(Unkstruct_80126B58 *a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);

#include "../shared/ov/func_80154C24.h"


#include "../shared/ov/func_80154ED8.h"


#include "../shared/ov/func_80154F9C.h"



// @class: struct
// @unstuck(P36): none — MATCH (array-of-struct stride-8 base materialize + addu, %lo folded into addiu)

#include "../shared/ov/func_801550FC.h"


#include "../shared/ov/func_80155150.h"


#include "../shared/ov/func_801552F4.h"


#include "../shared/ov/func_80155344.h"


#include "../shared/ov/func_80155394.h"


#include "../shared/ov/func_801553A8.h"


#include "../shared/ov/func_801553C0.h"


#include "../shared/ov/func_80155440.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; decrement persists as separate addiu in delay slot


#include "../shared/ov/func_80155458.h"


#include "../shared/ov/func_801554B8.h"

#include "../shared/ov/func_80155518.h"

#include "../shared/ov/func_8015554C.h"




#define SHARED_FN func_80155580
#define SHARED_SLOT D_8018C27C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801555BC.h"




#include "../shared/ov/func_801555F4.h"


#include "../shared/ov/func_80155800.h"


#include "../shared/ov/func_80155A44.h"


#include "../shared/ov/func_80155B20.h"


#include "../shared/ov/func_80155B9C.h"


#include "../shared/ov/func_80155C0C.h"


#include "../shared/ov/func_80155C64.h"


#include "../shared/ov/func_80155D70.h"


#include "../shared/ov/func_80155E30.h"


#include "../shared/ov/func_80155EA4.h"


#define SHARED_FN func_80155F58
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80155F60.h"


#define SHARED_FN func_80155F80
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN


#include "../shared/ov/func_80155FB0.h"


#include "../shared/ov/func_80155FD4.h"

#include "../shared/ov/func_80155FF8.h"



#include "../shared/ov/func_80156044.h"


#include "../shared/ov/func_8015616C.h"


#include "../shared/ov/func_80156370.h"




#include "../shared/ov/func_801563EC.h"


#include "../shared/ov/func_8015640C.h"


#include "../shared/ov/func_801564B0.h"


#include "../shared/ov/func_801565C0.h"



// @class: MATCH (18 ins) — match_one, asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_80154C24
//
// RECONCILE (uc2 -> uc3).  The body is UNCHANGED and still MATCHes; only the declaration
// environment moved.
//
// Gate error: `conflicting types for func_80156600 || previous declaration`.  The conflicting
// symbol is func_80156600 ITSELF.  ov_SC01_077_jr_80154C24.c:1747 instantiates
// DEFINE_func_80157EA4(), whose macro body (src/shared/engine_core.h:11395) carries
//     extern s32 func_80156600(void *a0);
// and calls it at engine_core.h:11409 as `v1 = (s32 *)func_80156600(a0);`.
// The byte-true body is NULLARY — the target zeroes $a0 at entry and uses it as the loop
// counter — so `s32 (void)` vs the header's `s32 (void *)` is a PARAM/ARITY disagreement on
// our own definition.  Neither declaration can be changed: the header decl is fleet-shared
// (137 siblings instantiate the same macro), and adding a phantom `void *` parameter to the
// definition perturbs the $a0 allocation.
//
// Escape: §37/§124 ASM-LABEL ALIAS.  The definition is given the private C name aF80156600
// and the assembler label "func_80156600", so it never collides with the canonical
// declaration while still emitting the required symbol for the macro's call site.  Zero
// header edits, zero codegen change (verified: cc1 on the real spliced TU is diagnostic-free,
// and match_one still prints MATCH).  This declaration MUST travel with the body.
//
// Everything else is as in uc2: externs at BLOCK scope (rule D — keeps the bank travellable to
// the 137 siblings; the sibling func_80156670 declares the same two symbols at function scope
// in the same TU at :1427/:1432), and D_80126AF0 typed as plain u8[] because the body only
// ever does pointer arithmetic on it (+8/entry) — the file-scope `extern S8 D_80126AF0[];`
// form needs engine_types.h, which common.h does not pull in.
//
// Codegen shape: a counter in $a0, a byte cursor $a1 walking D_80126AF0 by 8, a word cursor
// $v1 walking D_801151E0 by 4; the `addu $v0,$a1,$zero` return value sits in the bnez delay
// slot, and the loop fallthrough re-zeroes $v0 for the not-found return.
SVECTOR *aF80156600(void* _arg0) __asm__("func_80156600");

#include "../shared/ov/func_80156600.h"


#include "../shared/ov/func_80156648.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins)
//
// Body notes (what makes the codegen land):
//   * param_2/param_3 MUST be s32 (not u16) — u16 params flip the $s5/$s6 tie-break and reorder
//     the prologue; the explicit `& 0xFFFF` at the call site is what yields the two `andi`s.
//   * D_80126AF0 as `S8[]` (8-byte stride) folds the guard load into
//     `lui %hi(D_80126AF6)` + `addu $at,$at,$s0` + `lh %lo(D_80126AF6)($at)` (§18 %lo-fold).
//   * do-while + `D_801151E0[i]` lets gcc derive all three IVs itself
//     ($s2 = &D_801151E0[i], $s0 = i*8, $s1 = i) and strength-reduce $s2 to an `addiu 4`.
//
// TU-plumbing notes (this is the revision that should BANK; the older
// scratch:drafts-sc07006-fresh-* copies match_one-MATCHed but were struct-walled, §23 case 3):
//   * `S8` / `B8` are ALREADY defined in src/shared/engine_types.h (Phase-22 type-lift), which
//     engine_core.h includes — a local `typedef ... S8;` is a hard C89 redefinition error in the
//     TU. They are therefore emitted only under `#ifndef BFM_ENGINE_TYPES_H` so the draft still
//     compiles standalone under match_one and is a no-op once spliced into the TU.
//   * The TU's DEFINE_func_801567BC / _80156848 / _80156A88 / _80156B74 expansions already declare
//     D_801151E0/D_801150E0/D_8011DAD8/D_80128120/D_80128138/D_80126AF0/D_80126730 with exactly
//     these types, and D_801270A8 as scalar `S8` (not `u8[]`) — declared canonically here so no
//     "type mismatch with previous external decl" fires. `(s32)&D_801270A8` is byte-identical to
//     the old `(s32)D_801270A8` on a `u8[]` (both are just the symbol address).

#ifndef BFM_ENGINE_TYPES_H


#endif

#include "../shared/ov/func_80156670.h"


#include "../shared/ov/func_801567BC.h"


#include "../shared/ov/func_80156848.h"


#include "../shared/ov/func_80156A14.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; D_8011520C indexed by param_2 (byte) folds %lo; engData_80180EDC indexed halfword folds %lo

#include "../shared/ov/func_80156A1C.h"


#include "../shared/ov/func_80156A88.h"


#include "../shared/ov/func_80156B74.h"


#include "../shared/ov/func_80156ECC.h"


#include "../shared/ov/func_80156FA8.h"


#include "../shared/ov/func_80157158.h"


#include "../shared/ov/func_801571C4.h"


#include "../shared/ov/func_801574DC.h"

#include "../shared/ov/func_80157510.h"




#define SHARED_FN func_80157544
#define SHARED_SLOT D_8018C6F0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80157580.h"


#include "../shared/ov/func_801575E4.h"


#include "../shared/ov/func_801576A8.h"


#include "../shared/ov/func_8015771C.h"


#include "../shared/ov/func_8015773C.h"



// @class: plumbing
// @unstuck(P36): none — MATCH expected (scalar global store + two sequential calls, param_1 saved across)

void func_80157788(int param_1)
{

    engData_801A45A8 = 300;
    ((void (*)(int, int))guess_SetState)(param_1, 7);
    func_801578C0(param_1);
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (scalar global store + two sequential calls, param_1 saved across)

void func_801577C8(int param_1)
{

    engData_801A45A8 = 300;
    ((void (*)(int, int))guess_SetState)(param_1, 7);
    ((void (*)(s32))func_80157808)(param_1);
}



// @class: struct
// @unstuck(P36): none — MATCH expected (fnptr-table %lo-fold via extern array + global counter decrement + two saved-param calls)

void func_80157808(void *param_1)
{

    engData_80180F14[*(unsigned short *)((char *)param_1 + 2)]();
    engData_801A45A8 = engData_801A45A8 - 1;
    if (engData_801A45A8 == -1) {
        func_801599A4(param_1);
        func_80159B3C(param_1);
    }
}


#include "../shared/ov/func_80157880.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); STUB: param_1 held in $s0 across calls, u8 store of 9 before guess_SetAnimScript

void func_801578C0(s32 param_1)
{

    ((void (*)(void))func_80156648)();
    ((Unkstruct_80126B58 *)param_1)->unk1AA = 9;
    guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5128);
    ((void (*)(s32 *, s32))guess_SetTexAnim)((s32 *)param_1, 0x15);
    guess_PlaySoundUnlessSkipped(0xC20);
    ((void (*)(s32 *, s32))guess_SetMoveVector)((s32 *)param_1, (s32)&engData_80180EF4);
    ((void (*)(s32, s32 *, s32, s32))guess_SpawnSmallObjectAtOrigin)(4, (s32 *)param_1, 7, 0);
    ((void (*)(s32, s32 *, s32, s32))guess_SpawnSmallObjectAtOrigin)(5, (s32 *)param_1, 9, 0);
    ((void (*)(s32 *))guess_NextStep)((s32 *)param_1);
    ((void (*)(s32 *))func_801725A4)((s32 *)param_1);
}



// @class: other
// @unstuck(P36): none — MATCH (76 ins). Body is byte-identical with a plain transcription; the only
//   delta was frame size: target frame is 0x30 (saves at 0x20/0x24/0x28), not 0x20. Target reserves
//   a 16-byte UNREFERENCED stack local (no sp refs anywhere in the body) — gcc-2.7.2 does NOT
//   dead-strip an aggregate local even at -O2, so a dead `int frame_pad[4]` reproduces vars=16
//   (.frame $sp,48: vars=16, regs=3, args=16) with zero body footprint. match_one => MATCH.

extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);

#include "../shared/ov/func_8015795C.h"


#include "../shared/ov/func_80157A8C.h"


#include "../shared/ov/func_80157AC8.h"


#include "../shared/ov/func_80157B74.h"


#include "../shared/ov/func_80157BC8.h"


#include "../shared/ov/func_80157CCC.h"



#include "../shared/ov/func_80157D20.h"

#include "../shared/ov/func_80157D74.h"




#define SHARED_FN func_80157DC4
#define SHARED_SLOT D_8018C758
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80157E00.h"


#include "../shared/ov/func_80157E38.h"


#include "../shared/ov/func_80157EA4.h"


#include "../shared/ov/func_80157F64.h"




#define SHARED_FN func_80157FC4
#define SHARED_SLOT D_8018C760
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80158000.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); straight-line call sequence with two stores scheduled into jal delay slots

void func_80158038(void * param)
{

    ((Unkstruct_80126B58 *)param)->unk1AA = 0xe;
    guess_SetAnimScript((s32 *)param, (s32)&D_800D51E0);
    guess_SetTexAnim(param, 0x15);
    guess_SetMoveVector((s32 *)param, &engData_80180F28);
    ((Unkstruct_80126B58 *)param)->unk234.val = 0;
    guess_SpawnSmallObjectAtOrigin(5, param, 0xc, 0);
    guess_PlaySoundUnlessSkipped(0x455);
    guess_NextStep((void *)param);
}


#include "../shared/ov/func_801580B4.h"


#include "../shared/ov/func_801581AC.h"




#define SHARED_FN func_8015824C
#define SHARED_SLOT D_8018C76C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80158288.h"


#include "../shared/ov/func_801582C0.h"


#include "../shared/ov/func_80158344.h"



// @class: other
// @unstuck(P36): none — MATCH (branch-polarity invert on both dispatch ifs + goto block-order to put the v1!=0/L508 paths as fallthrough; phantom 0x10 frame via address-taken frame_pad[4] + (void)& — zero code)

#include "../shared/ov/func_80158434.h"


#include "../shared/ov/func_80158548.h"


#include "../shared/ov/func_801585A4.h"


#include "../shared/ov/func_801585AC.h"


#include "../shared/ov/func_801585EC.h"



// @class: loose-typing
// @unstuck(P36): none — MATCH (87 ins, match_one) + symcheck SYMS-OK (17 symbols agree); same file also
//         MATCHes verbatim against ov_SC03_099 and ov_SC06_008 (sibling asm bodies are identical)

/* func_80158638 @ 0x80158638 — ov_SC01_077 / ov_SC01_077_jr_80154C24 (87 ins).
 *
 * TWO decl-ROBUSTNESS choices in the BODY, deliberate — these are the only two things the gate's
 * decl ladder (cast_call_sites/reconcile_tu/sig_unify) CANNOT repair, because they change codegen,
 * not plumbing. Both are load-bearing for templating this exemplar onto its 138 h_seq siblings,
 * where each overlay TU carries its own spelling of these decls:
 *
 *  1) `*(u16 *)&g_PlayerHp` — the target loads it with `lhu`. The ov_SC01_077 TU already carries
 *     `extern s16 g_PlayerHp;` (line 504), and a plain `g_PlayerHp != 0` read through an s16 decl
 *     compiles to `lh` => WIDTH/lh!=lhu, closeness 1. A `(u16)` cast does NOT fix it (gcc-2.7.2
 *     folds the zero_extend away for a !=0 test and keeps `lh`); the pointer pun does, and it is
 *     correct under EITHER declared signedness.
 *  2) `(s16)func_80159464(...)` with the fleet-canonical `extern s32 func_80159464();` decl.
 *     The target truncates the return to 16 bits at BOTH call sites (`sll 16` + `blez`, then
 *     `sll 16`/`sra 16`/`slti 6`). Declaring the callee `s16` also matches, but the fleet's carried
 *     decl layer spells it `extern s32 func_80159464(void);` in 1600 places — if reconcile_tu wins
 *     that conflict the truncation vanishes and the match dies. The explicit cast makes the body
 *     independent of which decl survives.
 *
 * Symbols verified present in build/ov_SC01_077/undefined_syms_auto.txt:
 *   g_PlayerHp=0x80078EB4  D_800B9A17=0x800B9A17  D_800B9A64=0x800B9A64  D_80110EC0=0x80110EC0
 */

#include "../shared/ov/func_80158638.h"


#define SHARED_FN func_80158794
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — MATCH expected (3 scalar global stores + byte store + 6 calls, source order)

void func_8015879C(s32 param_1) {

    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    ((Unkstruct_8015879C_2 *)param_1)->unkA8.u = 0;
    ((void (*)(void))guess_ClearHideRequest221)();
    ((void (*)(s32))guess_ClearHideRequest220)(param_1);
    ((void (*)(s32))guess_ClearHideRequest222)(param_1);
    ((void (*)(s32, s32))guess_SetState)(param_1, 0x1a);
    ((void (*)(s32, s32))guess_SetStep)(param_1, 1);
    ((void (*)(s32))func_80158880)(param_1);
}



// @class: plumbing
// @unstuck(P36): none — MATCH (STUB: 3 global stores + byte store + 5 calls in source order)

void func_80158814(void *arg0) {

    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    ((Unkstruct_80158814_2 *)arg0)->unkA8.s = 0;
    ((void (*)(void))guess_ClearHideRequest221)();
    ((void (*)(void *))guess_ClearHideRequest220)(arg0);
    ((void (*)(void *))guess_ClearHideRequest222)(arg0);
    ((void (*)(void *, s32))guess_SetState)(arg0, 0x1A);
    ((void (*)(void *))func_80158880)(arg0);
}

void func_80158880(s32 *param) {

    func_80149020(param);
    engData_80180FA4[((Unkstruct_80126B58 *)param)->unk4F](param);
}
