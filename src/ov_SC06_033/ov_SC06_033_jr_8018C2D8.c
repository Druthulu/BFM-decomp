#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_033.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* func_8018C2D8 - 673 ins, 10-case jr/switch dispatcher (jtbl_801CF1DC), ov_SC06_033
 * (carve region ov_SC06_033_jr_8017C24C).  TIER 2 (codegen shaping) draft, built on the
 * tier-1 transcription (scratch:s46/casc/func_8018C2D8.t1.c -- its case order / fallthrough
 * chain / call order were ground-truthed and are preserved verbatim).
 *
 * TIER-2 CHANGES (the residual was LENGTH-DRIFT / frame-pressure, S11-class):
 *
 *  1. ONE function-level scratch buffer (`buf`, sp+0x10).  t1 declared a fresh `u16 buf[3]`
 *     inside every one of the 5 sync-chain copies; gcc-2.7.2 gives each *declared* variable
 *     its own stack slot (no slot sharing across lexical blocks at -O2), which is what blew
 *     the frame out to -120.  Target frame is -0x40 with a single slot at sp+0x10 reused by
 *     all five guess_RotTransSVWithMatrix calls AND by func_8012B77C's output word.
 *
 *  2. Stack layout, read off the target: 0x10 buf (8B, also read as one s32 after
 *     func_8012B77C), 0x18 RotTransSV out / func_8018BB48 arg0, 0x20 the D_80126B5x rot
 *     vector / func_8018BB48 arg1, 0x28 RotTransSV arg2.  gcc's frame grows UP on MIPS, so
 *     declaration order == increasing offset; `buf` therefore has to be declared first, at
 *     function scope, and the CAD0 trio in the order 0x18, 0x20, 0x28.
 *
 *  3. THE REGALLOC FIX: split each sync block's "source" and "destination" pointers into
 *     SEPARATE locals.  t1 declared `u8 *cc, *d0, *d4` once per case and reused `d0` as the
 *     destination of sync-block 1 *and* the source of sync-block 2.  One C variable == one
 *     pseudo, so that pseudo inherited "live across guess_UpdateActorModelMatrix" and got pinned to a
 *     callee-saved register ($s3) -- forcing a 4th saved reg and shifting the whole
 *     allocation ($s2 for the actor pointer instead of $s1, $s1 for the 0x18 loop
 *     invariant instead of $s2).  Target: the source ptr is $s0 (crosses two calls), the
 *     destination ptr is $v1 (crosses none), the actor is $s1, 0x18 is $s2.  Per-block
 *     `sv`/`dv` locals give exactly disjoint short-lived pseudos.
 *
 *  3b. THE COMPLEMENTARY SCOPE CALL (§150 "how many pseudos", the other direction): the
 *     guess_SpawnActor result / actor-slot pointer wants ONE function-scope `t` shared by the
 *     case-0 loop and cases 9/1/2/3/5.  Per-case `u8 *t` locals are short local-alloc
 *     quantities that land in $v1 (and in case 9 coalesce straight onto $v0, losing the
 *     `addu $a0,$v0,$zero` entirely -> the -1 length drift).  One function-scope pseudo is a
 *     global-alloc allocno and takes $a0 at all six sites, exactly as the target.  This one
 *     edit took the residual 557 -> 37.  So: source/destination sync pointers want the
 *     NARROWEST scope, the slot pointer wants the WIDEST -- both uniform extremes are wrong.
 *
 *  3c. §153 ADDRESS-REMATERIALISATION LAUNDER, twice (see the inline notes): once for
 *     &D_801C8344 (9 argument sites, 3 per cse basic block) and once for the sp+0x18
 *     RotTransSV/func_8018BB48 buffer address.  Without them cse unifies the per-site
 *     pseudos, global.c parks the address in a callee-saved register and copies it per call
 *     -- 3 insns short of the target's per-site `la`, and it steals $s1 from the actor.
 *
 *  3d. THE LAST 8: cases 1 and 2 tie two independent chains (`0x1C += 1` and `0x34 += 1`)
 *     in one bb; the target schedules the 0x34 chain's `lhu`/`addiu` FIRST while keeping the
 *     0x1C chain's store first.  NO statement permutation reaches it -- 23 orderings measured
 *     (all 6 permutations, both split-temp forms, asm barriers, volatile) all floor at 8.
 *     The lever is sched.md S2 / rule 7: a *function-scope* `s32 st` state temp is SET TWICE
 *     (once in case 1, once in case 2), so REG_N_SETS != 1 and `birthing_insn_p` no longer
 *     boosts its def to max_priority -- which is exactly the tie the two chains were fighting
 *     over.  A per-case `st` (single-set, boosted) leaves the residual at 8.
 *
 *  3e. The three guess_g_ObjectTable scans are `for (e = base, i = 0; i < 0x60; e += 0x10C, i++)`:
 *     base-before-counter in the init (cases 7/8's preheader order) and the giv update
 *     before the counter update at the loop bottom.  Case 7's timer-expired block stores
 *     0xDC, 0xDE, 0xE0, then 0x1C=0xF last (the 0x1C store is scheduled back up between the
 *     0xDE and 0xE0 stores; writing it in target *emission* order leaves it hoisted too far).
 *
 *  4. func_8012B77C writes back into `buf` (same sp+0x10 slot) and the result is re-read as
 *     one SIGNED s32: `sh v0,0x10(core)` / `sra v0,v0,16` / `sh v0,0x12(core)`.  t1 used a
 *     separate `s32 packed` and a LOGICAL >>16 (would emit srl).
 *
 *  5. case 5's countdown is a SIGNED short temp: the target tests it with `sll v0,v0,16` +
 *     `bnez` (combine folding the sra of a sign-extend away), not the `andi 0xffff` an
 *     unsigned short compare would give.
 *
 *  6. case 0 stores state=9 BEFORE the guess_InitModelObject call (the `sh v0,0x34($s1)` sits in
 *     that jal's delay slot, so it must precede the call in gcc's output; a store can never
 *     be scheduled across a call).
 *
 * JUMP TABLE (unchanged, ground truth from raw .rodata): jtbl_801CF1DC gives source-order
 * case layout 0, 9, 1, 2, 3, 4, 5, 6, 7, 8 with the fallthrough chain 9->1->2->3, case 8
 * falling into the shared tail at L8018CBF0, and L8018CD30/CD34/CD3C the cross-jumped
 * "state=6 / timer=0x96 / timer=0x32" tail shared by case 0, case 7 and case 8.
 */

extern void RotTransSV(void *a0, void *a1, void *a2);

extern u8 D_801C8344[];      /* address-only (guess_RotTransSVWithMatrix "a1" table) */
extern u8 D_801C836C[];      /* address-only (RotTransSV "a0" model) */
extern u8 D_80126B5C[];      /* address-only (func_8012B77C "to" matrix) */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_8018C2D8(void *arg)
{
    u16 buf[4];
    u8 *s1 = (u8 *)arg;
    u8 *t;
    s32 st;

    switch (((Unkstruct_801202A0 *)s1)->unk34.u) {

    case 0: {
        /* 8018C31C */
        s32 s0;
        if (0x3FFFF < ((s32 (*)(s32))func_8012BE54)((s32)s1)) return;

        ((Unkstruct_801202A0 *)s1)->unk34.u = 9;
        guess_InitModelObject(((Unkstruct_801202A0 *)s1)->unk20.p, (s32)D_801C880C);

        ((Unkstruct_801202A0 *)s1)->unk58.s = ((s32)D_801C81E8) | 0x40000000 | 0x20000000;
        guess_StartActorSequence((s32)s1, (void *)D_801C8300);

        ((Unkstruct_801202A0 *)s1)->unk75 = 8;
        ((Unkstruct_801202A0 *)s1)->extE.kSC06_033_8018C2D8.unkAE = 0;

        s0 = 0x200;
        do {
            t = (u8 *)guess_SpawnActor(0x318, 1, (s32)s1);
            if (t != 0) {
                *(u16 *)(*(s32 *)(t + 0x20) + 0x12) = (u16)s0;
                *(s32 *)(t + 0x1C) = 0x18;
                *(u16 *)(t + 0xFC) = ((Unkstruct_801202A0 *)s1)->unk36.u;
            }
            s0 += 0x400;
        } while (s0 < 0x1000);

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x32;
        return;
    }

    case 9: {
        /* 8018C3DC */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 9, (s32)s1);
        if (t == 0) return;
        ((Unkstruct_801202A0 *)s1)->unkD8.val = (s32)t;
        ((Unkstruct_801202A0 *)s1)->unk34.u = 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s + 1;
        /* fallthrough */
    }
    case 1: {
        /* 8018C418 */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 2, (s32)s1);
        if (t == 0) return;
        *(u16 *)(t + 0xA) = *(u16 *)(t + 0xA) - 0x60;
        *(u16 *)(*(s32 *)(t + 0x20) + 0x10) = 0xC00;
        ((Unkstruct_801202A0 *)s1)->unkCC.val = (s32)t;
        st = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s1)->unk34.u = (u16)st;
        /* fallthrough */
    }
    case 2: {
        /* 8018C474 */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 2, (s32)s1);
        if (t == 0) return;
        *(u16 *)(t + 0xFC) = 0x600;
        ((Unkstruct_801202A0 *)s1)->unkD0.val = (s32)t;
        st = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s1)->unk34.u = (u16)st;
        /* fallthrough */
    }
    case 3: {
        /* 8018C4BC */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 2, (s32)s1);
        if (t == 0) return;
        *(u16 *)(t + 0xFC) = 0x600;
        ((Unkstruct_801202A0 *)s1)->unkD4.p = (s32)t;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        return;
    }

    case 4: {
        /* 8018C4FC */
        s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
        if (tm > 0) goto shared_tail;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        goto shared_tail;
    }

    case 5: {
        /* 8018C524 */
        s16 f;

        t = CAST_SIGN(u8 *, s1, 0xCC);
        *(u16 *)(*(s32 *)(t + 0x20) + 0x10) = *(u16 *)(*(s32 *)(t + 0x20) + 0x10) + 0x40;

        t = CAST_SIGN(u8 *, s1, 0xD0);
        *(u16 *)(t + 0xFC) = *(u16 *)(t + 0xFC) - 0x60;

        t = CAST_SIGN(u8 *, s1, 0xD4);
        f = *(u16 *)(t + 0xFC) - 0x60;
        *(u16 *)(t + 0xFC) = f;
        if (f != 0) goto shared_tail;

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x96;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        t = CAST_SIGN(u8 *, s1, 0xCC);
        *(u16 *)(*(s32 *)(t + 0x20) + 0x10) = 0;
        goto shared_tail;
    }

    case 6: {
        /* 8018C5A0 */
        func_80189148((s32)CAST_SIGN(u8 *, s1, 0xCC));

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xCC);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD0);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }
        func_80189250((s32)CAST_SIGN(u8 *, s1, 0xD0));

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD0);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD4);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }
        func_80189250((s32)CAST_SIGN(u8 *, s1, 0xD4));

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD4);
            s32 w;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
            }
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = buf[2];
            func_8012B77C((s32)buf, (s32)(s1 + 4), (s32)D_80126B5C);
            w = *(s32 *)buf;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk10.u = (u16)w;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk12.u = (u16)(w >> 16);
        }

        if ((((Unkstruct_801202A0 *)s1)->unk1C.s & 0xF) == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFC.s = (u16)((rand() % 160) + 0x100);
        }

        {
            s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
            if (tm != 0) return;
        }

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x10;
        if (0x8FFFF < ((s32 (*)(s32))func_8012BE54)((s32)s1)) return;

        {
            s32 i;
            u8 *e;
            for (e = guess_g_ObjectTable, i = 0; i < 0x60; e += 0x10C, i++) {
                if (*(u16 *)(e + 0) == 0x318 && e != s1) {
                    s16 v = *(s16 *)(e + 0x70);
                    if ((v == 0 || v == 6) && *(u16 *)(e + 0x34) == 6) {
                        s32 vv = *(s32 *)(e + 0x1C);
                        if (vv < 0x11) *(s32 *)(e + 0x1C) = vv + 0x10;
                    }
                }
            }
        }

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        guess_RequestSound(0x9BB, 0);
        return;
    }

    case 7: {
        /* 8018C858 */
        if (0x8FFFF < ((s32 (*)(s32))func_8012BE54)((s32)s1)) goto retry_state6;

        {
            s32 i;
            u8 *e;
            for (e = guess_g_ObjectTable, i = 0; i < 0x60; e += 0x10C, i++) {
                if (*(u16 *)(e + 0) == 0x318 && e != s1) {
                    s16 v = *(s16 *)(e + 0x70);
                    if ((v == 0 || v == 6) && *(u16 *)(e + 0x34) == 6) {
                        s32 vv = *(s32 *)(e + 0x1C);
                        if (vv < 0x11) *(s32 *)(e + 0x1C) = vv + 0x10;
                    }
                }
            }
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xCC);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD0);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD0);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD4);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD4);
            s32 w;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
            }
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = buf[2];
            func_8012B77C((s32)buf, (s32)(s1 + 4), (s32)D_80126B5C);
            w = *(s32 *)buf;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk10.u = (u16)w;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk12.u = (u16)(w >> 16);
        }

        {
            /* physical layout: the t==0 (timer-expired) path is the STRAIGHT-LINE
             * fallthrough of `bnez v0,.L8018CAD0`; CAD0 itself is out-of-line
             * forward-branch target. Written with goto (not if/else) so the source
             * order matches: fallthrough code first, CAD0 block after. */
            s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
            if (tm != 0) goto cad0;

            CAST_ALIAS(u16, s1, 0x34) = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
            CAST_WIDTH(u16, s1, 0xDC) = guess_g_PlayerPosX;
            *(u16 *)(s1 + 0xDE) = guess_g_PlayerPosY - 0x38;
            CAST_WIDTH(u16, s1, 0xE0) = guess_g_PlayerPosZ;
            ((Unkstruct_801202A0 *)s1)->unk1C.s = 0xF;
            guess_SpawnActor(0x318, 3, (s32)s1);
            guess_RequestSound(0x9BC, 0);
            return;
        }

    cad0: {
            /* 8018CAD0 */
            s32 out1[2];
            u16 rotVec[4];
            s32 out2;
            s32 col;

            rotVec[0] = guess_g_PlayerPosX;
            rotVec[1] = guess_g_PlayerPosY - 0x38;
            rotVec[2] = guess_g_PlayerPosZ;

            SetRotMatrix((void *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34));
            SetTransMatrix((void *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34));
            {
                /* §153 again, this time on a STACK address: &out1 is an argument to BOTH
                 * RotTransSV and func_8018BB48 inside one cse basic block, so cse unifies the
                 * two `addiu $rX,$sp,0x18` pseudos into one that global.c parks in $s0 and
                 * copies per call (`addiu $s0,$sp,24` + 2x `move`) -- one insn short of the
                 * target's 2x `addiu $aX,$sp,0x18`.  Fix (T11 W02, was a launder per site): ms
                 * holds the SYMBOL and m1 holds out1 then is reused for col, so the two
                 * `la`/`addiu` stay separate and land in argument order ($a0 before $a1). */
                s32 ms = (s32)D_801C836C;
                s32 m1;
                m1 = (s32)out1;
                RotTransSV((void *)ms, (void *)m1, (void *)&out2);
                m1 = 0x202080;
                if (D_800B99D8 & 1) m1 = 0xE0;
                col = m1;
            }

            {
                s32 m1 = (s32)out1;
                func_8018BB48(m1, (s32)rotVec, col);
            }
            return;
        }
    }

    case 8: {
        /* 8018CB58 */
        s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
        if (tm == 0) goto retry_state6;

        {
            s32 i;
            u8 *e;
            for (e = guess_g_ObjectTable, i = 0; i < 0x60; e += 0x10C, i++) {
                if (*(u16 *)(e + 0) == 0x318 && e != s1) {
                    s16 v = *(s16 *)(e + 0x70);
                    if ((v == 0 || v == 6) && *(u16 *)(e + 0x34) == 6) {
                        s32 vv = *(s32 *)(e + 0x1C);
                        if (vv < 0x11) *(s32 *)(e + 0x1C) = vv + 0x10;
                    }
                }
            }
        }
        /* fallthrough into shared_tail */
    }

    shared_tail: {
        /* 8018CBF0 */
        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xCC);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD0);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD0);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD4);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            /* 8018CCE8-8018CD2C: unlike case6/case7's block3, this copy does NOT call
             * func_8012B77C and does NOT touch s1's core 0x10/0x12 -- it writes s1's
             * own 0x6/0xA/0xE from the guess_RotTransSVWithMatrix output and returns immediately. */
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD4);
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
            }
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = buf[2];
        }
        return;
    }
    }

    return;

retry_state6:
    /* L8018CD30/CD34/CD3C */
    ((Unkstruct_801202A0 *)s1)->unk34.u = 6;
    ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x96;
    return;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018CD5C(s32 a0) {

    struct {
        s16 v[3];   /* sp+0x10 */
        s16 pad;    /* sp+0x16 */
        u16 sxy[2]; /* sp+0x18 */
        s32 z;      /* sp+0x1C */
        s32 flag;   /* sp+0x20 */
    } L;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(void))guess_ClearVelocityAndSetGravity)();
        guess_SetVelocityXZFromLocal((void *)a0, &D_801C834C);
        *(s16 *)(a0 + 0x16) = (rand() & 3) - 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_033_8018CD5C.unk100 = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        return;
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        L.v[0] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk50;
        /* $a0-pinned scopes: rematerialise &guess_g_CameraWsMatrix (lui/addiu) before EACH call */
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx;                        /* screen X, then REUSED as the pan field */
            register s32 av __asm__("$5"); /* |X| */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            s32 vol;
            sx = (s16)L.sxy[0];
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            vol = ((0xA0 - av) * 0x7F) / 0xA0;
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8; /* in place, so reorg can steal it into the bne delay slot */
            vol = vol | 0x3000;
            guess_RequestSound(0x9E5, (vol | (0x3000 | sx)) & 0xFFFF);
        }
        return;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            CAST_WIDTH(s32, a0, 4) =
                CAST_WIDTH(s32, a0, 4) - (rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 5);
            CAST_WIDTH(s32, a0, 0xC) =
                CAST_WIDTH(s32, a0, 0xC) - (rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 5);
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;

    case 2:
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u + 0x20;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) != 0x380) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    }
}



/* func_8018D05C - ov_SC06_018 / ov_SC06_018_jr_8019059C   (470 ins, MATCH)
 *
 * 5-state jr-dispatch tick for the 0x318 boss-effect entity that func_8019059C
 * drives (jtbl_801D3B74, `lhu 0x34 ; sltiu ...,5` => minval 0 / maxval 4, and
 * BOTH jtbl edges are real bodies, so neither empty-case construction of
 * cookbook 161a/162a1 applies here).
 *
 *   pre-switch: if (+0x100 != owner(+0x64)->+0x36) tear the child down and
 *               fall into the shared guess_FreeActor exit.
 *   case 0: seed a free slot of the 32-entry x 0x10 particle table D_801D0C40,
 *           tick the +0xE2 countdown, then spawn the child (+0xCC).
 *   case 1: raise the child, poll guess_TickWaitTimer, advance state + SFX 0x9B9.
 *   case 2: two func_8018AD9C draws, a func_80133784 hit test, spawn 0x23.
 *   case 3/4: same draws + optional func_80143C74 spray with two rand() kicks.
 *   post: func_8018B3D0, then a 4-byte align-1 copy into D_801D0E40.
 *
 * LEVERS (all byte-measured on the way to MATCH):
 *
 * (1) 160a x3 - every lwl/lwr+swl/swr pair is an ALIGN-1 STRUCT ASSIGNMENT
 *     (Blk4_80191320_8018D05C / Blk8_80191320_8018D05C). emit_block_move takes the TYPE's
 *     alignment, so a u8[4]/u8[8] struct forces the unaligned form on BOTH
 *     sides even when one side is a 4-aligned stack slot.
 *
 * (2) THE LOOP IS ONE POINTER, NOT TWO. The target walks D_801D0C40 with two
 *     registers 6 apart ($a3 = p, $a2 = p+6) and it is tempting to write two
 *     pointers `p` and `q = p + 6`, both `+= 0x10`. That gives TWO bivs and
 *     4 induction registers (+4 ins). The truth is ONE biv + ONE combine_givs
 *     group: the MIPS unaligned-move patterns print `swl base+3 / swr base+0`
 *     off a SINGLE MEM, so the two block moves contribute the addresses p+0
 *     and p+8 only -- p+0 is the bare biv (never a giv, loop.c:4200 needs
 *     add_val != 0) and stays on $a3 together with `p[0]`, while p+1/p+2/p+4/
 *     p+5/p+6/p+8/p+0xC/p+0xE all combine at the LAST address giv in source
 *     order, `p[6]`, giving $a2 = p+6 with offsets -5..+8. Write every access
 *     as p[k] off one pointer and the register file falls out.
 *
 * (3) 162b1 per-arm decision for the merged `+0x34 += 1` tail. cases 0/2/3 end
 *     with `t = *(u16*)(a+0x34); ...; *(u16*)(a+0x34) = t + 1;` written
 *     LONGHAND; cross_jump merges them into the LAST-emitted copy (case 3's),
 *     which is exactly where the target's .L801918A8 sits (162g). It only
 *     merges if all three copies use the SAME hard register, and that needs
 *     THREE SEPARATE locals (t34a/t34b/t34c): one shared function-scope temp
 *     is a multi-block pseudo, so global_alloc gets it AFTER local_alloc has
 *     handed $v0 to the `8`/`0x1E` constant, and the tail comes out on $v1.
 *
 * (4) case 1's `addu $v1,$v0,$zero` is the MEMORY RE-READ form. Writing
 *     `s32 t = *(s16*)(e+0x18); if (t < 0x500) ... t + 0xC0` is one insn
 *     SHORT: cse keeps the value in one pseudo and no copy is needed. Reading
 *     *(s16*)(e+0x18) twice makes cse fold the second load onto a value that
 *     must survive the `slti` clobbering $v0, so the copy appears. It also
 *     costs 8 bytes of frame (see the pad note).
 *
 * (5) 162f-adjacent SCHEDULING: three loads in the target are hoisted above a
 *     store and gcc will not do it from the natural spelling -- name them.
 *     `tmp = *(u16*)(a+0xE)` before the `| 0x50000000`, `tmp2 = *(u16*)(a+0xE0)`
 *     before the 0x3001 store, and `t34d = *(u16*)(a+0x34) + 1` before the
 *     0xE6 store. Each is worth 1 gas nop / a register swap.
 *
 * (6) THE ALIAS PAIR (new, and the last 3 bytes). sched.c:869 output_dependence
 *     drops a store-store dependence only when one MEM is (MEM_IN_STRUCT_P &&
 *     varying address && mode != QImode) and the other is (!MEM_IN_STRUCT_P &&
 *     fixed address). The preheader has exactly that pair -- the owner counter
 *     `+0x64 -> +0x1C` and the colour word at 0x34($sp) -- and it decides
 *     whether `sw $a0,0x34($sp)` is priority 1 (scheduled before
 *     `addiu $v0,$v0,1`, the target) or priority 3 (scheduled last, wrong).
 *     BOTH halves are load-bearing: the counter must be an ARRAY_REF
 *     (`((s32*)owner)[7]`, MEM_IN_STRUCT_P=1) and the colour store must be an
 *     INDIRECT_REF (`*(u32*)((u8*)col + 4)`, MEM_IN_STRUCT_P=0). Spelling the
 *     counter `*(s32*)(owner + 0x1C)` or the colour `col[1]` each leaves 3
 *     mismatched; only the pair reaches 0. No permutation of the 5 preheader
 *     statements (all 120 measured) can substitute for it.
 *
 * (7) FRAME (162i): vars = 0x38. sp10/sp18/sp20/sp28 are 8-byte SVECTORs at
 *     0x10/0x18/0x20/0x28; `col[2]` is BLKmode so it is 8-ALIGNED at 0x30 and
 *     the colour word lands at 0x34 (a plain scalar would be pushed past every
 *     BLKmode decl instead). `pad1[2]` + the 8-byte temp that lever (4)'s
 *     re-read form allocates make up the rest. Neither pad is referenced.
 *
 * INTEGRATION (52b / 161c): every callee decl below is byte-identical to the
 * host TU src/ov_SC06_018/ov_SC06_018_jr_8019059C.c where that TU declares one
 * (guess_ZeroMemory L431, guess_InitObjectKind6 L1820, guess_RequestSound L59, guess_RotTransSVWithObjMatrix
 * L2653, func_80133784 L600, func_8012F038 L333, guess_FreeActor L2721,
 * func_8018B3D0 L2751, rand L958) -- the arguments are cast at the call sites
 * instead. guess_AllocSpriteObjectHigh / guess_TickWaitTimer / func_8018AD9C / func_8012D5E4 /
 * func_80132EF4 / func_80143C74 and every D_ symbol are undeclared in that TU.
 *
 * FAMILY (reach x3, all 470 ins / 0x758, identical shape) - mechanical remap:
 *   ov_SC06_018 func_8018D05C | ov_SC06_032 func_80191070 | ov_SC06_033 func_8018D05C
 *   D_801D0C40 (32x0x10 tbl)  | D_801D0DC0                | D_801D0C40
 *   D_801D0E40 (4-byte)       | D_801D0FC0                | D_801D0E40
 *   D_801CF1AC                | D_801CF0F0                | D_801CF1AC
 *   D_801CF1A4                | D_801CF0E8                | D_801CF1A4
 *   jtbl_801D3B74             | jtbl_801CF148             | jtbl_801CF204
 *   func_8018AD9C (draw)      | func_8018EDB0             | func_8018AD9C
 *   func_8018B3D0 (post)      | func_8018F3E4             | func_8018B3D0
 * Everything else (D_80126B96 + the 8012xxxx/8001xxxx engine callees, rand) is
 * shared verbatim across all three.
 *
 * CARVE NOTE for banking: jtbl_801D3B74 currently lives in the tail20 DATA
 * segment (config/splat.ov_SC06_018.yaml, [0xaba1c, data, tail20]). Banking
 * this body makes cc1 emit its own 5-word .rodata table, so the
 * ov_SC06_018_jr_8019059C .rodata carve must grow 0xab9f4->0xaba1c into
 * 0xab9f4->0xaba30 (5 words, from the `sltiu ...,5` bound per 162a - NOT the
 * 6-word dlabel span; the trailing 0x00000000 at 0x801D3B88 is separate data).
 */





/* $v0 at exit: result of guess_FreeActor or lwr $v0, 0x0($a1) at ov_SC06_033:0x8018D75C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x714, ov_SC06_033 objdump */
s32 func_8018D05C(s32 arg0) {
    extern u8 D_801D0C40[];
    extern u8 D_801D0E40;
    extern u8 D_801CF1A4[];

    s32 h;
    Unkstruct_800B5BD8 *e;
    s32 q;
    Unkstruct_8011DB30 *e2;
    u16 tmp;
    u16 tmp2;
    u16 t34d;
    u16 t34a;
    u16 t34b;
    u16 t34c;
    s16 hn0;
    s16 hn4;
    s32 cnt;
    u8 *p;
    u8 *src;
    s32 i;
    s32 c;
    u16 *v;
    SV_80191320_8018D05C sp10;
    SV_80191320_8018D05C sp18;
    SV_80191320_8018D05C sp20;
    SV_80191320_8018D05C sp28;
    u32 col[2];
    s32 pad1[2];

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk100 != ((Unkstruct_801202A0 *)arg0)->unk64->unk36.s) {
        h = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (h != 0) {
            ((void(*)(void *, s32))guess_ZeroMemory)((void *)h, 0x38);
        }
        goto kill;
    }

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        src = (u8 *)(arg0 + 0xDC);
        *(u32 *)((u8 *)col + 4) = 0x4040FF;
        p = D_801D0C40;
        i = 0;
        do {
            i++;
            if (*(s16 *)(p + 0xE) == 0) {
                *(Unkstruct_8013B83C *)(p + 8) = *(Unkstruct_8013B83C *)src;
                *(Blk4_80191320_8018D05C *)p = *(Blk4_80191320_8018D05C *)((u8 *)col + 4);
                c = p[0] >> 3;
                p[4] = c;
                if (c == 0) {
                    p[4] = 1;
                }
                c = p[1] >> 3;
                p[5] = c;
                if (c == 0) {
                    p[5] = 1;
                }
                c = p[2] >> 3;
                p[6] = c;
                if (c == 0) {
                    p[6] = 1;
                }
                break;
            }
            p += 0x10;
        } while (i < 0x20);
        hn0 = *(u16 *)(src + 6) - 0x100;
        *(s16 *)(src + 6) = hn0;
        if (hn0 == 0) {
            e = guess_AllocSpriteObjectHigh();
            if (e != 0) {
                ((Unkstruct_801202A0 *)arg0)->unkCC.s = e;
                ((void(*)(void *, void *))guess_InitObjectKind6)(e, &D_801D0E40);
                e->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
                e->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
                tmp = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
                e->head.unk4.s = e->head.unk4.s | 0x50000000;
                e->head.unk18.w.unk18.u = e->head.unk18.w.unk1A.u = 0x80;
                e->head.unk2C.u = 0xC006;
                e->head.unk8.w.unkC.u = tmp;
            }
            t34a = ((Unkstruct_801202A0 *)arg0)->unk34.u;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = t34a + 1;
        }
        break;

    case 1:
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (e->head.unk18.w.unk18.s < 0x500) {
            e->head.unk18.w.unk18.s = e->head.unk18.w.unk18.s + 0xC0;
            e->head.unk18.w.unk1A.u = e->head.unk18.w.unk1A.u + 0xC0;
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            guess_RequestSound(0x9B9, 0);
        }
        break;

    case 2:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018AD9C(arg0, 0, v, 0x81818);
        func_8018AD9C(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        sp10.vx = sp10.vy = 0;
        sp10.vz = -*(u16 *)(arg0 + 0xE6);
        *(u16 *)(arg0 + 0xE6) = *(u16 *)(arg0 + 0xE6) + 0x40;
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp10, (s32)&sp20);
        ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp18, (s32)&sp28);
        if (((s32(*)(s32, void *, s32))func_80133784)(0x11, &sp20, (s32)&sp28) != 0) {
            func_8012F038(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34, (short *)&sp28, (short *)&sp20);
            t34d = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            *(u16 *)(arg0 + 0xE6) = -sp20.vz;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = t34d;
            CAST_WIDTH(u16, arg0, 0xDC) = sp28.vx;
            *(u16 *)(arg0 + 0xDE) = sp28.vy;
            CAST_WIDTH(u16, arg0, 0xE0) = sp28.vz;
            e2 = func_80132EF4(arg0, 0x23);
            if (e2 != 0) {
                e2->unk4.i.hi.u = CAST_WIDTH(u16, arg0, 0xDC);
                e2->unk8.i.hi.u = *(u16 *)(arg0 + 0xDE);
                tmp2 = CAST_WIDTH(u16, arg0, 0xE0);
                e2->unk34.i.lo.u = 0x3001;
                e2->unkC.i.hi.u = tmp2;
                *(u16 *)(e2->unk20.val + 0x2C) = 0xC008;
                *(s32 *)(e2->unk20.val + 4) = *(s32 *)(e2->unk20.val + 4) | 0x50000000;
            }
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 = 1;
            break;
        }
        if (*(s16 *)(arg0 + 0xE6) < 0x800) {
            break;
        }
        t34b = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = t34b + 1;
        break;

    case 3:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018AD9C(arg0, 0, v, 0x81818);
        func_8018AD9C(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 != 0) {
            ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp18, (s32)&sp28);
            q = ((s32(*)(s32, s32))func_80143C74)(arg0, 0);
            if (q != 0) {
                *(u16 *)(q + 6) = sp28.vx;
                *(u16 *)(q + 0xA) = sp28.vy;
                *(u16 *)(q + 0xE) = sp28.vz;
                *(s32 *)(q + 0x10) = ((rand() & 0x7F) - 0x40) << 12;
                *(s16 *)(q + 0x16) = -0x10;
                *(s32 *)(q + 0x18) = ((rand() & 0x7F) - 0x40) << 12;
            }
        }
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt == 0) {
            e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            if (e != 0) {
                ((void(*)(void *, s32))guess_ZeroMemory)((void *)e, 0x38);
                t34c = ((Unkstruct_801202A0 *)arg0)->unk34.u;
                ((Unkstruct_801202A0 *)arg0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = t34c + 1;
            }
        }
        break;

    case 4:
        v = (u16 *)(arg0 + 0xE4);
        func_8018AD9C(arg0, 0, v, 0x81818);
        func_8018AD9C(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 != 0) {
            ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp18, (s32)&sp28);
            q = ((s32(*)(s32, s32))func_80143C74)(arg0, 0);
            if (q != 0) {
                *(u16 *)(q + 6) = sp28.vx;
                *(u16 *)(q + 0xA) = sp28.vy;
                *(u16 *)(q + 0xE) = sp28.vz;
                *(s32 *)(q + 0x10) = ((rand() & 0x7F) - 0x40) << 12;
                *(s16 *)(q + 0x16) = -0x10;
                *(s32 *)(q + 0x18) = ((rand() & 0x7F) - 0x40) << 12;
            }
        }
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        hn4 = v[0] + 0x40;
        v[0] = hn4;
        if (hn4 < CAST_MISALIGNED(s16, v, 1)) {
            break;
        }
    kill:
        ((void(*)(void *))guess_FreeActor)((void *)arg0);
        return;
    }

    func_8018B3D0();
    if (D_801D0E40 == 0xFF) {
        *(Blk4_80191320_8018D05C *)&D_801D0E40 = *(Blk4_80191320_8018D05C *)D_801CF1AC;
    } else {
        *(Blk4_80191320_8018D05C *)&D_801D0E40 = *(Blk4_80191320_8018D05C *)D_801CF1A4;
    }
}

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_8018D7B4(void *arg)
{
    u8 *s0 = (u8 *)arg;
    u8 *p;

    CAST_WIDTH(u16, s0, 0xE8) = (((Unkstruct_801202A0 *)s0)->unkC2.u << 4) + 0x100;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        p = (u8 *)guess_SpawnActor(0x318, 5, (s32)s0);
        if (p == 0) break;
        *(u16 *)(*(s32 *)(p + 0x20) + 0x12) = 0xD00;
        *(u16 *)(p + 6) = *(u16 *)(p + 6) - 0x180;
        ((Unkstruct_801202A0 *)s0)->unk6C = (s32)p;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        break;

    case 1:
        p = (u8 *)guess_SpawnActor(0x318, 6, (s32)s0);
        if (p == 0) break;
        *(u16 *)(p + 6) = *(u16 *)(p + 6) + 0x30;
        *(u16 *)(p + 0xA) = *(u16 *)(p + 0xA) - 0xF0;
        *(u16 *)(*(s32 *)(p + 0x20) + 0x10) = 0xC00;
        *(u16 *)(*(s32 *)(p + 0x20) + 0x12) = 0xC00;
        ((Unkstruct_801202A0 *)s0)->unkCC.val = (s32)p;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        break;

    case 2: {
        s32 dx = *(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, s0, 6) - 0xC0;
        s32 dy = *(s16 *)&guess_g_PlayerPosZ - CAST_SIGN(s16, s0, 0xE);
        if (0x3FFFF < dx * dx + dy * dy) break;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        p = CAST_SIGN(u8 *, s0, 0x6C);
        *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
        break;
    }

    case 3: {
        u8 *prim = CAST_SIGN(u8 *, s0, 0x20);
        ((Unkstruct_8001C9D0 *)prim)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)prim)->head.unk10.w.unk12.u - 0x40;
        if (CAST_SIGN(s16, *(u8 **)(s0 + 0x20), 0x12) != 0) break;
        ((Unkstruct_801202A0 *)s0)->extE.kSC06_033_8018D7B4.unkAE = 0;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        p = CAST_SIGN(u8 *, s0, 0xCC);
        *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
        guess_RequestSound(0xAD5, 0);
        break;
    }

    case 4:
        break;
    }

    func_80189390(s0);
}


