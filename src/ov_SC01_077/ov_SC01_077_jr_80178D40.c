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
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(Entry_tag *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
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
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_80178BF8(s32 a0, s32 a1);
void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80178BF8(s32 _unused0, s32 _unused1);
void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);                    /* extern */
extern short engData_801A58E4[];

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
    extern void func_8017BA3C(void *, s32);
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
        engData_801A5678 = guess_OpenTextWindowWithFlags(((Cmd_80178D40 *)arg1)->a.w, engData_801A5684, engData_801A5688 ? 0x48 : 0x40);
        (engData_801A58E4[0]) = 2;
        break;
    case 0:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = guess_OpenTextWindowWithFlags(((Cmd_80178D40 *)arg1)->a.w, engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
        (*(s16*)engData_801A58E4) = 1;
        break;
    case 0x45:
        ((void (*)(s32))((Cmd_80178D40 *)arg1)->a.w)(((Unkstruct_801202A0 *)arg0));
        if (engData_801A5788 != 0) {
            guess_CloseTextWindowIfOpen(engData_801A5678);
            engData_801A5678 = guess_OpenTextWindowWithFlags(arg0->blkDC.w[1], engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
            (*(s16*)engData_801A58E4) = 1;
        } else {
            (*(s16*)engData_801A58E4) = 3;
        }
        break;
    case 0x32:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = guess_OpenTextWindowWithFlags(arg0->blkDC.w[((Cmd_80178D40 *)arg1)->a.w], engData_801A567C,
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
        func_80179D30(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 4:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)arg0), &v10, &v18);
        func_80179D30(&v18);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x4C:
        func_80179D78((void *)((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x4D:
        v10.vx = ((SVECTOR *)((Cmd_80178D40 *)arg1)->a.p)->vx;
        v10.vy = 0;
        v10.vz = ((SVECTOR *)((Cmd_80178D40 *)arg1)->a.p)->vz;
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)arg0), &v10, &v18);
        v18.pad = ((SVECTOR *)((Cmd_80178D40 *)arg1)->a.p)->pad;
        func_80179D78(&v18);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x15:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        guess_RotTransSVWithObjMatrix(arg0->unkD4.p, &v10, &v18);
        func_80179D30(&v18);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 5:
        func_80179DCC(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 7:
        func_80179E1C(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 8:
        func_80179E74(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 9:
        v10.vx = ((Cmd_80178D40 *)arg1)->a.uh[0];
        v10.vy = 0;
        v10.vz = ((Cmd_80178D40 *)arg1)->a.uh[1];
        func_80179EA0(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0xA:
        v10.vx = arg0->unk4.i.hi.u;
        v10.vy = arg0->unk8.i.hi.u;
        v10.vz = arg0->unkC.i.hi.u;
        func_80179EA0(&v10);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x16: {
        Unkstruct_801202A0 *p = arg0->unkD4.p;
        v10.vx = p->unk4.i.hi.u;
        v10.vy = p->unk8.i.hi.u;
        v10.vz = p->unkC.i.hi.u;
        func_80179EA0(&v10);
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
        func_80179EE8(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x18:
        func_80179F14(((Cmd_80178D40 *)arg1)->a.h[0], ((Cmd_80178D40 *)arg1)->a.h[1]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x19:
        func_80179F6C(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1A:
        func_80179F98(((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x51:
        func_8017A040(((Cmd_80178D40 *)arg1)->a.w);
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
        guess_StartActorSequence(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x31:
        guess_StartActorSequence(((Unkstruct_801202A0 *)arg0), arg0->blkDC.w[((Cmd_80178D40 *)arg1)->a.w]);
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
        g[2] = func_8012B8A4(((Unkstruct_801202A0 *)arg0));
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
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)arg0), &v20, &v28);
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
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)arg0), &v30, &v38);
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
        func_8017B238(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x21:
        func_8017BA3C(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        func_8017B238(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x54:
        func_8017BB34(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        func_8017B238(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x1F:
        func_8017B614(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x22:
        func_8017BA3C(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        func_8017B614(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x55:
        func_8017BB34(((Unkstruct_801202A0 *)arg0), ((Cmd_80178D40 *)arg1)->a.w);
        func_8017B614(((Unkstruct_801202A0 *)arg0), (s32)&engData_801A5694);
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
            guess_HideObjectModel(((Unkstruct_801202A0 *)arg0));
            (*(s16*)engData_801A58E4) = 3;
        } else {
            guess_ShowObjectModel(((Unkstruct_801202A0 *)arg0));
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
        engData_801A5260 = CAST_WIDTH(s32, engData_801A5260, 4);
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
        guess_WorldToScreen(out50, &v40);
        w1 = out50[0];
        guess_WorldToScreen(out50, &v48);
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
        guess_WorldToScreen(out50, &v58);
        w1 = out50[0];
        guess_WorldToScreen(out50, &v60);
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
        func_8017AD0C(((Cmd_80178D40 *)arg1)->a.w);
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
        func_80179E48(((Cmd_80178D40 *)arg1)->a.h[0]);
        (*(s16*)engData_801A58E4) = 3;
        break;
    case 0x56:
        func_80179FEC(((Cmd_80178D40 *)arg1)->a.w);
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
 * engData_801A566C.  Mirror of the reader func_8017A4AC (same ring, read index engData_801A5668).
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

extern s16 engData_801A5670;

s32 func_8017A3B0(void) {
    switch (engData_801A5670) {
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
            return ((int (*)(int))func_8001AAA0)(a) != 0;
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
