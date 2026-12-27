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
      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */

   /* size 8, alignment 1 -> unaligned copy */
extern s32 guess_TestGameFlag(s32);
M2C_UNK func_80010DE0();                            /* extern */
s32 func_8002AF08();                                /* extern */
s32 func_800CFBE8();                                /* extern */
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern void *memcpy(void *, const void *, unsigned int);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);
void func_801319E0(Unkstruct_801202A0 *arg0);
void func_80131C78(Unkstruct_801202A0 *a0);
s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern int D_800A5E60;

/* func_801380E0 (ov_SC01_077_a, 438 ins, jtbl_801D81F0) — Phase 26 crack
 * Script-command interpreter: for(;;) fetch cmd byte, dispatch (>=0x20 -> extern
 * handler; ==0 -> END; else 25-case jump table), loop while `cont`.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 *
 * match_one: MATCH (438 ins). jtbl VERIFIED: 25 entries, byte-identical offsets
 * (0x17C 0x184 0x220 0x218 0x20C 0x254 0x13C 0x168 0x404 0x118 0x268 0x3C0 0x3D0
 *  0x424 0x444 0x454 0x47C 0x494 0x4EC 0x544 0x58C 0x1F8 0x5B4 0x5C0 0x5E4);
 * bound `sltiu 0x19`; default -> +0x624; case 0 peel `beqz` -> +0x634; .text 0x6D8.
 *
 * FOUR levers made this land (all in the cookbook's §46/§47 family):
 *  L-A  s32 (NOT pointer) address arithmetic. `pc + base` vs `base + pc` is a real
 *       byte difference (`addu $v0,$v0,$s3` vs `addu $v0,$s3,$v0`): C's
 *       pointer_int_sum() canonicalises ptr-first and DESTROYS source operand order,
 *       so a `u8 *base` can never emit the idx-first form. Plain int + a cast at the
 *       deref keeps gcc's PLUS operand order == source order.
 *  L-B  `u32 cmd` — the `cmd >= 0x20` guard must be UNSIGNED (`sltiu`, not `slti`).
 *  L-C  THE $s5 HOIST (this is the crack). The target holds &D_8012752E in a
 *       callee-saved reg across the whole loop and reaches D_8012752C at -2($s5).
 *       gcc will NOT do this for a plain global (a symbolic address is a legitimate
 *       MIPS address — GO_IF_LEGITIMATE_ADDRESS/CONSTANT_ADDRESS_P), and a local
 *       `s16 *snd = &D_8012752E;` written INSIDE case 11 gets constant-folded straight
 *       back into `sh $x, %lo(D_8012752E)-2($at)` by cse's find_best_addr.
 *       §46-L2 is the fix: set the pointer at the LOOP TOP, so its def and its uses
 *       live in DIFFERENT extended basic blocks (the case-11 body is only reachable
 *       through the `jr` table, so cse starts a fresh hash table there and cannot
 *       fold). The `la` then survives cse, loop.c's move_movables hoists it into the
 *       PREHEADER (exactly .L80138138), and global-alloc gives it $s5.
 *       Case 25 deliberately keeps the PLAIN global (lui/lh) — matching the target.
 *  L-D  PER-CASE temps. Sharing one `q` across cases 18/19/20 makes the pseudo
 *       multi-block => it leaves local-alloc for global-alloc and both branches of
 *       case 18/19 land their result in $v0 — which lets the post-reload cross_jump
 *       tail-merge the `sh $v0,0($s0)` with the default block's store (2 ins short).
 *       Separate q18/q19/q20 keeps each block-local; the true-branch gets $v1, the
 *       false-branch $v0, and the tails stay APART (the §46-L5 register-divergence
 *       rule, here obtained for free by scoping rather than by pinning).
 *
 * Bonus (no lever needed, just don't fight it): the two out-of-line blocks at the top
 * of the function (guess_CloseTextWindow+return, and state=0xD+return) are loop.c
 * find_and_verify_loops (loop.c:2382) MOVING a loop-exiting block to the barrier
 * before the loop and inverting the branch around it. Writing the natural
 * `if (...) { call(); return; }` inside a real `for(;;)` reproduces it exactly.

 */


#include "../shared/ov/func_801380E0__t6e5fdbea.h"


// @class: other
// @unstuck(P36): none — MATCH (100 ins)
// Levers (gcc-2.7.2 switch dispatch-tree reconstruction — the Ghidra if-chain is a DECOMPILER
// ARTIFACT, not source; transliterating it floors at 49-off):
//  1. `beq`-forward-to-body + a lone median `slt` split == a real gcc switch tree, not an if-chain.
//     count=4 cases {1,7,10,23} < CASE_VALUES_THRESHOLD(5) => branch tree, not a jump table. The
//     `if (cmd != 0)` guard is OUTSIDE the switch (a 5th case would cross the threshold -> jtbl).
//     No low-bound test before `case 10` == stmt.c "omit the branch to default to avoid only one
//     right child" (node->right is a childless single value -> plain do_jump_if_equal).
//  2. SIGNED `slti` on the median split but UNSIGNED `sltiu` on `cmd >= 0x20`: `u8 cmd` gives both
//     free — switch() default-promotes u8 -> int (signed tree), while `>= 0x20` on a zero-extended
//     u8 folds to an unsigned compare. (`u32 cmd` yields sltiu on the split and needs an ugly
//     `switch ((s32)cmd)` cast to match — same bytes, less plausible as the original source.)
//  3. Case-body emission order == SOURCE order: target lays out 10, 1, 7, 23, default.
//  4. `func_80139220(arg0)` is 1-arg here (no `li a1,10`); the ov_SC03_099 sibling's 2-arg
//     `func_80139220(arg0, cmd)` const-props cmd=10 into an extra `li a1,10`. The eager
//     `lbu a1/a2` pair is func_80138DE0(arg0, cmd, sub) ARG SETUP — that is why only $a0 is
//     reloaded at each jal, and why `cont=1` can be delay-slot-stolen from the case-1 body head.






#include "../shared/ov/func_801387B8.h"


/* func_80138948: sh 7 @0x4; sb 0 @0x1F; sb 0 @0xD (store order = source order). */
#include "../shared/ov/func_80138948.h"

#include "../shared/ov/func_8013895C.h"

#include "../shared/ov/func_80138AB4.h"

#include "../shared/ov/func_80138B88.h"

// @class: struct
// @unstuck(P36): none — MATCH (match_one: MATCH 20 ins)

void func_80138BE0(struct S8013A0A4 *p)
{
    if (*(unsigned short *)((u8 *)p + 0xe) != 0) {
        *(unsigned short *)((u8 *)p + 0xe) -= 1;
    }
    engData_8017F20C[p->field_4]();
}


#include "../shared/ov/func_80138C30.h"

s32 func_80138C60(struct S8013A0A4 *arg0)
{
    u16 t;
    u8 b;
    s32 f;
    s32 idx;

    if (arg0->field_8 & 0x2000) {
        return 1;
    }

    t = arg0->unk22 & 7;
    arg0->unk18.s = t;
    if (t < 2) {
        arg0->unk20 = 0;
    }

    f = arg0->field_8;
    if (f & 0x40) {
        arg0->unk22 = (arg0->unk22 & 0x67) | (f & ~0x67);
    }

    b = arg0->unk22;
    if (b & 0x80) {
        idx = (b & 0x18) >> 3;
    } else {
        idx = (b & 0x78) >> 3;
        if (b & 0x60) {
            arg0->unk1C = 0;
        }
    }

    arg0->unk24.v = D_801870EC[idx];

    func_80139BE0(arg0);
    func_80139C7C((u8 *)arg0);
    return func_8013A8FC(arg0);
}


#include "../shared/ov/func_80138D58.h"

#include "../shared/ov/func_80138DB8.h"


#include "../shared/ov/func_80138DE0.h"


/* func_80138ED0 — region-a bit-unpacking / tilemap builder (159 ins, reach-134).
 * STATUS: MATCH (match_one = 0, relocation-masked byte-identical), cracked from close=21.
 *
 * Levers applied (all gcc-2.7.2-source-cited; -> cookbook §31/§32):
 *  [C1 prologue/sched]  `pb = param_3;` as the FIRST statement. sched.c:3191-3215 pins the leading
 *      run of SET(reg, hard-reg-src) parm copies at block-0 head in sched1 ("don't delay getting
 *      parameters"). combine folds the pinned `s3<-a2` parm copy into the statement-positioned
 *      pb-init, so the a2 read escapes the pin, gets a late LUID, and sched2 (backward list sched,
 *      ties broken by LUID after the class-of-last-scheduled rule) reproduces the target prologue:
 *      addiu a1,sp,16 hoisted, saves ra/s4/s3/s0 batched by the schedule_select hazard rule
 *      (sched.c:2686), and move s3,a2 landing in the lbu load-delay gap.
 *  [C2 preheader order]  Per-branch `u32 pv = uVar1;` BEFORE `p = base;` replaces loop.c's
 *      move_movables hoist of the in-loop zero-extend (loop.c:1652/1810 emits at loop_start, which
 *      lands AFTER the p=base statement -> wrong order). Explicit statement = target order
 *      [andi t1,s4][move a1,t2].
 *  [C2b copy-loop body order]  `iVar2++` moved to the END of the do-body (LUID order drives the
 *      final [lhu][addiu src][addiu t0] arrangement).
 *  [C3 tail regalloc]  The crux. Target assignment {dcount=v1, c36+df=v0, chain=v1, ba=a1, dst=a0,
 *      src=a2} is reached by:
 *      - dp pinned $4: kills the &D local qty entirely (lui a0/addiu a0/addiu a0,4 all in hard a0),
 *        and hard-blocks a0 for src.
 *      - ba pinned $5 (+ dst pinned $4, disjoint inner scope): the two sides of the surviving
 *        giv-init-style move `addu a0,a1,zero`. The $5 pin also raises reg_n_sets[$a1] so sched1's
 *        birthing boost (sched.c:2507 adjust_priority, reload_completed==0 only) does not fire on
 *        the call-arg insn a1<-sp+16 — that boost would scramble the prologue (class 1).
 *      - `tmp` (the bit-loop sll temp, global allocno already in v1) REUSED for the mult chain:
 *        a multi-block pseudo has reg_qty < 0, so local-alloc combine_regs (local-alloc.c:1667)
 *        refuses to tie ba to the chain, and set_preference's operand-strip (global.c:1545,
 *        format[0]=='e') poisoning is neutralized by conflict pruning.
 *      - mult split `tmp = (df << 1) + df; tmp = tmp << 4;` so the addu lands directly in tmp's
 *        pseudo: only ONE fresh local (q1 = df<<1) remains, whose density loses v0 to {c36,df}.
 *      - THE 3-QTY SORT BUG: local-alloc.c:1441-1463/:1494-1516 sorts <=3 local qtys with an
 *        unrolled switch that COMPARES fixed qty numbers (qty_compare(0,1),(1,2),(0,1)) but
 *        EXCHANGES order-slots; when pri(q1)>pri(q0),pri(q2) the third compare re-fires and undoes
 *        the first swap -> allocation in CREATION order, not density order. With >=4 qtys it uses
 *        qsort (correct density order). The zero-instruction DECOY qty (asm-def anchored on ba +
 *        asm-use) pushes the tail-preheader block back to 4 qtys => density order => {c36,df}
 *        (tied via combine_regs since c36 dies at the subu) takes v0 first, dcount falls to v1,
 *        q1 to v1, and first-fit (global.c:904 find_reg; regs_used_so_far pre-seeded with all
 *        call-used regs, global.c:352) gives src=a2.
 *      - The dual dummy `asm("" :: "r"(c36), "r"(dcount))` releases the li-36 and the lw together
 *        in sched1's backward pass; the class rule (sched.c:2385 rank_for_schedule: cost-1 dep =
 *        class 3 beats cost-2 load dep = class 1) then emits [lw v1][li v0] in target order.
 *      All asm()s are empty templates: zero bytes, input-only or write-then-read pairs — the
 *      byte-gate certifies the allocation they induce.
 */
#include "../shared/ov/func_80138ED0.h"


#include "../shared/ov/func_8013914C.h"

#include "../shared/ov/func_801391F0.h"

#include "../shared/ov/func_80139220.h"

#include "../shared/ov/func_801392C8.h"

/* func_801392FC (T7, 182 ins, reach-134, HARDEST tier — all 8 $s0-$s7)  —  MATCH (182 ins).
 * GsSPRITE-drawing loop; LOOP form of the banked twin func_80139680 (engine_core.h DEFINE_).
 * $s map: $s0=arg0, $s1=i, $s2=rem, $s3=arg1, $s4=acc(+=0xC), $s5=arg2(natural, NO pin), $s6=0xC,
 * $s7=0xC-arg1.  Solved by Fable5 from the Opus close=2 seed; every lever below byte-verified.
 *
 * LEVER 1 (R1, the wall — count-load software-pipeline):  carry the raw count across the backedge:
 *   u16 cnt loaded VOLATILE in the preheader and re-loaded VOLATILE at the loop tail (after the
 *   call); divisor = (s16)cnt + 1 at the loop top.  Mechanics (gcc-2.7.2 source):
 *   - flow.c:2087: LOG_LINKS only created when BLOCK_NUM(use)==BLOCK_NUM(def) — combine can never
 *     fold the tail/preheader lhu (def BB) into the top-BB sll/sra sign-extend, so the "split and
 *     schedulable" sequence the target shows is simply a cross-BB dataflow, unreachable from any
 *     single-BB expression (that was the seed's dead end).
 *   - reorg.c fill_slots_from_thread then steals the top-BB-leading sll into the loop-back bnez
 *     delay slot and redirects the label to the sra (the sll appears twice: preheader fall-in +
 *     delay slot).
 *   - WHY VOLATILE (frame parity, not semantics): a non-volatile cnt load gets cse-commoned with
 *     the same-address *(s16*) condition read (the LOOP_CONT label between them is deleted as
 *     unused before cse2), and combine then does the KEEP-LOAD fold (newi2pat): combine.c:2089
 *     sets elim_i2=0 when newi2pat!=0, so the dead ashift-temp's REG_DEAD is NOT dropped
 *     (distribute_notes:10741), walks back, hits a CODE_LABEL and plants a (use reg) insn
 *     (combine.c:10835-10847); the stale-ref allocno then gets an 8-byte reload stack slot
 *     (frame 0x88/0x90 instead of 0x80).  The volatile mem is never hashed by cse (do_not_record),
 *     the condition folds CLEAN (temps fully elided, no slot), and sched2 still hoists the lh
 *     above the volatile lhu because sched.c:811 read_dependence requires BOTH mems volatile.
 *     Target frame keeps exactly ONE such slot: the w keep-load fold at +0x34 (lh/addu/slti shape).
 * LEVER 2 (prologue): NO $21 register pin (the seed needed one; with this body shape arg2 lands
 *   in $s5 naturally).  The natural param copy is batched sw s5/addu s5,a2 ahead of a0=0/a1=1.
 * LEVER 3 (buf+0x0F byte stores): route each `rem*12 + *(u8*)(arg0+0x3A) [+ arg1]` sum through an
 *   s32 temp — defeats the C-frontend QI-shorten, whose canonical QImode (plus (lbu) (prod)) has
 *   the operands swapped vs the target's SI-mode (plus (prod) (lbu)) — [addu v0,v0,v1 not
 *   addu v1,v1,v0].  (The s16 store at buf+0x06 IS shortened: mem-first there is correct.)
 * LEVER 4 (pre-call schedule / jal delay = i++): `acc += 0xC; i++;` AFTER the call statement.
 *   sched2 is the 2.7.2 BACKWARD list scheduler; rank_for_schedule ties break on INSN_LUID
 *   (original order), so statement position steers the a0/a1 arg setups early and leaves i++
 *   adjacent for reorg's slot fill.
 * LEVER 5 (post-loop block): statement order buf+0x04, buf+0x06, buf+0x0A, buf+0x0E, buf+0x0F —
 *   the LOOP BODY's own order (x,y,h,0E,0F), NOT the emission order.  This keeps sched1 from
 *   sinking the buf4 store into the s3-2 chain (which would stretch the 0x30-tmp's live range and
 *   flip the local-alloc v0/v1 assignment cascade: qty priority = log2(refs)*refs*size/length,
 *   local-alloc.c qty_compare).  The lone load-delay nop after lhu 0x30 is the target's own stall.
 * LEVER 6 (>=0xFD tail): the final call is WRITTEN IN BOTH ARMS (duplicated).  Post-reload
 *   cross-jumping (jump2 runs between sched2 and dbr) merges only the identical [jal] suffix
 *   (arm tails diverge one insn earlier), creating .L8013959C at the else's jal; dbr then fills
 *   the arm's j-slot with the a0 copy and the shared jal's slot stays nop (label blocks the
 *   backward scan).  The buf+0x04 += old buf+0x08 read is INLINE (no u16 t local) — expansion
 *   order lhu30-then-lhu(buf8) puts the loaded old-w in $a0 and lets sched pull the 0x20/0x0E
 *   stores into the load latency, matching 145-152 exactly.
 * LEVER 7 (the one pin): register s32 a1c __asm__("$5") used ONLY to re-arm a1 before the arm's
 *   SECOND call (`a1c = (s32)arg2; func(..., a1c, ...)`), producing the mid-block addu a1,s5 and
 *   suppressing call#2's own a1 copy (which is what limits the cross-jump depth to [jal] and
 *   frees the j delay slot for a0).  Call#1 and the else call pass plain (s32)arg2 — call#1's own
 *   a1 copy becomes its jal-delay fill.
 */
#include "../shared/ov/func_801392FC.h"


#include "../shared/ov/func_801395D4.h"

#include "../shared/ov/func_80139634.h"


#include "../shared/ov/func_80139680.h"


#include "../shared/ov/func_80139788.h"

// @class: struct
// @unstuck(P36): none — MATCH (89 ins). GsSPRITE build (twin func_80139680). Levers: (1) two loads per
// engData_8017F250 addr — signed *(s16*) for tpage, unsigned *(u16*) for u/v — placed at their natural
// program points (buf stores interposed) so gcc can't CSE-merge them; (2) s32 temps t2/t0 force lh
// (defeat mask-driven lh->lhu narrow that would srl-reassociate the shift); (3) hi/lo temps pin the
// tpage OR structure so `|0x20` binds the middle term (else fold hoists it onto the first term);
// (4) pins: e=$a3, off=$a0 (index reuses the freed arg reg); (5) b164 base materialized into its OWN
// reg via `b164=&sym; b164=off+b164` (two-stmt) so base+ptr share $a2 (a separate base local/pin
// lands base in $v0 or ripples the tail).

#include "common.h"

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables

void func_801397B0(s32 arg0)
{
    u8 *e;
    s32 off;
    s32 buf[12];
    u8 *b164;
    u8 *b1A8;
    s32 sc;
    s32 t2;
    s32 t0;
    s32 hi;
    s32 lo;
    s32 uu;
    s32 vv;

    e = (u8 *)arg0;
    b164 = (u8 *)&engData_8017F250;
    off = ((s32)((struct S8013A0A4 *)e)->unk20 - 1) << 2;
    b164 = off + b164;

    ((Unkstruct_801397B0 *)buf)->unk0 = 0;

    t2 = *(s16 *)(b164 + 2);
    t0 = *(s16 *)(b164 + 0);
    hi = (t2 & 0x100) >> 4;
    lo = ((t0 & 0x3C0) >> 6) | 0x20;
    ((Unkstruct_801397B0 *)buf)->unkC = hi | lo | ((t2 & 0x200) << 2);

    b1A8 = (u8 *)&engData_8017F294 + off;
    do {
        ((Unkstruct_801397B0 *)buf)->unk10 = *(u16 *)(b1A8 + 0);
        ((Unkstruct_801397B0 *)buf)->unk12 = *(u16 *)(b1A8 + 2);
        ((Unkstruct_801397B0 *)buf)->unk16 = 0x80;
        ((Unkstruct_801397B0 *)buf)->unk15 = 0x80;
        ((Unkstruct_801397B0 *)buf)->unk14 = 0x80;
        ((Unkstruct_801397B0 *)buf)->unk6 = ((struct S8013A0A4 *)e)->unk32;
        ((Unkstruct_801397B0 *)buf)->unk8 = 0x20;
        ((Unkstruct_801397B0 *)buf)->unkA = 0x28;
    } while (0);

    uu = (*(u16 *)(b164 + 0) & 0x3F) << 2;
    ((Unkstruct_801397B0 *)buf)->unkE = uu;
    vv = *(u16 *)(b164 + 2);
    ((Unkstruct_801397B0 *)buf)->unkF = vv;

    if (((struct S8013A0A4 *)e)->unk22 & 8) {
        ((Unkstruct_801397B0 *)buf)->unk4 =
            ((struct S8013A0A4 *)e)->unk30.u + ((struct S8013A0A4 *)e)->unk34.u + 0x28;
        sc = -((struct S8013A0A4 *)e)->unk28.u;
    } else {
        ((Unkstruct_801397B0 *)buf)->unk4 = ((struct S8013A0A4 *)e)->unk30.u - 0x28;
        sc = ((struct S8013A0A4 *)e)->unk28.u;
    }
    ((Unkstruct_801397B0 *)buf)->unk1C = sc;
    ((Unkstruct_801397B0 *)buf)->unk1E = ((struct S8013A0A4 *)e)->unk2A.u;
    ((Unkstruct_801397B0 *)buf)->unk1A = 0;
    ((Unkstruct_801397B0 *)buf)->unk18 = 0;
    ((Unkstruct_801397B0 *)buf)->unk20 = 0;

    GsSortSprite(buf, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20],
                 ((struct S8013A0A4 *)e)->unk1A);
}


#include "../shared/ov/func_80139914.h"


#include "../shared/ov/func_80139954.h"

#include "../shared/ov/func_801399A8.h"


#include "../shared/ov/func_801399F0.h"

#include "../shared/ov/func_80139A34.h"

#include "../shared/ov/func_80139A44.h"

#include "../shared/ov/func_80139A68.h"

#include "../shared/ov/func_80139A8C.h"

#include "../shared/ov/func_80139B18.h"

/* func_80139BE0 — ov_SC01_077 / ov_SC01_077_jr_801380E0, 39 ins, MATCH.
 *
 * REDRAFT of the decayed backlog draft: the stored draft was -1 instruction
 * (LENGTH-DRIFT) because the target keeps a QI->SI zero-extend of the masked
 * byte (`andi $a1,$v0,0xFF` after `andi $v0,$v0,0x60`) that gcc-2.7.2 folds
 * away: combine proves nonzero_bits(x & 0x60) <= 0xff and simplifies the
 * extend to nothing.  No pure-C spelling survives that fold when the def and
 * the extend sit in the SAME basic block (verified: u8 local, (u8) cast at
 * the use, `& 0xff` at the use, u8-via-int, u16 hold, hard-register pins) —
 * a cross-BB def keeps it but lands the andi in the wrong block.
 * The opacity idiom (already used in src/ov_SC03_099) makes the value's range
 * unprovable in place, so the extend survives at its original position.
 * cookbook §1/I2 ("masked andi survives only if the value's range is
 * unprovable"), §17 (pins/barriers).
 */

void func_80139BE0(int param_1)
{

    int v;

    if ((*(unsigned int *)(param_1 + 8) & 0x2000) == 0) {
        short t = *(unsigned char *)(param_1 + 0x22) & 0x60;
        int h = *(unsigned short *)(param_1 + 0x18);

        if (h < 7) {
            if (h >= 2) {
                v = D_801870E8[((unsigned char)t) >> 5];
            } else {
                v = D_801870E8[0];
            }
        } else {
            v = D_801870E8[0];
        }
        ((struct S8013A0A4 *)param_1)->field_2E.s = 3;
        ((struct S8013A0A4 *)param_1)->unk2C = v;
    }
    ((struct S8013A0A4 *)param_1)->unk34.s = ((struct S8013A0A4 *)param_1)->unk2C * 6;
    {
        int x = ((struct S8013A0A4 *)param_1)->field_2E.s;
        ((struct S8013A0A4 *)param_1)->unk36.s = x * 12 + (x - 1) * 2;
    }
}


#include "../shared/ov/func_80139C7C.h"


#include "../shared/ov/func_80139D04.h"


#include "../shared/ov/func_80139DC8.h"

#define SHARED_FN func_80139DEC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80139DF4.h"

#include "../shared/ov/func_80139E84.h"

#include "../shared/ov/func_80139F0C.h"

#include "../shared/ov/func_80139FBC.h"

#include "../shared/ov/func_80139FE8.h"

#include "../shared/ov/func_8013A0A4.h"

#include "../shared/ov/func_8013A164.h"

#include "../shared/ov/func_8013A1E8.h"

#include "../shared/ov/func_8013A250.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH; p=&D_80127524 pointer idiom + memory barrier forces *p reload for call arg
#include "../shared/ov/func_8013A2BC.h"


#define SHARED_FN func_8013A378
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


struct S8013A4C4;

#include "../shared/ov/func_8013A380.h"


#include "../shared/ov/func_8013A448.h"

#include "../shared/ov/func_8013A4C4.h"

/* func_8013A530 — region-a giant (204 ins, reach-134, HARDEST tier: ALL 8 $s0-$s7 + $fp).
 * Camera/entity transform dispatch on mode = *(u16*)(ent+0x18) (ent = *(param_1+4), held in $fp).
 * STATUS: match_one MATCH (204 ins), Fable5 Phase-24 T7. LOOSE/intended types.
 *
 * The whole function is byte-exact: the CASE1 block (all 8 $s regs live across three calls
 * func_80015F04/F04/5D4C), the sltiu/slti dispatch, both magic divisions (/0x9a,/0x2a), the
 * unaligned 4-byte copy, the frame, AND the clamp's double register-split (the last 10).
 *
 * LEVERS (all cookbook-cited):
 *  [dispatch]  outer `uVar2<7` on the u16 -> sltiu (gcc folds u16<C to unsigned); the redundant inner
 *      guard uses a SIGNED copy `sVar2=uVar2` -> a FRESH slti (a single signed cmp emits slt; only
 *      CSE-reuse canonicalises signed->unsigned). Branch polarity read off the target `beq ==1`:
 *      `if(uVar2!=1){DEFAULT}else{CASE1}` makes DEFAULT the fall-through, CASE1 the branched-to/last.
 *  [§17a] unaligned 4-byte mem->mem copy -> memcpy((void*)dst,(void*)src,4) -> lwl/lwr/swl/swr.
 *  [§32-5] frame is +8 over args+saves -> a dead 8-byte local (int deadlocal[2]).
 *  [§17]  bVar1 pinned $t0 (fixes its reg + pushes the 0x99/4 consts to $t1); a zero-byte
 *      __asm__("":: "r"(bVar1)) extends its range past the div2 `&0x10` so the andi lands in $v0
 *      (not in-place $t0) -> div1+div2 byte-exact.
 *  [§17]  f34 pinned $a1 (field34) so uVar6 takes $a0 (density-tie the target resolves the other way).
 *
 *  CLAMP (the former close=10 residual — RC-6 verdict OVERTURNED, no $v1 pin needed; cookbook §36):
 *  [pin]   fc stays pinned $a1: canon_reg NEVER rewrites hard-reg uses (cse.c:2545 "Never replace a
 *      hard reg") -> both compares keep reading fc even while iVar7 holds an equivalent value.
 *  [$0-add] `register int zr __asm__("$0"); iVar7 = fc + zr;` — the copy as (plus $a1 $0), NOT
 *      (set reg reg): cse forms no fc<->iVar7 equivalence (make_regs_eqv never runs -> no canon
 *      poisoning either direction) and combine cannot absorb the fc load into iVar7 (no extend+plus
 *      pattern) — a plain `int iVar7 = fc;` gets REVERSED (load->pseudo, pin<-copy, 1 insn short).
 *      (plus $a1 $0) assembles to the byte-identical `addu $v1,$a1,$zero`; maspsx/ASPSX-2.56 hops it
 *      over the slt into the beqz delay slot (cc1 emits [lh;lh;addu;slt;beqz]).
 *      iVar7 as a PSEUDO (not a $v1 pin) un-poisons reload's retry pool: with $2/$3 pins,
 *      regs_explicitly_used -> bad_spill_regs (reload1.c:3900-15) forced CASE1's 2nd-product
 *      retry_global_alloc to $t2; unpinned it lands $v1 (".greg: Register 177 now in 3").
 *  [flip]  then-arm inner compare spelled `((t<<16)>>16) > (int)mem` (canonically the SAME slt as
 *      `mem < t-ext`): mirrors the else-arm's expansion-uid order so sched1's BACKWARD list
 *      scheduler (mem-unit hazard blocks the lh next to the sh; boosted-group ties break by uid)
 *      keeps the fe-reload lh BELOW the addiu that kills iVar7 -> the reload (local-alloc, first
 *      pick) and iVar7 (global) are live-DISJOINT and can both hold $v1. Unflipped, sched1 hoists
 *      the lh to the block top ("blocking insn 185 for 1 cycles") -> hard-3 conflict -> iVar7=$a0.
 *  [dens]  two-input dummy `__asm__("" :: "r"(iVar7), "r"(t));` in the ELSE arm (anchors at t's def,
 *      §34 toolkit): +1 ref lifts iVar7's allocno priority (global.c:594 floor_log2(refs)*refs/len:
 *      3/10 -> 8/11) past the fe-load's 3/5, so iVar7 allocates FIRST -> $v1, fe -> $a0. Must NOT
 *      sit in block1: its #APP markers land between the addu-copy and the slt and block maspsx's
 *      delay-slot hop (that was v4's last diff).
 *  [keep]  `__asm__("" :: "r"(fc));` after the clamp: fc/$a1 no longer DIES at the else-compare slt,
 *      so the slt-result temp gets no qty_phys_sugg $a1 suggestion (local-alloc.c suggested-first
 *      path) and falls to plain first-fit $v0, matching the target.
 *  [nat]   the 2nd split (lh $v1 / addu $a0,$v1 / slt on $v1 / sh $a0) is NATURAL: `(int)mem`
 *      expands as HI-load + sll/sra; the body re-load cse-folds onto the HI pseudo; combine merges
 *      the extend into one lh and re-emits the HI pseudo as a subreg copy (the store temp).
 */
#include "../shared/ov/func_8013A530.h"


#include "../shared/ov/func_8013A860.h"

#include "../shared/ov/func_8013A8B0.h"

#include "../shared/ov/func_8013A8BC.h"


#include "../shared/ov/func_8013A8FC.h"


#include "../shared/ov/func_8013A9B4.h"

#include "../shared/ov/func_8013A9F8.h"

#include "../shared/ov/func_8013AA24.h"

#include "../shared/ov/func_8013AB54.h"

// @class: schedule
// @unstuck(P36): none — MATCH (122 ins). GTE lerp+mvmva loop. Two levers: (1) flat `extern s16`
//   source arrays indexed [2*i]/[2*i+1] force 4 separate walking IVs (t2/t3/t4/t5) instead of
//   one shared offset-IV + symbol(reg) addressing; (2) INVERTED-arm if/else
//   `if (flag<0) out3=-tbl; else out3=tbl;` gives the target's bgez polarity + reload-per-arm
//   sign-flip block (a plain ?: hoists the common lbu; the inverted if/else does not, and gcc
//   still merges the sb). out2[i]=out2[0] tail-copy of the align-2 Pair emits lwl/lwr/swl/swr.
#include "common.h"

void func_8013AD38(DVECTOR *flag, s32 a1, DVECTOR *out2, s8 *out3)
{

    u8 *tbl;
    s16 vec[4];
    s32 res[3];
    s32 i;

    tbl = engData_8017F314;
    if (((s16)a1) < 0xC00) {
        tbl = engData_8017F2D8;
    }

    for (i = 0; i < 30; i++) {
        vec[0] = D_800D45F4[2 * i]     + (((D_800D466C[2 * i]     - D_800D45F4[2 * i])     * ((s16)a1)) >> 12);
        vec[1] = D_800D45F4[2 * i + 1] + (((D_800D466C[2 * i + 1] - D_800D45F4[2 * i + 1]) * ((s16)a1)) >> 12);
        gte_ldv0(vec);
        gte_rtv0tr();
        gte_stlvnl(res);
        ((Pair *)out2)[i].vx = res[0];
        ((Pair *)out2)[i].vy = res[1];
        if (flag->vx < 0) out3[2 * i]     = -tbl[2 * i];     else out3[2 * i]     = tbl[2 * i];
        if (flag->vy < 0) out3[2 * i + 1] = -tbl[2 * i + 1]; else out3[2 * i + 1] = tbl[2 * i + 1];
    }
    ((Pair *)out2)[i] = ((Pair *)out2)[0];
    if (flag->vx < 0) out3[2 * i]     = -tbl[0]; else out3[2 * i]     = tbl[0];
    if (flag->vy < 0) out3[2 * i + 1] = -tbl[1]; else out3[2 * i + 1] = tbl[1];
}


/* func_8013AF20 — MATCH (185 ins) — Phase 24 T7 Fable5 batch, giant 3/3.
 *
 * 3 GPU-primitive-builder loops (2× LINE_F2 len=3 code=0x40, 1× POLY_F4 len=5
 * code=0x28), each ending in the PS1 libgpu addPrim(ot, prim) idiom.
 *
 * THE CRACK (was: Opus close=15, permuter-stuck 40k iters — "loop-invariant
 * const-materialization order coupled to AND order"):
 *
 * 1) addPrim is a P_TAG BITFIELD store, not user masks. setaddr writes the
 *    24-bit `addr` field; gcc's store_fixed_bit_field (expmed.c:556) expands
 *    it as: value & 0x00ffffff FIRST (must_and :667, mask emitted :679-681),
 *    THEN *dest & 0xff000000 (:694-696), THEN or(destmasked, value) (:706 —
 *    dest chain stays op0 of the OR). So the 0x00ffffff movable is FOUND (and
 *    preheader-emitted by move_movables) BEFORE 0xff000000, while the body
 *    still computes the dest-AND first — the decoupling no user-mask C reorder
 *    can express (any `&`-operand swap flips the AND/OR shape with it).
 *
 * 2) NO scheduling barrier. The old do{}while(0) around the 0x3d stores added
 *    a NOTE_INSN_LOOP nest: flow.c weights refs by loop_depth (flow.c:2067/
 *    2315/2501/2711), inflating the 0x3d const's refs 7→10 and flipping the
 *    loop-1 $a2/$a3 contest (pri 4166 > 4000). With the bitfield form the
 *    barrier's original purpose (puVar5→$t1) holds without it.
 *
 * 3) Why the mask WINS $a2 (gdb-on-cc1 verified): sched1 pre-reload-splits
 *    every insn (sched.c:4830 try_split) → mips.md:3208 large_int define_split
 *    turns li 0xffffff into lui+ori → reg_n_sets=2 → FAILS the single-set gate
 *    (local-alloc.c:1021) → ESCAPES update_equiv_regs' live-length doubling
 *    (local-alloc.c:1064). One-instruction consts (61, 0x40, 3, 0xff000000)
 *    get doubled. Priorities (allocno_compare, global.c): mask fl2(7)*7/35 =
 *    4000 vs 0x3d fl2(7)*7/72 = 1944 → mask allocates first → first-fit $a2.
 *    (n_sets 61=1 mask=2 ff000000=1; LL 36/35/33 → post-equiv 72/35/66.)
 *
 * Cookbook §36 (this entry) + gcc-2.7.2-map/loop.md L4 / regalloc.md RC-7.
 */
#include "../shared/ov/func_8013AF20.h"


#include "../shared/ov/func_8013B204.h"

// @class: schedule
// @stuck: none — MATCH (189/189). Levers: (1) POLY_FT4 UV stores in per-vertex source order
//   (u0,v0),(u1,v1),(u2,v2),(u3,v3) -> exact const-materialize schedule + 0xEF held in $v1 across
//   the angle branch, u3 store fills the bnez delay slot. (2) vertex reads *(volatile s32*) force
//   the target's reload-each-vertex (defeats CSE). (3) addPrim via P_TAG 24-bit bitfield store
//   (value-mask-first order, cookbook §36). (4) raw lwc2/mvmva/swc2 inline-asm + memory clobbers.
#include "common.h"

void func_8013B274(P_TAG *a0, s32 a1, DVECTOR *a2)
{
    u8 *p;
    s32 L[10];
    s16 sa;
    s32 quot;
    s16 ang;

    p = (u8 *)func_80010A08(0x28);
    p[3] = 9;
    p[7] = 0x2C;
    p[4] = 0x80;
    p[5] = 0x80;
    p[6] = 0x80;
    *(s16 *)(p + 0x16) = 0x37;
    *(s16 *)(p + 0xE) = 0x6FD6;
    p[0xC] = 0xE0;
    p[0xD] = 0;
    p[0x14] = 0xEF;
    p[0x15] = 0;
    p[0x1C] = 0xE0;
    p[0x1D] = 0xF;
    p[0x24] = 0xEF;
    p[0x25] = 0xF;

    sa = (s16)a1;
    if (sa == 0) {
        ((Unkstruct_8013B274 *)L)->unk0 = 0;
    } else {
        quot = ((s32)sa << 12) / a2->vx;
        ang = (s16)quot;
        if (!(engData_8017F352 < ang)) goto outer_else;
        if (!(ang < engData_8017F358)) goto inner_else;
        if (ang < engData_8017F354) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F354; goto done; }
        if (engData_8017F356 < ang) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F356; goto done; }
        ((Unkstruct_8013B274 *)L)->unk0 = quot;
        goto done;
    outer_else:
        if (ang < engData_8017F350) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F350; goto done; }
        ((Unkstruct_8013B274 *)L)->unk0 = quot;
        goto done;
    inner_else:
        if (engData_8017F35A < ang) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F35A; goto done; }
        ((Unkstruct_8013B274 *)L)->unk0 = quot;
    done: ;
    }
    ((Unkstruct_8013B274 *)L)->unk2 = D_800D45F6;

    gte_ldv0(L); gte_rtv0tr();
    gte_stlvnl((u8 *)L + 8);

    if (a2->vy > 0)
        ((Unkstruct_8013B274 *)L)->unkC -= 1;
    else
        ((Unkstruct_8013B274 *)L)->unkC += 2;

    ((Unkstruct_8013B274 *)L)->unk0 = 9;
    ((Unkstruct_8013B274 *)L)->unk2 = 9;
    gte_ldv0(L); gte_rtv0();
    gte_stlvnl((u8 *)L + 0x18);

    *(s16 *)(p + 8) = ((Unkstruct_8013B274 *)L)->unk8;
    *(s16 *)(p + 0xA) = ((Unkstruct_8013B274 *)L)->unkC;
    *(s16 *)(p + 0x10) = *(s32 *)((u8 *)L + 8) + ((Unkstruct_8013B274 *)L)->unk18;
    *(s16 *)(p + 0x12) = *(s32 *)((u8 *)L + 0xC);
    *(s16 *)(p + 0x18) = *(volatile s32 *)((u8 *)L + 8);
    *(s16 *)(p + 0x1A) = *(volatile s32 *)((u8 *)L + 0xC) + ((Unkstruct_8013B274 *)L)->unk1C;
    *(s16 *)(p + 0x20) = *(volatile s32 *)((u8 *)L + 8) + *(s32 *)((u8 *)L + 0x18);
    *(s16 *)(p + 0x22) = *(volatile s32 *)((u8 *)L + 0xC) + *(s32 *)((u8 *)L + 0x1C);

    ((P_TAG *)p)->addr = a0->addr;
    a0->addr = (u32)p;
}


/* func_8013B568..func_8013C964 (16 contiguous fns) moved to ov_SC01_077_o0.c — built -O0 (Phase-19 T1). */

