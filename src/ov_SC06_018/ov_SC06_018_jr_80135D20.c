#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern u8 engData_8017F19C;
extern u8 engData_8017F198;
extern s16 *engData_8017F1A0;
extern u8 engData_8017F1A4;

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */

s32 func_80135D20(s32 arg0, s32 arg1, u16 *arg2)
{
    u8 dead[96];
    u16 sp[3];
    s32 *p;
    s32 flag;
    s32 q;

    sp[0] = arg2[0];
    sp[1] = arg2[1] + 0x300;
    sp[2] = arg2[2];
    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, (s16 *)arg2, (s16 *)sp)) {
    case 0:
        return 0;
    case 1:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        do { flag = 0; } while (0);
        break;
    case 2:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        q = arg0 + 0x34;
        p = &engData_801A447C;
        flag = 0;
        break;
    case 4:
        q = (s32)&engData_801A445C;
        p = &engData_801A447C;
        flag = 1;
        break;
    }
    if (arg1 >= 0) {
        goto elsepath;
    }
    if (func_80135EB0(p, 0) != 0) {
        goto hit;
    }
    p = (s32 *)*p;
    if (p == NULL) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, (s32)arg2, q);
    return 1;
body:
    p = (s32 *)*p;
    if (p != NULL) {
        goto loop;
    }
    return 0;
elsepath:
    if (func_801345F8(arg1) != 0) {
        goto hit;
    }
    return 0;
}







// @class: struct
// @unstuck(P36): none — MATCH (289 ins). symcheck: only the cosmetic jtbl_801D81B8 floor (§8 carve).
//
// func_80135EB0 — h_seq family exemplar (x138 across the overlay fleet). Levers that made it:
//  1. m2 (the y-axis mask) MUST be the if/else form, NOT `m2=0x10; if (a8<=t3) m2=...`.
//     Both emit the same compact `bnez; li $s2,0x10` pair, but the pre-init form lets CSE carry
//     the engData_8017F198 pointer load into the (m1|m2)==0 block; the if/else form ends the CSE
//     extended-BB so the block reloads `lui/lw engData_8017F198` (target does). Worth 2 ins + the whole
//     big-block register assignment.
//  2. Zero-byte `__asm__ __volatile__("")` fences in case 1 and case 2 (DIFFERENT templates, "" vs " ")
//     block gcc-2.7.2 cross_jump from folding those two bodies into case 6's second-call tail
//     (they are byte-identical to it; the target keeps all three copies). Worth 10 ins.
//  3. Zero-byte fences between the three big-block coordinate groups stop sched2 hoisting the next
//     group's `lhu` into the previous group's load-delay nop (restores 2 nops).
//  4. `guess_g_BoxHitNormalY = 0;` AFTER the h0 statement: it shortens the [6]-field temp's local-alloc live
//     range so c0 wins $v1 and the field temps take $v0/$a0 (target), not $v1/$v0.
//  5. case 4 reaches case 8's tail through a shared `L288` label using `w = x << 16` / `w >> 16`
//     so the shared block is exactly `sra $a1,$a1,16` — that is target's .L80136288. `w` pinned to
//     $a1 ($5); it never spans a jal so §74 does not apply.
//  6. arg1 copied into a $s3-pinned local — without it global-alloc gives arg1 $s2 and m2 $s3
//     (arg1 has more refs; target's priority order is arg0, sext-temp, m2, arg1).
//  7. `ret0:` sits between case 8 and case 10 and `done:`/`case 0:` after case 10 — that is the
//     target's basic-block order; reorg then produces the inline `move $v0,$zero` delay slots.

extern u8 engData_8017F198;
extern u8 engData_8017F19C;
extern s16 *engData_8017F1A0;
extern u8 engData_8017F1A4;
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

s32 func_80135EB0(void *arg0, s32 arg1) {
    extern s16 guess_g_BoxHitNormalY[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    s32 t1;
    s32 t2;
    s32 t3;
    s32 m1;
    s32 m2;
    s32 t4;
    s32 t5;
    s32 t6;
    s32 n1;
    s32 n2;
    s32 r;

    t1 = (*(s16 **)&engData_8017F198)[0];
    if (t1 < ((Unkstruct_80135EB0 *)arg0)->unk4.s) {
        m1 = 1;
    } else {
        m1 = (((Unkstruct_80135EB0 *)arg0)->unk6.s < t1) << 1;
    }
    t2 = (*(s16 **)&engData_8017F198)[2];
    if (t2 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        m1 |= 4;
    } else if (((Unkstruct_80135EB0 *)arg0)->unkE.s < t2) {
        m1 |= 8;
    }
    t3 = (*(s16 **)&engData_8017F198)[1];
    /* The do-while(0) is NOT inert: flow.c counts every ref inside it at loop depth 2 (flow.c:2067), which
     * lifts m2 to 11 refs and ranks it above arg1 in global.c allocno_compare -> m2 $s2, arg1 $s3. */
    do {
        if (t3 < ((Unkstruct_80135EB0 *)arg0)->unk8.s) {
            m2 = 0x10;
        } else {
            m2 = -(((Unkstruct_80135EB0 *)arg0)->unkA.s < t3);
            m2 &= 0x20;
        }
    } while (0);
    if ((m1 | m2) == 0) {
        u16 *ac;
        s16 *b4;
        s32 c0;
        s32 c1;
        s32 h0;
        s32 h1;

        ac = *(u16 **)&engData_8017F198;
        b4 = engData_8017F1A0;
        c0 = ac[0];
        b4[0] = c0;
        h0 = (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1;
        guess_g_BoxHitNormalY[0] = 0;
        guess_g_BoxHitCenterX.vx = h0;
        guess_g_BoxHitNormalX.vx = c0 - h0;
        c1 = ac[2];
        b4[2] = c1;
        h1 = (((Unkstruct_80135EB0 *)arg0)->unkC.s + ((Unkstruct_80135EB0 *)arg0)->unkE.s) >> 1;
        guess_g_BoxHitCenterZ[0] = h1;
        guess_g_BoxHitNormalZ[0] = c1 - h1;
        b4[1] = ac[1];
        guess_g_BoxHitCenterY[0] = (((Unkstruct_80135EB0 *)arg0)->unk8.s + ((Unkstruct_80135EB0 *)arg0)->unkA.s) >> 1;
        VectorNormalSS(&guess_g_BoxHitNormalX, &guess_g_BoxHitNormalX);
        guess_g_BoxHitFlags |= 1;
        return 1;
    }

    t4 = (*(s16 **)&engData_8017F19C)[0];
    if (t4 < ((Unkstruct_80135EB0 *)arg0)->unk4.s) {
        n1 = 1;
    } else {
        n1 = (((Unkstruct_80135EB0 *)arg0)->unk6.s < t4) << 1;
    }
    t5 = (*(s16 **)&engData_8017F19C)[2];
    if (t5 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        n1 |= 4;
    } else if (((Unkstruct_80135EB0 *)arg0)->unkE.s < t5) {
        n1 |= 8;
    }
    t6 = (*(s16 **)&engData_8017F19C)[1];
    if (t6 < ((Unkstruct_80135EB0 *)arg0)->unk8.s) {
        n2 = 0x10;
    } else {
        n2 = (((Unkstruct_80135EB0 *)arg0)->unkA.s < t6) << 5;
    }
    if (((m1 | m2) & (n1 | n2)) != 0) {
        goto ret0;
    }
    {
        u16 *b0 = *(u16 **)&engData_8017F19C;
        u16 *ac = *(u16 **)&engData_8017F198;
        s16 *b8 = *(s16 **)&engData_8017F1A4;

        b8[0] = b0[0] - ac[0];
        b8[1] = b0[1] - ac[1];
        b8[2] = b0[2] - ac[2];
    }

    switch (m1) {
    case 4:
        r = func_80136334(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unkC.s);
        goto test;
    case 1:
        if (func_801365B8(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk4.s) != 0) goto ret1;
        break;
    case 2:
        if (func_801365B8(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unk6.s) != 0) goto ret1;
        break;
    case 5:
        if (func_80136334(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unkC.s) != 0) goto ret1;
        if (func_801365B8(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk4.s) != 0) goto ret1;
        break;
    case 6:
        if (func_80136334(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unkC.s) != 0) goto ret1;
        if (func_801365B8(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unk6.s) != 0) goto ret1;
        break;
    case 9:
        if (func_801365B8(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk4.s) != 0) goto ret1;
        /* fallthrough */
    case 8:
        r = func_80136334(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unkE.s);
    test:
        if (r != 0) goto ret1;
        break;
    ret0:
        return 0;
    case 10:
        if (func_801365B8(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unk6.s) != 0) goto ret1;
        if (func_80136334(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unkE.s) != 0) goto ret1;
        break;
    case 0:
        break;
    default:
        goto ret1;
    }
    if (m2 == 0) {
        goto ret0;
    }
    if (m2 == 0x10) {
        if (((s32 (*)(void *, s32, s32))func_80136824)(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk8.s) == 0) {
            goto ret0;
        }
    } else {
        if (((s32 (*)(void *, s32, s32))func_80136824)(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unkA.s) == 0) {
            goto ret0;
        }
    }
ret1:
    return 1;
}


s32 func_80136334(void *arg0, s32 arg1, s32 arg2) {
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    u16 a1v;
    s16 a2v;
    s32 n;
    s16 *b4;
    s32 d;
    s32 dx;
    s32 denom;
    s32 result;
    s32 frame_pad[2];
    (void)&frame_pad;
    a1v = arg1;
    a2v = arg2;

    if (!(a1v & 1)) {
        dx = a2v - (*(s16 **)&engData_8017F198)[2];
        d = dx;
        denom = -(*(s16 **)&engData_8017F1A4)[2];
    } else {
        denom = (*(s16 **)&engData_8017F1A4)[2];
        d = (*(s16 **)&engData_8017F198)[2] - a2v;
        dx = -d;
    }
    n = -d;
    {
        s16 *b8 = *(s16 **)&engData_8017F1A4;
        u16 *ac = *(u16 **)&engData_8017F198;
        b4 = engData_8017F1A0;
        b4[0] = ac[0] + n * b8[0] / denom;
        b4[1] = ac[1] + n * b8[1] / denom;
        b4[2] = ac[2] + dx;
    }

    if (b4[0] < ((Unkstruct_80135EB0 *)arg0)->unk4.s) return 0;
    if (((Unkstruct_80135EB0 *)arg0)->unk6.s < b4[0]) return 0;
    if (b4[1] < ((Unkstruct_80135EB0 *)arg0)->unk8.s) return 0;
    if (((Unkstruct_80135EB0 *)arg0)->unkA.s < b4[1]) return 0;
    if (a1v & 0x8000) {
        u16 *b0 = *(u16 **)&engData_8017F19C;
        b4[0] = b0[0];
        b4[1] = b0[1];
    }
    guess_g_BoxHitNormalY = 0;
    guess_g_BoxHitNormalX.vx = 0;
    if (a1v & 1) {
        engData_8017F1A0[2] = a2v + 2;
        guess_g_BoxHitNormalZ[0] = 0xFFF;
    } else {
        guess_g_BoxHitNormalZ[0] = -0xFFF;
        engData_8017F1A0[2] = a2v - 2;
    }
    guess_g_BoxHitCenterX.vx = (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1;
    guess_g_BoxHitCenterY = (((Unkstruct_80135EB0 *)arg0)->unk8.s + M2C_FIELD(arg0, s16 *, 0xA)) >> 1;
    result = 1;
    guess_g_BoxHitCenterZ = (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 0xE)) >> 1;
    return result;
}


// @class: regalloc-order — per-location family member of ov_SC01_077 exemplar func_801365B8 (x134).
// @unstuck(P36): none — MATCH expected; identical structure, only the 4 data ptrs differ (AC/B0/B4/B8 -> B64/68/6C/70).

// engData_8017F198/68/70 file-scope `extern u8` holding pointers -> read via *(T**)&sym (§42c-2).
// engData_8017F1A0 file-scope `extern s16*` -> use directly. guess_g_BoxHitCenterX file-scope `extern SVECTOR`
// -> single store via guess_g_BoxHitCenterX.vx. guess_g_BoxHitNormalX/AA/AC, guess_g_BoxHitCenterY/24 block-scope externs
// (siblings use block-scope; gcc-2.7.2 does not cross-conflict block-scope externs).
extern u8 engData_8017F19C;
extern u8 engData_8017F198;
extern s16 *engData_8017F1A0;
extern u8 engData_8017F1A4;
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

s32 func_801365B8(void *arg0, s32 arg1, s32 arg2) {
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    u16 *ac;
    s16 *b8;
    s16 *b4;
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a3;
    s32 temp_a1;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    u16 a1c;
    u16 a2c;

    a1c = arg1;
    a2c = arg2 + 0;
    if (!(arg1 & 1)) {
        var_v1 = (s16) arg2 - (*(s16 **)&engData_8017F198)[0];
        var_a1 = var_v1;
        var_a3 = -(*(s16 **)&engData_8017F1A4)[0];
    } else {
        var_a3 = (*(s16 **)&engData_8017F1A4)[0];
        var_v1 = (*(s16 **)&engData_8017F198)[0] - (s16) arg2;
        var_a1 = -var_v1;
    }
    ac = *(u16 **)&engData_8017F198;
    b4 = engData_8017F1A0;
    b8 = *(s16 **)&engData_8017F1A4;
    b4[0] = ac[0] + var_a1;
    temp_a1 = -var_v1;
    b4[1] = ac[1] + (temp_a1 * b8[1]) / var_a3;
    temp_v0 = ac[2] + (temp_a1 * b8[2]) / var_a3;
    b4[2] = temp_v0;
    var_v0 = 0;
    if (temp_v0 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        return var_v0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unkE.s < temp_v0) {
        return var_v0;
    }
    temp_v1 = b4[1];
    if (temp_v1 < ((Unkstruct_80135EB0 *)arg0)->unk8.s) {
        return var_v0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unkA.s < temp_v1) {
        return var_v0;
    }
    if (a1c & 0x8000) {
        b4[1] = (s16) (*(u16 **)&engData_8017F19C)[1];
        b4[2] = (s16) (*(u16 **)&engData_8017F19C)[2];
    }
    guess_g_BoxHitNormalZ = 0;
    guess_g_BoxHitNormalY = 0;
    if ((a1c & 1) != 0) {
        guess_g_BoxHitNormalX.vx = 0xFFF;
        ((SVECTOR *)engData_8017F1A0)->vx = a2c + 2;
    } else {
        guess_g_BoxHitNormalX.vx = -0xFFF;
        ((SVECTOR *)engData_8017F1A0)->vx = a2c - 2;
    }
    guess_g_BoxHitCenterX.vx = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1);
    guess_g_BoxHitCenterY = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk8.s + M2C_FIELD(arg0, s16 *, 0xA)) >> 1);
    guess_g_BoxHitCenterZ = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 0xE)) >> 1);
    return (1);
}



// @class: pointer-type — pointer-vs-array reconcile for func_80136824 (ov_SC01_077_a)
// engData_8017F198/B0/B8 are file-scope `extern u8`, engData_8017F1A0 is `extern s32 []`; each HOLDS a
// pointer value that the target loads via lw then derefs. Read as pointer via *(T**)&sym.
// engData_8017F1A0 must be a SCALAR pointer (not s32[]) — as an array it decays and gcc CSEs the
// base address into a held reg (lui;addiu;lw 0(reg)) across the 3 reloads; as a scalar
// pointer it folds %lo (lui;lw %lo). Retype all 3 file-TU occurrences (byte-neutral: the
// siblings read it once via *(u16**)&sym == direct lw either way).

s32 func_80136824(s32 arg0, s32 arg1, s32 arg2) {
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ

    u16 *ac;
    s16 *b8;
    s16 *b4;
    s32 r;
    u16 pos;
    u16 a1v;
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a3;
    s32 temp_a1;
    s32 var_t0;
    s32 var_v1;
    s16 *b4b;
    u16 *p;

    a1v = arg1;
    pos = arg2;
    if (!(arg1 & 1)) {
        var_t0 = (s16) arg2 - (*(s16 **)&engData_8017F198)[1];
        var_v1 = var_t0;
        var_a3 = -(*(s16 **)&engData_8017F1A4)[1];
    } else {
        var_a3 = (*(s16 **)&engData_8017F1A4)[1];
        var_v1 = (*(s16 **)&engData_8017F198)[1] - (s16) arg2;
        var_t0 = -var_v1;
    }
    b8 = (*(s16 **)&engData_8017F1A4);
    ac = (*(u16 **)&engData_8017F198);
    b4 = engData_8017F1A0;
    temp_a1 = -var_v1;
    r = (temp_a1 * b8[0]) / var_a3;
    b4[0] = ac[0] + r;
    b4[1] = ac[1] + var_t0;
    r = (temp_a1 * b8[2]) / var_a3;
    temp_v0 = ac[2] + r;
    b4[2] = temp_v0;
    temp_v1 = b4[0];
    if (temp_v1 < ((Unkstruct_80135EB0 *)arg0)->unk4.s) {
        return 0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unk6.s < temp_v1) {
        return 0;
    }
    if (temp_v0 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        return 0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unkE.s < temp_v0) {
        return 0;
    }
    if (a1v & 0x8000) {
        p = (*(u16 **)&engData_8017F19C);
        b4[0] = (s16) p[0];
        b4[2] = (s16) p[2];
    }
    guess_g_BoxHitNormalZ = 0;
    guess_g_BoxHitNormalX.vx = 0;
    if (a1v & 1) {
        b4b = engData_8017F1A0;
        guess_g_BoxHitNormalY = 0xFFF;
        b4b[1] = pos + 2;
    } else {
        b4b = engData_8017F1A0;
        guess_g_BoxHitNormalY = -0xFFF;
        b4b[1] = pos - 2;
    }
    guess_g_BoxHitCenterX.vx = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1);
    guess_g_BoxHitCenterY = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk8.s + M2C_FIELD(((void *)arg0), s16 *, 0xA)) >> 1);
    guess_g_BoxHitCenterZ = (s16) ((s32) (M2C_FIELD(((void *)arg0), s16 *, 0xC) + M2C_FIELD(((void *)arg0), s16 *, 0xE)) >> 1);
    return 1;
}


// @class: schedule
// @unstuck(P36): none — MATCH (76 ins, relocation-masked). Key lever: the guess_g_BoxHitCenterX/22/24 tail is a
//   global-short RMW `+=`. Writing it via a cast `*(u16*)&SYM = *(u16*)&SYM + x` makes gcc CSE
//   the address into a base reg (base-reuse) for ALL three — but the target only base-reuses
//   guess_g_BoxHitCenterX (a SCHEDULER artifact: its addr-lui fills the load-delay slot after the pb4[4]
//   load, and since $v0 is live it lands in $a0, reused for load+store). guess_g_BoxHitCenterY/24 use the
//   plain inline 2-lui form. Fix = DIRECT scalar RMW `SYM = SYM + x` (no &/cast) → inline %hi/%lo;
//   the scheduler alone forces base-reuse on #1. Also: `s16 guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + int` emits
//   LHU (gcc-2.7.2 drops the sign-extend because the sum is truncated to 16b on the sh) — so the
//   canonical s16 decl is byte-safe here (no u16 retype needed, keeps the sign-sensitive callers).


extern s16 *engData_8017F1A0;   /* holds a pointer value (*(u16**)&engData_8017F1A0) */

void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3) {
    extern void ApplyMatrixSV(void *m, void *v0, void *v1);
    extern u16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ

    s32 out[4];
    u16 *pb4;

    if (a0) {
        ApplyMatrixSV((void *)a3, *(void **)&engData_8017F1A0, *(void **)&engData_8017F1A0);
        ApplyMatrixSV((void *)a3, &guess_g_BoxHitCenterX, &guess_g_BoxHitCenterX);
        ApplyRotMatrix((void *)&guess_g_BoxHitNormalX, (void *)out);
        guess_g_BoxHitNormalX.vx = out[0];
        guess_g_BoxHitNormalY = out[1];
        guess_g_BoxHitNormalZ = out[2];
    }

    pb4 = *(u16 **)&engData_8017F1A0;
    ((Vec3s *)a2)->x     = pb4[0] + *(s32 *)(a1 + 0x48);
    ((Vec3s *)a2)->y = pb4[1] + *(s32 *)(a1 + 0x4C);
    ((Vec3s *)a2)->z = pb4[2] + *(s32 *)(a1 + 0x50);

    guess_g_BoxHitCenterX.vx = guess_g_BoxHitCenterX.vx + *(s32 *)(a1 + 0x48);
    guess_g_BoxHitCenterY = guess_g_BoxHitCenterY + *(s32 *)(a1 + 0x4C);
    guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + *(s32 *)(a1 + 0x50);
}



#include "../shared/ov/func_80136BC4.h"

#include "../shared/ov/func_80136C1C.h"

#define SHARED_FN func_80136C3C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80136C44
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80136C4C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80136C54(void)
{
    D_80193B80[D_800B99F0]();
}


// @class: struct
// @unstuck(P36): none — MATCH (28 ins). 10-byte 1-aligned struct copy (S10_80136C90{char s[10]}) from global D_801D2AD4 into a stack buffer, then func_8001534C(0,&buf,0x78,0x10,0,0). gcc emits the block move as 2 unaligned words (lwl/lwr+swl/swr) + 2 bytes (lb/sb).


/* $v0 at exit: result of func_8001534C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x64, ov_SC06_018 objdump */
s32 func_80136C90()
{

    char buf[10];

    __builtin_memcpy(buf, D_801D2AD4, 10);
    func_8001534C(0, &buf, 0x78, 0x10, 0, 0);
}



#define SHARED_FN func_80136D00
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80136D08.h"

#include "../shared/ov/func_80136DFC.h"

#define SHARED_FN func_80136EC4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80136ECC.h"

#include "../shared/ov/func_80136F3C.h"

#include "../shared/ov/func_80137030.h"

#include "../shared/ov/func_80137178.h"

#include "../shared/ov/func_801372B0.h"

#include "../shared/ov/func_801375EC.h"

// @class: schedule (arg-copy placement) — PIN-FREE
// match_one: MATCH (26 ins).  rtu: MATCH (26 ins) with NO //@EDIT and NO header edit.
//
// ---- RECONCILE 2026-08-01 (uc2 -> uc3) ---------------------------------------------------
// GATE ERROR was:
//   jr_80135D20.c:1412 conflicting types for guess_OpenTextWindowWithFlags || :1362 previous declaration
// :1362 is `DEFINE_func_801375EC()`, whose expansion (src/shared/engine_core.h:2819) carries
//   extern void guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);
// and it is instantiated two lines ABOVE this function's INCLUDE_ASM splice point (:1364).
// :1412 is this draft's own definition.  So the conflicting symbol is guess_OpenTextWindowWithFlags ITSELF
// and the axis is the §73 RETURN type: the shared header says `void`, the target ends
// `addu $v0, $s0, $zero` and callers in other overlays consume the result
// (ov_SC03_099_jr_80178D40.c already declares it `extern s32 guess_OpenTextWindowWithFlags(s32,s32,s32)`),
// so the definition MUST stay s32.  Re-voiding the definition is the decay loop: gcc-2.7.2
// silently drops the $v0 set and you get 25/26 ins, class LENGTH-DRIFT/-1.
//
// ESCAPE USED: §37/§124 ASM-LABEL ALIAS (escape #2).  The definition is given a distinct C
// identifier `aF80137614` with __asm__("guess_OpenTextWindowWithFlags"), so it never collides with the
// header's `extern void guess_OpenTextWindowWithFlags` while still emitting the canonical symbol.  Zero
// header edits, zero TU edits, blast radius 0 — this replaces uc2's //@EDIT §65b de-macroize
// of DEFINE_func_801375EC, which would have had to be repeated at all 138 sweep sites.
// The TU already uses this exact idiom 60-odd lines below
// (`void *aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");`), so it travels to siblings.
// The in-TU call from func_801375EC still binds to the header's extern declaration and
// resolves to the same symbol at link time; func_801375EC's own 10 instructions are unchanged.
//
// ---- CODEGEN (unchanged from uc2 — do not touch) -----------------------------------------
// Residual before the lever: 4 mismatched, the (sw $sN / addu $sN,$aX) prologue PAIRS mirrored —
// target births $s2<-a2 then $s3<-a1; the naive draft births $s3<-a1 then $s2<-a2 (parm order),
// and drags `sw $s3` above `sw $s2` with it.  Register ASSIGNMENT was already right in both, so
// this is NOT a regalloc problem.  Measured INERT: body statement order, extra plain locals,
// K&R parm-declaration order (incl. declaring a2 before a1 in the K&R decl block).
//
// LEVER — cookbook §67 (arg-copy PLACEMENT).  One zero-instruction launder of the a1 parameter
// pins WHERE its entry copy materialises; a2's copy then takes the earlier slot and the register
// saves fall back into ascending order.  DIRECTION MATTERS and is the opposite of the intuition:
// laundering a2 (the copy that must move EARLIER) is inert — launder the copy that must land
// LATER.  §67 rule 1 respected: the laundered local is NOT pinned.  A pinned variant
// (register s32 __asm__("$18") / __asm__("$19") on a2/a1) also MATCHes, but pins are strictly
// worse for the ×138 family sweep (§42e/§86 pin guard), so the pin-free single launder is banked.
//
// Shape copied from the matched next-door sibling DEFINE_func_8013767C() (engine_core.h),
// which is this function minus the 0xD8 mask and the +0x1C halfword store.

#include "../shared/ov/func_80137614.h"


#include "../shared/ov/func_8013767C.h"

#include "../shared/ov/func_801376C8.h"


/* @class: plumbing (globals-around-two-calls)
 * @unstuck(P36): none — MATCH (51 ins).
 *
 * RECONCILE (§37/§124 ASM-LABEL ALIAS) — no TU / header edit required.
 *   Gate error: ov_SC01_077_jr_80135D20.c:1415: conflicting types for `guess_OpenTextWindowCenteredAt'
 *               || previous declaration at :1368
 *   :1368 is DEFINE_func_801376C8(), the shared engine-core macro that carries
 *   `extern void guess_OpenTextWindowCenteredAt(int a0, int a1);` — a VOID return. The target's last
 *   pre-epilogue instruction is `addu $v0, $s1, $zero`, i.e. it RETURNS &guess_g_TextBoxes,
 *   so the definition MUST be non-void; a `void` definition makes gcc-2.7.2 merely warn
 *   and DROP the returned value, killing that instruction (LENGTH-DRIFT/-1, 50 ins).
 *   The conflict is on guess_OpenTextWindowCenteredAt ITSELF and is a pure RETURN-type disagreement
 *   (params already agree: int,int), so the §37/§124 alias applies verbatim:
 *   define under the C name aF801376E8 with __asm__("guess_OpenTextWindowCenteredAt") so the C-level
 *   declaration never collides, while the emitted symbol is still guess_OpenTextWindowCenteredAt.
 *   Codegen is untouched — an asm label renames the symbol, nothing else.
 *   (The earlier draft's `//@EDIT` widening of the shared extern to `void *` is a
 *   T2 fleet-shared edit; the alias is T0 draft-only. Cookbook §124: fix the reader,
 *   not the source.)
 *
 * Byte levers (unchanged from the passing draft):
 *  - `obj` local holding (s32)&guess_g_TextBoxes: the address is CSEd ONCE into $s1 and reused
 *    for both jal args and the return (same idiom as the neighbouring func_80137B80).
 *  - D_80126A24 is s16 (`lh`) but D_80126A26 is u16 (`lhu`) with an explicit (s16) cast
 *    at the use site: gcc combines the cast's `sll 16; sra 16` with the `>>1` into
 *    `sll 16; sra 17`, which is exactly what the target emits. A plain s16 D_80126A26
 *    would give `lh; sra 1` instead.
 *  - D_80126A14 as u16[2] (`lhu` loads, `%lo(D_80126A14 + 0x2)` for element 1).
 */

s32 aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");

#include "../shared/ov/func_801376E8.h"


#include "../shared/ov/func_801377B4.h"

#include "../shared/ov/func_80137840.h"

void func_801378F0(void) {

    extern u8 D_80127520[];
    s32 i;
    s32 si;
    s32 di;
    u8 *p;

    guess_ZeroMemory(D_80127520, 0xBFC);
    i = 0;
    si = 0;
    p = guess_g_TextBoxes;
    di = 0;
    do {
        guess_ZeroMemory(p, 0x4C);
        *(u16 *)&D_80126A28[di]     = *(u16 *)&D_80193B88[si];
        *(u16 *)&D_80126A28[di + 2] = *(u16 *)&D_80193B88[si + 2];
        *(u16 *)&D_80126A28[di + 4] = *(u16 *)&D_80193B88[si + 4];
        *(u16 *)&D_80126A28[di + 6] = *(u16 *)&D_80193B88[si + 6];
        p += 0x4C;
        i += 1;
        si += 8;
        di += 0x4C;
    } while (i < 3);
    func_8013A860();
}


#include "../shared/ov/func_801379D8.h"

#include "../shared/ov/func_801379EC.h"


// @class: regalloc-order (walker-family, §52/§52a) — PIN-FREE
// Role-swap ($s0<->$s2 between loop1 and loops2/3) is driven by DENSITY (K2), not pins:
//  - loop1 pointer has an extra ref (p != D_80127524 compare) -> wins $s0; index -> $s2
//  - loop2/3 index has >= pointer refs -> wins $s0; pointer -> $s2
// Separate per-loop pointer/index vars => separate pseudos => can take different regs.


#include "../shared/ov/func_801379FC.h"



// @class: remat
// @unstuck(P36): target CSEs &guess_g_TextBoxes once for load+call arg; force via local pointer

void func_80137B80(void) {
    int *p = &guess_g_TextBoxes[0].unk0.val;
    (*(int *)&guess_g_GlyphUploadsLeft) = 0x24;
    if (*p != 0) {
        ((void (*)(int *))func_80138BE0)(p);
    }
    D_80193BD4 += 1;
}


#include "../shared/ov/func_80137BD8.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Three globals stored/loaded around 3 calls; &guess_g_TextBoxes held in $s1, arg1 in $s0 across calls; return reloads global D_800A5E60.

extern int D_800A5E60;

int func_80137D08(int arg0, int arg1, short arg2)
{
    unsigned char buf[3];

    D_800A5E60 = arg0;
    D_80126A0A = arg2;
    ((void (*)(void *, int, int))func_801392FC)(guess_g_TextBoxes, D_80126A0E, arg1);
    if (D_801269F4[0][0] == 7) {
        buf[0] = 0x39;
        buf[1] = 0xFF;
        buf[2] = 0x71;
        ((void (*)(void *, void *, int))func_80137DD4)(guess_g_TextBoxes, buf, arg1);
    } else if (D_801269F4[0][0] == 3) {
        if (D_80193BD4 & 4) {
            ((void (*)(void *, int))func_80139680)(guess_g_TextBoxes, arg1);
        }
    }
    return D_800A5E60;
}


#include "../shared/ov/func_80137DD4.h"

#include "../shared/ov/func_80137FD8.h"


