#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_107.h"

typedef void (*Handler)(Entry_tag *);
extern s32 guess_TestGameFlag(s32);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern MATRIX guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 D_80126B5C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void ApplyMatrixSV(void *, void *, void *);
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *, void *, void *);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
s32 func_8012EF70(s32 a0, Vec3s *a1);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(engData_801A58E4[0] - 1)) {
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



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC03_107 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D1)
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

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC03_107 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D1)
    extern int engData_80182544;

    int *p = &engData_80182544;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}


#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8(s32 _unused0, s32 _unused1)
{
    extern int engData_801A5840;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &engData_801A56E0;
    engData_801A58E4[0] = 0;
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

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {

    engData_801A5260 = arg1;
    do {
        func_80178D40(arg0, engData_801A5260);
    } while (engData_801A58E4[0] == 3);
}

void func_80178D18(void) {

    engData_801A58E4[0] = 0;
    func_80174714();
}

/* func_80178D40 - 890 ins, 94-case jr switch (jtbl_801D8E24).
 * STATUS: **MATCH** -- 890/890 ins, byte-exact (masked). PIN-FREE (this body is
 * templated across 134 overlays; a pinned body would crash the sibling TUs).
 *   python3 tools/match_one.py func_80178D40 --c scratch:phase26-cracks/func_80178D40.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_801734BC
 *   => MATCH (890 ins)
 * Jump table VERIFIED: 94 entries (= the sltiu 0x5E bound, no trailing zero pad),
 * 93 unique blocks, cases 0xF/0x3F share one block; my case->block sequence is
 * identical to jtbl_801D8E24's.
 *
 * Byte-derived structure (the levers that cracked it):
 *  1. NO status variable. Every case stores `(*(s16*)&engData_801A58E4) = K` DIRECTLY. The shared
 *     `sh $v0, (*(s16*)&engData_801A58E4)` at .L80179AEC is a jump2 CROSS-JUMP merge of those stores:
 *     find_cross_jump's FIRST call (minimum=1, vs the code before the target label)
 *     matches that 1 insn, and because it succeeds the jump_chain loop (minimum=2) is
 *     SKIPPED -- which is what BLOCKS the deeper, wrong 3-insn merges of the identical
 *     guess_OpenTextWindowWithFlags tails (cases 0/0x45/0x32). reorg then steals the `li K` back into
 *     each `j` delay slot, so it looks un-merged. A `status` pseudo instead of direct
 *     stores loses that block and costs 6 insns.
 *  2. after-switch = `engData_801A5260 += 8;` (.L80179AF4) -> the out-of-range default lands
 *     there with NO explicit `default:` label.
 *  3. arg0/arg1/pv are STRUCT pointers. gcc-2.7.2 sched alias (sched.c true_dependence)
 *     only lets a MEM_IN_STRUCT varying-address load hoist above a non-MEM_IN_STRUCT
 *     fixed-address store (the (*(s16*)&engData_801A58E4) store). Raw `*(T *)(int + off)` casts get
 *     MEM_IN_STRUCT_P = 0 and block that hoist -> stray nops.
 *  4. g = &engData_801A5840 stays a plain `s16 *` (NOT a struct ptr) so its varying,
 *     non-in-struct stores keep their order w.r.t. the loads.
 *  5. Statement order inside the engData_801A5840 cases is load-bearing (sched LUID/priority):
 *     g[0],g[2],g[1] in 0x25/0x48/0x26; g[7],g[8],g[1],g[3] in 0x4F/0x28.
 *  6. Cases 0x5B/0x5C: the loops "found" bodies are emitted BEFORE the case label ->
 *     source-level labels placed between cases + `goto`.
 *  7. Per-case temporaries are BLOCK-LOCAL (local-alloc), not function-scope.
 *  8. stack locals declared in slot order (0x10,0x18,0x20,0x28,0x30,0x38,0x40,0x48,
 *     0x50,0x58,0x60) -> frame 0x78.
 *
 * Case 0x5C -- the last 39 residuals. Four levers, all generalizable:
 *
 *  9. NO-PEEL: a `break` out of a do-while whose target COINCIDES with the loop's own
 *     natural fall-through exit makes NOTE_INSN_LOOP_BEG be followed by an
 *     unconditional jump -> jump.c `duplicate_loop_exit_test` (jump.c:599/2131) rotates
 *     the loop and peels iteration 1 (here `i` was provably 0, so the peeled `i++`
 *     const-folded to `li $a2,1` and dragged an extra lui/addiu/lw address block with
 *     it). Writing `goto L5D;` instead of `break;` -- SAME destination, different
 *     construct -- keeps the loop a plain do-while and the peel disappears.
 *     RULE: never let a loop's `break` land on the loop's own fall-through label.
 *
 * 10. SURVIVING REG-REG COPY (residual #1, `addu $v1,$v0,$zero`). A source-level
 *     `fp = q;` copy ALWAYS dies: cse.c `canon_reg` rewrites every later use of `fp`
 *     to `q` (qty_first_reg keeps the older reg) and flow deletes the now-dead set.
 *     To make a copy SURVIVE, its def and its uses must sit in different extended basic
 *     blocks -- cse resets its hash table at a label with >1 predecessor (a loop top).
 *     So: TEST THE MEM DIRECTLY, then assign the variable inside the branch body:
 *         if (arg1->a.w != 0) { fp5c = arg1->a.w; ... do { ... fp5c ... } while (); }
 *     cse folds the redundant 2nd load into `fp5c = <load temp>` (a copy) in the guard
 *     block, but CANNOT propagate it into the loop body -> the copy is emitted.
 *     (Assigning `fp5c` BEFORE the test gives one pseudo and no copy -- what we had.)
 *
 * 11. CROSS-JUMP-MERGED `(*(s16*)&engData_801A58E4) = 3` (residual #2). `if (i != 10) { (*(s16*)&engData_801A58E4) = 3;
 *     break; }` lets jump2 tail-merge the `lui/sh` into the shared .L80179AEC tail and
 *     reorg steal the `li 3` into the `bne` delay slot. Storing it unconditionally
 *     BEFORE the `if` blocks the merge and costs 3 inline insns.
 *
 * 12. THE UN-COALESCED LOOP COPY (residual #3, `addu $v1,$a0,$zero` + `addiu $a0,$v1,4`).
 *     This is loop.c's NON-REPLACEABLE DEST_REG GIV, not a source-level copy (see #10:
 *     those always die). Recipe -- BOTH halves are needed:
 *       a) make the pointer an INDEX GIV: `p5c = &engData_801A56BC[i5c];`  (a DEST_REG giv)
 *       b) make it NON-replaceable so loop.c emits `emit_insn_after(move dest,new_reg)`
 *          (loop.c:3945): record_giv (loop.c:4437) needs the giv used OUTSIDE the loop
 *          -- so the "found" body goes AFTER the loop and stores through `p5c`.
 *       c) put the BIV increment (`i5c++`) LAST in the body. loop.c inserts the reduced
 *          giv's `addiu` immediately BEFORE the biv's increment insn, so `i5c++` at the
 *          bottom puts `addiu $a0,$v1,4` in the loop-back delay slot. With `i5c++` at
 *          the TOP the giv-add lands at the top, nothing is left to fill the delay slot,
 *          and reorg STEALS the loop-top `move` into it (duplicating it: +1 insn).
 *
 * 13. Loop3 needs its OWN pointer pseudo (`r5c`, not `q5c`). `q5c` is loop1's pointer,
 *     and in loop1 $v1 is held by `fp5c` -> q5c is forced to $a0, and loop3 inherits it.
 *     Both "found" bodies then read $a0, become identical, and jump2 CROSS-JUMPS them
 *     into one block (-2 insns). A distinct pseudo frees loop3 into $v1, so found3
 *     (`sw $zero,0($v1)`) differs from found2 (`sw $zero,0($a0)`) and they stay separate.
 *     RULE: two structurally identical loops must differ in REGISTER, or cross_jump
 *     merges their tails.
 */






void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 engData_801A5694;
    extern s32 engData_801A56B8;
    extern s32 engData_801A56BC[10];
    extern s16 engData_801A5840;

    SV3_80178D40 v10, v18, v20, v28, v30, v38, v40, v48;
    s32 out50[2];
    SV3_80178D40 v58, v60;
    Unkstruct_80126B58 *pv = &guess_g_PlayerActor;
    s32 i5b, i5c, fp5b, fp5c;
    s32 *q5b, *q5c, *p5c, *r5c;
    s16 *g = &engData_801A5840;

    switch (((Cmd_80178D40 *)arg1)->op) {
    case 1:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(((Cmd_80178D40 *)arg1)->a.w, engData_801A5684, engData_801A5688 ? 0x48 : 0x40);
        (engData_801A58E4[0]) = 2;
        break;
    case 0:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(((Cmd_80178D40 *)arg1)->a.w, engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
        (*(s16*)engData_801A58E4) = 1;
        break;
    case 0x45:
        ((void (*)(s32))((Cmd_80178D40 *)arg1)->a.w)(((Unkstruct_801202A0 *)arg0));
        if (engData_801A5788 != 0) {
            guess_CloseTextWindowIfOpen(engData_801A5678);
            engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(arg0->blkDC.w[1], engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
            (*(s16*)engData_801A58E4) = 1;
        } else {
            (*(s16*)engData_801A58E4) = 3;
        }
        break;
    case 0x32:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(arg0->blkDC.w[((Cmd_80178D40 *)arg1)->a.w], engData_801A567C,
                                   engData_801A5680 ? 0x48 : 0x40);
        (*(s16*)engData_801A58E4) = 1;
        break;
    case 2:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        if (engData_801A5690 != 0) {
            engData_801A5260 = engData_801A5690;
            engData_801A5690 = 0;
            (*(s16*)engData_801A58E4) = 3;
            return;
        }
        (*(s16*)engData_801A58E4) = 6;
        break;
    case 6:
        func_80179DF8();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 3:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        ((void (*)(void *))func_80179D30)(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 4:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(((Unkstruct_801202A0 *)arg0), &v10, &v18);
        ((void (*)(void *))func_80179D30)(&v18);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x4C:
        ((void (*)(void *))func_80179D78)((void *)((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x4D:
        v10.vx = ((SVECTOR *)((Cmd_80178D40 *)arg1)->a.p)->vx;
        v10.vy = 0;
        v10.vz = ((SVECTOR *)((Cmd_80178D40 *)arg1)->a.p)->vz;
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(((Unkstruct_801202A0 *)arg0), &v10, &v18);
        v18.pad = ((SVECTOR *)((Cmd_80178D40 *)arg1)->a.p)->pad;
        ((void (*)(void *))func_80179D78)(&v18);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x15:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(arg0->unkD4.p, &v10, &v18);
        ((void (*)(void *))func_80179D30)(&v18);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 5:
        ((void (*)(s32))func_80179DCC)(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 7:
        ((void (*)(s32))func_80179E1C)(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 8:
        ((void (*)(s32))func_80179E74)(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 9:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        ((void (*)(void *))func_80179EA0)(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0xA:
        v10.vx = arg0->unk4.i.hi.u;
        v10.vy = arg0->unk8.i.hi.u;
        v10.vz = arg0->unkC.i.hi.u;
        ((void (*)(void *))func_80179EA0)(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x16: {
        Unkstruct_801202A0 *p = arg0->unkD4.p;
        v10.vx = p->unk4.i.hi.u;
        v10.vy = p->unk8.i.hi.u;
        v10.vz = p->unkC.i.hi.u;
        ((void (*)(void *))func_80179EA0)(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    }
    case 0xB:
        func_8017A0F4();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0xC:
        func_8017A11C();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0xD:
        func_8017A180();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0xE:
        func_8017A1A8();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x10:
        func_8017A1D0();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x46:
        func_8017A1F8();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x59:
        func_8017A220();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x5A:
        func_8017A248();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x49:
        func_8017A144(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x47:
        func_8017A270();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x17:
        ((void (*)(s32))func_80179EE8)(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x18:
        ((void (*)(s32, s32))func_80179F14)(((Cmd_80178D40 *)arg1)->a.h[0], ((Cmd_80178D40 *)arg1)->a.h[1]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x19:
        ((void (*)(s32))func_80179F6C)(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1A:
        ((void (*)(s32))func_80179F98)(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x51:
        ((void (*)(s32))func_8017A040)(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1B:
        engData_801A56B0 = ((Cmd_80178D40 *)arg1)->a.w;
        func_80179F44();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1C:
        func_8017A338();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x52:
        func_8017A360();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1D:
        func_8017A388();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x3B:
        func_8017A094(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x3C:
        func_8017A0C4(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0xF:
    case 0x3F:
        (*(s16*)engData_801A58E4) = 4;
        engData_801A5264 = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x3E:
        (*(s16*)engData_801A58E4) = 5;
        engData_801A56A4 = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x40:
        engData_801A56A4 = (s32)func_8017A3B0;
        (*(s16*)engData_801A58E4) = 5;
        break;
    case 0x23:
        ((void (*)(void *, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x31:
        ((void (*)(void *, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0), arg0->blkDC.w[((Cmd_80178D40 *)arg1)->a.w]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x24:
        (*(s16*)engData_801A58E4) = 3;
        arg0->unk20.m->head.unk10.w.unk12.u = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x25:
        g[0] = 1;
        g[2] = arg0->unk20.m->head.unk10.w.unk12.u + ((Cmd_80178D40 *)arg1)->a.uh[0];
        g[1] = 0x1E;
        (*(s16*)engData_801A58E4) = 3;
        g[3] = ((Cmd_80178D40 *)arg1)->a.uh[1];
        break;
    case 0x48:
        g[0] = 1;
        g[2] = ((Cmd_80178D40 *)arg1)->a.uh[0];
        g[1] = 0x1E;
        (*(s16*)engData_801A58E4) = 3;
        g[3] = ((Cmd_80178D40 *)arg1)->a.uh[1];
        break;
    case 0x26:
        g[0] = 1;
        g[2] = ((s32 (*)(void *))func_8012B8A4)(((Unkstruct_801202A0 *)arg0));
        g[1] = 0x1E;
        (*(s16*)engData_801A58E4) = 3;
        g[3] = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x3D:
        ((void(*)(void *, s32))guess_SetObjectPosAndYaw)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x27:
        g[0] = 2;
        g[4] = ((Cmd_80178D40 *)arg1)->a.uh[0];
        (*(s16*)engData_801A58E4) = 3;
        g[1] = ((Cmd_80178D40 *)arg1)->a.uh[1];
        break;
    case 0x4F:
        g[5] = 1;
        g[0] = 3;
        g[6] = ((Cmd_80178D40 *)arg1)->a.uh[0];
        (*(s16*)engData_801A58E4) = 3;
        g[7] = arg0->unk8.i.hi.u;
        g[8] = ((Cmd_80178D40 *)arg1)->a.uh[1];
        g[1] = 0x10;
        g[3] = 4;
        /* fallthrough */
    case 0x28:
        g[5] = 0;
        g[0] = 3;
        g[6] = ((Cmd_80178D40 *)arg1)->a.uh[0];
        (*(s16*)engData_801A58E4) = 3;
        g[7] = arg0->unk8.i.hi.u;
        g[8] = ((Cmd_80178D40 *)arg1)->a.uh[1];
        g[1] = 0x10;
        g[3] = 4;
        break;
    case 0x29:
        v20.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v20.vy = arg0->unk8.i.hi.u;
        v20.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(((Unkstruct_801202A0 *)arg0), &v20, &v28);
        g[5] = 0;
        g[0] = 3;
        *(SV3_80178D40 *)(g + 6) = v28;
        g[1] = 0x10;
        g[3] = 4;
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x50:
        v30.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v30.vy = arg0->unk8.i.hi.u;
        v30.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(((Unkstruct_801202A0 *)arg0), &v30, &v38);
        g[5] = 1;
        g[0] = 3;
        *(SV3_80178D40 *)(g + 6) = v38;
        g[1] = 0x10;
        g[3] = 4;
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x2A:
        g[0] = 4;
        (*(s16*)engData_801A58E4) = 3;
        g[1] = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x1E:
        ((void (*)(void *, s32))func_8017B238)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x21:
        ((void (*)(void *, s32))func_8017BA3C)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        ((void (*)(void *, s32))func_8017B238)(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x54:
        ((void (*)(void *, s32))func_8017BB34)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        ((void (*)(void *, s32))func_8017B238)(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1F:
        ((void (*)(void *, s32))func_8017B614)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x22:
        ((void (*)(void *, s32))func_8017BA3C)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        ((void (*)(void *, s32))func_8017B614)(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x55:
        ((void (*)(void *, s32))func_8017BB34)(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        ((void (*)(void *, s32))func_8017B614)(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x20:
        func_8017B7A8(((Unkstruct_801202A0 *)arg0));
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x4E:
        engData_801A56B8 = ((Cmd_80178D40 *)arg1)->a.w;
        func_8017B940(((Unkstruct_801202A0 *)arg0));
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x57:
        func_8017B824();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x58:
        func_8017B880();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x2B:
        (*(s16*)engData_801A58E4) = 3;
        arg0->unk2 = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x2C:
        (*(s16*)engData_801A58E4) = 3;
        arg0->unk34 = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x2D:
        (*(s16*)engData_801A58E4) = 3;
        arg0->unkD8.val = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x2F:
        (*(s16*)engData_801A58E4) = 3;
        arg0->unk10A.h = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x2E:
        (*(s16*)engData_801A58E4) = 3;
        arg0->unkF8.val = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x11:
        func_8017A298();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x12:
        func_8017A2C0();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x13:
        func_8017A2E8();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x14:
        func_8017A310();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x33: {
        void (*f)(Unkstruct_801202A0 *) = (void (*)(Unkstruct_801202A0 *))((Cmd_80178D40 *)arg1)->a.w;
        engData_801A586C = (s32)&((Cmd_80178D40 *)arg1)[1];
        f(((Unkstruct_801202A0 *)arg0));
        (*(s16*)engData_801A58E4) = 3;
        break;
    }
    case 0x30:
        if (((Cmd_80178D40 *)arg1)->a.w == 0) {
            ((void (*)(void *))guess_HideObjectModel)(((Unkstruct_801202A0 *)arg0));
            (*(s16*)engData_801A58E4) = 3;
        } else {
            ((void (*)(void *))guess_ShowObjectModel)(((Unkstruct_801202A0 *)arg0));
            (*(s16*)engData_801A58E4) = 3;
        }
        break;
    case 0x4A:
        ((void(*)())func_80175414)();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x4B:
        func_80175454();
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x34:
        (*(s16*)engData_801A58E4) = 3;
        engData_801A5260 = ((Cmd_80178D40 *)arg1)->a.w;
        return;
    case 0x35:
        engData_801A5690 = (s32)&((Cmd_80178D40 *)arg1)[1];
        (*(s16*)engData_801A58E4) = 3;
        engData_801A5260 = ((Cmd_80178D40 *)arg1)->a.w;
        return;
    case 0x36:
        (*(s16*)engData_801A58E4) = 3;
        engData_801A5260 += 8;
        if (((s32 (*)(s32))((Cmd_80178D40 *)arg1)->a.w)(((Unkstruct_801202A0 *)arg0)) == 0) {
            break;
        }
        engData_801A5260 = *(s32 *)(engData_801A5260 + 4);
        return;
    case 0x37:
        (*(s16*)engData_801A58E4) = 3;
        engData_801A567C = ((Cmd_80178D40 *)arg1)->a.uh[0];
        engData_801A5680 = ((Cmd_80178D40 *)arg1)->a.uh[1];
        break;
    case 0x38:
        (*(s16*)engData_801A58E4) = 3;
        engData_801A5684 = ((Cmd_80178D40 *)arg1)->a.uh[0];
        engData_801A5688 = ((Cmd_80178D40 *)arg1)->a.uh[1];
        break;
    case 0x39: {
        s32 w1, w2;
        v40.vx = arg0->unk4.i.hi.u;
        v40.vy = arg0->unk8.i.hi.u;
        v40.vz = arg0->unkC.i.hi.u;
        v48.vx = pv->unk4.i.hi.u;
        v48.vy = pv->unk8.i.hi.u;
        v48.vz = pv->unkC.i.hi.u;
        ((void (*)(void *, void *))guess_WorldToScreen)(out50, &v40);
        w1 = out50[0];
        ((void (*)(void *, void *))guess_WorldToScreen)(out50, &v48);
        w2 = out50[0];
        (*(s16*)engData_801A58E4) = 3;
        engData_801A567C = w1;
        engData_801A5680 = (s16)w1 >= (s16)w2;
        break;
    }
    case 0x3A: {
        s32 w1, w2;
        v58.vx = arg0->unk4.i.hi.u;
        v58.vy = arg0->unk8.i.hi.u;
        v58.vz = arg0->unkC.i.hi.u;
        v60.vx = pv->unk4.i.hi.u;
        v60.vy = pv->unk8.i.hi.u;
        v60.vz = pv->unkC.i.hi.u;
        ((void (*)(void *, void *))guess_WorldToScreen)(out50, &v58);
        w1 = out50[0];
        ((void (*)(void *, void *))guess_WorldToScreen)(out50, &v60);
        w2 = out50[0];
        (*(s16*)engData_801A58E4) = 3;
        engData_801A5684 = w2;
        engData_801A5688 = (s16)w1 < (s16)w2;
        break;
    }
    case 0x41:
        ((void(*)(s32, s32))guess_RequestSound)(((Cmd_80178D40 *)arg1)->a.uh[0], ((Cmd_80178D40 *)arg1)->a.uh[1]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x42:
        ((void (*)(s32))func_8017AD0C)(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x43:
        engData_801A56A4 = (s32)func_8017A3D8;
        engData_801A56AC = 0;
        (*(s16*)engData_801A58E4) = 5;
        engData_801A56A8 = ((Cmd_80178D40 *)arg1)->a.w;
        break;
    case 0x44:
        func_8001AAD0(((Cmd_80178D40 *)arg1)->a.h[0], ((Cmd_80178D40 *)arg1)->a.h[1]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x53:
        ((void (*)(s32))func_80179E48)(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x56:
        ((void (*)(s32))func_80179FEC)(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    L5B_found:
        fp5b = ((Cmd_80178D40 *)arg1)->a.w;
        *q5b = fp5b;
        ((void (*)(Unkstruct_801202A0 *))fp5b)(((Unkstruct_801202A0 *)arg0));
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x5B:
        i5b = 0;
        q5b = engData_801A56BC;
        do {
            i5b++;
            if (*q5b == 0) {
                goto L5B_found;
            }
            q5b++;
        } while (i5b < 10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    L5C_found1:
        *q5c = 0;
        goto L5C_join;
    case 0x5C:
        i5c = 0;
        if (((Cmd_80178D40 *)arg1)->a.w != 0) {
            fp5c = ((Cmd_80178D40 *)arg1)->a.w;
            q5c = engData_801A56BC;
            do {
                if (*q5c == fp5c) {
                    goto L5C_found1;
                }
                i5c++;
                q5c++;
            } while (i5c < 10);
        L5C_join:
            if (i5c != 10) {
                (*(s16*)engData_801A58E4) = 3;
                break;
            }
            i5c = 0;
            do {
                p5c = &engData_801A56BC[i5c];
                if (*p5c != 0) {
                    goto L5C_found2;
                }
                i5c++;
            } while (i5c < 10);
            (*(s16*)engData_801A58E4) = 3;
            break;
        L5C_found2:
            *p5c = 0;
            goto L5D;
        }
        r5c = engData_801A56BC;
        do {
            i5c++;
            if (*r5c != 0) {
                *r5c = 0;
                goto L5D;
            }
            r5c++;
        } while (i5c < 10);
        /* fallthrough */
    case 0x5D:
    L5D:
        (*(s16*)engData_801A58E4) = 3;
        break;
    default:
        break;
    }
Lend:
    engData_801A5260 += 8;
}

#define SHARED_FN guess_CloseTextWindowIfOpen
#include "../shared/ov/cls_72ad176429c2.h"
#undef SHARED_FN



// @class: schedule
// @unstuck(P36): none — MATCH (111 ins). symcheck: data syms CLEAN (engData_801A5268/engData_801A566C, 0 INVENTED); its lone MISSING is jtbl_801D8F9C, the COMPILER-emitted table ($L17 -> .rdata) — banking needs the §8a/§8e rodata-island flip (35 entries, .align 3), not a source-side ref.
/* func_80179B74 (ov_SC01_077) — command-queue WRITER: copies the opcode + its
 * operand halfwords from *p into the 0x200-entry ring engData_801A5268 at write index
 * engData_801A566C.  Mirror of the reader func_8017A4AC (same ring, read index D_801DA710).
 *
 * Three levers were needed on top of the obvious shape (each byte-proven here):
 *  1. jtbl SPAN — the target's table is 35 entries (0..0x22) with NO `addiu a0,a0,-1`
 *     bias and `sltiu v0,a0,0x23`, so the source must contain an empty `case 0:` and
 *     an empty `case 0x22:`; without them gcc biases by -1 and emits sltiu 0x20.
 *  2. SCHEDULE — the operand push must route through a NAMED block-scoped temp
 *     (`{ s16 t = *p++; ring[idx] = t; ... }`).  Written as the anonymous
 *     `ring[idx] = *p++;` the sched1 pass puts the `lh engData_801A566C` ahead of the
 *     `lhu 0(a1)` in exactly the two blocks that also carry a live `addiu a1,a1,2`
 *     (cases {1,5} and {0x17,0x1c,0x1d,0x20}) — 6 of the 8 residual mismatches.
 *     The temp gives the loaded value its own pseudo and flips those two blocks.
 *  3. FRAME — the target reserves 0x80 with NO saves and NO spills; gcc's own
 *     (unused) area for this body is 0x58, so +0x28 of address-taken local is
 *     required: `s32 pad[10]; (void)&pad;` (cookbook §17 phantom-frame INDUCE
 *     lever).  10 words exactly; 8 -> 0x78 and 12 -> 0x88 both miss.
 *
 * Case-block ORDER in the source is the emitted block order: {1,5} then {0x13}
 * then {2,3,4,6,0x12,0x14,0x1f} then {0x17,0x1c,0x1d,0x20}.  The 3-/2-/1-push
 * tails are then cross-jump merged (no calls, so §88 does not block it) into the
 * shared .L80179CE4 / .L80179D08 tail that sits after the last case block.
 *
 * Symbols are the splat spellings and match the sibling TU ov_SC01_077_jr_8017A4AC.c
 * (`extern u16 engData_801A5268[0x200];` / `extern s16 engData_801A566C;`) so the whole-binary
 * link and any one-big-TU build see one consistent type.
 */

void func_80179B74(u16 *p) {
    s32 pad[10];
    s16 c;

    (void)&pad;
    c = *p++;
    engData_801A5268[engData_801A566C] = c;
    engData_801A566C = (engData_801A566C + 1) & 0x1FF;
    switch (c) {
    case 0:
        break;
    case 1:
    case 5:
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        break;
    case 0x13:
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        break;
    case 2:
    case 3:
    case 4:
    case 6:
    case 0x12:
    case 0x14:
    case 0x1F:
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        break;
    case 0x17:
    case 0x1C:
    case 0x1D:
    case 0x20:
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        { s16 t = *p++; engData_801A5268[engData_801A566C] = t; engData_801A566C = (engData_801A566C + 1) & 0x1FF; }
        break;
    case 0x22:
        break;
    }
}

#include "../shared/ov/func_80179D30.h"


#include "../shared/ov/func_80179D78.h"


#include "../shared/ov/func_80179DCC.h"


#include "../shared/ov/func_80179DF8.h"


#include "../shared/ov/func_80179E1C.h"


#include "../shared/ov/func_80179E48.h"


#include "../shared/ov/func_80179E74.h"


#include "../shared/ov/func_80179EA0.h"


#include "../shared/ov/func_80179EE8.h"


#include "../shared/ov/func_80179F14.h"


#include "../shared/ov/func_80179F44.h"


#include "../shared/ov/func_80179F6C.h"


#include "../shared/ov/func_80179F98.h"


#include "../shared/ov/func_80179FEC.h"


#include "../shared/ov/func_8017A040.h"

void func_8017A094(s32 arg0) {

    s16 sp10;

    engData_801A568C = arg0;
    sp10 = 0x15;
    func_80179B74(&sp10);
}

void func_8017A0C4(s32 arg0) {

    s16 sp10;

    engData_801A568C = arg0;
    sp10 = 0x16;
    func_80179B74(&sp10);
}


#include "../shared/ov/func_8017A0F4.h"


#include "../shared/ov/func_8017A11C.h"

void func_8017A144(s32 a0) {

    s16 sp10;
    sp10 = 0x1B;
    func_80179B74(&sp10);
    engData_801A56B4 = a0;
}


#include "../shared/ov/func_8017A180.h"


#include "../shared/ov/func_8017A1A8.h"


#include "../shared/ov/func_8017A1D0.h"


#include "../shared/ov/func_8017A1F8.h"


#include "../shared/ov/func_8017A220.h"


#include "../shared/ov/func_8017A248.h"


#include "../shared/ov/func_8017A270.h"


#include "../shared/ov/func_8017A298.h"


#include "../shared/ov/func_8017A2C0.h"


#include "../shared/ov/func_8017A2E8.h"


#include "../shared/ov/func_8017A310.h"


#include "../shared/ov/func_8017A338.h"


#include "../shared/ov/func_8017A360.h"


#include "../shared/ov/func_8017A388.h"




s32 func_8017A3B0(void) {

    switch (engData_801A5670[0]) {
    case 0:
        return 1;
    case 1:
        return 0;
    default:
        return 1;
    }
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

int func_8017A3D8(void)
{

    switch (engData_801A56AC) {
    case 0:
        func_800D0CA0(1);
        engData_801A56AC = engData_801A56AC + 1;
        return 0;
    case 100:
    {
        int a;
        a = engData_801A56A8;
        if (a != -1) {
            return ((int (*)(s32 arg0))func_8001AAA0)(a) != 0;
        }
        return func_800D0CE0() == 1;
    }
    default:
        engData_801A56AC = engData_801A56AC + 1;
        if (engData_801A56AC < 0x1E) {
            return 0;
        }
        engData_801A56AC = 100;
        return 0;
    }
}



// func_8017A4AC (ov_SC01_077) — 536-ins command/bytecode interpreter, 35-case jtbl switch.

void func_8017A4AC(void) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    u16 sp18[4];
    u16 sp20[4];
    u16 sp28[4];
    u16 sp30[4];
    S126B58 *w = &guess_g_PlayerActor;
    s16 cmd;

    if (engData_801A5668 == engData_801A566C) {
        if (func_80174754() != 0) {
            engData_801A5670[0] = 0;
        } else {
            engData_801A5670[0] = 1;
        }
        return;
    }
    engData_801A5670[0] = 1;
    if (func_80174754() == 0) {
        return;
    }
    cmd = engData_801A5268[engData_801A5668];
    engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
    switch (cmd) {
    case 0:
        func_80172738();
        return;
    case 1:
        sp18[0] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[1] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[2] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172780)(sp18);
        return;
    case 28:
        sp18[0] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[1] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[2] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[3] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172894)(sp18);
        return;
    case 2:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(s16))func_801729B0)(arg);
        return; }
    case 3:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        func_80172B14(arg);
        return; }
    case 4:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        { s32 t = w->unk20.m->head.unk10.w.unk12.u + arg;
        func_80172B14(t & 0xFFF); }
        return; }
    case 5:
        sp18[0] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[1] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp18[2] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172C50)(sp18);
        return;
    case 6:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(s16))func_80172D68)(arg);
        return; }
    case 7: func_80172E94(); return;
    case 8: func_80172ED4(); return;
    case 27: ((void (*)())engData_801A56B4)(); return;
    case 9: func_80172EFC(); return;
    case 10: func_80172F24(); return;
    case 11: func_80173174(); return;
    case 12: func_80172F4C(); return;
    case 33: func_80172F9C(); return;
    case 34: func_80172FEC(); return;
    case 13: func_801745DC(); return;
    case 14:
    case 15: func_8017329C(); return;
    case 16: func_8017334C(); return;
    case 17: func_801733A4(); return;
    case 18:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        func_801738DC(arg);
        return; }
    case 19: {
        s16 a, b;
        s32 ea, eb;
        a = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF; ea = a;
        b = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF; eb = b;
        func_801736B0(ea, eb);
        return;
    }
    case 20:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(s16))func_801734BC)(arg);
        return; }
    case 23:
        sp20[0] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp20[1] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp20[2] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(s16, u16 *))func_80173460)(arg, sp20);
        return; }
    case 29:
        sp28[0] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp28[1] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp28[2] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(s16, u16 *))func_801733FC)(arg, sp28);
        return; }
    case 32:
        sp30[0] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp30[1] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp30[2] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        sp30[3] = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172310)(sp30);
        return;
    case 25: func_8017452C(); return;
    case 30: func_80174584(); return;
    case 26: func_8017427C(); return;
    case 24: func_80174438(engData_801A56B0); return;
    case 21:
        ((void (*)(s32, s32, s32, s32, void *, s32))func_80173A28)((*(struct S734 * *)&engData_801A568C)->unk0, (*(struct S734 * *)&engData_801A568C)->unk4, (*(struct S734 * *)&engData_801A568C)->unk8,
                      (*(struct S734 * *)&engData_801A568C)->unkC, (*(struct S734 * *)&engData_801A568C)->unk10, (*(struct S734 * *)&engData_801A568C)->unk18);
        return;
    case 22:
        (*(struct S734 * *)&engData_801A568C)->unk1C((*(struct S734 * *)&engData_801A568C)->unk4, (*(struct S734 * *)&engData_801A568C)->unk10, (*(struct S734 * *)&engData_801A568C)->unk18);
        return;
    case 31:
        { s16 arg = engData_801A5268[engData_801A5668]; engData_801A5668 = (engData_801A5668 + 1) & 0x1FF;
        func_801737B8(arg);
        return; }
    }
}

#include "../shared/ov/func_8017AD0C.h"


#include "../shared/ov/func_8017ADE8.h"


#define SHARED_FN func_8017AE08
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN

void func_8017AE2C(s32 param_1) {

    extern s16 engData_801A5840;
    s32 pv = param_1;
    s16 *g = &engData_801A5840;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), g[2], 6);
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g[4] << 8);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g[1] != 0) {
            if (g[5] != 0) {
                void *p = (void *)(pv + 4);
                if ((s16)func_80012A60(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12),
                                       (s16)guess_YawToPoint(p, &g[6])) < 0x100) {
                    g[1] = 0;
                }
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                    guess_YawToPoint(p, &engData_801A584C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &engData_801A5840+0xC == &engData_801A584C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(pv, (u16 *)((s32)&engData_801A5840 + 0xC)) < 0x101) {
                    engData_801A5840 = 0;
                    engData_801A5842 = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), t, g[3]);
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(pv + 4), &engData_801A584C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(pv, (u16 *)((s32)&engData_801A5840 + 0xC)) < 0x101) {
            engData_801A5840 = 0;
            engData_801A5842 = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
    }
    g[1] = (u16)g[1] - 1;
    if (g[1] > 0) {
        return;
    }
reset_both:
    g[0] = 0;
    g[1] = 0;
    return;
}

// @class: plumbing
// @unstuck(P36): none — MATCH


void func_8017B0E4(int param_1, int param_2)
{

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)engData_801A56EC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)engData_801A56EE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)engData_801A56F0, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)engData_801A56E4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)engData_801A56E6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)engData_801A56E8, (s32)((s16)param_2));
}

void func_8017B1D8(void) {

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    func_8012A418();
    engData_801A5870 = 0;
    engData_801A5674 = 0;
    engData_801A56F4 = guess_g_PlayerPosX;
    engData_801A56F6 = guess_g_PlayerPosY;
    engData_801A56F8 = guess_g_PlayerPosZ;
}

// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{

    extern u8 engData_80182548[];
    extern u8 D_8012694C;

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Blk8_8017B238 *)&buf[8] = *(Blk8_8017B238 *)(src + 8);
    } else {
        s32 a2addr;

        src = &engData_80182548[((u32)param_2) * 0x10];
        a2addr = (s32)&engData_80182548[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &engData_801A56EC;
        s16 *p78C = &engData_801A56E4;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        engData_801A5870 = 1;
        engData_801A5674 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_107:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_107 objdump */
s32 func_8017B368(s32 param)
{

    extern SV4_8017B368 engData_801A5694;
    extern u16 engData_80182548;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = (s32)&((Pair16 *)&engData_80182548)[n].x;
        s32 ay = (s32)&((Pair16 *)&engData_80182548)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&engData_801A56EC) = loc0;
    (*(SV4_8017B368 *)&engData_801A56E4) = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0;
}




/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_107:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_107 objdump */
s32 func_8017B490(s32 param)
{
    extern SV4_8017B368 engData_801A5694;
    extern u16 engData_80182548;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = (s32)&((Pair16 *)&engData_80182548)[n].x;
        s32 ay = (s32)&((Pair16 *)&engData_80182548)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&engData_801A56EC) = loc0;
    (*(SV4_8017B368 *)&engData_801A56E4) = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&engData_801A56EC).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&engData_801A56EC).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&engData_801A56EC).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&engData_801A56E4).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&engData_801A56E4).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&engData_801A56E4).vz;
}

// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 engData_80182548[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &engData_80182548[((u32)param_2) * 0x10];
        a2addr = (s32)&engData_80182548[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&engData_801A56EC = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&engData_801A56E4 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&engData_801A56EC)->vx;
    guess_g_MainCameraRefPointY = engData_801A56EE;
    guess_g_MainCameraRefPointZ = engData_801A56F0;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&engData_801A56E4)->vx;
    guess_g_MainCameraViewPointY = engData_801A56E6;
    guess_g_MainCameraViewPointZ = engData_801A56E8;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH



void func_8017B7A8(void *arg0)
{

    extern s32 aD80114F24 __asm__("guess_g_StoredViewPointX"); // Names ledger: config/names.tsv guess_g_StoredViewPointX
    extern u8 D_8012694C;
    D_8012694C = 1;
    engData_801A5674 = 0;
    engData_801A56EC = (s16) guess_g_StoredRefPointX;
    engData_801A56EE = (s16) guess_g_StoredRefPointY;
    engData_801A56F0 = (s16) guess_g_StoredRefPointZ;
    engData_801A56E4 = (s16) aD80114F24;
    engData_801A56E6 = (s16) guess_g_StoredViewPointY;
    engData_801A56E8 = (s16) guess_g_StoredViewPointZ;
}




#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH



#include "../shared/ov/func_8017B880.h"





/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_107:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_107 objdump */
s32 func_8017B8E8(s32 src) {

    (*(S8_8017B8E8 *)&engData_801A56EC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&engData_801A56E4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)




void func_8017B940(void *arg0)
{

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern s32 aD80114F24 __asm__("guess_g_StoredViewPointX"); // Names ledger: config/names.tsv guess_g_StoredViewPointX
    extern u8  D_8012694C;
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&engData_801A56F4);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&engData_801A56F6);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&engData_801A56F8);
    (engData_801A56FC[0]) = buf[0];
    (engData_801A56FE[0]) = buf[1];
    (engData_801A5700[0]) = buf[2];
    engData_801A56EC = guess_g_StoredRefPointX + buf[0];
    engData_801A5674 = 0;
    engData_801A56EE = guess_g_StoredRefPointY + buf[1];
    engData_801A56F0 = guess_g_StoredRefPointZ + buf[2];
    engData_801A56E4 = aD80114F24 + buf[0];
    engData_801A56E6 = guess_g_StoredViewPointY + buf[1];
    engData_801A56E8 = guess_g_StoredViewPointZ + buf[2];
}




// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_c2: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


void func_8017BA3C(s32 param_1, s32 param_2)
{

    extern SV4 engData_801A5694;
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_c2, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> engData_801A569C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    engData_801A5694 = svec;

    v0.vx = -((Unkstruct_8017BA3C_2 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BA3C_2 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BA3C_2 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    ((void (*)(void *, void *, void *))RotTransSV)(&v1, &buf1, &buf2);
    engData_801A569C = buf1;
}

void func_8017BB34(s32 param_1, s32 param_2)
{

    extern SV4 engData_801A5694;
    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX_c2, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&engData_801A569C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&engData_801A5694) = svec;

    v0.vx = -((Unkstruct_8017BB34_3 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34_3 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34_3 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    (*(SV4_8017BB34*)&engData_801A569C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0


void func_8017BC38(int param_1)
{

    extern void (*engData_801A56BC[10])(int);
    int i;
    void (**p)(int);

    i = 0;
    p = engData_801A56BC;
    do {
        if (*p != (void (*)(int))0) {
            (*p)(param_1);
        }
        i = i + 1;
        p = p + 1;
    } while (i < 10);
    return;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

void func_8017BCA0(int param_1) {

    func_8017B0E4(param_1, 0xC);
    engData_801A5674 = engData_801A5674 + 1;
    if (engData_801A5674 >= 0x1F) {
        engData_801A5870 = 2;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{

    func_8017B0E4(param_1, 6);
    engData_801A5674 = engData_801A5674 + 1;
    if (0x18 < engData_801A5674) {
        guess_BlendToPresetCamera();
        engData_801A5870 = 0;
    }
    return;
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

void func_8017BD50(int param_1)
{

    extern void (*engData_801A56B8)(void);
    extern s32 aD80114F24 __asm__("guess_g_StoredViewPointX"); // Names ledger: config/names.tsv guess_g_StoredViewPointX
    func_8017B0E4(param_1, 6);
    engData_801A5674 = engData_801A5674 + 1;
    if (engData_801A5674 >= 0x19) {
        if (engData_801A56B8 != 0) {
            (*engData_801A56B8)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + engData_801A56FC[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + engData_801A56FE[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + engData_801A5700[0];
            aD80114F24 = aD80114F24 + engData_801A56FC[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + engData_801A56FE[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + engData_801A5700[0];
            guess_BlendToPresetCamera();
        }
        engData_801A5870 = 0;
    }
}




#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_80185E88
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

#include "common.h"

/* ============================================================================
 * func_8017BEBC — ov_SC03_107 / TU ov_SC03_107_jr_801789AC  (741 ins)
 *
 * Structural sibling of the MATCHED func_8017CAD4 (ov_SC06_010_jr_8017A4AC.c,
 * 755 ins) and func_8017BEBC (ov_SC04_005_jr_8017BEBC.c).  Deltas vs those:
 *   - 1 param, no ctx->f0 early-out; part/nparts/vtx loaded indirectly
 *     (part = *(arg0+0xC), model = *(arg0+8), nparts = model->8, vtx = model->0x10)
 *   - extra light-vector prologue: ReadRotMatrix/PushMatrix/func_8004974C/
 *     ApplyMatrixSV/PopMatrix, then outv.vy -= 0x180
 *   - Y screen-cull limits -0x6E/0x6F (SC04_005 twin: -0x78/0x79)
 *   - switch(code&7) handles ONLY {6,7}=POLY_FT3 and {2,3}=POLY_FT4
 *   - opz bias +0x200 spelled `if (code != 6)` / `if (code != 2)` (beq form)
 *   - FT3 arm carries a dead `gte_avsz3()` before the sz max
 *   - fogged rgbc: clamp0(0x80 - (opz-0x190)/24) splatted to 3 bytes
 *   - 0x00FFFFFF / 0xFF000000 OT masks ARE hoisted to the OUTER preheader here
 *     ($s1/$s4), so plain literals — no §37 S2-kill re-tie needed.
 *
 * DECLS: the destination TU already declares D_800A5E60 (`extern s32`, line 846),
 * guess_g_DoubleBufferIndex (line 718 + the u16 asm-alias aD800B9A02 line 730) and
 * ApplyMatrixSV (line 725); those spellings are used verbatim below.
 * ========================================================================== */

/* ApplyMatrixSV: no local extern here — the TU already declares it (lines 725 / 1145,
 * `void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*)`); the call site below casts
 * every arg to (void*), which converts silently to that prototype. Re-declaring it here as
 * (void*, void*, void*) is a DIFFERENT (incompatible) prototype and triggers cc1's
 * "conflicting types for `ApplyMatrixSV'" at splice time — recovery fix S64/func_8017BEBC. */
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex














void func_8017BEBC(s32 arg0)
{

    XDV2  tmpxy[4];   /* 0x10 */
    XSV2  box[8];     /* 0x20 */
    XSV2  sxy[8];     /* 0x60 */
    MTX_8017BEBC mtx;        /* 0xA0 */
    UV8   lv;         /* 0xC0 */
    UV8   outv;       /* 0xC8 */
    MTX_8017BEBC m2;         /* 0xD0 */
    MTX_8017BEBC m3;         /* 0xF0 */
    XSV2  sv;         /* 0x110 */
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;   /* 0x118 */

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    XPart *part;
    XPrim *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *vd;
    u8 *va, *vb, *vc;
    u32 w;
    s32 code;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    lim = func_800491EC() + ((Unkstruct_8017BEBC_17 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    {
        /* §153 address-rematerialisation launder: &m2 / &m3 are each an argument
         * TWICE inside this one CSE basic block, so cse unifies the pseudos and
         * global.c hands them a callee-saved reg ($s0 + `move $aN,$s0` per site).
         * The target rematerialises `addiu $aN,$sp,N` at every site. Each launder
         * SETS the pseudo, emptying the address's equivalence class; non-volatile
         * asm so sched2 may still hoist the arg setup above the sv loads. */
        s32 _pm2 = (s32)&m2;
        lv.unk0.v1.unk0 = 0;
        lv.unk0.v1.unk2 = 0;
        lv.unk0.v1.unk4 = 0;
        ReadRotMatrix((void *)_pm2);
        _pm2 = 0;
    }
    PushMatrix();
    sv.vx = lv.unk0.v1.unk0 - m2.t[0];
    sv.vy = lv.unk0.v1.unk2 - m2.t[1];
    sv.vz = lv.unk0.v1.unk4 - m2.t[2];
    {
        s32 _a = (s32)&m2;
        s32 _b = (s32)&m3;
        func_8004974C((void *)_a, (void *)_b);
        _a = 0;
        _b = 0;
    }
    ApplyMatrixSV((void *)&m3, (void *)&sv, (void *)&outv);
    PopMatrix();
    outv.unk0.v1.unk2 = outv.unk0.v1.unk2 - 0x180;

    pkt = (u8 *)D_800A5E60;
    part = *(XPart **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_17 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017BEBC_17 *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[aD800B9A02 << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
            t32 = sxy[2].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (XPrim *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        gte_ldv3(va, vb, vc);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((XFT3 *)pkt)->unk8.v0.x0 > ((XFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((XFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((XFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((XFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((XFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((XFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((XFT3 *)pkt)->unk18.v0.x2;
                                    else if (((XFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((XFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((XFT3 *)pkt)->unk8.v0.y0 > ((XFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((XFT3 *)pkt)->unk8.v0.y0;
                                            /* §47 live-length SLIDER x2, differential form: placed where `my` is
                                             * LIVE and `mny` is DEAD (between the two arm assignments), so it
                                             * lengthens ONLY `my`. A slider in the common range moves both
                                             * equally and never reaches the plateau (probed A=0..8: my/mny
                                             * stayed wrong at every count). +2 here lands int(K/L_my) on
                                             * int(K/L_mny) -> exact allocno tie -> global.c allocno_compare
                                             * falls through to creation order -> mny (created first) takes
                                             * $a2, which is what the target has. Zero bytes (#APP/#NO_APP). */
                                            __asm__ volatile ("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                            __asm__ volatile ("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                            mny = ((XFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((XFT3 *)pkt)->unk8.v0.y0;
                                            my = ((XFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((XFT3 *)pkt)->unk18.v0.y2 > my) my = ((XFT3 *)pkt)->unk18.v0.y2;
                                        else if (((XFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((XFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za, tz, q, rgb;
                                            u32 *otp;
                                            u32 *tp;
                                            gte_avsz3();
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code != 6) g.opz = za + 0x200;
                                            tz = g.opz;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            q = 0x80 - (tz - 0x190) / 24;
                                            if (q < 0) q = 0;
                                            rgb = q | (q << 8) | (q << 16);
                                            ((XFT3 *)pkt)->unk4.v0.rgbc = (tp[0] & 0xFF000000) | rgb;
                                            ((XFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((XFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((XFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((tz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        /* §47 slider x2 — same tie, the FT4 arm's half of it. */
                                        __asm__ volatile ("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                        __asm__ volatile ("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((XFT4 *)pkt)->x3);
                                        if (((XFT4 *)pkt)->x3 < mn) mn = ((XFT4 *)pkt)->x3;
                                        else if (mx < ((XFT4 *)pkt)->x3) mx = ((XFT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((XFT4 *)pkt)->y3 < mny) mny = ((XFT4 *)pkt)->y3;
                                            else if (my < ((XFT4 *)pkt)->y3) my = ((XFT4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb, tz, q, rgb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code != 2) g.opz = za + 0x200;
                                                *(u32 *)&((XFT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((XFT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((XFT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tz = g.opz;
                                                tp = (u32 *)prim->unk0.v0.a;
                                                q = 0x80 - (tz - 0x190) / 24;
                                                if (q < 0) q = 0;
                                                rgb = q | (q << 8) | (q << 16);
                                                LOWU(((XFT4 *)pkt)->r0) = (tp[0] & 0xFF000000) | rgb;
                                                LOWU(((XFT4 *)pkt)->u0) = tp[1];
                                                LOWU(((XFT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((XFT4 *)pkt)->u2) = uvw;
                                                LOHU(((XFT4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((tz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    D_800A5E60 = (s32)pkt;
}




void func_8017CA50(void *a0) {

    D_80185FA0[((Unkstruct_80159698_2 *)a0)->unk15]();
}

s32 func_8017CA8C(s32 a0) {
    func_8017CD88();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CAD0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




void func_8017CAF4(void *a0) {

    D_80185FA8[((Unkstruct_80159698_2 *)a0)->unk15]();
}

s32 func_8017CB30(s32 a0) {
    func_8017CDB0();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CB70
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CBEC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_8017CC0C(void *a0) {

    D_80185FB4[((Unkstruct_80159698_2 *)a0)->unk15]();
}

#define SHARED_FN func_8017CC48
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN




void func_8017CCBC(void *a0) {

    D_80185FC0[((Unkstruct_80159698_2 *)a0)->unk15]();
}


#define SHARED_FN func_8017CCF8
#include "../shared/ov/cls_eb4731f85540.h"
#undef SHARED_FN

void func_8017CD88(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185FCC, 0x1000000);
}

void func_8017CDB0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185FD8, 0x1000000);
}


#include "common.h"

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s16 D_80126960;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern Blk8 D_801274F0;

void func_8017CDD8(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0xC00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x32;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017CF0C, 0);
    *(Blk8 *)&D_801274E8 = *(Blk8 *)&guess_g_CameraFollowPos;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017CF0C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    *(Blk8 *)&D_801274E8 = D_801274F0;
    guess_g_MainCameraPitchTarget = D_801269E8;
    D_80126960 = D_801269E8;
    guess_g_MainCameraYawTarget = D_801269EA;
    D_80126962 = D_801269EA;
}




#define SHARED_FN func_8017CF0C
#define SHARED_SLOT D_80185FEC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* 8 bytes, align 1 -> both copies lower through gcc-2.7.2's UNALIGNED
   lwl/lwr + swl/swr pair (cookbook §48-C2 / §160a).  Struct assignment, not
   memcpy: this TU declares `extern void *memcpy(...)` (and an asm-labelled
   `memcpy` at :656), which turns a memcpy call into a real CALL at TU scope
   (see the TU's own note at :5134).  Uniquely named so engine_types.h's
   file-scope `Blk8` typedef is not redefined (C89 rejects a duplicate). */

/* §37 asm-label alias: the destination TU already carries `extern Blk8 D_801274F0;`
   at file scope, so a second file-scope decl of that identifier at another type
   would be a hard error.  Same symbol, own C name. */
extern u8 D_801274F0_8017CF48[8] __asm__("D_801274F0");

void func_8017CF48(s32 a0) {
    s32 tp;
    register s32 base __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-const-addr
    void *ap;
    s16 buf[4];
    s32 flag, t;
    s32 t0, t1, u1, u2;

    *(Blk8_8017CF48 *)buf = *(Blk8_8017CF48 *)&guess_g_CameraFollowPos;
    if (buf[2] < 0x101) goto B;
    if (buf[0] < -0x740) buf[0] = -0x740;
    if (buf[0] < 0xA41) { flag = 0; goto L00C; }
    buf[0] = 0xA40;
    flag = 0;
    goto L00C;
B:
    if (buf[0] < -0x640) buf[0] = -0x640;
    if (buf[0] < 0x581) { flag = 0; goto L00C; }
    buf[0] = 0x580;
    flag = 0;
L00C:
    ap = buf;
    __asm__("" : "=r"(ap) : "0"(ap));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:cse-const-addr
    base = (s32)&D_80185FF0;
    if (func_8017D418((s16 *)ap, (s16 *)base)) goto L164;
    if (func_8017D418(buf, (s16 *)(base + 0x10))) { func_8017D51C((s32 *)a0, (s32 *)buf, (s32 *)(base + 0x10)); flag = 1; goto L174; }
    if (func_8017D418(buf, (s16 *)(base + 0x20))) { func_8017D474(a0, (s32)buf, base + 0x20); flag = 1; goto L174; }
    if (func_8017D418(buf, (s16 *)(base + 0x30))) { func_8017D51C((s32 *)a0, (s32 *)buf, (s32 *)(base + 0x30)); flag = 1; goto L174; }
    if (func_8017D418(buf, (s16 *)(base + 0x40))) { func_8017D4C8(a0, (s32)buf, base + 0x40); flag = 1; goto L174; }
    if (func_8017D418(buf, (s16 *)(base + 0x50))) { func_8017D4C8(a0, (s32)buf, base + 0x50); flag = 1; goto L174; }
    if (func_8017D418(buf, (s16 *)(base + 0x60))) { func_8017D474(a0, (s32)buf, base + 0x60); flag = 1; goto L174; }
    if (func_8017D418(buf, (s16 *)(base + 0x70))) { func_8017D51C((s32 *)a0, (s32 *)buf, (s32 *)(base + 0x70)); flag = 1; goto L174; }
    ap = buf;
    __asm__("" : "=r"(ap) : "0"(ap));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:cse-const-addr
    base = base + 0x80;
    if (func_8017D418((s16 *)ap, (s16 *)base)) goto L164;
    goto L174;
L164:
    func_8017D4C8(a0, (s32)buf, base);
    flag = 1;
L174:
    t = flag;
    if (t == 0) goto LAB;
    t = func_80012DBC(((Unkstruct_80126948 *)a0)->unk18.s, CAST_SIGN(s16, a0, 0xA0), 0xA, 1);
    ((Unkstruct_80126948 *)a0)->unk20.s = t;
    ((Unkstruct_80126948 *)a0)->unk18.s = t;
    ((Unkstruct_80126948 *)a0)->unk1A.s = ((Unkstruct_80126948 *)a0)->unk22.s = func_80012DBC(((Unkstruct_80126948 *)a0)->unk1A.s, CAST_SIGN(s16, a0, 0xA2), 0xA, 1);
    goto LEND;
LAB:
    t = func_80012ABC(((Unkstruct_80126948 *)a0)->unk18.s, CAST_SIGN(s16, a0, 0xA0), 0xA);
    ((Unkstruct_80126948 *)a0)->unk20.s = t;
    ((Unkstruct_80126948 *)a0)->unk18.s = t;
    ((Unkstruct_80126948 *)a0)->unk1A.s = ((Unkstruct_80126948 *)a0)->unk22.s = func_80012ABC(((Unkstruct_80126948 *)a0)->unk1A.s, CAST_SIGN(s16, a0, 0xA2), 0xA);
LEND:
    tp = (s32)D_801274F0_8017CF48;
    __asm__("" : "=r"(tp) : "0"(tp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:cse-const-addr
    *(Blk8_8017CF48 *)tp = *(Blk8_8017CF48 *)buf;
    t0 = func_80012F74(*(s16 *)(tp - 8), buf[0], 4, 1);
    u1 = buf[1];
    *(s16 *)(tp - 8) = t0;
    t1 = func_80012F74(*(s16 *)(tp - 6), u1, 4, 1);
    u2 = buf[2];
    *(s16 *)(tp - 6) = t1;
    *(s16 *)(tp - 4) = func_80012F74(*(s16 *)(tp - 4), u2, 4, 1);
    func_8017D280(a0, (s16 *)(tp - 8));
}





// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D280
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#define SHARED_FN func_8017D418
#include "../shared/ov/cls_33064d2e7e6a.h"
#undef SHARED_FN


void func_8017D474(s32 a0, s32 a1, s32 a2) {
    ((Unkstruct_80126948 *)a0)->unkA0.u = *(u16 *)(a2 + 8);
    ((Unkstruct_80126948 *)a0)->unkA2.u = *(u16 *)(a2 + 0xA);
    ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = *(s32 *)(a2 + 0xC);
    {
        s32 y = *(s16 *)(a2 + 2);
        s32 x = *(s16 *)(a2 + 0);
        s32 frame_pad[1];
        (void)&frame_pad;
        *(s16 *)(a1 + 0) = x + (y - x) / 2;
    }
}


void func_8017D4C8(s32 a0, s32 a1, s32 a2) {
    ((Unkstruct_80126948 *)a0)->unkA0.u = *(u16 *)(a2 + 8);
    ((Unkstruct_80126948 *)a0)->unkA2.u = *(u16 *)(a2 + 0xA);
    ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = *(s32 *)(a2 + 0xC);
    {
        s32 y = *(s16 *)(a2 + 6);
        s32 x = *(s16 *)(a2 + 4);
        s32 frame_pad[1];
        (void)&frame_pad;
        *(s16 *)(a1 + 4) = x + (y - x) / 2;
    }
}


void func_8017D51C(s32 *a0, s32 *a1, s32 *a2) {
    ((Unkstruct_80126948 *)a0)->unkA0.u = *(u16 *)((s32)a2 + 0x8);
    ((Unkstruct_80126948 *)a0)->unkA2.u = *(u16 *)((s32)a2 + 0xA);
    ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = *(s32 *)((s32)a2 + 0xC);
}




#define SHARED_FN func_8017D540
#define SHARED_SLOT D_801860C0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN






s32 func_8017D57C(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}

void func_8017D5C4(void *a0) {
    s32 s1;
    s32 v0;
    s32 ad;
    s32 t;

    s1 = guess_GetStoryProgress();
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, 0);
    ad = (s32)&D_801860B0;
    ((Unkstruct_801202A0 *)a0)->unk58 = ad;
    t = CAST_SIGN(u16, (s32)a0, 0x2);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x80;
    ((Unkstruct_801202A0 *)a0)->unk2 = t + 1;

    if (s1 >= 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017D57C(a0, (s32 *)D_801860A0);
    } else if (s1 >= 0x258) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017D57C(a0, (s32 *)D_80186090);
    } else if (s1 >= 0xC8) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017D57C(a0, (s32 *)D_80186080);
    }
}


#define SHARED_FN func_8017D690
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

void func_8017D698(s32 a0) {
    s32 r;
    s32 v1;

    if (CAST_SIGN(u16, a0, 0x2) == 0) {
        r = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        ((void (*)(s32))func_8001C2C4)(r);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x40;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
        v1 = ((Unkstruct_801202A0 *)a0)->unk70 << 4;
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801860C8 + v1;
    }
}



#define SHARED_FN func_8017D728
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN




void func_8017D730(void *a0) {

    D_8018614C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   engData_8017EF34    : TU declares `extern Unkstruct_80185680_2 engData_8017EF34[];` (block scope, L3467).
 *                   Conformed; `(s32)engData_8017EF34` == `(s32)&engData_8017EF34`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_801860E8, func_8017D878, func_8017D76C : no other
 *                   declaration anywhere in the TU (func_8017D878 / func_8017D76C
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017D76C(s32 a0) {

    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801860E8)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_8017D878);
    }
}


#define SHARED_FN func_8017D7D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017D7D8(s32 a0) {
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unk70 != 0) {
        func_80178CBC(a0, (s32)D_80186134);
    } else {
        func_80178CBC(s0, (s32)&D_8018611C);
    }
    ((Unkstruct_801202A0 *)s0)->unk2 = 3;
}

#define SHARED_FN func_8017D838
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN


/* func_8017D878 -- verbatim-asm bank (cookbook §265, file-scope form).
   Recovered semantics: takes the actor pointer in $a0. Reads the word at +100,
   passes it to func_8012BD14, and bails with $v0 = 0 when the result is >= 4097.
   Otherwise walks the 96-entry table at guess_g_ObjectTable (stride 268): entries whose
   halfword at +0 equals 548 are probed with func_8012BC60(actor+4, entry+4);
   a result below 4096 also bails with $v0 = 0. On success: stores 2 into the
   halfword at +2 of the object the word at +100 points to, calls func_80178BF8
   with no arguments, and returns the ADDRESS of func_80172710 in $v0. */

#include "common.h"

struct Vec;

extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D1)

s32 func_8017D878(s32 arg0)
{
    u8 *p;
    s32 i;
    s32 v1;

    if (((s32 (*)(s32))func_8012BD14)(*(s32 *)(arg0 + 0x64)) >= 0x1001) {
        return 0;
    }
    for (i = 0, p = guess_g_ObjectTable; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p == 0x224) {
            if (((s32 (*)(s32, s32))func_8012BC60)(arg0 + 4, (s32)(p + 4)) < 0x1000) {
                return 0;
            }
        }
    }
    v1 = *(s32 *)(arg0 + 0x64);
    *(s16 *)(v1 + 2) = 2;
    /* zero-arg call: target jal carries no argument setup */
    ((void (*)())func_80178BF8)();
    return (s32)func_80172710;
}

void func_8017D92C(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 v1;
    u32 (*func_ptr)(void);

    v0 = ((Unkstruct_801202A0 *)s0)->unk2;
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_8019208C[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk20.val;
    v1 = ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u;
    v1 = v1 | 0x10;
    ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u = v1;

    v0 = func_8012C044(a0);
    v1 = 1;
    if (v0 != v1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_107_8017D92C.unk102 = (v0 = 1);
    ((void (*)(s32))func_8017EEA8)(a0);
}

void func_8017D9B8(s32 a0) {
    if (guess_InitActorModel(a0, (s32)&D_80191F80) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80191FB4;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0xFFFBDFD9;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_8017D92C.unk100 = 0x1000;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
        func_80143970(a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}

    void func_8017DA34(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_80196C28);
    }

// @class: straight-derive
// @unstuck(P36): none — MATCH (52 ins) on iteration 1, confirmed by rtu_match.
//
// Two things that could have been mis-read off the target asm:
//
// 1. RELOAD_CSE DELETES A REDUNDANT ARG MOVE — do not read "no arg setup" as
//    "zero-arg call". `jal guess_DistSqToPlayer` at 0x80184C7C has a bare `nop` delay
//    slot and NO `addu $a0,$s0,$zero` before it, which looks like `f()`. It is
//    `f(a0)`: the incoming param is still live in $a0 in that fall-through
//    block, so gcc-2.7.2's reload_cse_regs (reload1.c) deletes the redundant
//    `move $a0,$s0`. The SAME move survives at .L80184CD0 (0x80184CD0) because
//    reload_cse's value tracking resets at a CODE_LABEL. So: an arg move that
//    is present on the labelled arm and absent on the fall-through arm is ONE
//    source-level call shape, not two.
//
// 2. `lui $v1,1 / slt $v1,$v1,$v0` is `ret <= 0x10000`, not `ret < 0x10001`.
//    gcc lowers `a <= C` to `!(C < a)` and puts the CONSTANT in the first slt
//    operand; writing `< 0x10001` would have materialised 0x10001 instead.
//
// Statement order in the then-arm is the Ghidra order (0x1C store, then the
// 0x34 increment): memrefs_conflict_p disambiguates `+0x1C`/4 from `+0x34`/2
// off the same base, so sched2 legally hoists the `lhu 0x34` above the `sw`
// to cover its load delay — which is exactly the target's interleave.
void func_8017DA64(s32 a0) {

    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if (guess_DistSqToPlayer(a0) <= 0x10000) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_80193CE4);
            guess_StartActorSequence(a0, (void *)&(*(u8 *)D_80196E10));
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
        }
    } else {
        v = guess_TurnStepToTarget(a0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (guess_TickWaitTimer(a0) != 0 || v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        }
    }
}

void func_8017DB34(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    guess_StartActorSequence(a0, (void *)&(*(u8 *)D_80196E10));
    ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 17 + 0x28;
    *(u16 *)(a0 + 0x52) = 0;
}

#define SHARED_FN func_8017DBA8
#include "../shared/ov/cls_4242396421c0.h"
#undef SHARED_FN

void func_8017DBDC(a0)
void *a0;
{
    s32 r;
    s32 rem;
    s32 h;
    s32 val;
    unsigned char *p;
    s32 pad[4];

    r = rand();
    p = &guess_g_PlayerRecord;
    rem = r % 1024;
    h = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    if (rand() & 1) {
        val = h + rem;
    } else {
        val = h - rem;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0 = val;
    guess_ClearVelocityAndSetGravity((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)D_80196F00);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x96;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0;
    if (p[0x36] == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
    }
}


void func_8017DCA0(s32 arg0) {
    if (func_8012BD3C(arg0, 0x400, 0x20000) == 1) {
        if (guess_DistSqToPlayer(arg0) < 0x3001) {
            ((Unkstruct_801202A0 *)arg0)->unk2 = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(arg0, 8);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u +=
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12),
                          ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
    }
    guess_SetForwardVelocity(arg0, ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
    func_8017ED6C(arg0, 0);
    if ((func_8017EB70(arg0) != 0) && (guess_TickWaitTimer(arg0) != 0)) {
        func_8017EAC8(arg0);
    }
}

void func_8017DD78(s32 arg0) {
    if (func_8012BDBC(arg0, 0x400) == 1) {
        if (guess_DistSqToPlayer(arg0) < 0x3001) {
            ((Unkstruct_801202A0 *)arg0)->unk2 = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(arg0, 4);
        guess_SetForwardVelocity(arg0, ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        func_8017ED6C(arg0, 1);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
        guess_SetForwardVelocity(arg0, ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        func_8017ED6C(arg0, 0);
    }
    func_8017EB70(arg0);
}

void func_8017DE58(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x9;
    guess_StartActorSequence(a0, &D_80196FC0);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    func_8017EB04(a0);
}

void func_8017DEA0(s32 a0) {
    s32 v;
    s32 flags;

    v = guess_TurnStepToTarget(a0, 0xA);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x20) != 0) {
        if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C - 10) < 0xD) {
            func_8017E960(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk1C == 0x16) {
            func_8017E888(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C < 0x10) {
            ((void (*)(s32))func_8017E9CC)(a0);
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (flags & 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFFE;
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        } else if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFEF;
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        } else if (func_8012BD3C(a0, 0x400, 0x4000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            func_8017EB04(a0);
        }
    }
}



/* func_8017DFC8 — entity state-kick #0xB.
 * Sets the state word at 0x02 to 0xB, hands the entity to the script runner
 * guess_StartActorSequence with table D_80196E10, clears bit 3 of the flag word at 0xDC,
 * then picks the timer at 0x1C: a fixed 30 when bit 6 was set (also clearing
 * bit 6), otherwise rand() % 16 + 15. Finally, if func_8012BD3C(e,0x400,0x8000)
 * returns 0, bit 3 at 0xDC is set again.
 *
 * §71 sibling-first: func_80184D28 (same TU, same D_80196E10 script table) is
 * the same `sh 0x2 / jal guess_StartActorSequence / jal rand / sw 0x1C` skeleton and pins
 * the widths: `sh` at 0x02, `sw` at 0x1C/0xDC, and the s16 store scheduled into
 * the jal delay slot.
 */

void func_8017DFC8(void *a0) {

    s32 flags;
    s32 cleared;
    s32 timer;

    ((Unkstruct_801202A0 *)a0)->unk2 = 0xB;
    guess_StartActorSequence((s32)a0, D_80196E10);
    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    cleared = flags & ~8;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared;
    if (flags & 0x40) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared & ~0x40;
        timer = 30;
    } else {
        timer = rand() % 16 + 15;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C = timer;
    if (func_8012BD3C((s32)a0, 0x400, 0x8000) == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 8;
    }
}


void func_8017E080(s32 a0) {
    s32 v;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 8) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x44;
    } else {
        v = guess_TurnStepToTarget(a0, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
            return;
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 5;
    }
}

void func_8017E110(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x10;
    func_8017E888(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0xA;
}

    void func_8017E154(s32 arg0) {
        if (!guess_TickWaitTimer(arg0)) {
            func_8017E9CC(arg0);
        }
    }




#define SHARED_FN func_8017E18C
#include "../shared/ov/cls_3108fa41b0b5.h"
#undef SHARED_FN


#define SHARED_FN func_8017E1B4
#include "../shared/ov/cls_36a2d445f669.h"
#undef SHARED_FN

void func_8017E1E4(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk1C == ((Unkstruct_801202A0 *)arg0)->unk1C / 5 * 5) {
        func_8017E888(arg0);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0xA;
    }
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 != 0) {
        func_8017E9CC(arg0);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 -= 1;
    }
}

void func_8017E270(s32 param_1) {
    u16 arr[3];
    s32 temp;

    temp = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    if (*(s32 *)(temp + 0x24) == (s32)&D_80193CF4) {
        func_8001C924(temp, &D_80193CE4);
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x18;
    ((Unkstruct_801202A0 *)param_1)->blkDC.w[0] &= ~0x10;
    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E == 0x23) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E == 0x24) {
        arr[0] = 0;
        arr[1] = 0x10;
        arr[2] = 0;
        func_801823FC(param_1, arr, 0);
    }
}

void func_8017E328(s32 a0) {
    s32 v1;
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk1C -= 1;
    if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x40;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        if (CAST_SIGN(s16, v1, 0x18) >= 0x1800) {
            CAST_WIDTH(u16, v1, 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1800;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C == 0xE) {
        func_8017E888(a0);
        v0 = 0xA;
    } else {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 == 0) {
            return;
        }
        func_8017E9CC(a0);
        v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 - 1;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = v0;
}


void func_8017E418(s32 arg0, s32 arg1) {
    s32 t;

    arg1 = arg0;
    t = ((Unkstruct_801202A0 *)arg1)->unkAA;
    ((Unkstruct_801202A0 *)arg1)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)arg1)->unk98 = 0;
    ((Unkstruct_801202A0 *)arg1)->unk1C = 0;
    if (t == 0) {
        s32 p = ((Unkstruct_801202A0 *)arg1)->unk20.val;
        s32 v = ((Unkstruct_801202A0 *)arg1)->blkDC.f.unkDC.val;
        s32 u = *(u16 *)(p + 0x18);
        ((Unkstruct_801202A0 *)arg1)->blkDC.f.unkDC.val = v & ~0x80;
        ((Unkstruct_801202A0 *)arg1)->extD.kSC03_107_8017D92C.unk100 = u;
    } else {
        s32 p = ((Unkstruct_801202A0 *)arg1)->unk20.val;
        s32 v = ((Unkstruct_801202A0 *)arg1)->blkDC.f.unkDC.val;
        s32 u = *(u16 *)(p + 0x18);
        ((Unkstruct_801202A0 *)arg1)->blkDC.f.unkDC.val = v | 0x80;
        ((Unkstruct_801202A0 *)arg1)->extD.kSC03_107_8017D92C.unk104 = u;
    }
}



// @class: structural (STRENGTH/mflo!=lw -> MATCH)
// @unstuck(P36): none - MATCH (41 ins), match_one + rtu_match.
// Three levers, in the order they mattered:
//  1) The `mult` sitting in BOTH branch arms is a dbr DELAY-SLOT STEAL from the
//     join block, not two multiplies in the source. The C selects the
//     MULTIPLICAND in the arms (`m`), and multiplies ONCE after the join.
//     That also makes the product a LOCAL allocno, so local-alloc coalesces
//     expand_divmod's `copy_to_mode_reg` temp away -> no `move v0,a0`, and the
//     bgez/addiu/shift all run in-place on $v0 (this was the whole 8-22 residual).
//  2) `srl` (not `sra`) for the /0x1000: the quotient's ONLY use must be a
//     narrowing store, i.e. hold it in an `s16 t`. combine's force_to_mode then
//     rewrites ASHIFTRT->LSHIFTRT because the high bits are discarded. Storing
//     `v / 0x1000` inline (2 SImode uses) keeps `sra`.
//  3) `m` must be `s32`, not `s16` - a narrow local costs lhu+sll+sra (loose
//     typing); the s32 local keeps the plain `lh`.
//  4) `p` and `q` are two SEPARATE variables so the reloaded 0x20 pointer lands
//     in $a0 rather than re-using $v1.

void func_8017E470(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk104;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    t = (v * m) / 0x1000;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s <= 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 1;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 1;
    }
}





#define SHARED_FN func_8017E514
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN



// @class: regalloc (WIDTH/li!=addu -> MATCH)
// @unstuck(P36): none — MATCH (58 ins), match_one + rtu_match. PIN-FREE (no register __asm__).
// Three levers, in the order they mattered:
//
//  1) The join block indexes every field off $a0, not $s0: the target COPIES the entity into $a0
//     at the TOP of the join block (`addu $a0,$s0,$zero`) and reads 0x5C/0x5E/0x60/0x62/0x20 off
//     that copy.  A naive `e = param_1;` at the join is deleted — cse.c's make_regs_eqv keeps the
//     PARAMETER as qty_first_reg, so canon_reg rewrites every use of `e` back to param_1 and the
//     copy dies.  Writing the copy at the end of the ARMS instead is worse (2 mismatches worse):
//     gcc hoists it above the inner `if` into the beqz delay slot and the arms then read off $a0.
//
//  2) THE LEVER: make the copy's variable ALSO the 0x20 pointer of the /4 arm.  make_regs_eqv only
//     lets the new pseudo take over the quantity when its live range escapes the cse basic block
//     AND outlives the param's last use.  Reusing `a` in the /4 arm (which sits *after* the join in
//     the insn stream, and whose last mention `sh $v0,0x18($a0)` comes after param_1's last mention
//     `lh $v0,0x100($s0)`) satisfies both clauses at once, so `a` becomes canonical, the copy
//     survives, and the block addresses off it.  The same reuse is what puts `lw $a0,0x20($s0)` /
//     `lh $v1,0x18($a0)` in the /4 arm in the target's register order — two separate locals there
//     give the mirrored $v1/$a0 pair (6 extra mismatches; verified).  The reuse must be paired with
//     the join-top copy: `a` shared but copied in the arm instead makes it a plain global allocno,
//     global.c hands it a callee-saved reg and the function grows an $s1 save/restore (60 ins).
//     A `register s32 a __asm__("$4")` pin also reaches 0 here (canon_reg bails on hard regs), but
//     the pin is unnecessary and would trip the §42e/§86 pin guard on the ×6 family remap.
//
//  3) Tail statement order is 0x5C, 0x60, 0x62, 0x5E — the 0x5E store must be LAST.  sched2 works
//     the ready list LIFO, so a 0x5E written third floats to the front of the block as
//     `li $v0,1 / sh $v0,0x5E` and steals $v0 from the 0x5C load-modify-store (9 mismatches).
//     Written last it sinks past `lhu $v0,0x12($v1)`, reuses the now-dead $v1 for its constant and
//     lands where the target has it.  (All 24 orderings byte-swept: only 5C-60-62-5E and
//     60-5C-62-5E reach 0.)
//
//  Widths: 0x100 is read at TWO widths on purpose — `u16` in the flag arm (target `lhu`) and `s16`
//  in the /4 arm (target `lh`); combine folds the extend into the load, so the cast at the use site
//  picks the opcode.  Ditto `|= 1` on the s16 0x5C field giving `lhu`.  §3-T4: both `beqz`es mean
//  the NON-zero arm falls through, i.e. `guess_TickWaitTimer(..) != 0` and `flags & 0x80` are the
//  fall-through arms (Ghidra's seed for this address was a different function entirely).

void func_8017E524(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 0x80) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            CAST_WIDTH(s16, p, 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x80;
        } else {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            h = CAST_SIGN(u16, param_1, 0x100);
            CAST_WIDTH(s16, p, 0x1C) = h;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = h;
        }
        a = param_1;
        *(s16 *)(a + 0x5C) |= 1;
        *(s16 *)(a + 0x60) = 0;
        q = *(s32 *)(a + 0x20);
        *(s16 *)(a + 0x62) = *(u16 *)(q + 0x12) + 0x800;
        *(s16 *)(a + 0x5E) = 1;
        ((void (*)(s32, s32))func_80131E00)(a, 1);
    } else {
        a = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        x = *(s16 *)(a + 0x18);
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100 - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}

void func_8017E60C(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x37;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_80195694);
    guess_StartActorSequence(param_1, &D_801972F8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
}


#include "common.h"

void func_8017E668(s32 a0) {
    s32 v0;
    u16 v2;

    // Check if *(s32*)(a0 + 0x1C) < 0x11
    if (((Unkstruct_801202A0 *)a0)->unk1C < 0x11) {
        s32 mask;
        s32 ptr;
        s32 val;

        mask = 0x80000000;
        ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;  // Load pointer from a0+0x20
        val = CAST_WIDTH(s32, ptr, 0x4);  // Load value from pointer+4
        val ^= mask;               // XOR with mask
        CAST_WIDTH(s32, ptr, 0x4) = val;  // Store back
    }

    // Call guess_TickWaitTimer and check result
    v0 = guess_TickWaitTimer(a0);
    if (v0 != 0) {
        // Load and mask guess_g_FrameCounter
        v2 = guess_g_FrameCounter & 0x1F;
        if (v2 == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_8017EEA8)(a0);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (52 ins), iteration 1. Keys: (1) §3-T4 — Ghidra inverted the arms; the
//   target's `beqz $v0,.L8018589C` means the (flags&2)!=0 arm FALLS THROUGH, so write
//   `if (*(s32*)(p+0xDC) & 2) {A} else {B}`; (2) the 0x5C zero-store is unconditional (it sits in
//   the beqz delay slot), so it is the FIRST statement, above the if; (3) both `*(s32*)(p+0x20)`
//   reads in arm A are written as separate expressions — the intervening `sh` to 0x10 blocks CSE,
//   which is why the target reloads 0x20 twice; (4) the tail compare is `iVar1 <= 0x8FFF`, NOT
//   Ghidra's `< 0x9000`: 0x9000 does not fit the signed 16-bit `slti` immediate, so gcc
//   materialises the bound with `ori $v1,$zero,0x8FFF` and emits the operand-reversed
//   `slt $v1,$v1,$v0` + `bnez` over the 0x51F assignment (write the constant as 0x8FFF).

void func_8017E6F0(s32 param_1) {

    s32 iVar1;
    s32 uVar2;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 2) {
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x2D;
        guess_StartActorSequence(param_1, &D_801973D8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62 + 0x800) & 0xFFF;
        *(s16 *)(param_1 + 0x52) = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x37;
        func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_80195694);
        guess_StartActorSequence(param_1, &D_801972F8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    }
    iVar1 = guess_DistSqToPlayer(param_1);
    uVar2 = 0x520;
    if (iVar1 <= 0x8FFF) {
        uVar2 = 0x51F;
    }
    guess_RequestSound(uVar2, 0);
}

void func_8017E7C0(s32 a0)
{
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x2) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x15) {
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            *(s16 *)(p + 0x10) = *(u16 *)(p + 0x10) - 0x1E;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C < 0x11) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) ^= 0x80000000;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        if ((guess_g_FrameCounter & 0x1F) == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_8017EEA8)(a0);
    }
}

#define SHARED_FN func_8017E888
#include "../shared/ov/cls_e25412c649dc.h"
#undef SHARED_FN

s32 func_8017E960(s32 param_1) {
    s32 v0;
    s32 v1;

    if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 1) != 0) {
        return 0;
    }
    v0 = func_8012D5E4(param_1, (s32)&D_801920BC, (s32)&D_801920BC + 8, 0x13);
    if (v0 != 1) {
        return 0;
    }
    v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    v1 = v1 | 1;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = v1;
    return 1;
}

/* §200 ALIAS ESCAPE (S56). The asm PROVES an s32 return -- every exit path writes $v0
 * (addu $v0,$zero,$zero at 0x80182828/0x8018283C/0x80182858; addiu $v0,$zero,1 at
 * 0x801828E8) -- but this TU already declares the symbol `void` at three sites, two of
 * them file-scope, with live callers. Only the LINK name has to agree: define the body
 * under a private C name carrying the real assembler name, and the existing void decls
 * stay valid for the callers. Same idiom as `extern void aF80137030(...) __asm__(...)`
 * already in ov_SC03_099/ov_SC06_008, applied to a DEFINITION rather than a decl. */

s32 func_8017E9CC(s32 a0)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s16 diff[3];
    s16 pointA[3];
    s32 flags;

    if (CAST_WIDTH(u16, a0, 0x5E) == 0x1E) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x10) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2401) {
        pointA[0] = guess_g_PlayerPosX;
        pointA[1] = guess_g_PlayerPosY;
        pointA[2] = guess_g_PlayerPosZ;

        diff[0] = pointA[0] - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        diff[1] = pointA[1] - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        diff[2] = pointA[2] - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

        VectorNormalSS(diff, diff);

        pointA[1] -= 0x20;
        guess_SetPlayerHit(1, 0x2001, 0, 0, (s32)pointA, (s32)diff);

        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        flags |= 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_8017EAC8
#include "../shared/ov/cls_04438baedb1f.h"
#undef SHARED_FN

void func_8017EB04(s32 a0) {
    if (func_8014CB1C() != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
    } else {
        if ((rand() & 1) != 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x20;
        }
    }
}


/* func_8017EB70 (ov_SC03_107 / jr_801789AC) — 127 ins, match_one MATCH.
 *
 * "Chase/push-away" AI tick: read the actor's state word, bail on states 2 / 0x1A,
 * clamp two fields, then walk the 0x60-entry entity table at guess_g_ObjectTable (stride
 * 0x10C) looking for a nearby live neighbour and try to step this actor to a point
 * 0x61 units away from it (func_8012CEB0 is the collision/move probe).
 *
 * Provenance (cookbook §160g sibling search): the INNER half is the already-banked
 * func_8017E404 in src/ov_SC02_000/ov_SC02_000_jr_8017AE2C.c:4538 — same
 * ratan2->func_8012B0B4->`d = *(s32*)&buf`->out.vx/out.vz packed-offset idiom, same
 * SVEC in/out/buf stack order.  The OUTER counted walk is the in-TU banked
 * func_801822E4 (same file, :7772): `p = guess_g_ObjectTable; for (i=0;i<0x60;i++)`.
 *
 * Three non-obvious levers, in the order the gate found them:
 *
 * 1. `lose:` INSIDE the 0x1A arm (cookbook §162g).  The target's `beqz $v0,
 *    .L8017EBDC` at 0x8017ECFC is a BACKWARD branch into a block emitted between the
 *    0x1A arm and the 0x2000 test.  Per §162g cross-jumping only ever emits FORWARD
 *    merges, so this edge can only be a source-level `goto`.  Putting the label
 *    after the arm's `return 0;` (C permits a goto into a block) reproduces the
 *    block order with zero extra jumps — no `if (0) {}` wrapper, no jump threading
 *    needed.
 *
 * 2. `bp` exists only to create a MOVABLE (cookbook §162e2).  `&buf` passed straight
 *    to func_8012B0B4 is expanded into the arg register in place, so scan_loop has
 *    nothing to hoist: the draft was 124 ins with only $s0-$s5 and no
 *    `addiu $s6,$sp,0x20` preheader hoist.  Naming it forces a pseudo, which becomes
 *    the second movable (after `arg0 + 4`), lands in $s6, and the preheader order
 *    falls out as body order: $s0, $s4, $s5, $s6, then the +0xE giv $s2.  (&in/&out
 *    stay unnamed — the target keeps THOSE inline as `addiu $a0,$sp,0x10` /
 *    `addiu $a1,$sp,0x18`.)   -3 ins -> 0.
 *
 * 3. `i++, p += 0x10C` in the FOR-INCREMENT, not `p += 0x10C;` as the last body
 *    statement.  The +0xE giv's increment is emitted adjacent to its biv ($s0), so
 *    body-tail `p += ...` gives [$s2++, $s4++] and the comma form gives the target's
 *    [$s4++, $s2++].  Last 2 mismatched instructions.
 *
 * INTEGRATION (§161c): every extern below except func_8017EEA8 is ALREADY declared
 * at file scope in src/ov_SC03_107/ov_SC03_107_jr_801789AC.c, identically —
 * guess_g_ObjectTable :338, func_8012ADE4 :349, func_8012B0B4 :361, func_8012B6D4 :382,
 * func_8012BC60 :397, func_8012CBA4 :452, func_8012CEB0 :458, func_80131E00 :562.
 * The whole extern block may be dropped on banking.  func_8012CBA4 is declared
 * `void` there and func_8012BC60/func_80131E00 take struct pointers, so all three
 * are reached through call-site function-pointer casts (codegen-neutral, §17a-1) —
 * verified MATCH both with those casts against loose `()` decls and against the TU's
 * exact struct-typed prototypes.  func_8017EEA8 has no decl in the TU (it is
 * INCLUDE_ASM at :6456), so its extern must be kept.  SVEC_EB70 is a fresh tag —
 * no collision in the TU.
 */
#include "common.h"


struct Vec;

s32 func_8017EB70(s32 arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    SVEC_EB70 in;
    SVEC_EB70 out;
    SVEC_EB70 buf;
    s32 v;
    s32 d;
    s32 i;
    u8 *p;
    u16 px, pz;
    unsigned int *bp;

    v = ((s32 (*)(s32))func_8012CBA4)(arg0);
    if ((v & 0xFF) == 2) {
        ((void (*)(s32, s32))func_80131E00)(arg0, 0x12);
        return 0;
    }
    if ((v & 0xFF) == 0x1A) {
        func_8017EEA8((void *)arg0);
        return 0;
    lose:
        func_8012ADE4((u8 *)arg0);
        return 1;
    }
    if ((v & 0x2000) == 0) {
        func_8012ADE4((u8 *)arg0);
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x40;
    if (((Unkstruct_801202A0 *)arg0)->unk14.val > 0xFFFFF) {
        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0x100000;
    }
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0 && ((Unkstruct_801202A0 *)p)->unk58 != 0 && arg0 != (s32)p) {
            if (((s32 (*)(s32, s32))func_8012BC60)(arg0 + 4, (s32)(p + 4)) < 0x2400) {
                bp = (unsigned int *)&buf;
                func_8012B0B4(bp,
                              func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(p + 4)), 0x61);
                d = *(s32 *)&buf;
                px = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                out.vx = px;
                out.vy = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                pz = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                out.vz = pz;
                out.vx = px + d;
                out.vz = pz + (d >> 16);
                in.vx = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A;
                in.vy = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E;
                in.vz = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42;
                if ((func_8012CEB0(&in, &out, 0) & 0x2000) == 0) {
                    goto lose;
                }
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out.vx;
                ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out.vy;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out.vz;
                break;
            }
        }
    }
    return 1;
}

s32 func_8017ED6C(s32 a0, s32 a1) {
    s32 sp10[3];
    s32 sp20[3];
    s16 buf[8];

    sp20[1] = 0;
    sp20[0] = 0;
    sp20[2] = 0xFFF80000;

    ApplyMatrixLV(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)sp20, (s32)sp10);

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42;

    sp10[0] = sp10[0] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk44;
    sp10[1] = sp10[1] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;
    sp10[2] = sp10[2] + ((Unkstruct_801202A0 *)a0)->unk4C;

    sp10[0] = sp10[0] + CAST_WIDTH(s32, a0, 0x4);
    sp10[1] = sp10[1] + CAST_WIDTH(s32, a0, 0x8);
    sp10[2] = sp10[2] + CAST_WIDTH(s32, a0, 0xC);

    buf[4] = *(u16 *)((s32)sp10 + 0x2);
    buf[5] = *(u16 *)((s32)sp10 + 0x6);
    buf[6] = *(u16 *)((s32)sp10 + 0xA);

    func_8012CEB0(&buf[0], &buf[4], 0);

    if (CAST_SIGN(s16, a0, 0xA) > *(s16 *)&buf[5]) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFF80000 - (a1 << 19);
        return 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFFE0000 - (a1 << 17);
        return 0;
    }
}


#include "common.h"

#define SHARED_FN func_8017EEA8
#include "../shared/ov/cls_7d23846950fc.h"
#undef SHARED_FN

void func_8017EF3C(void *a0v)
{

    s32 e;
    s32 r;
    s32 o;
    s32 cc;
    s32 sv;
    u8 *p;
    u8 *q;

    e = (s32)a0v;

    switch (*(s16 *)(e + 0x70)) {
    case 0:
        if (guess_InitActorModel(e, (s32)D_801973F8) == 0) {
            return;
        }
        *(u8 *)(e + 0xC0) = 1;
        *(s32 *)(e + 0xB4) = -1;
        *(s32 *)(e + 0xBC) = (s32)D_801974CC;
        guess_StartActorSequence(e, D_80198828);
        *(s16 *)(e + 0x2) = 1;
        *(s16 *)(e + 0x34) = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_80197498);
        *(s32 *)(e + 0xCC) = (s32)(D_8019BA48 + *(s16 *)(e + 0xFC) * 8);
        o = (s32)guess_SpawnActor(0x1EA, 1, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = *(u16 *)(e + 0x36);
        }
        return;

    case 1:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019742C);
        guess_StartActorSequence(e, D_80197438);
        *(s16 *)(e + 0x2) = 2;
        *(s16 *)(e + 0x5C) = 0x810;
        *(s32 *)(e + 0x58) = (s32)D_80197440 | 0x40000000 | 0x20000000;
        *(s32 *)(e + 0xD0) = (s32)D_80197450;
        *(u16 *)(e + 0xE) = *(u16 *)(e + 0xE) + D_80197454;
        cc = *(s32 *)(*(s32 *)(e + 0x64) + 0xCC);
        *(u16 *)(*(s32 *)(e + 0x20) + 0x2C) = *(u16 *)(*(s32 *)(e + 0x20) + 0x2C) | 0x80;
        *(s32 *)(*(s32 *)(e + 0x20) + 0x80) = cc;
        *(s32 *)(e + 0xCC) = cc;
        o = (s32)guess_SpawnActor(0x1EA, 2, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = *(u16 *)(e + 0x36);
        }
        return;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_80197458);
        guess_StartActorSequence(e, D_80197464);
        *(s16 *)(e + 0x2) = 0xF;
        *(s16 *)(e + 0x5C) = 0x810;
        *(s32 *)(e + 0x58) = (s32)D_8019746C | 0x40000000 | 0x20000000;
        *(s32 *)(e + 0xD0) = (s32)D_80197490;
        *(u16 *)(e + 0xE) = *(u16 *)(e + 0xE) + D_80197494;
        return;

    case 7:
        if (guess_InitActorModel(e, (s32)D_801973F8) == 0) {
            return;
        }
        p = &D_8019BA89;
        q = p - 1;
        D_8019BA8A = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_8019BA8A = 0;
        D_8019BA8C = 0;
        guess_BuildCircle12Points(q, 0x20);
        *(u8 *)(e + 0xC0) = 1;
        *(s32 *)(e + 0xB4) = -1;
        *(s32 *)(e + 0xBC) = (s32)D_801974CC;
        guess_StartActorSequence(e, D_80198828);
        *(s16 *)(e + 0x2) = 8;
        *(s16 *)(e + 0x34) = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = *(s16 *)(e + 0xFC);
        *(s16 *)(e + 0xFC) = 0;
        *(s32 *)(e + 0xCC) = (s32)(D_8019BA48 + sv * 8);
        o = (s32)guess_SpawnActor(0x1EA, 8, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = *(u16 *)(e + 0x36);
        }
        return;

    case 8:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019742C);
        guess_StartActorSequence(e, D_80197438);
        *(s16 *)(e + 0x2) = 2;
        *(s16 *)(e + 0x5C) = 0x810;
        *(s32 *)(e + 0x58) = (s32)D_80197440 | 0x40000000 | 0x20000000;
        *(s32 *)(e + 0xD0) = (s32)D_80197450;
        *(u16 *)(e + 0xE) = *(u16 *)(e + 0xE) + D_80197454;
        cc = *(s32 *)(*(s32 *)(e + 0x64) + 0xCC);
        *(u16 *)(*(s32 *)(e + 0x20) + 0x2C) = *(u16 *)(*(s32 *)(e + 0x20) + 0x2C) | 0x80;
        *(s32 *)(*(s32 *)(e + 0x20) + 0x80) = cc;
        *(s32 *)(e + 0xCC) = cc;
        o = (s32)guess_SpawnActor(0x1EA, 9, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = *(u16 *)(e + 0x36);
        }
        *(u16 *)(e + 0x106) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x100) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x102) = rand() & 0xFFF;
        *(u16 *)(e + 0x104) = rand() & 0xFFF;
        return;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_80197458);
        guess_StartActorSequence(e, D_80197464);
        *(s16 *)(e + 0x2) = 0xF;
        *(s16 *)(e + 0x5C) = 0x810;
        *(s32 *)(e + 0x58) = (s32)D_8019746C | 0x40000000 | 0x20000000;
        *(s32 *)(e + 0xD0) = (s32)D_80197490;
        *(u16 *)(e + 0xE) = *(u16 *)(e + 0xE) + D_80197494;
        *(u16 *)(e + 0x106) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x100) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x102) = rand() & 0xFFF;
        *(u16 *)(e + 0x104) = rand() & 0xFFF;
        return;

    case 14:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019747C);
        guess_StartActorSequence(e, D_80197488);
        *(s16 *)(e + 0x2) = 0xC;
        *(u16 *)(*(s32 *)(e + 0x20) + 0x10) =
            CAST_NONSTRUCT(u16, *(s32 *)(*(s32 *)(e + 0x64) + 0x20), 0x10);
        *(u16 *)(*(s32 *)(e + 0x20) + 0x12) =
            CAST_NONSTRUCT(u16, *(s32 *)(*(s32 *)(e + 0x64) + 0x20), 0x12);
        *(s32 *)(e + 0x14) = rsin(*(s16 *)(*(s32 *)(e + 0x20) + 0x10)) << 9;
        {
            s32 t1 = rsin(*(s16 *)(*(s32 *)(e + 0x20) + 0x12));
            *(s32 *)(e + 0x10) = -((t1 * rcos(*(s16 *)(*(s32 *)(e + 0x20) + 0x10))) >> 3);
        }
        {
            s32 t2 = rcos(*(s16 *)(*(s32 *)(e + 0x20) + 0x12));
            *(s32 *)(e + 0x18) = -((t2 * rcos(*(s16 *)(*(s32 *)(e + 0x20) + 0x10))) >> 3);
        }
        *(s32 *)(e + 0x10) = (*(s32 *)(e + 0x10) * 2) / 3;
        *(s32 *)(e + 0x1C) = 0x12C;
        *(s32 *)(e + 0x14) = (*(s32 *)(e + 0x14) * 2) / 3;
        *(s32 *)(e + 0x18) = (*(s32 *)(e + 0x18) * 2) / 3;
        return;

    case 15:
        if (guess_InitActorModel(e, (s32)D_801973F8) == 0) {
            return;
        }
        *(u8 *)(e + 0xC0) = 1;
        *(s32 *)(e + 0xB4) = -1;
        *(s32 *)(e + 0xBC) = (s32)D_801974CC;
        guess_StartActorSequence(e, D_80198828);
        *(s16 *)(e + 0x2) = 0xD;
        *(s16 *)(e + 0x34) = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        *(s32 *)(e + 0xCC) = (s32)(D_8019BA48 + *(s16 *)(e + 0xFC) * 8);
        o = (s32)guess_SpawnActor(0x1EA, 0x11, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = *(u16 *)(e + 0x36);
            *(s32 *)(e + 0x6C) = o;
        }
        *(s16 *)(e + 0xFC) = 0xA;
        return;

    case 16:
    case 24:
        *(s16 *)(e + 0x2) = 0xE;
        *(s32 *)(e + 0x1C) = 6;
        return;

    case 17:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019742C);
        guess_StartActorSequence(e, D_80197438);
        *(s16 *)(e + 0x2) = 0x11;
        *(s16 *)(e + 0x5C) = 0x810;
        *(s32 *)(e + 0x58) = (s32)D_80197440 | 0x40000000 | 0x20000000;
        *(s32 *)(e + 0xD0) = (s32)D_80197450;
        *(u16 *)(e + 0xE) = *(u16 *)(e + 0xE) + D_80197454;
        cc = *(s32 *)(*(s32 *)(e + 0x64) + 0xCC);
        *(u16 *)(*(s32 *)(e + 0x20) + 0x2C) = *(u16 *)(*(s32 *)(e + 0x20) + 0x2C) | 0x80;
        *(s32 *)(*(s32 *)(e + 0x20) + 0x80) = cc;
        *(s32 *)(e + 0xCC) = cc;
        o = (s32)guess_SpawnActor(0x1EA, 0x12, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = *(u16 *)(e + 0x36);
            *(s32 *)(e + 0x6C) = o;
        }
        *(u16 *)(e + 0x106) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x100) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x102) = rand() & 0xFFF;
        *(u16 *)(e + 0x104) = rand() & 0xFFF;
        return;

    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        r = ((s32 (*)(void))guess_AllocModelObject)();
        *(s32 *)(e + 0x20) = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_80197458);
        guess_StartActorSequence(e, D_80197464);
        *(s16 *)(e + 0x2) = 0x10;
        *(s16 *)(e + 0x5C) = 0x810;
        *(s32 *)(e + 0x58) = (s32)D_8019746C | 0x40000000 | 0x20000000;
        *(s32 *)(e + 0xD0) = (s32)D_80197490;
        *(u16 *)(e + 0xE) = *(u16 *)(e + 0xE) + D_80197494;
        *(u16 *)(e + 0x106) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x100) = (rand() & 0x1F) + 0x20;
        *(u16 *)(e + 0x102) = rand() & 0xFFF;
        *(u16 *)(e + 0x104) = rand() & 0xFFF;
        return;

    case 25:
        *(s16 *)(e + 0x2) = 0x13;
        return;
    }
}

void func_8017F6E8(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if ((s16)((Unkstruct_801202A0 *)a0)->unk64->unk36 != ((Unkstruct_801202A0 *)a0)->unkFE.h) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70 == 1 || ((Unkstruct_801202A0 *)a0)->unk70 == 8) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    if (((Unkstruct_801202A0 *)a0)->unk64->unk70 < 8) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk108 + 0x40) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) & 0xFFF;

        flag = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) -
               *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        if (flag > 0x800) {
            flag = flag - 0x1000;
        }
        if (flag < -0x800) {
            flag = flag + 0x1000;
        }
        if (flag > 0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u - 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else if (flag < -0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (flag / 16);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            (rsin(CAST_SIGN(s16, a0, 0x108)) >> 6);

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        out[1] = out[1] - 0x40;

        pos[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        pos[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x10;
        pos[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        flag = func_8012CEB0(out, pos, 1);
        if (flag & 0x1000) {
            return;
        }
        if (flag != 0) {
            s32 d;
            s32 t = pos[1] - 0x10;
            d = CAST_SIGN(s16, a0, 0xA) - t;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + (d << 4);

            RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
            gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

            p = CAST_SIGN(s16 *, a0, 0xD0);
            sv[0] = 0;
            sv[1] = 0;
            sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
            RotTransSV(sv, out, &flag);

            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u & 0xFFF;
            if ((u32)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x801) < 0x3FF) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
    } else {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk104 = ang2;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = rcos(ang2) >> 6;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0xC00;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

void func_8017FCF0(s32 a0)
{

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_80197498);

    {
        s16 *p1 = pos1;
        s16 *p2 = pos2;
        s32 x, y, z;

        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        p2[0] = x;
        p1[0] = x;
        y = CAST_ALIAS(u16, a0, 0xA);
        p2[1] = y;
        p1[1] = y;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        p2[1] = y + 0x40;
        p2[2] = z;
        p1[2] = z;
        s1 = func_8012CEB0(p1, p2, 1);
    }

    if (s1 & 0x6000) {
        if (!(s1 & 0x1000)) {
            s1 = guess_DistSqToPlayer(a0);
            if (s1 < 0x4001) {
                if (func_8012BDBC(a0, 0x200) == 1) {
                    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
                    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            }
        }
    }
    if (s1 > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801974B4) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x12;
    }
}



void func_8017FE24(s32 e) {

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.h == 0) {
        n = 0;
        p = e;
        do {
            p = *(s32 *)(p + 0x6C);
            n++;
        } while (p != 0);
        if (n < 7) {
            p = e;
            while (p != 0) {
                s32 next = *(s32 *)(p + 0x6C);
                guess_FreeActor((void *)p);
                p = next;
            }
            return;
        }
    }

    {
        s32 f;

        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) += 0x40;
        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) &= 0xFFF;
        f = ((s32 (*)(s32, void *))func_8012CC64)(e, &D_801974B4);

        if (f & 0x1000) {
            ((Unkstruct_801202A0 *)e)->unk2 = 0x12;
            return;
        }

        n = 0;
        if (f & 0xC000) {
            s16 p1[3];
            s16 p2[3];

            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x - 0x20;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + 0x20;
                p1[2] = z;
                q[0] = x + 0x20;
                q[1] = y;
                q[2] = z;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = -(rand() & 3) - 4;
                    n = 1;
                } else {
                    q[0] = p1[0] + 0x40;
                    q[1] = p1[1];
                    q[2] = p1[2];
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = (rand() & 3) + 4;
                        n = 2;
                    }
                }
            }
            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                p1[2] = z;
                q[0] = x;
                q[1] = y;
                q[2] = z + 0x40;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = -(rand() & 3) - 4;
                    n += 4;
                } else {
                    q[0] = p1[0];
                    q[1] = p1[1];
                    q[2] = p1[2] + 0x40;
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = (rand() & 3) + 4;
                        n += 8;
                    }
                }
            }

            switch (n - 1) {
            case 0:
                dir = 0x800;
                break;
            case 1:
                dir = 0;
                break;
            case 3:
                dir = 0x400;
                break;
            case 4:
                dir = 0x600;
                break;
            case 5:
                dir = 0x200;
                break;
            case 7:
                dir = 0xC00;
                break;
            case 8:
                dir = 0xA00;
                break;
            case 9:
                dir = 0xE00;
                break;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u = dir;
        } else if (f & 0x2000) {
            ((void (*)(s32, s32, s32))func_8012E688)(e, 0x833, 0);
            if ((rand() & 0xF) == 0) {
                s32 t1;
                s32 t2;
                s32 t3;

                *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) = 0;
                t1 = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                t2 = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u;
                t3 = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)e)->unk2 = 1;
                ((Unkstruct_801202A0 *)e)->unk34 = 1;
                ((Unkstruct_801202A0 *)e)->unk70 = 0;
                ((Unkstruct_801202A0 *)e)->unk88 = t1;
                ((Unkstruct_801202A0 *)e)->unk8A = t2;
                ((Unkstruct_801202A0 *)e)->unk8C = t3;
                guess_ClearVelocityAndSetGravity(e);
                guess_SetVelocityXZFromLocal(e, (s32)&D_80197498);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        *(s16 *)(p + 0x2) = 2;
                        *(s16 *)(p + 0x70) -= 0x10;
                        *(s16 *)(*(s32 *)(p + 0x20) + 0x14) = 0;
                        p = *(s32 *)(p + 0x6C);
                    } while (p != 0);
                }
                ((Unkstruct_801202A0 *)e)->unkFC.h = 0;
            } else {
                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
            }
        }
    }

    if (CAST_SIGN(s16, e, 0xA) >= 0x65) {
        guess_FreeActor((void *)e);
    }
}

void func_801801E4(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if ((s16)((Unkstruct_801202A0 *)a0)->unk64->unk36 != ((Unkstruct_801202A0 *)a0)->unkFE.h) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0x11) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x14);

    {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk104 = ang2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = rcos(ang2) >> 3;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

    void func_80180428(void *a0) {
        D_801974FC[CAST_SIGN(u16, a0, 2)]();
        if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk70) == 0 || (((Unkstruct_801202A0 *)a0)->unk70) == 7) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk70) == 0xF) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            func_8012B260((u8 *)a0);
        }
    }

void func_801804D8(s32 a0) {
    u32 v0;
    u8 *s1;

    v0 = *(u16 *)(a0 + 0x10A) + 1;
    *(u16 *)(a0 + 0x10A) = v0;

    if ((v0 & 7) == 0) {
        s1 = func_8012913C(0x7B);
        if (s1 != 0) {
            SVECTOR p1;
            SVECTOR q;

            v0 = *(u16 *)(a0 + 0x10A);
            CAST_WIDTH(s32, s1, 0x2C) = (v0 & 0x18) >> 3;

            p1.vx = *(u16 *)(a0 + 0x6);
            p1.vy = *(u16 *)(a0 + 0xA);
            p1.vz = *(u16 *)(a0 + 0xE);
            q.vx = p1.vx;
            q.vy = p1.vy + 0x80;
            q.vz = p1.vz;

            func_80133784(1, &p1, (s32)&q);

            if (LOBU(q.pad)) {
                ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
                ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = q.vy;
                ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
            } else {
                func_801292C8(s1);
            }
        }
    }
}




void func_801805BC(void *a0) {

    D_8019754C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801805F8(a0)
s32 a0;
{
    u8 pad[16];
    u8 *result;

    result = func_8012913C(0x7C);
    if (result != 0) {
        ((Unkstruct_8011DB30 *)result)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8011DB30 *)result)->unk8.i.hi.u = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8011DB30 *)result)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)result)->unk20.val, (s32)D_8019BA88);
    }
}


void func_8018065C(void *a0) {
    s16 in[8];
    s32 out[2];
    s32 s0 = (s32)a0;
    Unkstruct_80126948 *v1 = guess_g_ActiveCamera;
    s32 t;

    in[1] = v1->unk5C;
    in[3] = v1->unk60;
    in[5] = v1->unk64;
    func_8012B77C((s32)out, s0 + 4, (s32)in);
    t = out[0];
    *(s16 *)(*(s32 *)(s0 + 0x20) + 0x10) = t;
    *(s16 *)(*(s32 *)(s0 + 0x20) + 0x12) = t >> 16;
    D_80197554[*(u16 *)(s0 + 2)](a0);
}

void func_801806F0(s32 a0)
{
    u16 out[4];
    u16 pos[4];
    u16 t0, t1, t2;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xA810;
    ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk34;

    t0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    pos[0] = t0;
    out[0] = t0;
    t1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    pos[1] = t1;
    out[1] = t1 - 0x18;
    t2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    pos[2] = t2;
    out[2] = t2;
    func_8012CEB0(out, pos, 1);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = pos[1] - 0x10;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0xF) {
        s32 c;

        c = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(c + 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        ((Unkstruct_801202A0 *)a0)->unk70 = 0;
        ((Unkstruct_801202A0 *)a0)->unk88 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_80197498);

        {
            s32 n = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
            while (n != 0) {
                *(u16 *)(n + 0x2) = 2;
                *(u16 *)(n + 0x70) = *(u16 *)(n + 0x70) - 0x10;
                *(u16 *)(*(s32 *)(n + 0x20) + 0x14) = 0;
                n = *(s32 *)(n + 0x6C);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_80197498);
    }
}

#define SHARED_FN func_80180818
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN

#define SHARED_FN func_80180848
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


#define SHARED_FN func_80180874
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_8018087C(s32 a0)
{

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_80197498);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801974B4) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}

#define SHARED_FN func_80180968
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN

    void func_801809E8(s32 a0)
    {
        s32 val;
        ((Unkstruct_801202A0 *)a0)->unk8.val += 0x100000;
        val = rsin(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unk4.val -= val << 8;
        val = rcos(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unkC.val -= val << 8;
        if (--((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 6;
            func_8012D5E4(a0, (s32)&D_801974A4, (s32)&D_801974AC, 0xF);
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        }
    }

void func_80180A9C(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk8.val -= 0x80000;
    ((Unkstruct_801202A0 *)a0)->unk4.val += rsin(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;
    ((Unkstruct_801202A0 *)a0)->unkC.val += rcos(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;

    if (--((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
        if (guess_DistSqToPlayer(a0) < 0x4001) {
            if (func_8012BDBC(a0, 0x200) == 1) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 5;
                ((Unkstruct_801202A0 *)a0)->unkFE.h = 4;
                ((void (*)(s32, s32, s32))func_8012E688)(a0, 0x98F, 0);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2 = 7;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2 = 7;
        }
    }
}

#define SHARED_FN func_80180B7C
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN

    void func_80180BE4(s32 a0) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.h;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.h = v - 1;
        } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 0x9;
        }
    }

void func_80180C44(void *a0) {
    extern u8 D_80126B5C;
    s32 d;
    u16 t;

    func_8012B77C((s32)&d, (s32)a0 + 4, (s32)&D_80126B5C);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = d >> 16;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = d;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    t = t - 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    if (CAST_SIGN(s16, (s32)a0, 0x8A) - (s16)t >= 0x81) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0xC;
    }
    func_801804D8((s32)a0);
}

void func_80180CD4(void *a0) {
    s16 v = CAST_SIGN(u16, (s32)a0, 0xFC) - 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = v;
    if (v == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0xB;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 6) {
        guess_SpawnActor(0x1EA, 0xE, (s32)a0);
        guess_RequestSound(0xC5D, 0);
    }
    ((void (*)(void *))func_801804D8)(a0);
}

void func_80180D48(a0)
void *a0;
{
    u16 w;

    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if (CAST_SIGN(s16, a0, 0x8A) - (s16)w <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 8;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0x1E;
    }
    func_801804D8((s32)a0);
}

void func_80180D98(s32 param_1) {
    s32 v0;

    v0 = ((s32 (*)(void))func_8012CBF4)();
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_801974BC, (s32)&D_801974C4, 0xF);
    if (v0 == 1) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_801805F8(param_1);
    }
}

#define SHARED_FN func_80180E18
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN

void func_80180EB8(int a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;

    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 7) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            *(unsigned short *)((u8 *)v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 1) << 9;
        }
    }

    cnt = ((Unkstruct_801202A0 *)a0)->unk70;
    if (cnt >= 8) {
        if (cnt < 14) {
            v1 = guess_SpawnActor(0x1EA, cnt, a0);
            if (v1 != 0) {
                *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            }
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_8017F6E8(a0);
}

void func_80180F88(int a0)
{
    short cnt;
    int v1;

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x11;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 0x17) {
        v1 = (s32)guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)(v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            ((Unkstruct_801202A0 *)a0)->unk6C = v1;
            *(unsigned short *)(v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 0x11) << 9;
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_801801E4(a0);
}

#define SHARED_FN func_8018101C
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN

#define SHARED_FN func_80181058
#include "../shared/ov/cls_ee9f14f05bbe.h"
#undef SHARED_FN

void func_80181140(void *a0)
{

    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_8019BAC8 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}






/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_8019BAC8: the TU already declares it at line 4526 as `extern u8 D_8019BAC8[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_8019BAC8[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_80181204(void *a0) {

    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    do { v1 = CAST_WIDTH(s32, (s32)a0, 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_8019BAC8 + v1;
    v1ptr = CAST_SIGN(u8 *, (s32)a0, 0x20);

    ((Unkstruct_8011DB30 *)a0)->unk1C.s = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}


#define SHARED_FN func_801812B8
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN

void func_801812F8(void *a0) {
    s32 v0;
    s32 s0;

    v0 = CAST_WIDTH(s32, (s32)a0, 0x2C);
    s0 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    v0 = v0 - 0x80;
    CAST_WIDTH(s32, (s32)a0, 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
    } else {
        v0 = rsin(v0);
        *(s16 *)(s0 + 0x1A) = v0;
        *(s16 *)(s0 + 0x18) = v0;
    }
}

s32 func_8018134C(s32 a0, s16 a1, s16 a2) {
    s16 p1[3];
    s16 p2[3];
    s32 t;
    s32 result;

    p1[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    p1[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    p1[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
    p2[1] = p1[1];
    p2[0] = p1[0] - (t >> 12);

    t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
    p2[2] = p1[2] - (t >> 12);

    result = func_80133784(1, p1, (s32)p2);

    if ((result & 0x8000) && a2) {
        t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
        p1[1] = p2[1];
        p1[0] = p2[0] + (t >> 12);

        t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
        p1[2] = p2[2] + (t >> 12);

        result = func_80133784(1, p2, (s32)p1);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = p1[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = p1[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = p1[2];

        if (!(CAST_SIGN(u16, a0, 0x84) & 2)) {
            CAST_SIGN(u16, a0, 0x84) |= 2;
        }
    } else {
        CAST_SIGN(u16, a0, 0x84) &= ~2;
    }

    return result;
}


/* func_80181500 -- ov_SC03_107 / ov_SC03_107_jr_801789AC (212 ins)
 *
 * Decls chosen to agree VERBATIM with the destination TU
 * (src/ov_SC03_107/ov_SC03_107_jr_801789AC.c):
 *   guess_RequestSound  TU:168/3781/5786/5823/6444/8084 `extern void (s32,s32)`  (also `(int,int)` @999)
 *   guess_SnapActorToGround  TU:357/4991 `extern s32 (u8 *)`
 *   func_8012CBCC  TU:452 `extern void (s32)`, TU:631 `extern void (s32)`
 *                  -> VOID in the TU, so the return value is read through the
 *                     §161c function-pointer cast, never through a re-decl.
 *   func_80131C78  TU:565 `extern void (s32)`
 *   guess_SpawnActorType1C  TU:581/1143 `extern s32 (s32,s32)`
 *   func_800291C8  TU:983 `extern void (s32,s32)`
 *   func_8018134C  DEFINED at TU:7981 as `s32 func_8018134C(s32,s16,s16)` --
 *                  the definition is above this slot, so the decl below agrees.
 * D_8019BBC8 / D_8019BBCC are declared nowhere in the TU (free choice).
 */

void func_80181500(s32 a0) {
    /* §162i1 dead-local pad: target frame 0x28 = args 0x10 + vars 0x10 + 4*2 regs;
     * the raw draft compiles vars=0. Never read, never &-taken, >=2 elements. */
    s32 pad[4];

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80131C78(a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 1;
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2) {
    case 0:
        D_8019BBC8 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (D_8019BBC8 & 0x6000) {
            if (D_8019BBC8 & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
                CAST_WIDTH(s16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
                guess_RequestSound(0x531, 0);
                func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
                return;
            }
            guess_SpawnActorType1C(a0, 1);
            guess_RequestSound(0x754, 0);
            ((Unkstruct_801202A0 *)a0)->unkC2 = 1;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0;
            CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) >> 2;
            CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) >> 2;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x78) {
            func_80131C78(a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C = 1;
        }
        break;

    case 1:
        D_8019BBCC = ((Unkstruct_801202A0 *)a0)->unk14.val;
        D_8019BBC8 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (D_8019BBC8 & 0x6000) {
            if (D_8019BBC8 & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
                CAST_WIDTH(s16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
                guess_RequestSound(0x531, 0);
                func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
                return;
            }
            {
                /* The read of D_8019BBCC MUST precede the two pointer stores in the
                 * source: gcc-2.7.2's scheduler cannot hoist a symbol_ref load above a
                 * store through a register base (may-alias), so writing it inline in the
                 * `-D_8019BBCC` expression leaves the load-delay slot unfilled -> a nop,
                 * and the function is 1 instruction long. */
                s32 t;
                guess_RequestSound(0x754, 0);
                guess_SpawnActorType1C(a0, 1);
                t = D_8019BBCC;
                ((Unkstruct_801202A0 *)a0)->unkC2 = 2;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0;
                ((Unkstruct_801202A0 *)a0)->unk14.val = -t;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x28) {
            func_80131C78(a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C = 1;
        }
        break;

    case 2:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        D_8019BBC8 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (D_8019BBC8 & 0x6000) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
            if (D_8019BBC8 & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
                CAST_WIDTH(s16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
                guess_RequestSound(0x531, 0);
                func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
                return;
            }
            if (!(CAST_SIGN(u16, a0, 0x84) & 1)) {
                CAST_SIGN(u16, a0, 0x84) |= 1;
                guess_RequestSound(0x754, 0);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk1C & 3) == 3) {
                guess_SpawnActorType1C(a0, 1);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C += 1;
            if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x11) {
                func_80131C78(a0);
                guess_SnapActorToGround((u8 *)a0);
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
                CAST_SIGN(u16, a0, 0x84) &= 0xFFFE;
            }
        }
        break;
    }

    func_8018134C(a0, -0x28, 1);
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_801819C8.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_801819C8.unk108 - 1;
    if (CAST_SIGN(s16, a0, 0x108) == 0) {
        func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
    }
}


#include "common.h"

void func_80181850(s32 a0) {
    s32 v0, v1;
    u8 *p = ((u8 *)guess_g_RenderWork);

    if (guess_InitActorModel(a0, (s32)&D_80198B70) != 0) {
        if ((u32)guess_GetStoryProgress() < 0x1D7) {
            v1 = func_800291DC(0xA);
            if ((v1 & 0x100) == 0 && (s16)v1 != currentLocationId) {
                guess_FreeActor((void *)a0);
                return;
            }
        } else {
            guess_FreeActor((void *)a0);
            return;
        }

        if (*(s16 *)(p + 0xA3D8) == 0x1052) {
            func_80029514(0x1D6);
        }
        v0 = *(u16 *)(p + 0xA3D8);
        ((Unkstruct_801202A0 *)a0)->unkFE.h = v0;
        func_800291C8(0xA, (s16)v0);
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = -0x489;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80198BB8;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = 1;
        guess_ClearVelocityAndSetGravity(a0);
        func_80143970(a0);
        guess_SnapActorToGround((u8 *)a0);

        v1 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        CAST_ALIAS(s16, a0, 0x2) = 1;
        CAST_ALIAS(s16, a0, 0xAE) = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        D_80198BB0 = v1;
        D_80198BB2 = CAST_ALIAS(u16, a0, 0xA);
        D_80198BB4 = CAST_ALIAS(u16, a0, 0xE);

        if (*(s16 *)(p + 0xA3D8) == 0x1052) {
            func_80181A70(a0);
        }
    }
}


void func_801819C8(s32 a0) {
    s32 a1 = a0;

    extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

    if (((Unkstruct_801202A0 *)a1)->unkFC.h != 0) {
        s32 ptr = ((Unkstruct_801202A0 *)a1)->unk20.p;
        ((Unkstruct_801202A0 *)a1)->unkFC.h -= 1;
        *(s32 *)(ptr + 4) ^= 0x80000000;
    }
    if (guess_g_PlayerPosY < (s32)((Unkstruct_801202A0 *)a1)->unk8.i.hi.s - 0x30) {
        ((Unkstruct_801202A0 *)a1)->unk58 = (u32)&D_80198B60 | 0x40000000 | 0x20000000;
    } else {
        ((Unkstruct_801202A0 *)a1)->unk58 = (u32)&D_80198B50 | 0x40000000 | 0x20000000;
    }
    D_80198BF8[((Unkstruct_801202A0 *)a1)->unk2]((void *)a1);
}

void func_80181A70(s32 arg0)
{
    s32 v1;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_SetObjectPosAndYaw(arg0, (s32)&D_80198C08);
    v1 = ((Unkstruct_801202A0 *)arg0)->unk68;
    *(short *)(v1 + 0xC) = 0x7FFF;
}


void func_80181AB8(s32 arg0) {
    struct { s16 vx, vy, vz, pad; } buf;
    s32 v;
    s32 t;

    v = func_8012E544(0x17E);
    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        break;
    case 1:
        if (v != 0) {
            if (func_80013328((s32)(v + 4), (s32)(arg0 + 4)) >= 0x60) {
                func_8012B0B4((unsigned int *)&buf,
                              func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(v + 4)),
                              0x60);
                t = *(s32 *)&buf;
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)v)->unk4.i.hi.u + t;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)v)->unkC.i.hi.u + (t >> 16);
            }
        }
        break;
    case 2:
        guess_FreeActor((void *)arg0);
        break;
    }
}


#define SHARED_FN func_80181B94
#include "../shared/ov/cls_fee86c351314.h"
#undef SHARED_FN

void func_80181BB8(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unkC1 = 4;
    ((Unkstruct_801202A0 *)arg0)->unkC2 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= ~1;
    guess_SetLocalVelocity((s32)arg0, (s32)&D_80198BA4);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_107_801819C8.unk108 = 0x28;
    func_8018134C((s32)arg0, -0x28, 1);
}


void func_80181C1C(s32 a0) {
    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.val;
    *(s32 *)(ptr + 4) &= 0x7FFFFFFF;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    func_800291C8(0xA, (s16)((u16)((Unkstruct_801202A0 *)a0)->unkFE.h | 0x100));
    D_80198BB0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    D_80198BB2 = CAST_ALIAS(u16, (s32)a0, 0xA);
    D_80198BB4 = CAST_ALIAS(u16, (s32)a0, 0xE);
}

#define SHARED_FN func_80181C98
#include "../shared/ov/cls_0ac0e5e6754a.h"
#undef SHARED_FN


#define SHARED_FN func_80181CB8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181CC0(void *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    u16 v0;

    *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) - 0x30;

    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 2;
    v1 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
    ((Unkstruct_801202A0 *)a0)->unk1C = v1;
    if (v1 == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
        CAST_ALIAS(s16, (s32)a0, 0x2) = 1;
        CAST_ALIAS(s32, (s32)a0, 0x1C) = 2;
        CAST_ALIAS(u16, (s32)a0, 0xFC) = 0x3C;
        CAST_ALIAS(u16, (s32)a0, 0x6) = D_80198BB0;
        CAST_ALIAS(u16, (s32)a0, 0xA) = D_80198BB2;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_80198BB4;
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8E10;
        if (((Unkstruct_801202A0 *)a0)->unk76 < 0x320) {
            ((Unkstruct_801202A0 *)a0)->unk76 = 0x384;
        }
    }
}




void func_80181D88(void *a0) {

    D_80198FEC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181DC4(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_801822E4(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_80198FA0, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_80198FAC);
        func_8018233C(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2 = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.h = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80181EC0(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.h == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C == (((Unkstruct_801202A0 *)arg0)->unk1C / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            ((s32 (*)(void *, void *))guess_StepPairSequence)((void *)r, (void *)(arg0 + 0xDC));
            func_8018233C(arg0);
            *(u16 *)(r + 0x8) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(r + 0xA) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            *(u16 *)(r + 0x18) += 0x15;
            *(u16 *)(r + 0x1A) += 0x15;
            *(u16 *)(r + 0xC) = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_801823B8((void *)arg0);
}

void func_80182150(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        ((s32 (*)(void *, void *))guess_StepPairSequence)((void *)p, (void *)(arg0 + 0xDC));
        func_8018233C(arg0);
        *(u16 *)(p + 0x8) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        *(u16 *)(p + 0xA) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        *(u16 *)(p + 0xC) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        *(u16 *)(p + 0x18) -= 0x200;
        *(u16 *)(p + 0x1A) -= 0x200;
        if (*(s16 *)(p + 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_801823B8((void *)arg0);
}



/* func_801822E4 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_801822E4
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_8018233C
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_801823B8 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_801823B8
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_801823FC
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN


