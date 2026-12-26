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

extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_TestGameFlag(s32 a0);
extern u16 D_80078EA6;
extern s16 g_PlayerHp;
extern s32 func_80013294(void *a0, void *a1);
extern s32 func_8014D3E0(Unkstruct_80126B58 *a0);
extern s32 func_8014D3E0(Unkstruct_80126B58 *_arg0);
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);

#include "../shared/ov/func_80154C24__t09f0cdf7.h"


#include "../shared/ov/func_80154ED8.h"

#include "../shared/ov/func_80154F9C.h"

// @class: struct
// @unstuck(P36): none — MATCH (array-of-struct stride-8 base materialize + addu, %lo folded into addiu)

void func_801550FC(s32 arg0)
{
    if (arg0 & 0x40000000) {
        MoveImage(&D_80188948[arg0 & 0xFF], 0x200, 0x100);
    } else {
        ((void (*)(void))guess_AllocRenderWorkRecord)();
    }
}

// @class: other
// @unstuck(P36): control-flow / branch-polarity transcription; verifying via match_one
#include "../shared/ov/func_80155150.h"

#include "../shared/ov/func_801552F4.h"

#include "../shared/ov/func_80155344.h"

#include "../shared/ov/func_80155394.h"

#include "../shared/ov/func_801553A8.h"

#include "../shared/ov/func_801553C0.h"

#include "../shared/ov/func_80155440.h"

// @class: struct
// @unstuck(P36): none — MATCH expected; decrement persists as separate addiu in delay slot

s32 func_80155458(s32 param_1)
{
    int idx;

    idx = *(unsigned char *)(param_1 + 0x4e);
    if (idx != 0) {
        idx = idx - 1;
        if ((*D_80188988[idx])() == 0) {
            *(unsigned char *)(param_1 + 0x4e) = 0;
        }
    }
    return *(unsigned char *)(param_1 + 0x4e);
}

s32 func_800D02D0(u8);                              /* extern */
#include "../shared/ov/func_801554B8.h"

#include "../shared/ov/func_80155518.h"

#include "../shared/ov/func_8015554C.h"

#define SHARED_FN func_80155580
#include "../shared/ov/cls_72e237ef6d29.h"
#undef SHARED_FN

#include "../shared/ov/func_801555BC.h"



#include "../shared/ov/func_801555F4__t8abffec1.h"


#include "common.h"




#include "../shared/ov/func_80155800.h"


// @class: plumbing
// @unstuck(P36): callee-conflict (func_8014BEF8/func_80149CB4 declared void in engine_core.h) — cast at call site

#include "../shared/ov/func_80155A44.h"

#include "../shared/ov/func_80155B20.h"

#include "../shared/ov/func_80155B9C.h"

#include "../shared/ov/func_80155C0C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (67 ins). a0 is the call-crossing value -> $s0 naturally;
//   flags from func_8014FA04 held across the 0x4000/0x2000 masks; the shared
//   guess_SpawnSmallObjectType2(a0,1) tail is reached by separate returns (gcc merges to the j/jal tail).

#include "../shared/ov/func_80155C64.h"

// @class: struct
// @unstuck(P36): none — MATCH (64-byte local sets 0x60 frame; branch-polarity invert on &0x80)

#include "../shared/ov/func_80155D70.h"

void func_80155E30(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80155E30.h"

// @class: schedule
// @unstuck(P36): none — MATCH (reserved-local volatile spill[4] forces 0x28 frame; branch-polarity invert per cookbook T4: pair-block as if-body fall-through, func_80161208 in else)
#include "common.h"

#include "../shared/ov/func_80155EA4.h"

#include "../shared/ov/func_80155F58.h"

#include "../shared/ov/func_80155F60.h"

#include "common.h"

#define SHARED_FN func_80155F80
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN

#include "../shared/ov/func_80155FB0.h"

#include "../shared/ov/func_80155FD4.h"

/* HANDWRITTEN scratchpad-stack-switch wrapper: temporarily repoints $sp into the
 * D-cache scratchpad stack held at *(0x1F8003FC), calls func_80156044, restores $sp.
 * Manipulating $sp is not expressible in C; full inline asm (manages its own frame).
 * Signature pinned by engine_core.h: int func_80155FF8(int arg, int a1). */
#include "../shared/ov/func_80155FF8.h"

// @class: schedule (delay-slot fill via void return type)
// @unstuck(P36): none — MATCH (74 ins). Requires engine_core.h DEFINE_func_80155FF8 flip
//         `extern int func_80156044` -> `extern void func_80156044` (byte-neutral; wrapper is inline-asm).
#include "common.h"

void func_80156044(int param_1, int param_2) {

    u8 *puVar4;
    s32 uVar1;

    if (((u32)param_2) & 0x10000) {
        puVar4 = &D_80188B44 + (((u32)param_2) & 0xffff) * 0x14;
    } else if (((u32)param_2) & 0x20000) {
        puVar4 = &D_80188B58 + (((u32)param_2) & 0xffff) * 0x14;
    } else {
        puVar4 = &D_801889DC + (((u32)param_2) & 0xffff) * 0x14;
    }
    uVar1 = func_8015616C(((s32)param_1), *(u16 *)puVar4) & 0xffff;
    if (((Unkstruct_80126B58 *)param_1)->unk1A8 != 0) {
        func_80156670(((s32)param_1), *(s32 *)puVar4, uVar1, *(s32 *)(puVar4 + 4),
                      *(u8 *)(puVar4 + 0xA), *(u16 *)(puVar4 + 0x12));
        if (*(u8 *)(puVar4 + 0x10) != 0) {
            func_801567BC(((s32)param_1));
        }
        func_80156848(((s32)param_1), (s32)puVar4, uVar1);
        func_80156A88(((s32)param_1), (s32)puVar4);
        if (func_801565C0(((s32)param_1)) != 0) {
            ((Unkstruct_80126B58 *)param_1)->unk1C0 = 1;
        }
    }
}

#include "common.h"

#include "../shared/ov/func_8015616C.h"

// @class: other
// @unstuck(P36): none — MATCH expected (signed div/mod + u16 loads, straight from Ghidra-C)

#include "../shared/ov/func_80156370.h"

S801563EC *func_801563EC(u16 idx) {
    return &D_80188B80[idx];
}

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

#include "../shared/ov/func_80156670.h"


#include "../shared/ov/func_801567BC.h"

#include "common.h"

extern void func_80013E94(void *a0, void *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* S8 / B8 typedefs lifted to src/shared/engine_types.h (Phase 22) so func_80156B74
 * and other struct-walled giants using these types can propagate ×134. */

#include "../shared/ov/func_80156848.h"

#include "../shared/ov/func_80156A14.h"

// @class: struct
// @unstuck(P36): none — MATCH expected; D_8011520C indexed by param_2 (byte) folds %lo; D_80188DF0 indexed halfword folds %lo

void func_80156A1C(s32 param_1, s32 param_2)
{
    if (*(unsigned char *)(param_1 + 0xDA) == 0) {
        guess_PlaySoundUnlessSkipped(D_80188DF0[D_8011520C[param_2]]);
        *(unsigned char *)(param_1 + 0xDA) = *(unsigned char *)(param_1 + 0xDA) + 1;
    }
}

#include "../shared/ov/func_80156A88.h"

#include "../shared/ov/func_80156B74.h"

#include "../shared/ov/func_80156ECC.h"

#include "common.h"

#include "../shared/ov/func_80156FA8.h"

#include "../shared/ov/func_80157158.h"

#include "../shared/ov/func_801571C4.h"

#include "../shared/ov/func_801574DC.h"

#include "../shared/ov/func_80157510.h"

void func_80157544(void *a0)
{
    D_80188E00[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

/* Canonical callee signatures (shared set; call-site casts where the byte-match
 * needs the $v0 return of a void-canonical callee). */
#include "../shared/ov/func_80157580.h"

#include "../shared/ov/func_801575E4.h"

#include "../shared/ov/func_801576A8.h"

#include "../shared/ov/func_8015771C.h"

#include "../shared/ov/func_8015773C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (scalar global store + two sequential calls, param_1 saved across)

void func_80157788(int param_1)
{
    D_801D9650 = 300;
    ((void (*)(int, int))guess_SetState)(param_1, 7);
    func_801578C0(param_1);
}

void func_801577C8(s32 arg0) {
    D_801D9650 = 0x12C;
    guess_SetState(arg0, 7);
    func_80157808(arg0);
}

// @class: struct
// @unstuck(P36): none — MATCH expected (fnptr-table %lo-fold via extern array + global counter decrement + two saved-param calls)

void func_80157808(void *param_1)
{
    D_80188E28[*(unsigned short *)((char *)param_1 + 2)]();
    D_801D9650 = D_801D9650 - 1;
    if (D_801D9650 == -1) {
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
    ((void (*)(s32 *, s32))guess_SetMoveVector)((s32 *)param_1, (s32)&D_80188E08);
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

void func_8015795C(int param_1)
{
    int frame_pad[4]; /* dead 16-byte local: forces target's 0x30 frame (vars=16); never referenced */
    int iVar1;
    unsigned int uVar2;

    *(unsigned int *)(param_1 + 0x44) = *(unsigned int *)(param_1 + 0x44) | 2;
    ((int (*)(int, int))func_80147A10)(param_1, 0x400);
    if (((Unkstruct_80126B58 *)param_1)->unk2C.val >= 0) {
        ((Unkstruct_80126B58 *)param_1)->unk2C.val = 0;
    }
    guess_SetVelocityFromMoveVector(param_1);
    ((void (*)(int))guess_ApplyVelocity)(param_1);
    guess_AddVertSpeed(param_1, 0x1a000);
    guess_ApplyVertSpeed(param_1);
    iVar1 = ((int (*)(int))func_8014ED28)(param_1);
    if (iVar1 != 0) {
        guess_ClearMoveVector(param_1);
    }
    uVar2 = ((int (*)(int))func_80161450)(param_1);
    if ((uVar2 & 5) != 0) {
        func_80157A8C(param_1);
        ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, 8);
        ((void (*)(int))guess_NextStep)(param_1);
    }
    if (uVar2 == 0) {
        ((void (*)(int, int))func_80155FF8)(param_1, *(unsigned char *)(param_1 + 0x1aa));
        if (*(unsigned char *)(param_1 + 0x1c0) != 0) {
            guess_SetTexAnim(param_1, 0x17);
            ((void (*)(int, void *))guess_SetAnimScript)(param_1, &D_800D5178);
            ((void (*)(int, void *))guess_SetMoveVector)(param_1, &D_80188E18);
            ((void (*)(int, int))guess_SetVertSpeed)(param_1, 0xfff40000);
            ((Unkstruct_80126B58 *)param_1)->unk2.u = 4;
        }
        ((void (*)(int))func_801725A4)(param_1);
    }
    return;
}

#include "../shared/ov/func_80157A8C.h"

// @class: regalloc-order
// @stuck: none — MATCH (43 ins). Fixed via §3-T4 branch-polarity: target fall-through is the (val>0) func_8016706C block, so put it in the `if` and the (val<=0) block in the `else` → blez to else, blocks in target order.

#include "common.h"

#include "../shared/ov/func_80157AC8.h"

// @class: plumbing
// @stuck: none — MATCH (simple if/else STUB; lhu 0xB8 vs 0x8000)

#include "../shared/ov/func_80157B74.h"

#include "../shared/ov/func_80157BC8.h"

#include "../shared/ov/func_80157CCC.h"

#include "common.h"

/* func_80157D20 — 21-ins plumbing shim (×138 overlays).
 *
 * §71 sibling-first: the immediate neighbour func_801578C0 in this very TU
 * (src/ov_SC01_077/ov_SC01_077_jr_80154C24.c L1592) already matches with
 * `((void (*)(void))func_80156648)();` — the zero-argument call form.  The
 * target likewise sets up NO argument registers before `jal func_80156648`
 * ($a0/$a1 still carry this function's own incoming args), so the call is
 * argument-less here too.
 *
 * The `lhu %lo(D_80188E58)($at)` with `sll $s0,$s0,1` => a plain u16 array
 * indexed by the second parameter, NOT hoisted into a pointer (§20: a pointer
 * var would keep one address register live across the call; the target rebuilds
 * the %hi/%lo pair inline after the call returns).
 *
 * §73 PARAMS axis / §42 lever 6 — the fleet canon for this symbol is
 * `extern void func_80157D20(void);` (this TU's carried decl layer, L399, and
 * every sibling overlay's).  A 2-param definition hard-errors with
 * `conflicting types` in the real TU (rtu_match, byte-verified), and the canon
 * cannot be widened from a draft (that is an R22 fleet edit).  So keep the
 * `(void)` signature and capture $a0/$a1 with register pins copied into NORMAL
 * pseudos — the copies are live across `jal func_80156648`, so they get the
 * callee-saved homes the target uses ($s1 = a0, $s0 = a1).  A direct
 * `register` use would leave the values in call-clobbered $a0/$a1.
 */

void func_80157D20(void *param_1, s32 param_2)
{

    ((void (*)(void))func_80156648)();
    ((void (*)(void *, s32))guess_SetState)(param_1, D_80188E58[param_2]);
    ((void (*)(void *))func_80157D74)(param_1);
}

#include "../shared/ov/func_80157D74.h"

void func_80157DC4(void *a0)
{
    D_80188E68[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80157E00.h"

#include "../shared/ov/func_80157E38.h"

#include "../shared/ov/func_80157EA4.h"

/* func_80157F64 — gate on guess_TestGameFlag(0x87)&0xFF, then guess_GetPadPressed(a0)&0x80;
 * on the inner hit notify func_80149CB4(a0,5) and return 1, else 0.
 * NOTE: func_80149CB4 is canonically `void func_80149CB4(void)` in this TU, but the
 * .s passes a0,a1 — call via a 2-arg pointer cast to set the regs without a prototype
 * conflict against the (void) definition. */

#include "../shared/ov/func_80157F64.h"

void func_80157FC4(void *a0)
{
    D_80188E70[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80158000.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (expected); straight-line call sequence with two stores scheduled into jal delay slots

void func_80158038(void * param)
{
    ((Unkstruct_80126B58 *)param)->unk1AA = 0xe;
    guess_SetAnimScript((s32 *)param, (s32)&D_800D51E0);
    guess_SetTexAnim(param, 0x15);
    guess_SetMoveVector((s32 *)param, &D_80188E3C);
    ((Unkstruct_80126B58 *)param)->unk234.val = 0;
    guess_SpawnSmallObjectAtOrigin(5, param, 0xc, 0);
    guess_PlaySoundUnlessSkipped(0x455);
    guess_NextStep((void *)param);
}

#include "../shared/ov/func_801580B4.h"

#include "../shared/ov/func_801581AC.h"

void func_8015824C(void *a0)
{
    D_80188E7C[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80158288.h"

#include "../shared/ov/func_801582C0.h"

#include "../shared/ov/func_80158344.h"

// @class: other
// @unstuck(P36): none — MATCH (branch-polarity invert on both dispatch ifs + goto block-order to put the v1!=0/L508 paths as fallthrough; phantom 0x10 frame via address-taken frame_pad[4] + (void)& — zero code)

void func_80158434(s32 param_1)
{
    u32 uVar1;
    u32 uVar2;
    s32 frame_pad[4];
    (void)&frame_pad;

    ((Unkstruct_80126B58 *)param_1)->unk44.u = ((Unkstruct_80126B58 *)param_1)->unk44.u | 2;
    if ((((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x4000) != 0) {
        ((Unkstruct_80126B58 *)param_1)->unk234.val = ((Unkstruct_80126B58 *)param_1)->unk234.val + 1;
        ((s32 (*)(void))guess_ClearStoodOnActor)();
        ((void (*)(s32))guess_ClearTiltVectors)(param_1);
        ((void (*)(s32, s32))guess_SetVertSpeed)(param_1, 0xFFFA0000);
        ((void (*)(s32, s32))guess_SetMoveVector)(param_1, (s32)&D_80188E4C);
    }
    if (((Unkstruct_80126B58 *)param_1)->unk234.val != 0) {
        guess_AddVertSpeed(param_1, 0x10000);
        guess_ApplyVertSpeed(param_1);
        guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
        ((void (*)(s32))guess_ApplyVelocity)(param_1);
    }
    uVar1 = ((s32 (*)(s32, s32))func_801615C4)(param_1, 0);
    if (uVar1 != 0) {
        if (uVar1 == 1) goto LAB_80158508;
        uVar2 = uVar1 & 0x2000;
    } else {
        uVar2 = guess_TickWaitTimer_2(param_1);
    }
    if (uVar2 == 0) goto LAB_80158528;
LAB_80158508:
    ((void (*)(s32, s32))guess_SetAnimScript)(param_1, (s32)&D_800D533C);
    ((void (*)(s32))guess_NextStep)(param_1);
    return;
LAB_80158528:
    ((void (*)(s32, s32))func_80155FF8)(param_1, ((Unkstruct_80126B58 *)param_1)->unk1AA);
}

// @class: plumbing
// @unstuck(P36): none — MATCH (branch-polarity invert §3-T4: non-zero (0x8000) case is the if-body so beqz targets the else)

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


#include "../shared/ov/func_80158794.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (3 scalar global stores + byte store + 6 calls, source order)

void func_8015879C(s32 param_1) {
    D_801D9658 = 0;
    D_801D9664 = 1;
    D_801D9668 = 0;
    ((Unkstruct_80126B58 *)param_1)->unkA8.u = 0;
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
    D_801D9658 = 0;
    D_801D9664 = 1;
    D_801D9668 = 0;
    ((Unkstruct_80126B58 *)arg0)->unkA8.s = 0;
    ((void (*)(void))guess_ClearHideRequest221)();
    ((void (*)(void *))guess_ClearHideRequest220)(arg0);
    ((void (*)(void *))guess_ClearHideRequest222)(arg0);
    ((void (*)(void *, s32))guess_SetState)(arg0, 0x1A);
    ((void (*)(void *))func_80158880)(arg0);
}

// @class: struct
// @unstuck(P36): none — MATCH (19/19). fn-ptr-table dispatch: param saved across func_80149020 call, byte 0x4F indexes D_80188EB8[] declared extern void(*[])(s32*) so %lo folds into the lw of the fn-ptr; D_80188EB8[*(u8*)(param+0x4F)](param).
#include "common.h"

void func_80158880(s32 *param) {
    func_80149020(param);
    D_80188EB8[((Unkstruct_80126B58 *)param)->unk4F](param);
}
