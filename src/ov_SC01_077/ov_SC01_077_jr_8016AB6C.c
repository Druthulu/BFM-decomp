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


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s16 g_PlayerHp;
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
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
extern void func_800D23D0(void *a0);
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);

/* func_8016AB6C (ov_SC01_077 jr family, 188 ins, jtbl_801D8BC8) — Phase 26 crack
 * PIN-FREE.  Status: **MATCH (188 ins)**, jtbl VERIFIED exact.
 *
 * jtbl_801D8BC8 = 8 entries, bound `sltiu $v0,$v1,8`, default -> after-switch join.
 *   case 0->+0x88  1->+0xA8  2->+0x110  3->+0x130  4->+0x110  5->+0xA8  6->+0x178  7->+0x178
 * My .rodata relocs (8x R_MIPS_32 vs .text) are byte-identical to that:
 *   88 a8 110 130 110 a8 178 178   (objdump -r/-s -j .rodata scratch:match/func_8016AB6C/t.o)
 *
 * ============================================================================
 * LEVER 9 — THE CALL-SINK (the last 2 ins; NEW, generalizable).  See cookbook §48-B.
 * ============================================================================
 * FINAL RESIDUAL was 2 ins (idx 141/143): both present and byte-correct, only transposed
 * around `jal func_8001CE28`:
 *     mine  : addu $a1,$s0,$zero ; jal ; [delay] addu $a0,$s2,$zero
 *     target: addu $a0,$s2,$zero ; jal ; [delay] addu $a1,$s0,$zero
 *
 * It was NOT a scheduling residual (sched1 already emitted a0-then-a1, per calls.c:1878
 * which loads arg regs in ASCENDING arg order).  It was a REGALLOC residual:
 *
 *   The old shape `f(A,LIT); p = LIT;` created TWO pseudos: a block-local arg pseudo
 *   (reg145/150, holding the symbol) and a GLOBAL allocno `p` (reg79) fed by a copy at the
 *   end of each arm.  greg dump said:  `;; 79 preferences: 5 16`.
 *     - $5  copy-pref  <- the join's arg move  (set (reg:SI 5 a1) (reg 79))
 *     - $16 copy-pref  <- the arms' copies     (set (reg 79) (reg145))  ... because
 *       set_preference (global.c:1535) applies reg_renumber[], so a LOCALLY-allocated
 *       pseudo counts as its hard reg.
 *   find_reg's copy-preference override (global.c:~1000) scans hard regs `for (i = 0; i <
 *   FIRST_PSEUDO_REGISTER; i++)` — plain ASCENDING regno, NOT reg_alloc_order.  So $5 beats
 *   $16, deterministically.  The ONLY way $16 wins is if $5 is already in `used` when that
 *   scan runs, and the only reachable way to do that is
 *       allocno_calls_crossed[p] > 0  ->  find_reg sets used1 = call_used_reg_set (global.c:906)
 *       -> AND_COMPL(hard_reg_copy_preferences, used) strips $5 -> $16 is all that's left.
 *   reg79 crossed NO call (def after guess_SjisToGlyphCodes, last use before func_8001CE28), so $5 won.
 *   p in $a1 => the arms' copies became `move $5,$16`, cross_jump merged them to the top of
 *   the join (ahead of the a0 move), and reorg then slotted the a0 move.
 *
 * THE FIX — SINK THE CALL INTO THE ARMS (byte-proven, close=2 -> MATCH):
 *     BEFORE                                     AFTER
 *     if (c) { s3 = f(A1,P1)+3; p = P1; }        if (c) { s3 = f(A1,P1)+3; g(obj,P1); }

 *     else   { s3 = f(A2,P2)+9; p = P2; }        else   { s3 = f(A2,P2)+9; g(obj,P2); }
 *     g(obj, p);                                 // no join copy, no `p` at all
 *   Duplicating the call kills the cross-block pseudo `p` entirely.  The pointer is now a
 *   BLOCK-LOCAL pseudo per arm (lreg: "Register 144 used 3 times across 12 insns in block 13;
 *   crosses 1 call; pointer") -> LOCAL-alloc, crosses a call -> $s0, exactly as before, so the
 *   load-bearing "$16 occupant" that pushes arg0 off $s0 onto $s1 (lever 3) is PRESERVED.
 *   greg goes from "9 regs to allocate: ... 79 ..." to "8 regs to allocate:" (79 gone), and
 *   dispositions are unchanged: arg0=$s1, obj=$s2, var_s3=$s3, var_s0=$s0.
 *   The duplicated `[addu $a0,$s2][addu $a1,$s0][jal g]` tail is IDENTICAL in both arms after
 *   reload (same hard regs!), so jump2's cross_jump re-merges it into a single join block —
 *   ZERO extra bytes — and dbr then fills the jal slot with the nearest insn above it, which
 *   is now the a1 move.  Target shape, exactly.
 *
 * GENERAL RULE: when a value is defined in both arms of an if/else and consumed only by a
 * call in the join, gcc's join-copy makes it a global allocno whose ascending-scan copy-pref
 * hands it the ARG register.  If the target instead keeps it in a callee-saved reg, DUPLICATE
 * THE CALL INTO BOTH ARMS — cross_jump gives the bytes back for free, and the value demotes to
 * a call-crossing block-local, which local-alloc parks in $s0.  (Inverse of §48-A1: A1 sinks an
 * INIT to shorten a live range; this sinks the CONSUMER to delete the allocno outright.)
 *
 * LEVERS PROVEN HERE (see the report / cookbook):
 *  1. LOOP ROTATION (§46 L1, exact trigger): stmt.c:2255 expand_end_loop scans forward from the
 *     loop start label and stops at the FIRST CODE_LABEL, but sets last_test_insn on any
 *     unconditional `jump end_label` — which is exactly what `break` emits.  So `break` out of
 *     the first test rotates the loop (peels the test into a preheader).  `goto lout;` jumps to a
 *     USER label, not end_label, so last_test_insn stays 0 and the loop is NOT rotated.
 *     (`do{}while()` alone does NOT help: expand_exit_loop_if_false ends with a CODE_LABEL, so
 *     expand_end_loop's "already ends in a bare condjump" guard never fires.)
 *     Bonus: the unrotated loop is what keeps the s16 re-sign-extension INSIDE the loop
 *     (sll16/sra16 for the AND, and `sra 20` reusing that same `sll 16` for the >>4).
 *  2. `var_v1 = -0x1000;` AFTER the call, not before -> it no longer crosses the call -> $v1
 *     instead of a callee-saved reg.
 *  3. THE $s0/$s1 DIAL (new): `f(A,B); p = B;`  (literal args, then assign p from the SAME
 *     literal AFTER the call) makes cse rewrite `p = B` as a COPY of the call's arg pseudo.
 *     That arg pseudo is then live across the call yet stays BLOCK-LOCAL -> local_alloc gives it
 *     $s0 -> every global allocno live there now conflicts with hard reg $16 -> the big pointer
 *     (arg0) is pushed off $s0 onto $s1 and the whole allocation flips.  Writing `p = B; f(A,p);`
 *     instead merges them into ONE global allocno, no local, and arg0 takes $s0.  (99 -> 54.)
 *  4. §46 L2 refinement: a SAME-mode copy always dies (cse canon_reg/qty_first_reg).  A
 *     DIFFERENT-mode copy `(set (reg:QI x) (subreg:QI (reg:SI y)))` is not a plain reg-reg copy,
 *     so cse cannot merge the qtys and the copy insn SURVIVES.  That is how `var_c2 = var_s0;`
 *     materialises the target's `addu $v0,$s0,$zero`.  (187 -> 188 ins.)
 *  5. ANTI-DEP PINS A COPY EARLY: sched deterministically SINKS a copy to just before its
 *     consumers.  Reusing the SAME local (var_s0) as the if/else scratch, copying it out, then
 *     redefining var_s0 creates a WAR dep that pins the copy ahead of the redefinition — which
 *     also removes the live-range overlap so both share $s0.  (54 -> 22.)
 *  6. `t = x+1; x = t+1;` is folded by cse to `x = x+2`.  `t = x+1; x = t; x++;` keeps
 *     `addiu t,x,1 ; addiu x,t,1`.  (22 -> 21.)
 *  7. STORE-SINK: to get "compute chain A first, store A last", put A's store FIRST in the
 *     source — the backward list scheduler sinks a store (no dependents) but keeps the compute
 *     order.  (21 -> 8.)
 *  8. DELAY SLOT = source order: reorg takes the closest eligible insn before the jal, and the
 *     backward scheduler puts the HIGHEST-LUID (latest in source) of the tied independents
 *     nearest the call.  `var_s0 = 3;` written AFTER the call statement (sched still hoists it
 *     above the call — pseudos may cross calls at sched1) puts `addiu $s0,$zero,3` in the delay
 *     slot instead of the a1=0 arg move.  (8 -> 2.)
 */





/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8016AE34; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x2A4, ov_SC01_077 objdump */
s32 func_8016AB6C(s32 arg0) {
    extern s32 guess_SjisToGlyphCodes(u8 *a0, u8 *a1);
    extern void func_8001CE28(Unkstruct_800B5BD8 *a0, u8 *a1);

    SVec_8016AB6C sp10;
    SVec_8016AB6C sp18;
    s16 var_s0;
    s16 var_v1;
    s16 var_s3;
    s16 tmp;
    s32 temp_v0;
    u32 r;
    u8 var_c2;
    Unkstruct_800B5BD8 *obj;

    temp_v0 = guess_IntToBcd(((Unkstruct_8011D030 *)arg0)->unk30.val.s, 0);
    var_s0 = 3;
    var_v1 = -0x1000;
    ((Unkstruct_8011D030 *)arg0)->unk30.val.s = temp_v0;
    do {
        if (temp_v0 & var_v1) {
            goto lout;
        }
        var_s0--;
        var_v1 >>= 4;
    } while (var_s0 >= 0);
lout:
    switch (((Unkstruct_8011D030 *)arg0)->unk2C.val.s) {
    case 0:
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk26.s = 1;
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk24.s = 0x60;
        ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.u -= 0x20;
        break;
    case 1:
    case 5:
        ((Unkstruct_8011D030 *)arg0)->unk14.val = 0xFFF60000;
        r = ((u32(*)())rand)();
        tmp = var_s0 + 1;
        var_s0 = tmp;
        ((Unkstruct_8011D030 *)arg0)->unk10.val = (r & 0xF) - 8 << 0xF;
        ((Unkstruct_8011D030 *)arg0)->unk18.val = ((r >> 4) & 0xF) - 8 << 0xF;
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk26.s = 4;
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk24.s = 0x80;
        ((Unkstruct_8011D030 *)arg0)->unk30.val.s |= 0xA << (tmp * 4);
        break;
    case 2:
    case 4:
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk26.s = 4;
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk24.s = 0x80;
        ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.u -= 0x18;
        break;
    case 3:
        tmp = var_s0 + 1;
        var_s0 = tmp;
        var_s0++;
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk26.s = 4;
        ((Unkstruct_8011D030 *)arg0)->unk24.w.unk24.s = 0x80;
        ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.u -= 0x18;
        ((Unkstruct_8011D030 *)arg0)->unk30.val.s = (((Unkstruct_8011D030 *)arg0)->unk30.val.s | (0xF << (tmp * 4))) * 0x10;
        break;
    case 6:
    case 7:
        obj = ((Unkstruct_800B5BD8 *(*)(s32))guess_AllocSpriteObject)(temp_v0);
        if (obj == 0) {
            ((void(*)(Unkstruct_8011D030 *))guess_FreeSmallObject)(((Unkstruct_8011D030 *)arg0));
            return;
        }
        sp10.vx = ((Unkstruct_8011D030 *)arg0)->unk4.i.hi.u;
        sp10.vy = ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.u - 0x18;
        sp10.vz = ((Unkstruct_8011D030 *)arg0)->unkC.i.hi.u;
        ((void(*)(SVec_8016AB6C *, SVec_8016AB6C *, s32))func_800D20C0)(&sp10, &sp18, 6);
        ((Unkstruct_8011D030 *)arg0)->unk4.i.hi.u = sp10.vx;
        ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.u = sp10.vy;
        ((Unkstruct_8011D030 *)arg0)->unkC.i.hi.u = sp10.vz;
        if (((Unkstruct_8011D030 *)arg0)->unk2C.val.s == 6) {
            var_s3 = guess_SjisToGlyphCodes(D_80189C48, D_801D9A38) + 3;
            func_8001CE28(obj, D_801D9A38);
        } else {
            var_s3 = guess_SjisToGlyphCodes(D_80189C58, D_801D9A60) + 9;
            func_8001CE28(obj, D_801D9A60);
        }
        obj->head.unk8.w.unkE.s = var_s3;
        obj->head.unk4.s |= 0x04000000;
        if (((Unkstruct_8011D030 *)arg0)->unk2C.val.s == 6) {
            obj->head.unk24.b.unk27.u = 0xB5;
            var_s0 = 0x70;
        } else {
            obj->head.unk24.b.unk27.u = 0xAE;
            var_s0 = 0xB0;
        }
        var_c2 = var_s0;
        var_s0 = var_s3 >> 2;
        obj->head.unk2E.s = -8;
        obj->unk30.s = 0;
        obj->head.unk24.b.unk26 = var_c2;
        obj->head.unk24.b.unk25.u = var_c2;
        obj->head.unk24.b.unk24.u = var_c2;
        ((Unkstruct_8011D030 *)arg0)->unk20 = obj;
        break;
    }
    ((Unkstruct_8011D030 *)arg0)->unk24.w.unk2A.s = 4 - (var_s0 * 4);
    ((Unkstruct_8011D030 *)arg0)->unk24.w.unk28.s = var_s0;
    ((Unkstruct_8011D030 *)arg0)->unk1C.s = 0xB;
    ((Unkstruct_8011D030 *)arg0)->unk2.u++;
}


// @class: other
// @unstuck(P36): none — MATCH (85 ins, .text 0x154 = target size exactly). No lever needed; a straight
//         structural transcription matched on the FIRST derivation. symcheck's lone MISSING
//         jtbl_801D8BE8 is the §81 jr/jtbl FALSE POSITIVE (gcc emits its own 8-word .rodata table
//         with section-relative R_MIPS_32s, so the splat name can never appear in the draft's
//         relocs) — refuted mechanically below: all 8 words decode to the target's addresses.
/*
 * func_8016AE5C — ov_SC01_077_jr_8016AB6C, 85 ins, the h_seq family EXEMPLAR (138 members).
 *
 * ── §88e DISCIPLINE: the inherited lever was NOT assumed ──────────────────────────────────────
 * The prior attempt's "regalloc-order" class was treated as a hypothesis with a citation, not a
 * foundation. This draft was re-derived from the bytes alone. Verdict: THERE IS NO regalloc
 * residual to steer. The function has exactly one call-crossing value ($s1 = *(s32*)(p+0x20),
 * read at the top, consumed only in the far else-branch at .L8016AF70) and one frame pointer
 * ($s0 = the param). Declaring the 0x20 load as the FIRST statement is sufficient — gcc-2.7.2
 * gives the whole-function param $s0 and the single other global allocno $s1 with no pins.
 * NO `register __asm__` pin is used or needed; §72/§74 hazards are entirely avoided.
 *
 * ── VERIFICATION (the §88f relocation gate, run by hand; three of four §87 blind spots closed) ─
 *   match_one  : MATCH (85 ins). .text = 0x154 B = 85 ins — the exact target size, so this is not
 *                an §83a length drift masking a bad count.
 *   jump table : the draft's own .rodata is 0x20 B = 8 words. Decoded the IMPLICIT MIPS-REL
 *                addends (§84's trap — objdump -r does not print them) and resolved each against
 *                func_8016AE5C's base:
 *                  [0] +0x5C -> 0x8016AEB8   [4] +0xD4 -> 0x8016AF30
 *                  [1] +0xB8 -> 0x8016AF14   [5] +0xB8 -> 0x8016AF14
 *                  [2] +0xD4 -> 0x8016AF30   [6] +0xD4 -> 0x8016AF30
 *                  [3] +0xD4 -> 0x8016AF30   [7] +0xD4 -> 0x8016AF30
 *                8/8 IDENTICAL to asm/ov_SC01_077/data/tail16.data.s (jtbl_801D8BE8).
 *   internal j : 3/3 R_MIPS_26 -> .text resolve to 0x8016AF98 (+0x98), 0x8016AF8C (+0xB0),
 *                0x8016AF84 (+0x10C) — the target's three `j` sites and destinations exactly.
 *   jal        : 2/2, addend 0 — func_8016B234 at +0x28, guess_AddVelocityToPos_4 at +0xB8. Target agrees.
 *   §87 data   : the draft references ZERO `D_*` symbols, so the unresolvable-data-extern class
 *                is structurally void here. cc1/cpp/maspsx all emit zero warnings.
 *
 * ── FAMILY TEMPLATABILITY (why this exemplar is unusually cheap to roll out) ───────────────────
 * Diffed this .s against the ov_SC03_006 / ov_SC06_010 / ov_SC07_007 copies: the ONLY per-overlay
 * variation is the jtbl symbol name (jtbl_801D8BE8 / jtbl_801F5A58 / …), which gcc GENERATES —
 * it never appears in the C. Both callees (func_8016B234, guess_AddVelocityToPos_4) are at the same address
 * fleet-wide. ⇒ the §40 symbol-remap is a NO-OP for this family; the only per-member work is the
 * §81/§8e jtbl carve. Members can be templated verbatim.
 *
 * ── INTEGRATION (§58/§87 rules 1-3) ───────────────────────────────────────────────────────────
 * Both externs are already the FLEET-CANONICAL spellings, link-proven by the banked sibling
 * DEFINE_func_8016AFB0() in src/shared/engine_core.h:12205-12206, which is the very next function
 * in this TU and declares/calls them identically:
 *   - `extern void func_8016B234();`  — K&R ON PURPOSE, and this is load-bearing. The target's
 *     `jal func_8016B234` has a NOP delay slot and no $a0 setup, so the call is ARGUMENT-LESS in
 *     the source, even though func_8016B234 is defined 17 lines later in this same TU as
 *     `void func_8016B234(s32 param_1)` and uses param_1 (an original-source quirk that works at
 *     runtime only because $a0 still holds the param). A prototyped `(s32)` decl would turn the
 *     0-arg call into a hard "too few arguments" ERROR. Do NOT let sig_unify prototype this one.
 *   - `extern void guess_AddVelocityToPos_4(s32 a0);` — identical to this TU's existing decl at line 1777;
 *     defined in src/resident/resident.c:2383.
 *
 * ── SHAPE NOTES (for the family template) ─────────────────────────────────────────────────────
 *  - 8 dense cases 0..7 => `sltiu 8` + jump table (well over CASE_VALUES_THRESHOLD=5, §55a).
 *  - Cases 1 and 5 FALL THROUGH into the 2/3/4/6/7 body; that fallthrough is what produces the
 *    jtbl aliasing 8016AF14 -> 8016AF30.
 *  - The `*(s16*)(p+2) += 1` tail is written LONGHAND in both the case-0 and the common path;
 *    cross_jump merges it for us into .L8016AF8C (§88a: call-free tails are merged for you — do
 *    NOT hand-factor them). Likewise the `sw ...,0x1C($s0)` at .L8016AF84.
 *  - Reading `*(s32*)(p+0x1C)` again for the decrement (rather than caching it) is what emits the
 *    target's TWO `lw 0x1C($s0)`; the intervening `sh 0x0A($s0)` is what keeps them apart.
 *  - `*(u32*)(p+0x2C) < 6` (unsigned) gives the two `sltiu $v0,$v0,6` guards.
 */

#include "common.h"

#include "../shared/ov/func_8016AE5C__te4eb1475.h"


#include "../shared/ov/func_8016AFB0.h"

#include "common.h"

#include "../shared/ov/func_8016B114.h"

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8016B234(Unkstruct_8011D030 *param_1) {

    short input[3];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    struct { s16 xy[2]; s32 sp1c; s32 flag; } out;
    void *dp;
    u32 uVar1; /* the projected screen Y, then the UV column index */
    s16 iVar2;
    s32 X, Y0, Y1, base, ni;
    s16 xtmp;
    s32 sxy;
    s32 hh;

    dp = &guess_g_CameraWsMatrix;
    SetRotMatrix(dp);
    SetTransMatrix(dp);
    input[0] = param_1->unk4.i.hi.u;
    input[1] = param_1->unk8.i.hi.u;
    input[2] = param_1->unkC.i.hi.u;
    RotTransPers((s32)input, (s32)out.xy, &out.sp1c, &out.flag);
    if ((out.flag & 0xffffefff) == 0) {
        sxy = *(s32 *)out.xy;
        prim.v[0].vz = 0x10;
        X = param_1->unk24.w.unk2A.u + sxy;
        uVar1 = (u16)out.xy[1];
        prim.v[0].vx = prim.v[2].vx = X;
        prim.v[1].vx = prim.v[3].vx = X + 8;
        Y0 = uVar1 - param_1->unk24.w.unk26.u;
        prim.v[0].vy = prim.v[1].vy = Y0;
        hh = param_1->unk24.w.unk26.u;
        prim.unk20.v2.v0 = prim.unk20.v2.v1 = 0x1d0;
        prim.unk20.v2.v2 = prim.unk20.v2.v3 = 0x1d8;
        prim.v[2].vy = prim.v[3].vy = uVar1 + hh;
        prim.unk30.v1.r = prim.unk30.v1.g = prim.unk30.v1.b = param_1->unk24.w.unk24.b;
        prim.clut = (&engData_80181D6C)[param_1->unk2C.val.s];
        if (param_1->unk24.w.unk26.s < 5) {
            prim.attr = 0;
        } else {
            prim.attr = 0x50000000;
        }
        uVar1 = param_1->unk30.i.lo;
        iVar2 = 0;
        if (0 < param_1->unk24.w.unk28.s + 1) {
            do {
                base = ((uVar1 + 1) & 0xf) << 3;
                prim.unk20.v2.u0 = prim.unk20.v2.u2 = base + 0x620;
                prim.unk20.v2.u1 = prim.unk20.v2.u3 = base + 0x628;
                func_80016ED4(&prim);
                uVar1 = (s32)(uVar1 << 0x10) >> 0x14;
                iVar2 = iVar2 + 1;
                xtmp = prim.v[0].vx;
                prim.v[2].vx = prim.v[0].vx = xtmp - 8;
                prim.v[1].vx = prim.v[3].vx = xtmp;
            } while ((s16)iVar2 < param_1->unk24.w.unk28.s + 1);
        }
    }
}


#include "../shared/ov/func_8016B3F4.h"

#include "../shared/ov/func_8016B428.h"

#include "../shared/ov/func_8016B448.h"

#define SHARED_FN func_8016B4BC
#include "../shared/ov/cls_237d3d46bd02.h"
#undef SHARED_FN

// @class: struct
// @unstuck(P36): none — MATCH

void func_8016B4F8(int param_1)
{
    int iVar1;
    int uVar2;
    int buf[2];

    ((void (*)(int, void *))guess_CopyVec3HighHalves)(param_1 + 4, &D_801D9A88);
    if (func_8016B9F8(param_1) == 0) {
        ((Unkstruct_8011D030 *)param_1)->unk18.val = 0;
        ((Unkstruct_8011D030 *)param_1)->unk14.val = 0;
        ((Unkstruct_8011D030 *)param_1)->unk10.val = 0;
        iVar1 = func_8016B834(param_1, 0);
        ((Unkstruct_8011D030 *)param_1)->unk10.val = iVar1;
        if (iVar1 != 0) {
            iVar1 = func_8016B834(param_1, 1);
            ((Unkstruct_8011D030 *)param_1)->unk14.val = iVar1;
            if (iVar1 != 0) {
                iVar1 = func_8016B834(param_1, 2);
                ((Unkstruct_8011D030 *)param_1)->unk18.val = iVar1;
                if (iVar1 != 0) goto success;
            }
        }
    }
    ((void (*)(int))guess_FreeSmallObjectAndParts)(param_1);
    return;
success:
    func_8016B91C(param_1);
    uVar2 = *(int *)(param_1 + 0x2c);
    if (uVar2 == 0) {
        uVar2 = 0xf0;
    } else {
        uVar2 = 0x2d0;
    }
    *(int *)(param_1 + 0x1c) = uVar2;
    uVar2 = *(unsigned short *)(param_1 + 2);
    uVar2 = uVar2 + 1;
    *(unsigned short *)(param_1 + 2) = uVar2;
}


// @class: schedule
// @unstuck(P36): none — MATCH

void func_8016B5C0(s32 param_1) {
    s32 iVar4;
    s32 iVar2;
    s32 iVar5;
    s16 sVar1;
    s16 *psVar5;
    s32 i;

    iVar4 = ((Unkstruct_8011D030 *)param_1)->unk18.val;
    if (((s32 (*)(void))func_8016B9F8)() != 0) {
        goto L984;
    }
    sVar1 = *(s16 *)(iVar4 + 0x1a) + 0x200;
    *(s16 *)(iVar4 + 0x1a) = sVar1;
    *(s16 *)(iVar4 + 0x18) = sVar1;
    if (*(s32 *)(param_1 + 0x2c) == 0) {
        iVar2 = *(s32 *)(param_1 + 0x1c);
    } else {
        iVar2 = *(s32 *)(param_1 + 0x1c) / 3;
    }
    iVar5 = *(s32 *)(param_1 + 0x1c) + -0x20;
    *(s32 *)(param_1 + 0x1c) = iVar5;
    if (iVar5 >= 0) {
        goto LOOP;
    }
L984:
    ((void (*)(s32))guess_FreeSmallObjectAndParts)(param_1);
    return;
LOOP:
    i = 0;
    psVar5 = engData_80181DE4;
    do {
        func_8016B6BC(param_1, iVar2, (s32)*psVar5, (s32)(s16)i);
        psVar5 = psVar5 + 1;
        i = i + 1;
    } while (i < 6);
    func_8016B91C(param_1);
    return;
}

// @class: schedule
// @unstuck(P36): none — MATCH (94/94 ins, match_one relocation-masked)
//
// Exemplar of the 138-member h_seq family. The whole crack was ONE statement-order
// lever in the tail: the target's post-guess_CopyVec3HighHalves fix-up runs
//   v[2].x += off.x;  v[2].y += off.y;  v[0].c = 3;
// (the `c = 3` store LAST). Writing `c = 3` between the two v[2] RMWs — the order the
// Ghidra-C literally prints, and what every prior draft copied — costs 12 mismatches:
// gcc hoists the `li 3` into the load-delay window, which pushes v[2].x into $v1 and
// the off.x temp into $a0, and then the `addu $a0,$s1,$zero` arg copy can no longer be
// scheduled early enough to become the base register of the v[2]/v[0].c stores.
// With `c = 3` last, the arg copy births at the v[2].x/v[2].y boundary (idx 76) exactly
// as the target does, and the mixed $s1-load / $a0-store addressing falls out for free.
// (§67-adjacent: the copy PLACEMENT was the root cause — but here plain statement order
// reaches it, no `__asm__` launder and no register pin needed. Prior notes calling this a
// regalloc tie-break and pinning $a0 were chasing the consequence, not the cause.)
//
// Everything else follows the Ghidra-C: `Prim *p = &prim` (one alias only — a second
// pointer name splits the pseudo and breaks the $s1 base), the `q++` post-increment
// running pointer over the 8-byte table rows, and the ((param_4 << 16) >> 14) byte-offset
// index into D_80189CE0 (sll 16 / sra 14).


             /* 0x28 */


               /* the 8-byte D_80189CE0[] row */

/* Def sig is deliberately (s32,s32,s32,s32) — byte-identical to the (int,unsigned,short,int)
 * spelling, and IDENTICAL to this TU's own caller decl `extern void func_8016B6BC(s32,s32,s32,s32);`
 * (ov_SC01_077_jr_8016AB6C.c), so there is no §73/§57 def-side self-decl conflict to reconcile. */
void func_8016B6BC(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {
    int iVar1;
    SVECTOR *q;
    Src_80016B60 prim;
    Src_80016B60 *p = &prim;
    DVec_8016B6BC off;
    unsigned int v;
    unsigned int c;

    q = (SVECTOR *)*(int *)((int)&D_80189CE0 + ((param_4 << 0x10) >> 0xe));
    p->flags = 0x50000000;
    c = (unsigned int)param_2;
    v = 0x20;
    if (c < 0x20) {
        v = c;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
        c = c | (v << 0x10 | v << 8);
    } else {
        c = c << 8 | v << 0x10 | v;
    }
    p->rgb0 = c;
    iVar1 = (int)(short)param_3;
    p->rgb1 = 0;
    p->rgb2 = 0;
    func_80013CFC(iVar1, (int)q++, &p->v[0]);
    func_80013CFC(iVar1, (int)q++, &p->v[1]);
    func_80013CFC(iVar1, (int)q, &p->v[2]);
    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)&off);
    p->v[0].vx += off.vx;
    p->v[0].vy += off.vy;
    p->v[1].vx += off.vx;
    p->v[1].vy += off.vy;
    p->v[2].vx += off.vx;
    p->v[2].vy += off.vy;
    p->v[0].vz = 3;
    func_8001739C(p);
}


// @class: schedule
// @unstuck(P36): none — MATCH (statement order: compute puVar2 base before puVar3 table lookup so param*0x40+base schedule into prologue, leaving the 0x2c load-delay nop)

int func_8016B834(int param_1, int param_2) {
    int *puVar3;
    int *puVar2;
    int iVar1;

    puVar2 = (int *)(D_801D9A90 + param_2 * 0x40);
    puVar3 = D_80189D3C[*(int *)(param_1 + 0x2c)];
    iVar1 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar1 != 0) {
        guess_InitObjectKind6(iVar1, puVar2);
        guess_BuildCircle12Points(puVar2, D_80189D44[param_2]);
        puVar2[0] = *(int *)((int)puVar3 + param_2 * 8);
        puVar2[1] = *(int *)((int)puVar3 + param_2 * 8 + 4);
        *(unsigned int *)(iVar1 + 4) = *(unsigned int *)(iVar1 + 4) | 0x50040000;
        *(short *)(iVar1 + 0x1e) = D_80189D4C[param_2];
    }
    return iVar1;
}

#include "../shared/ov/func_8016B91C.h"

#include "../shared/ov/func_8016B964.h"

#include "../shared/ov/func_8016B984.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (result is guess_WorldToScreenFlag's return saved in $s0 across the func_80015954 call; the save-move fills the 2nd call's delay slot. func_80015954's return is discarded.)

extern void func_80015954(SVECTOR *a0, s32 a1);

s32 func_8016B9F8(s32 param_1)
{
    s32 buf[2];
    u32 v;

    v = ((u32 (*)(s32 *, s32 *))guess_WorldToScreenFlag)(&D_801D9A88, buf);
    ((void (*)(s32 *, s32 *))func_80015954)(buf, (s32 *)(param_1 + 4));
    return (v & 0xffffefff) != 0;
}

#include "../shared/ov/func_8016BA48.h"

#include "../shared/ov/func_8016BA68.h"


#include "../shared/ov/func_8016BADC.h"

void func_8016BBA4(void *a0) {
    D_80189D54[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

// @class: plumbing
// @unstuck(P36): none — MATCH (56 ins, match_one relocation-masked)




/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8016BC94; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_SC01_077 objdump */
s32 func_8016BBE0(s32 param_1) {

    int iVar1;
    int temp;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32))func_8016BF34)(((int)param_1));
        guess_UpdateAttachedPos(((int)param_1));
        func_8001CF00(iVar1);
        ((Unkstruct_8016BBE0_3 *)iVar1)->head.unk10.w.unk10.s = 0;
        temp = CAST_WIDTH(int, ((int)param_1), 0x2c);
        ((Unkstruct_8016BBE0_3 *)iVar1)->head.unk10.w.unk14.s = 0;
        ((Unkstruct_8016BBE0_3 *)iVar1)->head.unk18.w.unk1A.s = 0;
        ((Unkstruct_8016BBE0_3 *)iVar1)->head.unk18.w.unk18.s = 0;
        ((Unkstruct_8016BBE0_3 *)iVar1)->head.unk10.w.unk12.s = temp * 0x555;
        CAST_ALIAS(s16, ((int)param_1), 0x10) = 0;
        CAST_ALIAS(s16, ((int)param_1), 0x14) = 0;
        (*(u8 *)&engData_801A4B1C) = 0x20;
        engData_801A4B1D = 0x20;
        engData_801A4B1E = 0;
        (*(u8 *)&engData_801A4B20) = 0xc0;
        engData_801A4B21 = 0xc0;
        engData_801A4B22 = 0;
        CAST_SIGN(u16, ((int)param_1), 2) += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(((int)param_1));
    }
}

void func_8016BCC0(void *arg0) {
    u16 temp_a2;
    u16 temp_v0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x20);
    guess_UpdateAttachedPos((s32)arg0);
    temp_a2 = ((Unkstruct_8011D030 *)arg0)->unk10.i.lo.u + 0x60;
    ((Unkstruct_8011D030 *)arg0)->unk10.i.lo.u = temp_a2;
    temp_v0 = ((Unkstruct_800B5BD8 *)temp_s0)->head.unk18.w.unk1A.u + temp_a2;
    ((Unkstruct_800B5BD8 *)temp_s0)->head.unk18.w.unk1A.u = temp_v0;
    ((Unkstruct_800B5BD8 *)temp_s0)->head.unk18.w.unk18.u = temp_v0;
    ((Unkstruct_800B5BD8 *)temp_s0)->head.unk10.w.unk12.u = (u16) ((((Unkstruct_800B5BD8 *)temp_s0)->head.unk10.w.unk12.u + 0x71) & 0xFFF);
    func_8016BFA8(arg0, &engData_801A4B1C, &engData_801A4B20, temp_s0 + 0x18);
    if ((s16) ((Unkstruct_800B5BD8 *)temp_s0)->head.unk18.w.unk1A.u >= 0x1001) {
        ((Unkstruct_800B5BD8 *)temp_s0)->head.unk18.w.unk18.u = 0x1000U;
        ((Unkstruct_800B5BD8 *)temp_s0)->head.unk18.w.unk1A.u = 0x1000U;
        guess_SetWaitTimer_2(arg0, ((Unkstruct_80126B58 *)arg0)->unk30);
        ((Unkstruct_80126B58 *)arg0)->unk2.u = (u16) (((Unkstruct_80126B58 *)arg0)->unk2.u + 1);
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (74 ins, relocation-masked)




/* $v0 at exit: result of func_8016BFA8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x110, ov_SC01_077 objdump */
s32 func_8016BD78(s32 param_1)
{

    s32 iVar2;
    u16 uVar1;
    u8 *p1;
    u8 *p2;

    iVar2 = (void *)((Unkstruct_8016BD78_7 *)param_1)->unk20.s;
    guess_UpdateAttachedPos(param_1);

    p1 = &(*(u8 *)&engData_801A4B1C);
    if (*p1 != 0) *p1 -= 4;
    if (engData_801A4B1D != 0) engData_801A4B1D -= 4;
    if (engData_801A4B1E != 0) engData_801A4B1E -= 4;
    p2 = &(*(u8 *)&engData_801A4B20);
    if (*p2 != 0) *p2 -= 4;
    if (engData_801A4B21 != 0) engData_801A4B21 -= 4;
    if (engData_801A4B22 != 0) engData_801A4B22 -= 4;

    uVar1 = ((Unkstruct_8016BD78_6 *)iVar2)->head.unk18.w.unk18.u - 0x80;
    ((Unkstruct_8016BD78_6 *)iVar2)->head.unk18.w.unk18.u = uVar1;
    if ((s32)((unsigned int)uVar1 << 0x10) < 0) {
        ((Unkstruct_8016BD78_6 *)iVar2)->head.unk18.w.unk18.u = 0;
        ((Unkstruct_8016BD78_7 *)param_1)->unk2.s = ((Unkstruct_8016BD78_7 *)param_1)->unk2.s + 1;
    }
    ((Unkstruct_8016BD78_6 *)iVar2)->head.unk10.w.unk12.u = (((Unkstruct_8016BD78_6 *)iVar2)->head.unk10.w.unk12.u + 0x22) & 0xfff;

    ((void (*)(s32, u8 *, u8 *, s32))func_8016BFA8)(param_1, p1, p2, iVar2 + 0x18);
}


// @class: plumbing
// @unstuck(P36): none — MATCH

/* $v0 at exit: result of guess_FreeSmallObject or lh $v0, 0x1A($s0) at ov_SC01_077:0x8016BF04; no byte-neutral return: `return 0;` moved `bgez v0,<func_8016BEA0+0x80>` at +0x6C, ov_SC01_077 objdump */
s32 func_8016BEA0(s32 param_1)
{
    int iVar2;
    unsigned short uVar1;

    iVar2 = (void *)((Unkstruct_8011D030 *)param_1)->unk20.s;
    guess_UpdateAttachedPos(param_1);
    uVar1 = *(unsigned short *)(((int)param_1) + 0x10) - 0x18;
    *(unsigned short *)(((int)param_1) + 0x10) = uVar1;
    *(unsigned short *)(iVar2 + 0x1a) = *(unsigned short *)(iVar2 + 0x1a) + uVar1;
    *(unsigned short *)(iVar2 + 0x12) = (*(unsigned short *)(iVar2 + 0x12) + 0x22) & 0xfff;
    ((void (*)(int, void *, void *, int))func_8016BFA8)(((int)param_1), &(*(int *)&engData_801A4B1C), &(*(int *)&engData_801A4B20), iVar2 + 0x18);
    if (CAST_SIGN(short, iVar2, 0x1a) < 0) {
        ((void (*)(int))guess_FreeSmallObject)(((int)param_1));
    }
}


#include "../shared/ov/func_8016BF34.h"

#include "common.h"

/* §71 sibling-first: this is the head of the already-matched func_8016C2C4
 * (src/ov_SC03_099/ov_SC03_099_jr_8016AB6C.c L2707) lifted into its own leaf. */

#include "../shared/ov/func_8016BF50.h"

void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_8016BFD0(a0, a1, a2, a3, &D_801D9B50);
}

// @class: struct
// @unstuck(P36): none — MATCH (95 ins). Keys: (1) 4-byte unaligned copies via `struct{char b[4];}`
//   assignment -> lwl/lwr/swl/swr with reload; (2) 0x40-byte stack buffer `buf` (Mtx padded to
//   0x40, not 0x20) sets the frame to 0x70 and lands v1/v2 at sp+0x50/0x58; (3) func_80017714(a4)
//   takes param_5 as an arg -> gcc materializes `addu $a0,$s0,$zero` and stores the 4 zeros via $a0.




void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4) {

    MATRIX buf;
    s32 rest[8]; /* T21.c18: frame tail of the 0x40 matrix buffer (never touched) */
    Vec3_8016BFD0 v1;
    Vec3_8016BFD0 v2;
    s32 iVar5 = *(s32 *)(a0 + 0x20);

    *(u32 *)((s32)a4 + 0x30) = 0x50000000;
    *(W *)((s32)a4 + 0x20) = *(W *)a1;
    *(W *)((s32)a4 + 0x24) = *(W *)a1;
    *(W *)((s32)a4 + 0x28) = *(W *)a2;
    *(W *)((s32)a4 + 0x2c) = *(W *)a2;

    v1.x = *(u16 *)(a0 + 6);
    v1.y = *(u16 *)(a0 + 0xa);
    v1.z = *(u16 *)(a0 + 0xe);
    ((void(*)())guess_WorldToScreenFlag)(&v1, &v1);
    ((void(*)())func_80013F3C)(&buf);
    ((void(*)())func_800123F0)(&buf, (s32)((Unkstruct_800B5BD8 *)iVar5)->head.unk10.w.unk12.s);

    v2.x = *(u16 *)(a3 + 0);
    v2.y = *(u16 *)(a3 + 2);
    v2.z = *(u16 *)(a3 + 4);
    ((void(*)())func_80020F34)(&buf, &v2);

    buf.t[0] = v1.x;
    buf.t[1] = v1.y;
    buf.t[2] = v1.z;
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80189D64, (s32)a4);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80189D6C, (s32)a4 + 8);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80189D74, (s32)a4 + 0x10);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80189D7C, (s32)a4 + 0x18);

    *(s16 *)((s32)a4 + 4) = 0;
    *(s16 *)((s32)a4 + 0xc) = 0;
    *(s16 *)((s32)a4 + 0x14) = 0;
    *(s16 *)((s32)a4 + 0x1c) = 0;
    func_80017714(a4);
}

#define SHARED_FN func_8016C14C
#include "../shared/ov/cls_ca02bc8e8c87.h"
#undef SHARED_FN

void func_8016C188(s32 param)
{
    s32 s1;
    s32 s2;
    u8 *s0;
    u16 buf[3];
    s16 *pBCC;
    s16 *pBD4;
    s32 t34;

    extern void func_80015954(SVECTOR *a0, s32 a1);
    extern s16 engData_801A4B24;
    extern s16 engData_801A4B2C;
    s32 param2;
    param2 = param;

    s1 = param2;
    s2 = ((s32 (*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_8011D030 *)s1)->unk20.s = s2;
    if (s2 != 0) {
        ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u = ((Unkstruct_8011D030 *)s1)->unk4.i.hi.u;
        ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u = ((Unkstruct_8011D030 *)s1)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u = ((Unkstruct_8011D030 *)s1)->unkC.i.hi.u;
        t34 = ((Unkstruct_8011D030 *)s1)->unk34.val;
        buf[0] = ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u;
        buf[1] = ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u;
        buf[2] = ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u;
        ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(t34, buf, buf);
        ((void (*)(void *, s32))func_80015954)(buf, s1 + 4);
        s0 = engData_801A4ADC;
        ((void (*)(s32, void *))guess_InitObjectKind6)(s2, s0);
        *(s16 *)(s2 + 0x1E) = 0xCCC;
        *(s32 *)(s2 + 4) = *(s32 *)(s2 + 4) | 0x50000000;
        ((void (*)(void *, s32))guess_BuildCircle12Points)(s0, 0x80);
        *(s16 *)(s2 + 0x1A) = 0;
        *(s16 *)(s2 + 0x18) = 0;
        ((Unkstruct_8011D030 *)s1)->unk10.i.lo.s = 0;
        pBCC = &engData_801A4B24;
        pBD4 = &engData_801A4B2C;
        *pBCC = 0x20;
        engData_801A4B26 = 0x20;
        engData_801A4B28 = 0;
        *pBD4 = 0xC0;
        engData_801A4B2E = 0xC0;
        engData_801A4B30 = 0;
        ((s32 (*)(s32, void *, void *, void *))guess_FadeOutColorPair)(s1, pBCC, pBD4, s0);
        ((Unkstruct_8011D030 *)s1)->unk2.u = ((Unkstruct_8011D030 *)s1)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(s1);
    }
}

// @class: schedule
// @unstuck(P36): none — MATCH (44 ins; pins $s0/$s1 + hoist call-arg into a temp so its load fills the buf-store delay slot)

extern void func_80015954(SVECTOR *a0, s32 a1);

extern u8 engData_801A4B24[];
extern u8 engData_801A4B2C[];

void func_8016C2C4(s32 param)
{
    s32 s1;
    s32 s0;
    u16 buf[3];
    s16 v;
    s32 r;
    s32 arg;

    s1 = param;
    s0 = (s32)((Unkstruct_8011D030 *)s1)->unk20.s;
    arg = ((Unkstruct_8011D030 *)s1)->unk34.val;
    buf[0] = ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u;
    buf[1] = ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u;
    buf[2] = ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(arg, buf, buf);
    ((void (*)(void *, s32))func_80015954)(buf, s1 + 4);
    v = ((Unkstruct_8011D030 *)s1)->unk10.i.lo.s + 0x10;
    ((Unkstruct_8011D030 *)s1)->unk10.i.lo.s = v;
    v = *(s16 *)(s0 + 0x1a) + v;
    *(s16 *)(s0 + 0x1a) = v;
    *(s16 *)(s0 + 0x18) = v;
    r = ((s32 (*)(s32, void *, void *, void *))guess_FadeOutColorPair)(s1, engData_801A4B24, engData_801A4B2C, engData_801A4ADC);
    if (r == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(s1);
    }
}

#include "../shared/ov/func_8016C374.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (172/172, relocation-masked)



/* $v0 at exit: result of guess_AllocSpriteObject or addiu $v0, $zero, 0x5 at ov_SC01_077:0x8016C648 or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8016C71C; no byte-neutral return: `return 0;` moved `beqz s2,<func_8016C49C+0x28c>` at +0x1BC, ov_SC01_077 objdump */
s32 func_8016C49C(s32 param_1_arg) {
    extern u8 engData_801A4BF8;

    u16 *param_1 = ((u16 *)param_1_arg);
    int iVar5;
    int iVar6;
    u16 sv[4];
    s32 mat[8];
    short sVar1;

    iVar5 = *(int *)(param_1 + 0x18);
    iVar6 = CAST_MISALIGNED(int, param_1, 0x1a);
    param_1[0x14] = ((Unkstruct_801202A0 *)iVar5)->unk36;
    if ((CAST_MISALIGNED(u32, param_1, 0x16) & 0x8000) == 0) {
        short iVar4 = 0;
        u16 *psVar3 = (u16 *)&guess_g_SmallObjectPool;
        do {
            if (psVar3 != param_1 && *psVar3 == 0x30) {
                ((void(*)(void *))guess_FreeSmallObject)(psVar3);
            }
            iVar4 = iVar4 + 1;
            psVar3 = psVar3 + 0x2c;
        } while (iVar4 < 0x1e);
        engData_801A4B38[1] = 0xff;
        engData_801A4B38[2] = 0x10;
        engData_801A4B38[0] = 0x10;
        engData_801A4B38[6] = 0;
        engData_801A4B38[5] = 0;
        engData_801A4B38[4] = 0;
        ((void(*)(void *, s32))guess_BuildCircle12Points)(engData_801A4B38, 10);
        sv[0] = ((Unkstruct_801202A0 *)iVar5)->unk4.i.hi.u - *(u16 *)(iVar6 + 6);
        {
            int t = *(u16 *)(iVar6 + 0xa) + 0x28;
            sv[1] = ((Unkstruct_801202A0 *)iVar5)->unk8.i.hi.u - t;
        }
        sv[2] = ((Unkstruct_801202A0 *)iVar5)->unkC.i.hi.u - *(u16 *)(iVar6 + 0xe);
        VectorNormalSS(sv, sv);
        param_1[3] = ((Unkstruct_801202A0 *)iVar5)->unk4.i.hi.u + ((s16)sv[0] >> 9);
        param_1[5] = ((Unkstruct_801202A0 *)iVar5)->unk8.i.hi.u + (((s16)sv[1] >> 9) - 0x28);
        param_1[7] = ((Unkstruct_801202A0 *)iVar5)->unkC.i.hi.u + ((s16)sv[2] >> 9);
        ((void(*)(void *))func_800D23D0)(sv);
        sv[0] = 0;
        ((void(*)(void *, void *))RotMatrixYXZ)(sv, param_1 + 0x1c);
        ((void(*)(void *, s32))guess_ZeroMemory)(&engData_801A4BF8, 0x620);
        ((s32(*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x32, param_1, 0, 0, 0, 0, *(int *)(param_1 + 0x18));
        sVar1 = 5;
    } else {
        int iVar5b = ((s32(*)())guess_AllocSpriteObject)();
        u32 uVar2;
        if (iVar5b == 0) {
            return;
        }
        guess_InitObjectKind6(iVar5b, engData_801A4B38);
        CAST_WIDTH(u32, iVar5b, 4) |= 0x50000000;
        uVar2 = ((int(*)())rand)();
        sv[0] = (uVar2 & 0x7f) * 8 - 0x80;
        sv[1] = ((uVar2 & 0x7f00) >> 4) - 0x400;
        sv[2] = 0;
        ((void(*)(void *, void *))RotMatrixYXZ)(sv, mat);
        ((void(*)(void *, void *))func_80048EAC)(param_1 + 0x1c, mat);
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0xb;
        ((void(*)(void *, void *, void *))ApplyMatrixSV)(mat, sv, sv);
        param_1[9] = sv[0];
        param_1[0xb] = sv[1];
        param_1[0xd] = sv[2];
        *(int *)(param_1 + 0x10) = iVar5b;
        CAST_MISALIGNED(int, param_1, 0xe) = 8;
        func_8016CF04((s32)param_1, 0);
        CAST_MISALIGNED(int, param_1, 0x16) = 0;
        sVar1 = param_1[1] + 1;
    }
    do { param_1[1] = sVar1; } while (0);
}


#include "../shared/ov/func_8016C74C.h"

#include "common.h"

#include "../shared/ov/func_8016C83C.h"

#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s16 D_80126CE0;


void func_8016C998(s32 param_1)
{
    u16 *psVar7;
    Unkstruct_8011D030 *r;
    short i;
    extern Blk_8016CF04_8016CF04 engData_801A4BF8[];

    psVar7 = *(u16 **)(param_1 + 0x34);
    if (*psVar7 != 1) {
        ((Unkstruct_8016C998_3 *)param_1)->unk2.s = 6;
    }
    func_8016CBC0();
    if (((Unkstruct_8016C998_3 *)param_1)->unk24.w.unk28.s != *(s16 *)(((Unkstruct_8016C998_3 *)param_1)->unk30.val.s + 0x36)) {
        return;
    }
    if ((D_80126B9C & 0x20) == 0) {
        return;
    }
    if ((((Unkstruct_8016C998_3 *)param_1)->unk1C.s == 0) ||
        (((Unkstruct_8016C998_3 *)param_1)->unk10.i.hi.s < D_80126CE0)) {
        ((Unkstruct_8016C998_3 *)param_1)->unk10.i.hi.s = D_80126CE0;
        i = 0;
        do {
            if (engData_801A4BF8[i].f0 == 0) {
                goto found;
            }
            i++;
        } while (i < 8);
    found:
        if (i >= 8) {
            return;
        }
        r = guess_SpawnSmallObject(0x30, psVar7, 0, 0, 0, 0x8000, ((Unkstruct_8016C998_3 *)param_1)->unk30.val.s);
        if (r == 0) {
            return;
        }
        engData_801A4BF8[i].f0 = 1;
        r->unk38.mat = *(MATRIX *)(param_1 + 0x38);
        r->unk24.w.unk2A.s = i;
        r->unk4.i.hi.s = ((Unkstruct_8016C998_3 *)param_1)->unk4.i.hi.s;
        r->unk8.i.hi.s = ((Unkstruct_8016C998_3 *)param_1)->unk8.i.hi.s;
        r->unkC.i.hi.s = ((Unkstruct_8016C998_3 *)param_1)->unkC.i.hi.s;
        ((Unkstruct_8016C998_3 *)param_1)->unk1C.s = 0x10;
    } else {
        ((Unkstruct_8016C998_3 *)param_1)->unk1C.s = ((Unkstruct_8016C998_3 *)param_1)->unk1C.s - 1;
    }
}


// @class: struct
// @unstuck(P36): none — MATCH (byte-matched sibling idiom func_80131EEC, table-dispatch via jalr)
#include "common.h"

void func_8016CB84(void *a0) {
    D_80189D8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#include "common.h"

short func_8016CBC0(void)
{

    extern Blk_8016CF04_8016CF04 engData_801A4BF8[];
  Src_80016C28 p0;
  Src_80016C28 p1;
  Mtx8_8016CBC0 mtx;
  Blk_8016CF04_8016CF04 *blk;
  Rec_8016CBC0 *sub;
  Rec_8016CBC0 *pv;
  short uVar9;
  short w9;
  unsigned short uc;
  unsigned int a2;
  int col;
  short iVar3;
  short w3;
  short w3b;
  short count;
  short i;
  mtx = D_800AE620;
  count = 0;
  p1.flags.s = 0x50000000;
  p0.flags.s = 0x50000000;
  p1.unk20.v2.unk0.v1.unk0[3].b = 0;
  p1.unk20.v2.unk0.v1.unk0[3].g = 0;
  p1.unk20.v2.unk0.v1.unk0[3].r = 0;
  p1.unk20.v2.unk0.v1.unk0[1].b = 0;
  p1.unk20.v2.unk0.v1.unk0[1].g = 0;
  p1.unk20.v2.unk0.v1.unk0[1].r = 0;
  p0.unk20.v2.unk0.v1.unk0[2].b = 0;
  p0.unk20.v2.unk0.v1.unk0[2].g = 0;
  p0.unk20.v2.unk0.v1.unk0[2].r = 0;
  p0.unk20.v2.unk0.v1.unk0[0].b = 0;
  p0.unk20.v2.unk0.v1.unk0[0].g = 0;
  p0.unk20.v2.unk0.v1.unk0[0].r = 0;
  for (i = 0; i < 8; i++)
  {
    blk = &engData_801A4BF8[i];
    if (blk->f0 != 0)
    {
      sub = blk->unk4.v1.unk0;
      uVar9 = blk->f1;
      iVar3 = blk->f2;
      col = blk->f3;
      count = count + 1;
      w3 = iVar3 - 1;
      iVar3 = w3;
      if (w3 != (-1))
      {
        do
        {
          pv = &sub[uVar9];
          {
            unsigned int a = pv->h[0];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[0].vx = a;
            b = pv->h[3];
            p1.unk0.v1.unk0.v1.unk0[1].vx = b;
            p0.unk0.v1.unk0.v1.unk0[1].vx = (p1.unk0.v1.unk0.v1.unk0[0].vx = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          {
            unsigned int a = pv->h[1];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[0].vy = a;
            b = pv->h[4];
            uc = ((unsigned) (col & 0xFF)) >> 3;
            p1.unk0.v1.unk0.v1.unk0[1].vy = b;
            p0.unk0.v1.unk0.v1.unk0[1].vy = (p1.unk0.v1.unk0.v1.unk0[0].vy = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
            w9 = uVar9 - 1;
            uVar9 = w9;
          }
          {
            unsigned int a = pv->h[2];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[0].vz = a;
            b = pv->h[5];
            p1.unk20.v2.unk0.v1.unk0[0].g = col;
            p0.unk20.v2.unk0.v1.unk0[1].g = col;
            p1.unk20.v2.unk0.v1.unk0[0].b = uc;
            p0.unk20.v2.unk0.v1.unk0[1].b = uc;
            p1.unk20.v2.unk0.v1.unk0[0].r = uc;
            p0.unk20.v2.unk0.v1.unk0[1].r = uc;
            p1.unk0.v1.unk0.v1.unk0[1].vz = b;
            p0.unk0.v1.unk0.v1.unk0[1].vz = (p1.unk0.v1.unk0.v1.unk0[0].vz = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          if (w9 < 0)
          {
            uVar9 = 0xF;
          }
          pv = &sub[uVar9];
          col = col - 0xF;
          a2 = (unsigned) (col & 0xFF);
          a2 = a2 >> 3;
          {
            unsigned int a = pv->h[0];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[2].vx = a;
            b = pv->h[3];
            p1.unk0.v1.unk0.v1.unk0[3].vx = b;
            p0.unk0.v1.unk0.v1.unk0[3].vx = (p1.unk0.v1.unk0.v1.unk0[2].vx = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          {
            unsigned int a = pv->h[1];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[2].vy = a;
            b = pv->h[4];
            p1.unk0.v1.unk0.v1.unk0[3].vy = b;
            p0.unk0.v1.unk0.v1.unk0[3].vy = (p1.unk0.v1.unk0.v1.unk0[2].vy = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          {
            unsigned int a = pv->h[2];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[2].vz = a;
            b = pv->h[5];
            p1.unk20.v2.unk0.v1.unk0[2].g = col;
            p0.unk20.v2.unk0.v1.unk0[3].g = col;
            p1.unk20.v2.unk0.v1.unk0[2].b = a2;
            p0.unk20.v2.unk0.v1.unk0[3].b = a2;
            p1.unk20.v2.unk0.v1.unk0[2].r = a2;
            p0.unk20.v2.unk0.v1.unk0[3].r = a2;
            p1.unk0.v1.unk0.v1.unk0[3].vz = b;
            p0.unk0.v1.unk0.v1.unk0[3].vz = (p1.unk0.v1.unk0.v1.unk0[2].vz = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          guess_AddPolyG4(&p0, &mtx);
          guess_AddPolyG4(&p1, &mtx);
          w3b = iVar3 - 1;
          iVar3 = w3b;
        }
        while (w3b != (-1));
      }
    }
  }

  return count;
}


/* func_8016CF04 returns short (case 2: 1 if the decremented f2 hit 0, else 0; all other
 * paths return 0 via the addu $v0,$zero,$zero at 0x8016D154). The TU/engine_core.h declare
 * it `void` in 4 DEFINE_ macros + one block-scope decl in func_8016C49C; the real apply is the
 * byte-neutral engine_core.h void->short flip (every caller discards or ptr-casts the return,
 * cf. func_8016D5EC's `(s16)(...)` cast). The //@EDIT lines above are the rtu_match proxy for
 * that flip. Body verified 166/166 in isolation AND in a whole-TU compile w/ the reconciled hdr. */
                /* 4 + 16*12 = 0xC4 stride */

short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2) {
    extern Blk_8016CF04 engData_801A4BF8[];

    Blk_8016CF04 *p = &engData_801A4BF8[param_1->unk24.w.unk2A.s];
    u16 rot[4];
    u16 out[4];
    s32 mtx[8];

    switch (((short)param_2)) {
    case 0:
        p->f2 = 0;
        p->f1 = 0;
        p->f3 = 0xf0;
        break;
    case 1:
        p->f1 = p->f1 + 1;
        if ((u8)p->f1 >= 0x10)
            p->f1 = 0;
        if ((u8)p->f2 < 0xf)
            p->f2 = p->f2 + 1;
        break;
    case 2: {
        u8 c = p->f2 - 1;
        p->f2 = c;
        if (c == 0) {
            p->f0 = 0;
            return 1;
        }
        p->f3 = p->f3 - 0xf;
        return 0;
    }
    }

    rot[0] = param_1->unk10.val >> 12;
    rot[1] = param_1->unk14.val >> 12;
    rot[2] = param_1->unk18.val >> 12;
    func_800D23D0(rot);
    RotMatrixYXZ(rot, mtx);
    rot[0] = 9;
    rot[1] = 0;
    rot[2] = 0;
    ApplyMatrixSV(mtx, rot, out);
    p->unk4.v0.ent[(u8)p->f1].a = param_1->unk4.i.hi.u   + out[0];
    p->unk4.v0.ent[(u8)p->f1].b = param_1->unk8.i.hi.u + out[1];
    p->unk4.v0.ent[(u8)p->f1].c = param_1->unkC.i.hi.u + out[2];
    rot[0] = -rot[0];
    rot[1] = -rot[1];
    ApplyMatrixSV(mtx, rot, out);
    p->unk4.v0.ent[(u8)p->f1].d = param_1->unk4.i.hi.u   + out[0];
    p->unk4.v0.ent[(u8)p->f1].e = param_1->unk8.i.hi.u + out[1];
    p->unk4.v0.ent[(u8)p->f1].g = param_1->unkC.i.hi.u + out[2];
    return 0;
}

void func_8016D19C(void *a0) {
    D_80189DA8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}





   /* 8 bytes */
                 /* 32 bytes */

extern void ApplyMatrixSV(void *a, void *b, void *c);

void func_8016D1D8(int param_1) {
    int iVar5;
    int iVar2;
    u16 uVar1;
    unsigned int uVar3;
    short sVar4;
    SVEC_L1 sv;
    MATRIX mtx;

    iVar5 = *(int *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x2c) == 0) {
        D_801D9C20[1] = 0xE0;
        D_801D9C20[2] = 0xE0;
        D_801D9C20[0] = 0xE0;
        D_801D9C20[6] = 0;
        D_801D9C20[5] = 0;
        D_801D9C20[4] = 0;
        iVar5 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar5 != 0) {
            int pp;
            *(int *)(param_1 + 0x20) = iVar5;
            ((void (*)(void *, int))guess_BuildCircle12Points)(D_801D9C20, 0x28);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar5, D_801D9C20);
            *(short *)(iVar5 + 0x1a) = 0x1400;
            *(u32 *)(iVar5 + 4) |= 0x50000000;
            pp = *(int *)(param_1 + 0x30);
            *(u16 *)(param_1 + 0x28) = ((Unkstruct_801202A0 *)pp)->unk36;
            *(u16 *)(param_1 + 0x12) = ((Unkstruct_801202A0 *)pp)->unk4.i.hi.u;
            *(short *)(param_1 + 0x16) = ((Unkstruct_801202A0 *)pp)->unk8.i.hi.u - 0x28;
            uVar1 = ((Unkstruct_801202A0 *)pp)->unkC.i.hi.u;
            *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
            *(u16 *)(param_1 + 0x1a) = uVar1;
        }
        *(int *)(param_1 + 0x1c) = 8;
        guess_PlaySoundUnlessSkipped(0x647);
    } else {
        D_801D9C60[1] = 0xE0;
        D_801D9C60[2] = 0x20;
        D_801D9C60[0] = 0x20;
        D_801D9C60[5] = 0;
        D_801D9C60[6] = 0;
        D_801D9C60[4] = 0;
        iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar2 != 0) {
            *(int *)(param_1 + 0x20) = iVar2;
            ((void (*)(void *, int))guess_BuildCircle12Points)(D_801D9C60, 0x18);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar2, D_801D9C60);
            ((Unkstruct_8016D1D8_7 *)iVar2)->head.unk4.u |= 0x50000000;
            *(u16 *)(param_1 + 6) = *(u16 *)(iVar5 + 6);
            *(u16 *)(param_1 + 0xa) = *(u16 *)(iVar5 + 0xa);
            *(u16 *)(param_1 + 0xe) = *(u16 *)(iVar5 + 0xe);
            uVar3 = rand();
            sv.vx = ((uVar3 & 0x7F) * 8) - 0x80;
            sv.vy = (uVar3 & 0x7F00) >> 3;
            sv.vz = 0;
            RotMatrixYXZ(&sv, &mtx);
            sv.vy = 0;
            sv.vx = 0;
            sv.vz = 0x240;
            ApplyMatrixSV(&mtx, &sv, &sv);
            *(int *)(param_1 + 0x10) = (int)sv.vx << 0xc;
            *(int *)(param_1 + 0x14) = (int)sv.vy << 0xc;
            sVar4 = (uVar3 & 0x3F0) + 0x200;
            *(int *)(param_1 + 0x18) = (int)sv.vz << 0xc;
            ((Unkstruct_8016D1D8_7 *)iVar2)->head.unk18.w.unk1A.s = sVar4;
            ((Unkstruct_8016D1D8_7 *)iVar2)->head.unk18.w.unk18.s = sVar4;
            *(int *)(param_1 + 0x1c) = 0x10;
            *(short *)(param_1 + 2) = 2;
        }
    }
}

#define SHARED_FN func_8016D428
#include "../shared/ov/cls_02c0da65bd38.h"
#undef SHARED_FN

#include "../shared/ov/func_8016D464.h"

#include "../shared/ov/func_8016D4DC.h"

/* func_8016D5EC — bias two u16s (-0x60) in the sub-record at *(a0+0x20), then
 * func_8016CF04(a0, 2); if its (short) return is nonzero, guess_FreeSmallObject(a0).
 * func_8016CF04 canonically void in the TU but the .s reads v0 (sll16;beqz) — call via
 * a short-returning ptr cast. guess_FreeSmallObject is (void); a0 passed via ptr-cast. */

#include "../shared/ov/func_8016D5EC.h"

// @class: other
// @unstuck(P36): none — MATCH (expected): short-return truthiness via sll16+bnez, param saved in $s0 across call
#include "../shared/ov/func_8016D64C.h"

void func_8016D688(int param_1)
{
    int iVar2;
    int iVar3;

    D_801D9C20[1] = 0xe0;
    D_801D9C20[2] = 0xe0;
    D_801D9C20[0] = 0xe0;
    D_801D9C20[6] = 0;
    D_801D9C20[5] = 0;
    D_801D9C20[4] = 0;
    iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar2 != 0) {
        ((Unkstruct_8016D688_4 *)param_1)->unk20.s = iVar2;
        ((void (*)(void *, int))guess_BuildCircle12Points)(D_801D9C20, 0x28);
        guess_InitObjectKind6(iVar2, D_801D9C20);
        *(unsigned short *)(iVar2 + 0x1a) = 0x1400;
        *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x50000000;
        iVar3 = ((Unkstruct_8016D688_4 *)param_1)->unk30.val.s;
        *(unsigned short *)(param_1 + 0x28) = *(unsigned short *)(iVar3 + 0x36);
        *(unsigned short *)(param_1 + 0x12) = *(unsigned short *)(iVar3 + 6);
        ((Unkstruct_8016D688_4 *)param_1)->unk14.i.hi.s = *(unsigned short *)(iVar3 + 0xa) - 0x28;
        *(unsigned short *)(param_1 + 0x1a) = *(unsigned short *)(iVar3 + 0xe);
        ((Unkstruct_8016D688_4 *)param_1)->unk2.s = ((Unkstruct_8016D688_4 *)param_1)->unk2.s + 1;
    }
    return;
}


#include "../shared/ov/func_8016D778.h"

#include "../shared/ov/func_8016D848.h"

#include "../shared/ov/func_8016D984.h"

#include "../shared/ov/func_8016DA04.h"

// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

void func_8016DA30(int param_1)
{
    ((void (*)(void))func_8016DBD8)();
    engData_80181F04[*(unsigned short *)(param_1 + 2)](param_1);
}

// @class: plumbing
// @unstuck(P36): none — MATCH (clean if/else, one call-crossing local; bnez polarity = if(iVar1==0) fall-through)

void func_8016DA7C(s32 param_1)
{
    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    } else {
        *(s32 *)(param_1 + 0x20) = iVar1;
        ((void (*)(s32, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&engData_80181EA8, 0x250, 0x100);
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x90;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x4000;
        CAST_WIDTH(u32, iVar1, 4) = CAST_WIDTH(u32, iVar1, 4) | 0x50000000;
        guess_StartPairSequence(iVar1, param_1 + 0x24, (s32)&engData_80181EB4);
        *(s32 *)(param_1 + 0x10) = 0;
        *(s32 *)(param_1 + 0x14) = 0xfff40000;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    }
}

// @class: loop-guard
// @unstuck(P36): none — MATCH (branch-polarity invert §3-T4: call on fall-through, block in else)

#include "../shared/ov/func_8016DB34.h"

#define SHARED_FN func_8016DBD8
#include "../shared/ov/cls_389779e86bfc.h"
#undef SHARED_FN

// @class: schedule
// @unstuck(P36): none — MATCH (161 ins, relocation-masked). Keys: (1) mirror sibling func_8017BEF8 coord-transform idiom (16-byte Work struct {in x,y,z,xpad @0x20; out vx,vy,vz,vpad @0x28} -> frame 0x48, in@sp+0x20/out@sp+0x28); (2) SHORT loop counter i shared across all 3 loops defeats shift-IV strength reduction; (3) loop-2 = check-first/increment-after (like loop-1) keeps search key 0x11 in $a0 (reused as the guess_SpawnSmallObject a0 arg) instead of spilling to $a1; (4) place loop-3 counter reset i=0 AFTER func_800D23D0 (not before guess_SpawnSmallObject(0x11)) so it schedules as $s1-reset last, not first; (5) inverted final branch (if r!=0 {loops} else fall to ddb0/guess_FreeSmallObject) matches beqz; node-alloc block mirrors sibling func_8016DA7C.
#include "common.h"

/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8016DE70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x264, ov_SC01_077 objdump */
s32 func_8016DC20(s32 param_1) {
    u16 *p;
    short i;
    s32 obj;
    s32 r;
    s32 node;
    Unkstruct_8011D030 *e;
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8016) */

    i = 0;
    p = (u16 *)&guess_g_SmallObjectPool;
    obj = *(s32 *)(param_1 + 0x34);
    do {
        if ((p != (u16 *)param_1) && (*p == 0x34)) goto done;
        i = i + 1;
        p += 0x2c;
    } while (i < 0x1e);

    guess_TransformPosByObjMatrix(obj, param_1 + 4);
    r = func_801619D0((void *)obj);
    i = 0;
    if (r != 0) {
        p = (u16 *)&guess_g_SmallObjectPool;
        do {
            if (*p == 0x11) goto ddb0;
            i = i + 1;
            p += 0x2c;
        } while (i < 0x1e);

        guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                      (s16)(*(u16 *)(param_1 + 0xA) - 8),
                      *(s16 *)(param_1 + 0xE), 0, 0);
        w[0].vx = *(u16 *)(param_1 + 6);
        w[0].vy = *(u16 *)(param_1 + 0xA);
        w[0].vz = *(u16 *)(param_1 + 0xE);
        func_800D20C0(&w[0].vx, &w[1].vx, 0);
        w[1].vy = 0;
        func_800D23D0(&w[1].vx);
        i = 0;
        do {
            e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                              *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE),
                              i, 0);
            if (e != 0) {
                e->unk10.i.hi.s = w[1].vx;
                e->unk14.i.hi.s = w[1].vy;
                e->unk18.i.hi.s = 0;
            }
            i = i + 2;
        } while (i < 3);
        goto done;
    }
ddb0:
    if (((engData_801A5218 != *(s16 *)(obj + 6)) || (engData_801A521C != *(s16 *)(obj + 0xE)))
        && (node = func_800D21C4(param_1, &engData_80181F0C, 0x18), node != 0)) {
        engData_801A5218 = *(u16 *)(obj + 6);
        engData_801A521C = *(u16 *)(obj + 0xE);
        func_800D1FC8(param_1, 7);
        *(s32 *)(param_1 + 0x20) = node;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)node)->head.unk24.b.unk26 = 0xFF;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x50000000;
        guess_StartPairSequence(node, param_1 + 0x24, (s32)&engData_80181F18);
        guess_StepPairSequence(node, param_1 + 0x24);
        *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
        return;
    }
done:
    ((void (*)(s32))guess_FreeSmallObject)(param_1);
}

#define SHARED_FN func_8016DEA4
#include "../shared/ov/cls_9de6780e9287.h"
#undef SHARED_FN

#define SHARED_FN guess_StepPairSequenceAndFree_2
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN

#define SHARED_FN func_8016DF20
#include "../shared/ov/cls_ed35d012e3d7.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (156 ins). Split iVar8 live-range (top-load->else $s3, guess_AllocSpriteObject
//   result pinned $s1 for the then-branch, reusing the dead loop counter). sVar1 merge-phi
//   wanted $v0: a scheduling barrier before `sVar1=4` stops the constant hoisting into the
//   param_1[7] load-delay slot (fixes the count/nop), and pinning the then-branch 0x10 temp
//   to $v1 frees $v0 so the param_1[1]+1 load coalesces into the phi ($v0) in both branches.
//   MATRIX struct copies ((*(MATRIX*)&D_800AE620)->localMatrix 3/3 grouping; iVar8+0x38->param_1+0x38 4/4).
#include "common.h"




void func_8016DF5C(s32 param_1)
{

    s32 iVar8;

    iVar8 = ((Unkstruct_8011D030 *)param_1)->unk34.val;
    if ((((Unkstruct_8011D030 *)param_1)->unk2C.val.u & 0x8000) == 0) {
        unsigned short uVar7 = 0;
        u16 *psVar6 = (u16 *)&guess_g_SmallObjectPool;
        s32 iNew;
        s32 base;
        do {
            if (psVar6 != (u16 *)((void *)param_1) && (*psVar6 == 0x41 || *psVar6 == 0x48)) {
                ((void (*)(void *))guess_FreeSmallObject)(psVar6);
            }
            uVar7++;
            psVar6 += 0x2c;
        } while (uVar7 < 0x1e);
        iNew = ((s32(*)())guess_AllocSpriteObject)();
        if (iNew == 0) {
            return;
        }
        base = (s32)&engData_801A5220;
        engData_801A5222 = 0xc0;
        *(u8 *)base = 0xc0;
        engData_801A5221 = 0;
        engData_801A5226 = 0;
        engData_801A5225 = 0;
        engData_801A5224 = 0;
        ((void(*)(void *, unsigned short))guess_BuildCircle12Points)((void *)base, 0x40);
        func_8001CD50(iNew, base);
        *(s32 *)(iNew + 0x34) = (s32)((u8 *)((void *)param_1) + 0x38);
        *(s16 *)(iNew + 0x1a) = 0;
        *(s16 *)(iNew + 0x18) = 0;
        *(u32 *)(iNew + 4) = *(u32 *)(iNew + 4) | 0x50000000;
        func_8016E3CC(((void *)param_1));
        {
            s32 t10;
            t10 = 0x10;
            ((Unkstruct_8011D030 *)param_1)->unk20.s = iNew;
            *(s32 *)((u8 *)((void *)param_1) + 0x1c) = t10;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = (*(u16 *)((u8 *)((void *)param_1) + 2) + 1);
    } else {
        short asStack_60[20];
        MATRIX localMatrix;
        s32 uVar2;

        asStack_60[0] = 0;
        asStack_60[1] = 0;
        asStack_60[2] = 0x20;
        localMatrix = D_800AE620;
        uVar2 = ((s32(*)())rand)();
        RotMatrixY((uVar2 & 0x7f00) >> 3, &localMatrix);
        ApplyMatrixSV(&localMatrix, asStack_60, asStack_60);
        *(s16 *)((u8 *)((void *)param_1) + 6) = guess_g_PlayerPosX + asStack_60[0];
        ((Unkstruct_8011D030 *)param_1)->unk8.i.hi.s = guess_g_PlayerPosY - ((u16)uVar2 & 0x3f);
        ((Unkstruct_8011D030 *)param_1)->unkC.i.hi.s = guess_g_PlayerPosZ + asStack_60[2];
        *(MATRIX *)((u8 *)((void *)param_1) + 0x38) = *(MATRIX *)((u8 *)iVar8 + 0x38);
        ((Unkstruct_8011D030 *)param_1)->unk2C.val.u = 0x1000;
        ((Unkstruct_8011D030 *)param_1)->unk30.val.s = 0xff;
        *(s32 *)((u8 *)((void *)param_1) + 0x1c) = 0x10;
        ((Unkstruct_8011D030 *)param_1)->unk2.s = (4);
    }
}

#include "../shared/ov/func_8016E1CC.h"

#include "../shared/ov/func_8016E26C.h"

#include "../shared/ov/func_8016E2E8.h"

#include "../shared/ov/func_8016E358.h"

#define SHARED_FN func_8016E3CC
#include "../shared/multi/cls_de282f34e6b1.h"
#undef SHARED_FN

#define SHARED_FN func_8016E460
#include "../shared/multi/cls_58c6901041b6.h"
#undef SHARED_FN

void func_8016E5B8(void *a0) {
    D_80189EA8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#include "../shared/ov/func_8016E5F4.h"

#include "../shared/ov/func_8016E688.h"

#include "../shared/ov/func_8016E6E4.h"

#include "../shared/ov/func_8016E728.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (build-word spread + 3-halfword buffer, two stack addrs passed)

#include "../shared/ov/func_8016E778.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (74 ins); register pin $s2 forces &prim into a saved reg (§17)

                 /* 0x08 */
     /* 0x20 */



void func_8016E7C8(Unkstruct_8011D030 *param_1, short *param_2, unsigned int *param_3)
{
    extern void RotTransSV(void *a0, void *a1, void *a2);

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    MATRIX_c2 m;
    SVECTOR tmp;
    S16F18 *pp;   /* $s2 — force &prim into a saved reg */

    ((void (*)(void *, void *))func_80017DC4)(param_2, &m);
    m.t[0] = param_1->unk4.i.hi.s;
    m.t[1] = param_1->unk8.i.hi.s;
    m.t[2] = param_1->unkC.i.hi.s;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    pp = &prim;
    RotTransSV(&engData_80181F54[0], pp, &tmp);
    RotTransSV(&engData_80181F54[1], &prim.v[1], &tmp);
    RotTransSV(&engData_80181F54[2], &prim.v[2], &tmp);
    RotTransSV(&engData_80181F54[3], &prim.v[3], &tmp);
    prim.v[0].vz = 3;
    prim.attr = 0x50000000;
    prim.unk20.v1.unk0 = engData_80181F74;
    prim.unk20.v1.unk4 = engData_80181F7C;
    prim.unk20.v1.unk8 = engData_80181F84;
    prim.unk20.v1.unkC = engData_80181F8C;
    prim.unk30.v0.rgbc = *param_3;
    prim.clut = 0x27;
    func_80016ED4(pp);
}


#include "../shared/ov/func_8016E8F0.h"

#include "common.h"

#include "../shared/ov/func_8016E918.h"

// @class: struct
// @unstuck(P36): none — MATCH (36/36 ins, match_one relocation-masked)



typedef void (*Handler)(Entry_tag *);


void func_8016E95C() {

    Entry_tag *p;
    for (p = D_80115218; p < &D_80115218[4]; p++) {
        if (p->f0 != 0) {
            engData_80181FD4[p->f1](p);
        }
    }
}


#include "common.h"

/* @class: regalloc (non-coalescing delay-slot copy) + sched (load-temp hoist)
 * @unstuck(P36): none — MATCH (53/53 ins, match_one AND rtu_match in the real TU).
 *
 * Two levers, both from the cookbook:
 *
 * 1. §52a "non-coalescing delay-slot copy" + §17 zero-reg-copy (the load-bearing one).
 *    The target holds `p[0]-1` in TWO callee-saved regs: $s0 (the array index, later
 *    destroyed in place by `sll $s0,$s0,1`) and $s4 (the value stored to p[3]), created
 *    by `addu $s4,$s0,$zero` sitting in the DELAY SLOT of `jal guess_IntToBcd_2`. A plain
 *    C `c = i;` is destroyed by cse.c canon_reg head-promotion (measured: 50 ins, -3),
 *    and every #APP-asm spelling of the copy is INELIGIBLE for a delay slot (measured:
 *    51 ins, -2 — tried `__asm__("":"=r"(c):"0"(i))`, a real-opcode
 *    `__asm__("addu %0,%1,$0")`, and the §52b RC-7 post-copy second-set barrier
 *    `c=i; __asm__("":"=r"(c):"0"(c))`; all three collapse or lose the slot).
 *    Only the `$0`-add — `register u32 zr __asm__("$0"); c = i + zr;` — emits a bare
 *    `addu` with no asm insn, so reorg can sink it into the call's delay slot.
 *    NOTE for ×138 propagation: this is a ZERO-REGISTER pin, not an allocation pin —
 *    it constrains no real value. family_sweep's §42e "skip pinned exemplar" guard is
 *    documented over-conservative (§86; the SIGABRT was our own extract_unit macro-drop,
 *    fixed in Phase 27), so this exemplar should still sweep.
 *
 * 2. Free-floating load temp for a scheduler hoist (§52a-adjacent, idiom 7).
 *    With the p+6 store written as one statement the sched2 list scheduler hoists
 *    `lbu $v0,1($a0)` ahead of `sb $s4,3($a0)` and sinks the engData_80181FC0 lui/addu/lhu
 *    chain (8 mismatched, same 53-ins multiset). Splitting the load into its own
 *    statement `h = engData_80181FC0[i];` placed BEFORE `p[2] = 0` (exactly what the Ghidra
 *    seed showed) puts the lhu chain right after `sh $v0,4($a0)` → 0.
 *
 * Data typing: engData_80181FA4 is a WORD array (`sll $v0,$s0,2`; its element is dereferenced
 * as a buffer by guess_SjisToGlyphCodes) => u8 *[]. engData_80181FBC is byte-indexed (`lbu`, no shift)
 * => u8[]. engData_80181FC0 is halfword-indexed (`sll $s0,$s0,1` + `lhu`) => u16[].
 * `*(s16 *)(p + 4) = -0xD7` emits `addiu $v0,$zero,-0xD7`; 0xFF29 as a u16 would not.
 */

extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);

void func_8016E9EC(u8 *p)
{
    s16 i;
    u8 *buf;
    u8 off;
    u16 h;

    i = p[0] - 1;
    off = engData_80181FBC[i];
    buf = engData_80181FA4[i];
    guess_BcdToDigitCodes((guess_IntToBcd_2(p[3], 0x1C)), 1, buf + off, 0);
    guess_SjisToGlyphCodes(buf, p + 8);
    p[3] = (i + 0);
    ((Unkstruct_8016E9EC_4 *)p)->unk4.s = -0xD7;
    h = engData_80181FC0[i];
    p[2] = 0;
    ((Unkstruct_8016E9EC_4 *)p)->unk6 = h;
    p[1] = p[1] + 1;
    ((void (*)(u8 *, s32))func_8016EC0C)(p, 0x80);
}


// @class: struct
// @unstuck(P36): none — MATCH (31/31 ins, match_one verified)

void func_8016EAC0(struct Entry_8016E95C *param_1)
{
    unsigned char bVar1;

    param_1->unk4.s = param_1->unk4.s + engData_80181FC8[param_1->unk2];
    ((void (*)(void *, int))func_8016EC0C)(param_1, 0x80);
    bVar1 = param_1->unk2 + 1;
    param_1->unk2 = bVar1;
    if (5 < bVar1) {
        param_1->unk2 = 0x20;
        param_1->f1 = param_1->f1 + 1;
    }
}

// @class: loose-typing
// @unstuck(P36): none — MATCH (u8 v + 0xFF emits addiu 0xFF; v-1 would emit -1/0xffff)

void func_8016EB3C(s32 p) {
    u8 v;

    ((void (*)(s32, s32))func_8016EC0C)(p, engData_80181FB8[((struct Entry_8016E95C *)p)->unk2 & 3]);

    v = ((struct Entry_8016E95C *)p)->unk2;
    ((struct Entry_8016E95C *)p)->unk2 = v + 0xFF;
    if (v == 0) {
        ((struct Entry_8016E95C *)p)->unk2 = 5;
        ((struct Entry_8016E95C *)p)->f1 = ((struct Entry_8016E95C *)p)->f1 + 1;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (25 ins). %lo-fold via extern u16 engData_80181FC8[]; predecrement emitted as +0xFF (u8 promote→sb low byte), not -1.

void func_8016EBA8(u8 *param_1)
{
    u8 c;

    ((struct Entry_8016E95C *)param_1)->unk4.u =
        ((struct Entry_8016E95C *)param_1)->unk4.u - engData_80181FC8[param_1[2]];
    ((void (*)(u8 *, int))func_8016EC0C)(param_1, 0x80);
    c = param_1[2];
    param_1[2] = c + 0xFF;
    if (c == 0) {
        param_1[0] = 0;
    }
}

// @class: loop-structure + sched2-LUID
// @unstuck(P36): none — MATCH (88/88, match_one AND rtu_match on ov_SC01_077_jr_8016AB6C)
//
// INTEGRATION NOTE: the definition MUST be `void`-returning, so the four in-TU canonical-sig
// decls `extern s32 func_8016EC0C(s32 a0, s32 a1);` (line 12 + the §8b carried decls at ~3768,
// ~3788, ~3808) must flip to `void` — that is what the four //@EDIT lines above do. No caller
// is affected: every call site already casts the fn pointer (`((void (*)(u8*,int))func_...)`).
//
// KEY LEVERS (byte-gated, all five needed):
//  0. `void` RETURN, NOT the canonical `s32` (this is the ONE place §3a-1's "void->s32 is
//     byte-neutral" is FALSE). An s32 return keeps $v0 live-out at the epilogue, so dbr refuses
//     to steal the loop-top `addiu $v0,$zero,0x1858` into the loop-back `bne` delay slot
//     (.L8016ED40) -> `nop` + a branch target one insn early = 2 mismatches. void -> steal -> MATCH.
//  1. LOOP SHAPE = `while (*p != 0xFFFF) { v = *p; ... }` — the exit test reads MEMORY and the
//     switch value is a SECOND read at the loop TOP. gcc's loop rotation copies the test insns
//     (load included) to a guard before the loop, where cse folds p to its initial value
//     (`lhu $v1,8($s0)`), while the body's own `v = *p` sits at a >1-pred label so cse cannot
//     fold it away -> the target's THREE loads (dead guard @8($s0), live preheader @0($s2),
//     live latch @0($s2)). Writing `while ((v = *p) != 0xFFFF)` (one read) collapses guard and
//     preheader into one load: 87 ins, 1 short. §46-L2 (cse resets at a multi-pred label).
//  2. `case 0x3872: ... continue;` — a `continue` in a while-loop lands on the latch reload
//     (.L8016ED38), which is exactly the target's `j` target for that case.
//  3. SWITCH VALUE IS int-WIDE (`s32 v`, fed by a u16 load). A `u16 v` adds `andi v1,x,0xffff`
//     before every compare; the promoted-int form gives the bare `slti $v0,$v1,0x1859` tree.
//  4. `p = (u16 *)(a0 + 8);` MUST BE WRITTEN **AFTER** THE FIRST CALL. p-init and the call's
//     `addiu $a0,$sp,0x10` both tie at sched priority 1, so sched2 orders them by LUID
//     (rank_for_schedule: highest LUID picked first in the BACKWARD pass = placed LAST).
//     Written before the call, p-init has the lower LUID -> lands at slot 4 (dragging
//     `sw $s2` up with it) and the arg-setup at slot 27; written after, they swap into the
//     target's order. This one statement move is the whole 6-mismatch residual. (sched.md §1.4.iii)
//
// Also: `s.r = s.g = s.b = c;` (chained, rightmost first) gives the target's DESCENDING
// sb 0x22/0x21/0x20 order; the ascending spelling is `s.b = s.g = s.r = c;`.

#include "common.h"

void func_8016EC0C(s32 a0, s32 a1)
{
    /* §100 draft-LOCAL type: a file-scope typedef is an EXEMPLAR-ONLY bank — extract_unit/
       remap_hseq carry only the BODY, so every sibling fails `T8016EC0C undeclared`
       (measured on ov_SC01_000). Block scope travels with the body; byte-neutral. */
 /* 0x1C */
    Src_80017B98 s;
    u16 *p;
    s32 x;
    s32 y;
    s32 v;

    s.r = s.g = s.b = a1;
    s.tp = D_80189EC8[((struct Entry_8016E95C *)a0)->unk3];
    s.u.s = 0x640;
    s.v.s = 0x1C8;
    s.flags.s = 0;
    s.w.s = 0x28;
    s.h.s = 8;
    x = ((struct Entry_8016E95C *)a0)->unk4.u;
    s.x.s = x + 0x10;
    y = ((struct Entry_8016E95C *)a0)->unk6;
    s.otz = 0x10;
    s.y.s = y;
    func_80017B98(&s);
    s.w.s = 8;
    y += 0xA;
    p = (u16 *)(a0 + 8);
    while (*p != 0xFFFF) {
        v = *p;
        switch (v) {
        case 0x1850:
        case 0x1858:
            s.x.s = x + 4;
            s.y.s = y - 7;
            break;
        case 0x3872:
            x += 2;
            p++;
            continue;
        default:
            s.x.s = x;
            s.y.s = y;
            x += 8;
            break;
        }
        s.u.s = *(u8 *)p + 0x500;
        s.v.s = (*p >> 8) + 0x100;
        p++;
        func_80017B98(&s);
    }
}

#define SHARED_FN func_8016ED6C
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

#include "../shared/ov/func_8016ED8C.h"

#include "../shared/ov/func_8016EDBC.h"

#include "../shared/ov/func_8016EDEC.h"

#include "../shared/ov/func_8016EE40.h"

#include "../shared/ov/func_8016EE94.h"

#include "../shared/ov/func_8016EF78.h"

#include "../shared/ov/func_8016EFA8.h"

#include "../shared/ov/func_8016EFC8.h"


#include "../shared/ov/func_8016F094.h"

// @class: plumbing
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8016F0AC.h"

#include "common.h"

/* RECONCILE NOTE (uc3) — the body is byte-unchanged from uc2; only the declaration
 * environment moved.  The gate error was
 *     jr_8016AB6C.c:4183 conflicting types for func_8016F0E4 || :4089 previous declaration
 * :4089 was THIS definition; :4183 is the `extern void func_8016F0E4(void);` carried inside
 * DEFINE_func_8016F4C4() (src/shared/engine_core.h:22579), which the host TU instantiates at
 * ov_SC01_077_jr_8016AB6C.c:4136 — i.e. AFTER the definition, so it is a hard error, not the
 * mere warning produced by the earlier block-scope decl in func_8016F0AC (TU:4047).
 * Byte-true signature is `void (u8 *)`; the fleet canon is `void (void)` — a PARAM/ARITY
 * disagreement on func_8016F0E4 ITSELF.
 *
 * ESCAPE TAKEN: §37/§124 ASM-LABEL ALIAS (escape 2, T0 draft-only, zero tracked-file edits).
 * The C identifier is aF8016F0E4 so this TU declares func_8016F0E4 exactly once (the macro's
 * own `extern void`), while the emitted SYMBOL is func_8016F0E4.  Both existing callers already
 * launder through a cast or take no args, so neither is perturbed:
 *   - func_8016F0AC (TU:4047-4049) casts:  ((void (*)(void *))func_8016F0E4)(&guess_g_PlayerActor);
 *   - DEFINE_func_8016F4C4 calls func_8016F0E4() with 0 args against its own (void) prototype.
 * cc1-proven: preprocess+compile of the real TU with this body spliced in is free of any
 * func_8016F0E4 diagnostic (the pre-existing unrelated warnings in the TU are unchanged).
 *
 * This SUPERSEDES uc2's //@EDIT de-macroize plan (§65b) and its T2 engine_core.h alternative
 * (§75c) — neither is needed; nothing outside this unit changes, so the bank travels to the
 * 137 siblings as a plain unit (carry the alias DECLARATION line with it — §124 trap 2).
 */

#include "../shared/ov/func_8016F0E4.h"


/* func_8016F14C — read a packed fn-ptr+flags word at a0+0x1F8; mask off the high byte
 * (0x80FFFFFF) to recover the fn ptr (computed BEFORE the null check so gcc hoists the
 * lui+ori into the load-delay slot — load-bearing); if the word is nonzero, optionally
 * func_80148634(a0) when bit24 is set, then call the recovered fn ptr with a0. */

#include "../shared/ov/func_8016F14C.h"

#include "../shared/ov/func_8016F1AC.h"

// @class: schedule
// @unstuck(P36): none — MATCH

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_8016F1C4(void) {
    s32 *p;
    s32 cur;
    s32 loc;
    s32 v;
    s32 *base = &guess_g_PlayerActor;

    p = &engData_80181FE4;
    cur = *p;
    if (cur != 0) {
        loc = currentLocationId;
        p = p + 1;
        for (;;) {
            if (loc == cur) {
                return 1;
            }
            cur = *p;
            p = p + 1;
            if (cur == 0) {
                break;
            }
        }
    }
    v = base[0x7E];
    if (((v & 0x80FFFFFF) != 0) && ((v & 0x10000000) != 0)) {
        return 0;
    }
    return base[0x7E] & 0x80FFFFFF;
}

#include "../shared/ov/func_8016F250.h"

#include "../shared/ov/func_8016F264.h"

#include "../shared/ov/func_8016F288.h"

#include "../shared/ov/func_8016F2A8.h"

#include "../shared/ov/func_8016F2C8.h"

#include "../shared/ov/func_8016F2EC.h"

#include "../shared/ov/func_8016F30C.h"

#include "../shared/ov/func_8016F330.h"

#include "../shared/ov/func_8016F350.h"

#include "../shared/ov/func_8016F374.h"

#include "../shared/ov/func_8016F388.h"

#define SHARED_FN func_8016F398
#include "../shared/ov/cls_35715f92bd04.h"
#undef SHARED_FN

#include "../shared/ov/func_8016F410.h"

#include "../shared/ov/func_8016F44C.h"

#include "../shared/ov/func_8016F470.h"

#include "../shared/ov/func_8016F494.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (param crosses first call into $s0, passed to 2nd callee)

#define SHARED_FN func_8016F4C4
#include "../shared/ov/cls_3b02d0dc1833.h"
#undef SHARED_FN

#define SHARED_FN func_8016F4F4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8016F4FC.h"


#include "../shared/ov/func_8016F540.h"

#include "../shared/ov/func_8016F578.h"

#include "../shared/ov/func_8016F5B0.h"

#include "../shared/ov/func_8016F5E0.h"

#include "../shared/ov/func_8016F610.h"

#include "../shared/ov/func_8016F648.h"

#include "../shared/ov/func_8016F680.h"

#include "../shared/ov/func_8016F6B0.h"

void func_8016F6E0(void *a0) {
    D_80189F70[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016F71C.h"

#define SHARED_FN func_8016F764
#include "../shared/ov/cls_b883cd28fb66.h"
#undef SHARED_FN

void func_8016F798(void *a0) {
    D_80189F78[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016F7D4.h"

#include "../shared/ov/func_8016F804.h"

void func_8016F834(void *a0) {
    D_80189F80[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016F870.h"

#include "../shared/ov/func_8016F8AC.h"

void func_8016F8E4(void *a0) {
    D_80189F88[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016F920.h"

#include "../shared/ov/func_8016F95C.h"

void func_8016F9C4(void *a0) {
    D_80189F90[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016FA00.h"

#include "../shared/ov/func_8016FA44.h"

void func_8016FA84(void *a0) {
    D_80189F98[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016FAC0.h"

#include "../shared/ov/func_8016FB10.h"

#include "../shared/ov/func_8016FB50.h"

void func_8016FB7C(void *a0) {
    D_80189FA4[((Unkstruct_80126B58 *)a0)->unk216]();
}

#include "../shared/ov/func_8016FBB8.h"

#include "../shared/ov/func_8016FC24.h"

#include "../shared/ov/func_8016FC64.h"

void func_8016FC90(u8 *a0)
{
    D_80189FB0[a0[0x216]]();
}

#include "../shared/ov/func_8016FCCC.h"

#include "../shared/ov/func_8016FD08.h"

#include "../shared/ov/func_8016FD7C.h"

void func_8016FDB4(u8 *a0)
{
    D_80189FBC[a0[0x216]]();
}

#include "../shared/ov/func_8016FDF0.h"

#include "../shared/ov/func_8016FE2C.h"

#include "../shared/ov/func_8016FE78.h"

/* func_8016FED0 — if func_80172664(a0) is true, OR-in 0x40 to the u16 at a0+0xAA;
 * then func_80171CC4(a0, &D_8011F738); on its hit, func_80171928(a0). */

#include "../shared/ov/func_8016FED0.h"

void func_8016FF30(u8 *a0)
{
    D_80189FCC[a0[0x216]]();
}

#include "../shared/ov/func_8016FF6C.h"

#include "../shared/ov/func_8016FFA8.h"

void func_8016FFDC(u8 *a0)
{
    D_80189FDC[a0[0x216]]();
}

#include "../shared/ov/func_80170018.h"

#define SHARED_FN func_80170068
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN

#include "../shared/ov/func_801700B8.h"

#define SHARED_FN func_80170100
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN

void func_80170150(u8 *a0)
{
    D_80189FE4[a0[0x216]]();
}

#include "../shared/ov/func_8017018C.h"

#include "../shared/ov/func_801701C8.h"

void func_80170240(u8 *a0)
{
    D_80189FEC[a0[0x216]]();
}

#include "../shared/ov/func_8017027C.h"

#include "../shared/ov/func_801702B8.h"

void func_801702FC(u8 *a0)
{
    D_80189FF4[a0[0x216]]();
}

#include "../shared/ov/func_80170338.h"

#include "../shared/ov/func_80170374.h"

void func_801703E0(u8 *a0)
{
    D_80189FFC[a0[0x216]]();
}

#include "../shared/ov/func_8017041C.h"

#include "../shared/ov/func_8017044C.h"

void func_801704B0(u8 *a0)
{
    D_8018A004[a0[0x216]]();
}

#include "../shared/ov/func_801704EC.h"

#include "../shared/ov/func_8017051C.h"

void func_80170548(u8 *a0)
{
    D_8018A00C[a0[0x216]]();
}

#include "../shared/ov/func_80170584.h"

#include "../shared/ov/func_801705C0.h"

void func_801705F8(u8 *a0)
{
    D_8018A014[a0[0x216]]();
}

#include "../shared/ov/func_80170634.h"

#include "../shared/ov/func_80170670.h"

void func_801706AC(u8 *a0)
{
    D_8018A01C[a0[0x216]]();
}

#include "../shared/ov/func_801706E8.h"

#include "../shared/ov/func_80170718.h"

void func_80170748(void *a0) {
    D_8018A024[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80170784.h"

#include "../shared/ov/func_801707D4.h"

void func_80170810(void *a0) {
    D_8018A02C[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_8017084C.h"

#include "../shared/ov/func_801708B0.h"


#include "../shared/ov/func_80170928.h"

#include "../shared/ov/func_80170970.h"

#include "../shared/ov/func_801709B8.h"

#include "../shared/ov/func_80170A00.h"

#include "../shared/ov/func_80170A48.h"

#include "../shared/ov/func_80170A90.h"

void func_80170AD8(Unkstruct_80126B58 *a0) {
    D_8018A034[a0->unk216](a0);
}

#include "../shared/ov/func_80170B14.h"

void func_8014706C(Unkstruct_80126B58 *arg0);
void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
void func_80170B90(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80170B48.h"

#include "../shared/ov/func_80170B90.h"

void func_80170BD8(void *a0) {
    D_8018A03C[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80170C14.h"

#include "../shared/ov/func_80170C44.h"

void func_80170C74(void *a0) {
    D_8018A044[*(u8 *)((s32)a0 + 0x215)](a0);
}

#include "../shared/ov/func_80170CB0.h"

#include "../shared/ov/func_80170CF0.h"

void func_80170D68(void *a0) {
    D_8018A04C[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80170DA4.h"

// @class: plumbing
// @unstuck(P36): none — expecting MATCH (u8 mask via andi 0xFF, if/else picks data extern)

#include "../shared/ov/func_80170DE0.h"

void func_80170E34(void *a0) {
    D_8018A054[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80170E70.h"

#include "../shared/ov/func_80170EAC.h"

void func_80170EFC(void *a0) {
    D_8018A05C[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80170F38.h"

#include "../shared/ov/func_80170F74.h"

void func_80170FB0(void *a0) {
    D_8018A064[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80170FEC.h"

#include "../shared/ov/func_80171028.h"

void func_80171064(void *a0) {
    D_8018A06C[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_801710A0.h"

#include "../shared/ov/func_801710DC.h"

void func_80171120(void *a0) {
    D_8018A074[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "../shared/ov/func_8017115C.h"

#include "../shared/ov/func_8017118C.h"

void func_801711C0(void *a0) {
    D_8018A07C[((Unkstruct_80170748 *)a0)->unk216](a0);
}

#include "common.h"

void func_801719A4(Unkstruct_80126B58 *a0, int a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_801711FC.h"

#include "../shared/ov/func_80171238.h"

s32 func_80171260(void *a0) {
    return D_8018A084[((Unkstruct_80171260_2 *)a0)->unk216](a0);
}

#include "../shared/ov/func_8017129C.h"

#include "../shared/ov/func_80171384.h"

s32 func_801714E4(void *a0) {
    return D_8018A08C[((Unkstruct_80171260_2 *)a0)->unk216](a0);
}

#include "../shared/ov/func_80171520.h"

#include "../shared/ov/func_8017162C.h"

// @class: schedule
// @stuck: none — MATCH
#include "common.h"

#include "../shared/ov/func_801716AC.h"

#include "../shared/ov/func_801717A0.h"

#include "../shared/ov/func_801717F4.h"

#include "../shared/ov/func_80171824.h"

#include "../shared/ov/func_80171854.h"

#include "../shared/ov/func_80171884.h"

#include "common.h"

#include "../shared/ov/func_801718AC.h"


#include "../shared/ov/func_80171904.h"

// @class: struct
// @stuck: none — MATCH (expected); simple field accesses + tail call passing a0 unchanged

#include "../shared/ov/func_80171928.h"

#include "../shared/ov/func_8017196C.h"

#include "../shared/ov/func_8017197C.h"

#include "../shared/ov/func_80171990.h"

#include "../shared/ov/func_801719A4.h"


#include "../shared/ov/func_80171A04.h"

#include "../shared/ov/func_80171A10.h"

#include "../shared/ov/func_80171A1C.h"

#include "../shared/ov/func_80171A34.h"

#include "../shared/ov/func_80171A44.h"

#include "../shared/ov/func_80171A58.h"

#include "../shared/ov/func_80171A6C.h"

#include "../shared/ov/func_80171A80.h"

#include "../shared/ov/func_80171A88.h"

// @class: plumbing
// @stuck: none — MATCH (clean structural reconstruction; param_1 in $s0, both calls sign-extend their $v0 to s16)

#include "../shared/ov/func_80171AB0.h"

#include "../shared/ov/func_80171B10.h"

#include "../shared/ov/func_80171B44.h"
