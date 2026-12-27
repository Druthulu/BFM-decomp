#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

typedef void (*Handler)(Entry_tag *);
extern MATRIX guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
void guess_RequestSound(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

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
// @unstuck(P36): none — MATCH (pointer var forces &engData_80182544 into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_MAIN_012 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D1)

    int *p = &engData_80182544;
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8();  // K&R: 0/2 of 2 args (P37 rung D t4_D1)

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

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {

    engData_801A5260 = arg1;
    do {
        func_80178D40(arg0, engData_801A5260);
    } while (engData_801A58E4 == 3);
}

void func_80178D18(void) {

    engData_801A58E4 = 0;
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
 *  4. g = &engData_801A5840 is the actor's walk order (WalkOrder_80178D40); its stores keep their order
 *     w.r.t. the loads in the typed form too (T22.c88).
 *  5. Statement order inside the engData_801A5840 cases is load-bearing (sched LUID/priority):
 *     kind,yaw,timer in 0x25/0x48/0x26; target.vy,target.vz,timer,turnStep in 0x4F/0x28.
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






void func_80178D40(Unkstruct_801202A0 *arg0, Cmd_80178D40 *arg1)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 engData_801A56B8;
    extern s32 engData_801A56BC[10];

    SV3_80178D40 v10, v18, v20, v28, v30, v38, v40, v48;
    s32 out50[2];
    SV3_80178D40 v58, v60;
    Unkstruct_80126B58 *pv = &guess_g_PlayerActor;
    s32 i5b, i5c, fp5b, fp5c;
    s32 *q5b, *q5c, *p5c, *r5c;
    WalkOrder_80178D40 *g = &engData_801A5840;

    switch (arg1->op) {
    case 1:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(arg1->a.w, engData_801A5684, engData_801A5688 ? 0x48 : 0x40);
        engData_801A58E4 = 2;
        break;
    case 0:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(arg1->a.w, engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
        engData_801A58E4 = 1;
        break;
    case 0x45:
        ((void (*)(s32))arg1->a.w)(arg0);
        if (engData_801A5788 != 0) {
            guess_CloseTextWindowIfOpen(engData_801A5678);
            engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(arg0->blkDC.w[1], engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
            engData_801A58E4 = 1;
        } else {
            engData_801A58E4 = 3;
        }
        break;
    case 0x32:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = ((s32 (*)(s32, s32, s32))guess_OpenTextWindowWithFlags)(arg0->blkDC.w[arg1->a.w], engData_801A567C,
                                   engData_801A5680 ? 0x48 : 0x40);
        engData_801A58E4 = 1;
        break;
    case 2:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        if (engData_801A5690 != 0) {
            engData_801A5260 = engData_801A5690;
            engData_801A5690 = 0;
            engData_801A58E4 = 3;
            return;
        }
        engData_801A58E4 = 6;
        break;
    case 6:
        func_80179DF8();
        engData_801A58E4 = 3;
        break;
    case 3:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        ((void (*)(void *))func_80179D30)(&v10);
        engData_801A58E4 = 3;
        break;
    case 4:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(arg0, &v10, &v18);
        ((void (*)(void *))func_80179D30)(&v18);
        engData_801A58E4 = 3;
        break;
    case 0x4C:
        ((void (*)(void *))func_80179D78)((void *)arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x4D:
        v10.vx = arg1->a.v->vx;
        v10.vy = 0;
        v10.vz = arg1->a.v->vz;
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(arg0, &v10, &v18);
        v18.pad = arg1->a.v->pad;
        ((void (*)(void *))func_80179D78)(&v18);
        engData_801A58E4 = 3;
        break;
    case 0x15:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(arg0->unkD4.p, &v10, &v18);
        ((void (*)(void *))func_80179D30)(&v18);
        engData_801A58E4 = 3;
        break;
    case 5:
        ((void (*)(s32))func_80179DCC)(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 7:
        ((void (*)(s32))func_80179E1C)(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 8:
        ((void (*)(s32))func_80179E74)(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 9:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        ((void (*)(void *))func_80179EA0)(&v10);
        engData_801A58E4 = 3;
        break;
    case 0xA:
        v10.vx = arg0->unk4.i.hi.u;
        v10.vy = arg0->unk8.i.hi.u;
        v10.vz = arg0->unkC.i.hi.u;
        ((void (*)(void *))func_80179EA0)(&v10);
        engData_801A58E4 = 3;
        break;
    case 0x16: {
        Unkstruct_801202A0 *p = arg0->unkD4.p;
        v10.vx = p->unk4.i.hi.u;
        v10.vy = p->unk8.i.hi.u;
        v10.vz = p->unkC.i.hi.u;
        ((void (*)(void *))func_80179EA0)(&v10);
        engData_801A58E4 = 3;
        break;
    }
    case 0xB:
        func_8017A0F4();
        engData_801A58E4 = 3;
        break;
    case 0xC:
        func_8017A11C();
        engData_801A58E4 = 3;
        break;
    case 0xD:
        func_8017A180();
        engData_801A58E4 = 3;
        break;
    case 0xE:
        func_8017A1A8();
        engData_801A58E4 = 3;
        break;
    case 0x10:
        func_8017A1D0();
        engData_801A58E4 = 3;
        break;
    case 0x46:
        func_8017A1F8();
        engData_801A58E4 = 3;
        break;
    case 0x59:
        func_8017A220();
        engData_801A58E4 = 3;
        break;
    case 0x5A:
        func_8017A248();
        engData_801A58E4 = 3;
        break;
    case 0x49:
        func_8017A144(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x47:
        func_8017A270();
        engData_801A58E4 = 3;
        break;
    case 0x17:
        ((void (*)(s32))func_80179EE8)(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 0x18:
        ((void (*)(s32, s32))func_80179F14)(arg1->a.h[0], arg1->a.h[1]);
        engData_801A58E4 = 3;
        break;
    case 0x19:
        ((void (*)(s32))func_80179F6C)(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 0x1A:
        ((void (*)(s32))func_80179F98)(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x51:
        ((void (*)(s32))func_8017A040)(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x1B:
        engData_801A56B0 = arg1->a.w;
        func_80179F44();
        engData_801A58E4 = 3;
        break;
    case 0x1C:
        func_8017A338();
        engData_801A58E4 = 3;
        break;
    case 0x52:
        func_8017A360();
        engData_801A58E4 = 3;
        break;
    case 0x1D:
        func_8017A388();
        engData_801A58E4 = 3;
        break;
    case 0x3B:
        func_8017A094(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x3C:
        func_8017A0C4(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0xF:
    case 0x3F:
        engData_801A58E4 = 4;
        engData_801A5264 = arg1->a.w;
        break;
    case 0x3E:
        engData_801A58E4 = 5;
        engData_801A56A4 = arg1->a.w;
        break;
    case 0x40:
        engData_801A56A4 = (s32)func_8017A3B0;
        engData_801A58E4 = 5;
        break;
    case 0x23:
        ((void (*)(void *, s32))guess_StartActorSequence)(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x31:
        ((void (*)(void *, s32))guess_StartActorSequence)(arg0, arg0->blkDC.w[arg1->a.w]);
        engData_801A58E4 = 3;
        break;
    case 0x24:
        engData_801A58E4 = 3;
        arg0->unk20.m->head.unk10.w.unk12.u = arg1->a.w;
        break;
    case 0x25:
        g->kind = 1;
        g->yaw = arg0->unk20.m->head.unk10.w.unk12.u + arg1->a.uh[0];
        g->timer = 0x1E;
        engData_801A58E4 = 3;
        g->turnStep = arg1->a.uh[1];
        break;
    case 0x48:
        g->kind = 1;
        g->yaw = arg1->a.uh[0];
        g->timer = 0x1E;
        engData_801A58E4 = 3;
        g->turnStep = arg1->a.uh[1];
        break;
    case 0x26:
        g->kind = 1;
        g->yaw = ((s32 (*)(void *))func_8012B8A4)(arg0);
        g->timer = 0x1E;
        engData_801A58E4 = 3;
        g->turnStep = arg1->a.w;
        break;
    case 0x3D:
        ((void(*)(void *, s32))guess_SetObjectPosAndYaw)(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x27:
        g->kind = 2;
        g->speed = arg1->a.uh[0];
        engData_801A58E4 = 3;
        g->timer = arg1->a.uh[1];
        break;
    case 0x4F:
        g->walk = 1;
        g->kind = 3;
        g->target.vx = arg1->a.uh[0];
        engData_801A58E4 = 3;
        g->target.vy = arg0->unk8.i.hi.u;
        g->target.vz = arg1->a.uh[1];
        g->timer = 0x10;
        g->turnStep = 4;
        /* fallthrough */
    case 0x28:
        g->walk = 0;
        g->kind = 3;
        g->target.vx = arg1->a.uh[0];
        engData_801A58E4 = 3;
        g->target.vy = arg0->unk8.i.hi.u;
        g->target.vz = arg1->a.uh[1];
        g->timer = 0x10;
        g->turnStep = 4;
        break;
    case 0x29:
        v20.vx = arg1->a.uh[0];
        v20.vy = arg0->unk8.i.hi.u;
        v20.vz = arg1->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(arg0, &v20, &v28);
        g->walk = 0;
        g->kind = 3;
        g->target = v28;
        g->timer = 0x10;
        g->turnStep = 4;
        engData_801A58E4 = 3;
        break;
    case 0x50:
        v30.vx = arg1->a.uh[0];
        v30.vy = arg0->unk8.i.hi.u;
        v30.vz = arg1->a.uh[1];
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(arg0, &v30, &v38);
        g->walk = 1;
        g->kind = 3;
        g->target = v38;
        g->timer = 0x10;
        g->turnStep = 4;
        engData_801A58E4 = 3;
        break;
    case 0x2A:
        g->kind = 4;
        engData_801A58E4 = 3;
        g->timer = arg1->a.w;
        break;
    case 0x1E:
        ((void (*)(void *, s32))func_8017B238)(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x21:
        ((void (*)(void *, s32))func_8017BA3C)(arg0, arg1->a.w);
        ((void (*)(void *, s32))func_8017B238)(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x54:
        ((void (*)(void *, s32))func_8017BB34)(arg0, arg1->a.w);
        ((void (*)(void *, s32))func_8017B238)(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x1F:
        ((void (*)(void *, s32))func_8017B614)(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x22:
        ((void (*)(void *, s32))func_8017BA3C)(arg0, arg1->a.w);
        ((void (*)(void *, s32))func_8017B614)(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x55:
        ((void (*)(void *, s32))func_8017BB34)(arg0, arg1->a.w);
        ((void (*)(void *, s32))func_8017B614)(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x20:
        func_8017B7A8(arg0);
        engData_801A58E4 = 3;
        break;
    case 0x4E:
        engData_801A56B8 = arg1->a.w;
        func_8017B940(arg0);
        engData_801A58E4 = 3;
        break;
    case 0x57:
        func_8017B824();
        engData_801A58E4 = 3;
        break;
    case 0x58:
        func_8017B880();
        engData_801A58E4 = 3;
        break;
    case 0x2B:
        engData_801A58E4 = 3;
        arg0->unk2 = arg1->a.w;
        break;
    case 0x2C:
        engData_801A58E4 = 3;
        arg0->unk34 = arg1->a.w;
        break;
    case 0x2D:
        engData_801A58E4 = 3;
        arg0->unkD8.val = arg1->a.w;
        break;
    case 0x2F:
        engData_801A58E4 = 3;
        arg0->unk10A.h = arg1->a.w;
        break;
    case 0x2E:
        engData_801A58E4 = 3;
        arg0->unkF8.val = arg1->a.w;
        break;
    case 0x11:
        func_8017A298();
        engData_801A58E4 = 3;
        break;
    case 0x12:
        func_8017A2C0();
        engData_801A58E4 = 3;
        break;
    case 0x13:
        func_8017A2E8();
        engData_801A58E4 = 3;
        break;
    case 0x14:
        func_8017A310();
        engData_801A58E4 = 3;
        break;
    case 0x33: {
        void (*f)(Unkstruct_801202A0 *) = (void (*)(Unkstruct_801202A0 *))arg1->a.w;
        engData_801A586C = (s32)&arg1[1];
        f(arg0);
        engData_801A58E4 = 3;
        break;
    }
    case 0x30:
        if (arg1->a.w == 0) {
            ((void (*)(void *))guess_HideObjectModel)(arg0);
            engData_801A58E4 = 3;
        } else {
            ((void (*)(void *))guess_ShowObjectModel)(arg0);
            engData_801A58E4 = 3;
        }
        break;
    case 0x4A:
        ((void(*)())func_80175414)();
        engData_801A58E4 = 3;
        break;
    case 0x4B:
        func_80175454();
        engData_801A58E4 = 3;
        break;
    case 0x34:
        engData_801A58E4 = 3;
        engData_801A5260 = arg1->a.w;
        return;
    case 0x35:
        engData_801A5690 = (s32)&arg1[1];
        engData_801A58E4 = 3;
        engData_801A5260 = arg1->a.w;
        return;
    case 0x36:
        engData_801A58E4 = 3;
        engData_801A5260++;
        if (((s32 (*)(s32))arg1->a.w)(arg0) == 0) {
            break;
        }
        engData_801A5260 = engData_801A5260->a.p;
        return;
    case 0x37:
        engData_801A58E4 = 3;
        engData_801A567C = arg1->a.uh[0];
        engData_801A5680 = arg1->a.uh[1];
        break;
    case 0x38:
        engData_801A58E4 = 3;
        engData_801A5684 = arg1->a.uh[0];
        engData_801A5688 = arg1->a.uh[1];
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
        engData_801A58E4 = 3;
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
        engData_801A58E4 = 3;
        engData_801A5684 = w2;
        engData_801A5688 = (s16)w1 < (s16)w2;
        break;
    }
    case 0x41:
        ((void(*)(s32, s32))guess_RequestSound)(arg1->a.uh[0], arg1->a.uh[1]);
        engData_801A58E4 = 3;
        break;
    case 0x42:
        ((void (*)(s32))func_8017AD0C)(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x43:
        engData_801A56A4 = (s32)func_8017A3D8;
        engData_801A56AC = 0;
        engData_801A58E4 = 5;
        engData_801A56A8 = arg1->a.w;
        break;
    case 0x44:
        func_8001AAD0(arg1->a.h[0], arg1->a.h[1]);
        engData_801A58E4 = 3;
        break;
    case 0x53:
        ((void (*)(s32))func_80179E48)(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 0x56:
        ((void (*)(s32))func_80179FEC)(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    L5B_found:
        fp5b = arg1->a.w;
        *q5b = fp5b;
        ((void (*)(Unkstruct_801202A0 *))fp5b)(arg0);
        engData_801A58E4 = 3;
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
        engData_801A58E4 = 3;
        break;
    L5C_found1:
        *q5c = 0;
        goto L5C_join;
    case 0x5C:
        i5c = 0;
        if (arg1->a.w != 0) {
            fp5c = arg1->a.w;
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
                engData_801A58E4 = 3;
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
            engData_801A58E4 = 3;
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
        engData_801A58E4 = 3;
        break;
    default:
        break;
    }
Lend:
    engData_801A5260++;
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

    Unkstruct_801202A0 *pv = param_1;
    WalkOrder_80178D40 *g = &engData_801A5840;

    switch (g->kind) {
    case 0:
    default:
        return;
    case 1:
        g->timer = (u16)g->timer - 1;
        if (g->timer <= 0) {
            pv->unk20.m->head.unk10.w.unk12.u = (u16)g->yaw;
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(pv->unk20.m->head.unk10.w.unk12.s, g->yaw, 6);
            pv->unk20.m->head.unk10.w.unk12.u =
                pv->unk20.m->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g->speed << 8);
        guess_ApplyAccelAndVelocity(pv);
        pv->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g->timer != 0) {
            if (g->walk != 0) {
                void *p = (void *)((u8 *)pv + 4);
                if ((s16)func_80012A60(pv->unk20.m->head.unk10.w.unk12.s,
                                       (s16)guess_YawToPoint(p, &g->target)) < 0x100) {
                    g->timer = 0;
                }
                pv->unk20.m->head.unk10.w.unk12.u =
                    guess_YawToPoint(p, &engData_801A584C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                pv->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &engData_801A5840+0xC == &engData_801A584C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (((s32 (*)(void *, u16 *))guess_DistSqXZToPoint)(pv, &engData_801A5840.target) < 0x101) {
                    engData_801A5840.kind = 0;
                    engData_801A5842 = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)((u8 *)pv + 4), &g->target);
                s32 r = guess_GetAngleStepToward(pv->unk20.m->head.unk10.w.unk12.s, t, g->turnStep);
                pv->unk20.m->head.unk10.w.unk12.u =
                    pv->unk20.m->head.unk10.w.unk12.u + r;
            }
            g->timer = (u16)g->timer - 1;
            if (g->timer > 0) {
                return;
            }
            g->timer = 0;
            return;
        }
        pv->unk20.m->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)((u8 *)pv + 4), &engData_801A584C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        pv->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (((s32 (*)(void *, u16 *))guess_DistSqXZToPoint)(pv, &engData_801A5840.target) < 0x101) {
            engData_801A5840.kind = 0;
            engData_801A5842 = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
    }
    g->timer = (u16)g->timer - 1;
    if (g->timer > 0) {
        return;
    }
reset_both:
    g->kind = 0;
    g->timer = 0;
    return;
}

// @class: plumbing
// @unstuck(P36): none — MATCH


void func_8017B0E4(Unkstruct_80126948 *param_1, int param_2)
{

    { s32 *q = &param_1->unk3C.w.unk48; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[2][0], (s32)engData_801A56EC.vx, (s32)((s16)param_2)); }
    { s32 *q = &param_1->unk3C.w.unk4C; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[2][2], (s32)engData_801A56EE, (s32)((s16)param_2)); }
    param_1->unk3C.m.t[0] = (s16)guess_EaseToward((s32)(s16)param_1->unk3C.m.t[0], (s32)engData_801A56F0, (s32)((s16)param_2));
    { s32 *q = &param_1->unk3C.w.unk3C; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[0][0], (s32)engData_801A56E4.vx, (s32)((s16)param_2)); }
    { s32 *q = &param_1->unk3C.w.unk40; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[0][2], (s32)engData_801A56E6, (s32)((s16)param_2)); }
    param_1->unk3C.w.unk44 = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[1][1], (s32)engData_801A56E8, (s32)((s16)param_2));
}

void func_8017B1D8(void) {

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

    extern u8 D_8012694C;

    SVECTOR buf[2];
    SVECTOR *src;

    if (((u32)param_2) >= 0xB) {
        src = (SVECTOR *)param_2;
        buf[0] = src[0];
        buf[1] = src[1];
    } else {
        s32 a2addr;

        src = engData_80182548[param_2];
        a2addr = (s32)&engData_80182548[param_2][1];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[1]);
    }
    {
        SVECTOR *p794 = &engData_801A56EC;
        SVECTOR *p78C = &engData_801A56E4;
        *p794 = buf[0];
        *p78C = buf[1];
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_MAIN_012:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_MAIN_012 objdump */
s32 func_8017B368(s32 param)
{

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    SVECTOR *n = &engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if ((u32)n >= 0xB) {
        loc0 = *n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = engData_80182548[(u32)n];
        s32 ay = &engData_80182548[(u32)n][1];
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    engData_801A56EC = loc0;
    engData_801A56E4 = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0;
}




/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_MAIN_012:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_MAIN_012 objdump */
s32 func_8017B490(s32 param)
{

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    SVECTOR *n = &engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if ((u32)n >= 0xB) {
        loc0 = *n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = engData_80182548[(u32)n];
        s32 ay = &engData_80182548[(u32)n][1];
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    engData_801A56EC = loc0;
    engData_801A56E4 = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = engData_801A56EC.vx;
    guess_g_MainCameraRefPointY = engData_801A56EC.vy;
    guess_g_MainCameraRefPointZ = engData_801A56EC.vz;
    guess_g_MainCameraViewPointX = engData_801A56E4.vx;
    guess_g_MainCameraViewPointY = engData_801A56E4.vy;
    guess_g_MainCameraViewPointZ = engData_801A56E4.vz;
}

// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_8012694C[];

    SVECTOR buf[2];
    SVECTOR *src;

    if (((u32)param_2) >= 0xB) {
        src = (SVECTOR *)((u32)param_2);
        buf[0] = src[0];
        buf[1] = src[1];
    } else {
        s32 a2addr;

        src = engData_80182548[(u32)param_2];
        a2addr = (s32)&engData_80182548[(u32)param_2][1];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[1]);
    }
    engData_801A56EC = buf[0];
    engData_801A56E4 = buf[1];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = engData_801A56EC.vx;
    guess_g_MainCameraRefPointY = engData_801A56EE;
    guess_g_MainCameraRefPointZ = engData_801A56F0;
    guess_g_MainCameraViewPointX = engData_801A56E4.vx;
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
    engData_801A56EC.vx = (s16) guess_g_StoredRefPointX;
    engData_801A56EE = (s16) guess_g_StoredRefPointY;
    engData_801A56F0 = (s16) guess_g_StoredRefPointZ;
    engData_801A56E4.vx = (s16) aD80114F24;
    engData_801A56E6 = (s16) guess_g_StoredViewPointY;
    engData_801A56E8 = (s16) guess_g_StoredViewPointZ;
}




#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH



#include "../shared/ov/func_8017B880.h"





/* $v0 at exit: lwr $v0, 0x8($a0) at ov_MAIN_012:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_MAIN_012 objdump */
s32 func_8017B8E8(SVECTOR *src) {

    engData_801A56EC = src[0];
    engData_801A56E4 = src[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)




void func_8017B940(void *arg0)
{

    extern s32 aD80114F24 __asm__("guess_g_StoredViewPointX"); // Names ledger: config/names.tsv guess_g_StoredViewPointX
    extern u8  D_8012694C;
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (s16)guess_g_PlayerPosX - (s16)engData_801A56F4;
    buf[1] = (s16)guess_g_PlayerPosY - (s16)engData_801A56F6;
    buf[2] = (s16)guess_g_PlayerPosZ - (s16)engData_801A56F8;
    (engData_801A56FC[0]) = buf[0];
    (engData_801A56FE[0]) = buf[1];
    (engData_801A5700[0]) = buf[2];
    engData_801A56EC.vx = guess_g_StoredRefPointX + buf[0];
    engData_801A5674 = 0;
    engData_801A56EE = guess_g_StoredRefPointY + buf[1];
    engData_801A56F0 = guess_g_StoredRefPointZ + buf[2];
    engData_801A56E4.vx = aD80114F24 + buf[0];
    engData_801A56E6 = guess_g_StoredViewPointY + buf[1];
    engData_801A56E8 = guess_g_StoredViewPointZ + buf[2];
}




// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_c2: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


void func_8017BA3C(s32 param_1, Unkstruct_8017BB34 *param_2)
{

    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_c2, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> engData_801A569C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, &param_2->unk0, (s32)&svec);
    engData_801A5694 = svec;

    v0.vx = -param_2->unkC;
    v0.vy = param_2->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -param_2->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    ((void (*)(void *, void *, void *))RotTransSV)(&v1, &buf1, &buf2);
    engData_801A569C = buf1;
}

void func_8017BB34(s32 param_1, Unkstruct_8017BB34 *param_2)
{

    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX_c2, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> engData_801A569C) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = param_2->unk0;
    engData_801A5694 = svec;

    v0.vx = -param_2->unkC;
    v0.vy = param_2->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -param_2->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    engData_801A569C = buf1;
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
#define SHARED_SLOT D_80181D60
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

void func_8017BEBC(void) {
    extern u16 D_801853F0;

    guess_ZeroMemory(&D_801853F0, 8);
}


s32 func_8017BEE4(void) {
    extern s16 D_801853F0;

    D_80181D6C[D_801853F0]();
    if (D_801853F2 != 0) {
        return D_801853F2;
    }
    return 0;
}


void func_8017BF38(void) {
    extern void func_8017C008(s32 a0, s32 a1);
    extern u16 D_801853F0;
    u16 *p = &D_801853F0;

    func_8017C008(0, 0);
    *p = *p + 1;
}


void func_8017BF70(void) {
    s32 a0;

    if ((D_801853F2 = func_8017BFF8()) < 0) {
        guess_RequestSound(0x21, RET_AS(s32, func_80028FBC, (void))() & 0xFFFF);
        guess_RequestSound(0x22, RET_AS(s32, func_80029000, (void))() & 0xFFFF);
        if (RET_AS(s32, func_80028D9C, (void))() == 0) {
            a0 = 0xC;
        } else {
            a0 = 0xB;
        }
        guess_RequestSound(a0, 0);
        func_80145934();
        func_800D1D24();
    }
}


s16 func_8017BFF8(void) {

    return D_801857E8;
}


void func_8017C008(s32 a0, s32 a1) {
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    void *func_ptr;

    D_800B9A15 = 1;
    guess_g_ActiveMenu = 5;
    guess_g_OpenMenuId = 4;
    func_ptr = func_8017C080;
    D_80115126 = a0;
    D_801857F0 = a1;
    D_801857EC = a1;
    guess_g_MenuStep = 0;
    D_8011DB24 = func_ptr;
    guess_RequestSound(0x1E, 0);
}


void func_8017C080(void) {

    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    u16 i;
    i = guess_g_MenuStep;
    D_801827C0[i]();
    func_80141C04();
    guess_g_MenuFrameCounter++;
}

extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

void func_8017C0DC(void) {
    u16 *p = &guess_g_MenuStep;
    ((void (*)(u32))func_800D24A0)(0x5);
    func_8017C120();
    func_8002AF18();
    *p = *p + 1;
}


void func_8017C120(void) {

    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    s16 i;
    s32 *p;

    D_80185AD4 = 0;
    for (i = 0; i < 8; i++) {
        D_80185AE4[i] = 0xFF;
    }
    D_801857E8 = 0;
    D_801857F4 = 0;
    guess_g_MenuTransitionTimer = 0;
    if (D_801857EC == 0) {
        D_8011512C = 0;
        D_80182638 = D_801825A0;
    } else {
        D_8011512C = 9;
        D_80182638 = 0x1A;
    }
    p = &guess_g_MenuHelpText;
    *p = 0;
    D_80115134 = D_801826E4[D_80115126];
    for (i = 0; i < 6; i++) {
        s16 *q = (s16 *)p + 20;

        D_80115138[i] = D_80115134[i].unk0;
        q[i] = D_80115134[i].unk2;
    }
}


/* func_8017C24C @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_8017C24C is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_8017C24C in the tree is this ov_MAIN_012 one -- a
 * distinct 7-ins function that merely shares the VRAM address (overlay collision).
 *
 * Codegen note (§31 cse_expr): the target materialises the symbol address ONCE
 * (lui+addiu -> $v1) and does both the lhu and the sh off that base. Writing the global
 * directly (guess_g_MenuStep = guess_g_MenuStep + 1) instead emits TWO luis (%hi for the load, %hi for
 * the store) -> 8 ins, LENGTH-DRIFT. Taking the address into a pointer local forces the
 * single-base form. The nop at idx3 is the lhu load-delay slot (maspsx).
 *
 * guess_g_MenuStep: u16 frame/state counter (same symbol used in ov_SC03_099_jr_80140608).
 */


#define SHARED_FN func_8017C24C
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN


void func_8017C268(void)
{
    extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    s32 r;
    u32 pad[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[aD800B9A02];
    if (D_801857EC == 0) {
        D_80185AEC = func_8002B0B4(D_80185AD4, D_80185AD8, D_80185ADC);
        if (D_80115126 == 0) {
            func_8017CF3C();
        } else {
            func_8017D2A4();
        }
    }
    r = func_8017C3BC();
    func_8017CA18();
    if ((s16)r != 0) {
        u16 *p = &guess_g_MenuStep;
        D_801857E8 = r;
        D_800B9A15 = 0;
        *p = *p + 1;
    }
}



/* func_8017C348 @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_8017C348 is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_8017C348 in the tree is this ov_MAIN_012 one -- a
 * distinct 7-ins function that merely shares the VRAM address (overlay collision).
 *
 * Codegen note (§31 cse_expr): the target materialises the symbol address ONCE
 * (lui+addiu -> $v1) and does both the lhu and the sh off that base. Writing the global
 * directly (guess_g_MenuStep = guess_g_MenuStep + 1) instead emits TWO luis (%hi for the load, %hi for
 * the store) -> 8 ins, LENGTH-DRIFT. Taking the address into a pointer local forces the
 * single-base form. The nop at idx3 is the lhu load-delay slot (maspsx).
 *
 * guess_g_MenuStep: u16 frame/state counter (same symbol used in ov_SC03_099_jr_80140608).
 */


#define SHARED_FN func_8017C348
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN

void func_8017C364(void) {

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    u16 v0 = (aD800B9A02);
    u16 v1 = D_80115114;

    v0 ^= 0x1;

    if (v1 == v0) {
        func_800D2624();
    } else {
        guess_g_MenuStep++;
    }
}
