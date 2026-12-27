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


typedef void (*Handler)(Entry_tag *);
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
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
void func_80174684(void *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

// @class: other
// @unstuck(P36): none — MATCH (91 ins). Verified mechanically: .text=364B=91 ins=0x16C (the target's exact
//         size, so NOT a §83a length-drift), 16 named relocs at the target's exact offsets, 8 internal
//         `j` relocs at the target's exact offsets, and gcc's own 6-word .rodata table decoded and
//         diffed 6/6 against jtbl_801D8E0C. symcheck's lone MISSING (jtbl_801D8E0C) is the §81
//         jr/jtbl BANKING false positive, not a body defect — see BANKING below.
/*
 * func_801789AC — the ov_SC01_077 state-machine tick. 91 ins, 6-case jump table (jtbl_801D8E0C).
 * EXEMPLAR of a 138-member h_seq family; this body is the template, so it is PIN-FREE and uses
 * fleet-canonical declarations only (a pinned or privately-typed body breaks the sibling TUs).
 *
 * ── VERIFICATION (§88e/§88f discipline — relocations resolved, not assumed) ─────────────────────
 *   match_one : MATCH (91 ins).
 *   size      : .text = 364 B = 91 ins = 0x16C — the target header's exact size.
 *   relocs    : 6× R_MIPS_26 -> func_8017BC38 (+0C), func_8017A4AC (+14), func_8017AE2C (+1C),
 *               guess_GetTextWindowResult (+68, +88), func_80178CBC (+EC) — the target's jal offsets exactly.
 *               HI16/LO16 pairs -> engData_801A58E4(+24/28) engData_801A5678(+60/64, +80/84)
 *               engData_801A578C(+70/74, +90/94, +FC/100) engData_801A5264(+A0/A4, +B0/B4) engData_801A56A4(+C8/CC)
 *               engData_801A5260(+E4/E8), plus .rodata(+48/50) for the table — all at the target's offsets.
 *               8× R_MIPS_26 -> .text at +78 +98 +C0 +F4 +120 +13C +144 +14C, resolving to
 *               .L80178A88 .L80178A88 .L80178A90 .L80178B04 .L80178B04 .L80178B04 .L80178B04
 *               .L80178B04 — the target's 8 `j` sites and destinations exactly.
 *   jump tbl  : gcc's .rodata is 0x18 = 6 words. Decoded (+0x801789AC): 80178A0C, 80178A2C,
 *               80178A90, 80178A4C, 80178A74, 80178AA8. Diffed against tail17.data.s's
 *               jtbl_801D8E0C: 6/6 identical, including the OUT-OF-ORDER entry [2] = 80178A90
 *               (case 2 has no block of its own — it is jump-threaded straight onto the shared
 *               `func_80178CBC` tail). cc1 emits zero warnings.
 *
 * ── THE ONE LOAD-BEARING LEVER (byte-proven, both directions) ──────────────────────────────────
 *   `switch ((s16)(engData_801A58E4 - 1))` — the s16 TRUNCATION of the switch index is what emits
 *   `sll $v0,16 / sra $v1,$v0,16` and makes gcc's table 0-based over exactly 6 entries
 *   (`sltiu $v0,$v1,6`, no minval subtraction: expand_end_case already folded the -1 into the
 *   index expression, so minval == 0).
 *     REFUTED variant: `switch (engData_801A58E4 - 1)` (no truncation) => 89 ins, LENGTH-DRIFT -2,
 *     67 mismatched — the sll/sra pair vanishes and every later index shifts. This is the trap a
 *     naive re-derivation lands in.
 *     REFUTED variant: `*(u16 *)&engData_801A58E4` to "force" the `lhu`. NOT needed and NOT the lever —
 *     gcc-2.7.2 already emits `lhu` for the plain `extern short` here, because the (s16) cast makes
 *     the sign-extension dead and combine picks the cheaper zero-extending load. Byte-identical
 *     with and without the cast, so the draft keeps the TU-canonical undecorated `short`
 *     (ov_SC01_077_jr_801734BC.c:3367 already declares `extern short engData_801A58E4;` at file scope —
 *     an `unsigned short` redeclaration would have been a gratuitous in-TU conflict).
 *
 * ── STRUCTURE NOTES (what a re-derivation gets wrong) ──────────────────────────────────────────
 *   1. Cases 0 and 1 are BYTE-IDENTICAL blocks and gcc does NOT merge them: both contain
 *      `jal guess_GetTextWindowResult`, and cross_jump refuses a common suffix containing a CALL (§88). Write
 *      them out longhand — hand-factoring them costs the duplicate block.
 *   2. The `if (ret == 0) break; func_80178CBC(arg0, engData_801A5260); break;` tail IS shared by cases
 *      0/1/4 — but as plain jump-threading of three identical `break` tails onto one block
 *      (.L80178A88 / .L80178A90), which is why the natural numeric-order switch with ordinary
 *      `break`s reproduces the target's non-numeric BLOCK order for free. No gotos are needed:
 *      the target's layout (case0, case1, case3, case4, shared-tail, case5, default) falls out of
 *      source order 0,1,2,3,4,5 once case 2's body is recognised as that same shared tail.
 *   3. `func_8017BC38(arg0)` — the fleet-canonical 1-arg call. The target shows only ONE move
 *      (`move $s0,$a0`, in the jal's delay slot) and no `move $a0,$s0`, because $a0 already holds
 *      arg0 and the redundant copy is deleted. VERIFIED byte-identical against the 0-arg variant
 *      `extern void func_8017BC38(int param_1); func_8017BC38();`, so the prototyped fleet spelling is
 *      used — it is the one that cannot collide when this template lands in sibling TUs that
 *      already declare `extern void func_8017BC38(int param_1);`.
 *   4. `engData_801A56A4` stays a plain `s32` with the call-site cast (the fleet/sibling spelling,
 *      ov_SC01_077_jr_80178D40.c) rather than a privately-typed `extern s32 (*)(s32)` object —
 *      byte-identical, and it removes a real type-conflict hazard for the 138 sibling TUs.
 *   5. The `case 5` inner switch has 4 case values {-1,1,2,3} < CASE_VALUES_THRESHOLD (5), so gcc
 *      emits the balanced branch TREE seen at .L80178AA8: `== 1` at the pivot, then
 *      `slti $v1,2 / beqz` (= "> node->high" inverted, MIPS has no bgti) to split {-1} from {2,3}.
 *      `case -1:` and `case 1:` share one label; the `beq ... , .L80178B04` with `li $v0,1` in the
 *      delay slot is reorg redirecting through .L80178AF0's `j`, not a separate body.
 *
 * ── BANKING ───────────────────────────────────────────────────────────────────────────────────
 *   symcheck: SYMS-DIFF target=12 draft=11, MISSING jtbl_801D8E0C. This is the §81 jr/jtbl floor,
 *   a structural false positive: gcc emits ITS OWN jump table into .rodata and addresses it with a
 *   SECTION-relative HI16/LO16 (R_MIPS_HI16/LO16 -> `.rodata`), so the splat's `jtbl_801D8E0C`
 *   name can never appear in the draft object's relocation set. The table's CONTENT was decoded
 *   and diffed 6/6 against tail17.data.s above. All 11 real symbols (5 callees + 6 data) are
 *   present and correctly spelled `D_<UPPERHEX>` — 11/11 CLEAN.
 *   The TU slot is src/ov_SC01_077/ov_SC01_077_jr_801734BC.c:3265 (INCLUDE_ASM). Note line 3250
 *   already carries `extern int func_801789AC(s32 arg0);` for the caller func_80178970; the real
 *   definition takes one arg, so the gate ladder's sig_unify/arity step must reconcile that decl
 *   (§58 rule 4 — declaration plumbing, deliberately not chased here).
 */

#include "common.h"

extern short engData_801A58E4;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(engData_801A58E4 - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(engData_801A5678);
        engData_801A578C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 1:
        ret = guess_GetTextWindowResult(engData_801A5678);
        engData_801A578C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 2:
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 3:
        if (--engData_801A5264 > 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))engData_801A56A4)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 5:
        switch (engData_801A578C) {
        case -1:
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        }
        break;
    }
    return 0;
}


// @class: struct
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&engData_80182544) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC01_077 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D2)
    extern u16 engData_80182544;

    int *p = &(*(int *)&engData_80182544);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC01_077 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D2)
    extern int engData_80182544;

    int *p = &engData_80182544;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}


void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D2)
void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);

#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8(s32 _unused0, s32 _unused1)
{
    extern short engData_801A58E4;
    extern s16 engData_801A5670[];
    extern int engData_801A5840;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &engData_801A56E0;
    engData_801A58E4 = 0;
    engData_801A5678 = 0;
    engData_801A5688 = 0;
    engData_801A5684 = 0;
    engData_801A5680 = 0;
    engData_801A567C = 0;
    engData_801A578C = 1;
    engData_801A5690 = 0;
    (engData_801A5670[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &engData_801A5666;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    engData_801A5668 = 0;
    engData_801A566C = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&engData_801A5840, 0x14);
    func_8017B1D8();
}


void func_80178D40(s32, s32);                    /* extern */
extern short engData_801A58E4;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    engData_801A5260 = arg1;
    do {
        func_80178D40(arg0, engData_801A5260);
    } while (engData_801A58E4 == 3);
}

extern short engData_801A58E4;

void func_80178D18(void) {
    engData_801A58E4 = 0;
    func_80174714();
}

