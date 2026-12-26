#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_032.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* func_801902EC — Tier 2 (codegen shaping). MATCH (673 ins, match_one, reloc-masked).
 * ov_SC06_032, jr/switch carve region ov_SC06_032_jr_8017C24C (cookbook §53).
 * State-machine dispatcher on param_1->0x34 (u16, cases 0-9 via a compiler jump table).
 *
 * param_1 kept as `s32` (byte-address arithmetic via casts), matching the established
 * convention for this fleet of "entity think" functions (see src/shared/engine_core.h,
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c's DEFINE_func_80151C54 etc.) rather than
 * Ghidra's `short *` guess: two fields Ghidra split into a pair of `param_1[x]/[x+1]`
 * short assignments (offsets 0x58 and 0x1C) are each really a SINGLE 32-bit `sw`.
 *
 * ---- Tier-2 residual chain (each step byte-scored with tools/match_one.py) ----
 * Start: tier-1 draft 676 ins vs 673, diagnosed "RC-6 pressure-lock". It was NOT RC-6.
 * The 4th $s-reg was a plain aliasing mistake plus two §2 address caches. Levers, in the
 * order they were found and what each bought (mismatch count):
 *
 *  1. 4-saved-regs -> 3 (676->674).  The 3rd "from"-pointer group in cases 6/7/trailer was
 *     written through the SAME local as the short-lived "to" pointer, so that local crossed
 *     a call function-wide and got a callee-saved reg. Target keeps all three from-pointers
 *     in one reg ($s0) and every to-pointer in $v1. Fix: use the from-var at all 3 sites.
 *  2. Case order (674->672, 351->... ). gcc-2.7.2 emits switch arms in SOURCE order: the
 *     target's block layout proves the original order is 0, 9, 1, 2, 3, 4, 5, 6, 7, 8.
 *  3. cse_expr.md §2 hoist-vs-remat, x3 regions (672->674 ins, -53 mism). gcc cse'd the
 *     `D_801CC7CC` SYMBOL_REF across the 3 guess_RotTransSVWithMatrix call sites in each region into one
 *     pseudo (`la $16,..` + `move $5,$16` per site); the target rematerializes `la $5,..` at
 *     every site. Lever = nested-block pointer local + post-call OUTPUT-ONLY volatile asm
 *     kill after sites 1..n-1; last site takes the bare address.
 *     *** BOUNDARY CONDITION 3 IS LOAD-BEARING: `q`'s init must NOT cross a call. ***
 *     Initialising `q` before guess_UpdateActorModelMatrix made it a call-crossing local qty, local-alloc
 *     parked it in $s0 (invisibly - it is a REG_EQUIV constant, so no insn is emitted) and
 *     the from-pointer allocno then CONFLICTED with hard reg 16 and could never reach $s0.
 *     Found only by reading cc1's `-dg` dump (`;; 73 conflicts: ... 16`). Moving `q = ...`
 *     to after the call freed $s0 (55 -> the $s0/$s2 swap became reachable).
 *  4. Same §2 lever on `buf18` (sp+0x18, passed to both RotTransSV and func_8018FB5C):
 *     674->673 ins, 222->91. `buf10` needs no lever - it is at offset 0x10, the first local,
 *     so `&buf10` IS virtual-stack-vars and remats for free (§2 exception).
 *  5. Local splitting = the register map. Ghidra's merged iVar2/iVar6 had to be re-split by
 *     LIVE REGION, then selectively re-merged to match the target's allocation:
 *       - one shared `eNew` for the case-9/1/2/3 call results AND case-0's loop result AND
 *         case-5's pointer temps (all $a0 in the target - a multi-block allocno, which is
 *         also why it never coalesces into the $v0 return reg: that copy `addu $a0,$v0,$zero`
 *         is in the target and cannot be reproduced by a block-local temp);
 *       - `to1..to6` per group ($v1, never call-crossing);
 *       - `cnt` (case-0 loop counter) split from `fromX` (the from-pointers);
 *       - `tmp32`/`tmp7` split per region ($v0, not the global-allocno $a0).
 *  6. §31 DENSITY lever, exactly ONE dead-read (55->16). With $s0 free, param_1 still won it
 *     on allocno_compare priority. One `__asm__ __volatile__("" :: "r"(fromX))` per region
 *     lifts fromX above param_1 -> fromX=$s0, param_1=$s1, cnt=$s0 (disjoint), 0x18=$s2.
 *     N=1/2/3 all score the same; keep the minimum.
 *     (A `register __asm__("$16")` pin instead scored 147 - the cookbook's "density > pins
 *      on giants" warning reproduced exactly.)
 *  7. Statement order (16->8->0):
 *       - case 7 "done" arm: the 0xE0 store must precede the 0x1C store in SOURCE; the
 *         scheduler then hoists the guess_g_PlayerPosZ load into the guess_g_PlayerPosY load-delay gap and
 *         re-sinks the 0xF materialisation (8 insns).
 *       - cases 1/2 tail: the target emits loads [0x34, 0x1C] but stores [0x1C, 0x34] - a
 *         nesting no permutation of the three statements reaches (all 6 tried: 8/12/8/8/12/12).
 *         The fix is a fresh single-set local carrying the INCREMENTED 0x34 value
 *         (`h34 = *(u16*)(p+0x34) + 1; ... *(u16*)(p+0x34) = h34;`): sched.md §S2 birthing
 *         boost sinks the store while the load keeps its early LUID. -> MATCH.
 *
 * Other transcription facts worth keeping: `(s16)(tmp >> 16)` must be a SIGNED shift (`sra`,
 * not `srl`); `rand() % 160` must be inlined at its use (a named temp adds a `move`); the
 * entity-walk `for` increments are `ent += 0x10C, i++` (giv before counter).
 *
 * Cases 4, 5 and 8's "not done yet" arm all fall into the SAME shared trailer block after
 * the switch (asm .L80190C04) - real code sharing, written once as the post-switch tail.
 * Entity-table walk (guess_g_ObjectTable, 0x60 entries / 0x10C stride) appears 3x verbatim (cases
 * 6, 7, 8) - kept literal/inline at each site; a helper would change the call graph.
 */

extern void RotTransSV(void *a0, void *a1, void *a2);

extern s32 D_801CC670;
extern u8  D_80126B5C;

void func_801902EC(s32 param_1)
{
    s32 fromX;
    s32 q1, q2, q3, q4, q5, q6;
    s32 cnt;
    s32 c4, c6, c7, c8, d6, d7, eNew, r0;
    s16 sVar1;
    s16 buf10[4];    /* sp+0x10 -- the SVECTOR-ish scratch reused everywhere */
    s16 buf18[4];    /* sp+0x18 -- case 7's RotTransSV out / func_8018FB5C in */
    s16 buf20[4];    /* sp+0x20 -- case 7's constant vector -> func_8018FB5C */
    s16 buf28[4];    /* sp+0x28 -- case 7's RotTransSV 2nd out, unread after */
    s32 tmp32;
    u16 h34;
    s32 tmp7;
    u8 *ent;
    s32 i;
    s32 flag;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        r0 = ((s32 (*)(s32))func_8012BE54)(param_1);
        if (0x3ffff < r0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 9;
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_801CCC94);
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)((u32)&D_801CC670 | 0x40000000 | 0x20000000);
        guess_StartActorSequence(param_1, D_801CC788);
        ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_018_801932EC.unkAE = 0;
        for (cnt = 0x200; cnt < 0x1000; cnt += 0x400) {
            eNew = (s32)guess_SpawnActor(0x318, 1, param_1);
            if (eNew != 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(eNew + 0x20))->head.unk10.w.unk12.u = (u16)cnt;
                ((Unkstruct_801202A0 *)eNew)->unk1C.s = 0x18;
                ((Unkstruct_801202A0 *)eNew)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unk36.u;
            }
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x32;
        return;

    case 9:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        eNew = (s32)guess_SpawnActor(0x318, 9, param_1);
        if (eNew == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = eNew;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        /* fallthrough */
    case 1:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        eNew = (s32)guess_SpawnActor(0x318, 2, param_1);
        if (eNew == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)eNew)->unk8.i.hi.u = CAST_SIGN(s16, eNew, 0xA) - 0x60;
        ((Unkstruct_8001C9D0 *)*(s32 *)(eNew + 0x20))->head.unk10.w.unk10.u = 0xC00;
        h34 = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = eNew;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = h34;
        /* fallthrough */
    case 2:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        eNew = (s32)guess_SpawnActor(0x318, 2, param_1);
        if (eNew == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)eNew)->unkFC.s = 0x600;
        h34 = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = eNew;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = h34;
        /* fallthrough */
    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        eNew = (s32)guess_SpawnActor(0x318, 2, param_1);
        if (eNew == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)eNew)->unkFC.s = 0x600;
        ((Unkstruct_801202A0 *)param_1)->unkD4.p = eNew;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        return;

    case 4:
        c4 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = c4;
        if (c4 < 1) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;

    case 5:
        eNew = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(eNew + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(eNew + 0x20))->head.unk10.w.unk10.u + 0x40;
        eNew = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
        ((Unkstruct_801202A0 *)eNew)->unkFC.s = ((Unkstruct_801202A0 *)eNew)->unkFC.s - 0x60;
        eNew = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
        sVar1 = ((Unkstruct_801202A0 *)eNew)->unkFC.s - 0x60;
        ((Unkstruct_801202A0 *)eNew)->unkFC.s = sVar1;
        if (sVar1 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x96;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            eNew = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
            ((Unkstruct_8001C9D0 *)*(s32 *)(eNew + 0x20))->head.unk10.w.unk10.u = 0;
        }
        break;

    case 6:
        func_8018D15C(((Unkstruct_801202A0 *)param_1)->unkCC.val);

        {
            fromX = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
            guess_UpdateActorModelMatrix(fromX);
            q1 = (s32)D_801CC7CC;
            ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, q1, (s32)buf10);
        }
        q1 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
        ((Unkstruct_801202A0 *)q1)->unk4.i.hi.u = buf10[0];
        ((Unkstruct_801202A0 *)q1)->unk8.i.hi.u = buf10[1];
        ((Unkstruct_801202A0 *)q1)->unkC.i.hi.u = buf10[2];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q1)->unk20.val)->head.unk10.w.unk10.u =
            ((Unkstruct_801202A0 *)q1)->unkFC.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q1)->unk20.val)->head.unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)q1)->unkFE.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x12);
        func_8018D264(((Unkstruct_801202A0 *)param_1)->unkD0.val);

        {
            fromX = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
            guess_UpdateActorModelMatrix(fromX);
            q2 = (s32)D_801CC7CC;
            ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, q2, (s32)buf10);
        }
        q2 = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
        ((Unkstruct_801202A0 *)q2)->unk4.i.hi.s = buf10[0];
        ((Unkstruct_801202A0 *)q2)->unk8.i.hi.s = buf10[1];
        ((Unkstruct_801202A0 *)q2)->unkC.i.hi.s = buf10[2];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q2)->unk20.val)->head.unk10.w.unk10.u =
            ((Unkstruct_801202A0 *)q2)->unkFC.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q2)->unk20.val)->head.unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)q2)->unkFE.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x12);
        func_8018D264(((Unkstruct_801202A0 *)param_1)->unkD4.p);

        fromX = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
        guess_UpdateActorModelMatrix(fromX);
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, (s32)D_801CC7CC, (s32)buf10);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = buf10[0];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = buf10[1];
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = buf10[2];

        func_8012B77C((s32)buf10, param_1 + 4, (s32)&D_80126B5C);
        tmp32 = *(s32 *)buf10;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u = (s16)tmp32;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = (s16)(tmp32 >> 16);

        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 0xF) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = rand() % 160 + 0x100;
        }

        c6 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = c6;
        if (c6 != 0) {
            return;
        }

        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        d6 = ((s32 (*)(s32))func_8012BE54)(param_1);
        if (0x8ffff < d6) {
            return;
        }
        ent = guess_g_ObjectTable;
        for (i = 0; i < 0x60; ent += 0x10C, i++) {
            if (*(u16 *)(ent + 0) == 0x318 && ent != (u8 *)param_1 &&
                (*(s16 *)(ent + 0x70) == 0 || *(s16 *)(ent + 0x70) == 6) &&
                *(u16 *)(ent + 0x34) == 6 && *(s32 *)(ent + 0x1C) < 0x11) {
                *(s32 *)(ent + 0x1C) = *(s32 *)(ent + 0x1C) + 0x10;
            }
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x9BB, 0);
        return;

    case 7:
        d7 = ((s32 (*)(s32))func_8012BE54)(param_1);
        if (d7 < 0x90000) {
            ent = guess_g_ObjectTable;
            for (i = 0; i < 0x60; ent += 0x10C, i++) {
                if (*(u16 *)(ent + 0) == 0x318 && ent != (u8 *)param_1 &&
                    (*(s16 *)(ent + 0x70) == 0 || *(s16 *)(ent + 0x70) == 6) &&
                    *(u16 *)(ent + 0x34) == 6 && *(s32 *)(ent + 0x1C) < 0x11) {
                    *(s32 *)(ent + 0x1C) = *(s32 *)(ent + 0x1C) + 0x10;
                }
            }

            {
                fromX = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
                guess_UpdateActorModelMatrix(fromX);
                q3 = (s32)D_801CC7CC;
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, q3, (s32)buf10);
            }
            q3 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
            ((Unkstruct_801202A0 *)q3)->unk4.i.hi.u = buf10[0];
            ((Unkstruct_801202A0 *)q3)->unk8.i.hi.u = buf10[1];
            ((Unkstruct_801202A0 *)q3)->unkC.i.hi.u = buf10[2];
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q3)->unk20.val)->head.unk10.w.unk10.u =
                ((Unkstruct_801202A0 *)q3)->unkFC.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x10);
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q3)->unk20.val)->head.unk10.w.unk12.u =
                ((Unkstruct_801202A0 *)q3)->unkFE.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x12);

            {
                fromX = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
                guess_UpdateActorModelMatrix(fromX);
                q4 = (s32)D_801CC7CC;
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, q4, (s32)buf10);
            }
            q4 = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
            ((Unkstruct_801202A0 *)q4)->unk4.i.hi.s = buf10[0];
            ((Unkstruct_801202A0 *)q4)->unk8.i.hi.s = buf10[1];
            ((Unkstruct_801202A0 *)q4)->unkC.i.hi.s = buf10[2];
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q4)->unk20.val)->head.unk10.w.unk10.u =
                ((Unkstruct_801202A0 *)q4)->unkFC.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x10);
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q4)->unk20.val)->head.unk10.w.unk12.u =
                ((Unkstruct_801202A0 *)q4)->unkFE.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x12);

            fromX = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
            guess_UpdateActorModelMatrix(fromX);
            ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, (s32)D_801CC7CC, (s32)buf10);
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = buf10[0];
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = buf10[1];
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = buf10[2];

            func_8012B77C((s32)buf10, param_1 + 4, (s32)&D_80126B5C);
            tmp7 = *(s32 *)buf10;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u = (s16)tmp7;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = (s16)(tmp7 >> 16);

            c7 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = c7;
            if (c7 == 0) {
                CAST_ALIAS(u16, param_1, 0x34) = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
                CAST_WIDTH(u16, param_1, 0xDC) = guess_g_PlayerPosX;
                *(s16 *)(param_1 + 0xDE) = guess_g_PlayerPosY - 0x38;
                CAST_WIDTH(u16, param_1, 0xE0) = guess_g_PlayerPosZ;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xF;
                guess_SpawnActor(0x318, 3, param_1);
                guess_RequestSound(0x9BC, 0);
                return;
            }

            buf20[0] = guess_g_PlayerPosX;
            buf20[1] = guess_g_PlayerPosY - 0x38;
            buf20[2] = guess_g_PlayerPosZ;
            SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
            SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
            flag = (s32)buf18;
            RotTransSV(D_801CC7F4, (void *)flag, buf28);
            flag = 0x202080;
            if (D_800B99D8 & 1) {
                flag = 0xE0;
            }
            func_8018FB5C(buf18, buf20, flag);
            return;
        }
        goto set_state6_timeout;

    case 8:
        c8 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = c8;
        if (c8 == 0) {
            goto set_state6_timeout;
        }
        ent = guess_g_ObjectTable;
        for (i = 0; i < 0x60; ent += 0x10C, i++) {
            if (*(u16 *)(ent + 0) == 0x318 && ent != (u8 *)param_1 &&
                (*(s16 *)(ent + 0x70) == 0 || *(s16 *)(ent + 0x70) == 6) &&
                *(u16 *)(ent + 0x34) == 6 && *(s32 *)(ent + 0x1C) < 0x11) {
                *(s32 *)(ent + 0x1C) = *(s32 *)(ent + 0x1C) + 0x10;
            }
        }
        break;

    default:
        return;
    }

    /* shared trailer (asm .L80190C04) -- reached by `break` fromX cases 4, 5, 8 */
    {
        fromX = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        guess_UpdateActorModelMatrix(fromX);
        q5 = (s32)D_801CC7CC;
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, q5, (s32)buf10);
    }
    q5 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
    ((Unkstruct_801202A0 *)q5)->unk4.i.hi.u = buf10[0];
    ((Unkstruct_801202A0 *)q5)->unk8.i.hi.u = buf10[1];
    ((Unkstruct_801202A0 *)q5)->unkC.i.hi.u = buf10[2];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q5)->unk20.val)->head.unk10.w.unk10.u =
        ((Unkstruct_801202A0 *)q5)->unkFC.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x10);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q5)->unk20.val)->head.unk10.w.unk12.u =
        ((Unkstruct_801202A0 *)q5)->unkFE.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x12);

    {
        fromX = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
        guess_UpdateActorModelMatrix(fromX);
        q6 = (s32)D_801CC7CC;
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, q6, (s32)buf10);
    }
    q6 = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
    ((Unkstruct_801202A0 *)q6)->unk4.i.hi.s = buf10[0];
    ((Unkstruct_801202A0 *)q6)->unk8.i.hi.s = buf10[1];
    ((Unkstruct_801202A0 *)q6)->unkC.i.hi.s = buf10[2];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q6)->unk20.val)->head.unk10.w.unk10.u =
        ((Unkstruct_801202A0 *)q6)->unkFC.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x10);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)q6)->unk20.val)->head.unk10.w.unk12.u =
        ((Unkstruct_801202A0 *)q6)->unkFE.s + *(s16 *)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x12);

    fromX = ((Unkstruct_801202A0 *)param_1)->unkD4.p;
    guess_UpdateActorModelMatrix(fromX);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)fromX)->unk20.p + 0x34, (s32)D_801CC7CC, (s32)buf10);
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = buf10[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = buf10[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = buf10[2];
    return;

set_state6_timeout:
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 6;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x96;
    return;
}


#include "common.h"

/* func_80190D70 - ov_SC06_032 / ov_SC06_032_jr_801902EC (192 ins). MATCH, closeness 0.
 *
 * Body verified byte-exact standalone AND against the REAL 3407-line TU prefix
 * (every file-scope decl + engine_core.h) -- see the decl notes below.
 *
 * Structure straight from the .s: a "did my owner change?" reinit guard, then a
 * 3-case state machine on *(u16 *)(a0 + 0x34) (an if/else chain, not a jump table
 * -- the .s dispatches with beq 1 / slti 2 / beqz / beq 2).
 *   guard : owner-stamp mismatch -> reset state, re-arm, randomise 0xFC/0xFE/0x100
 *   case 0: countdown, then snapshot the owner's world XYZ, RotTransPers it, and if
 *           the projected point is on-screen fire a positional SFX whose low byte is
 *           the distance-attenuated volume ((0xA0 - |sx|) * 0x7F / 0xA0) and whose
 *           pan nibble is (sx + 0xA0) / 0x14 clamped 0x10 -> 0xF, << 8, | 0x3000.
 *   case 1: countdown, walking the entity back along its heading (rcos/rsin * 32).
 *   case 2: spin the owner's 0x10 angle by 0x20 until it hits 0x380.
 * Cases 1 and 2 share the ".L80191058: sh $v0, 0x34($s0)" tail via a cross-jump; both
 * are written as the same `*(u16 *)(a0 + 0x34) = *(u16 *)(a0 + 0x34) + 1;` statement,
 * and gcc's cross-jumper re-merges them (case 1's arm reuses the $a0 copy of the
 * switch value that the dispatch already loaded).
 */

/* ---- DECLARATION LAYER: block scope, but NOT free-form (this is what sank the
 * previous attempt on this function -- it was byte-perfect in isolation and a hard
 * cc1 error inside the TU, which reads as an unexplained gate rejection).
 *
 * §55a says a block-scope extern conflicts with nothing at file scope. That is FALSE
 * in this direction for gcc-2.7.2: an inner redeclaration is merged with the outer one
 * into the C89 COMPOSITE type, so
 *   - `extern void guess_SetVelocityXZFromLocal(s32, s32);` against this TU's file-scope
 *     `extern void guess_SetVelocityXZFromLocal(void *, void *);` (L2939)  ->  ERROR "conflicting types"
 *   - `extern void guess_ClearVelocityAndSetGravity();` does NOT hide the file-scope prototype
 *     `extern void guess_ClearVelocityAndSetGravity(void *);` (L2938); the composite keeps the parameter
 *     list, so the zero-arg call  ->  ERROR "too few arguments to function"
 * Both were reproduced by compiling the real TU prefix + this body.
 *
 * So: spell every redeclaration EXACTLY as the TU already spells it (law 2), and where
 * the TU's arity is wrong for this call site, do not fight the prototype -- go through
 * a cast function pointer, this TU's own house idiom (L3060,
 * `((s32 (*)(s32))func_8012BE54)(param_1)`), which still emits a direct `jal`.
 *
 * The .s proves guess_ClearVelocityAndSetGravity takes ZERO arguments here: $a0 is never set up before the
 * jal, and its delay slot holds `sh $zero, 0x34($s0)` -- an invented argument would cost
 * an `addu $a0, $s0, $zero` and move the store out of the slot (SYS law 4).
 *
 * guess_g_CameraWsMatrix is the scalar `extern u8` spelling engine_core.h uses everywhere; the two
 * $a0-pinned scopes below are its §2 remat lever (hoisting the lui/addiu out would emit
 * one `la` + two `move $4,$sN` instead of the target's two `la $4,...`).
 */

void func_80190D70(s32 a0) {
    extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern u8 D_801CC7D4[];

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
        guess_SetVelocityXZFromLocal((void *)a0, D_801CC7D4);
        *(s16 *)(a0 + 0x16) = (rand() & 3) - 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_032_8019303C.unk100 = (rand() & 0xFF) - 0x80;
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



/* func_80191070 - ov_SC06_018 / ov_SC06_018_jr_8019059C   (470 ins, MATCH)
 *
 * 5-state jr-dispatch tick for the 0x318 boss-effect entity that func_8019059C
 * drives (jtbl_801D3B74, `lhu 0x34 ; sltiu ...,5` => minval 0 / maxval 4, and
 * BOTH jtbl edges are real bodies, so neither empty-case construction of
 * cookbook 161a/162a1 applies here).
 *
 *   pre-switch: if (+0x100 != owner(+0x64)->+0x36) tear the child down and
 *               fall into the shared guess_FreeActor exit.
 *   case 0: seed a free slot of the 32-entry x 0x10 particle table D_801D0DC0,
 *           tick the +0xE2 countdown, then spawn the child (+0xCC).
 *   case 1: raise the child, poll guess_TickWaitTimer, advance state + SFX 0x9B9.
 *   case 2: two func_8018EDB0 draws, a func_80133784 hit test, spawn 0x23.
 *   case 3/4: same draws + optional func_80143C74 spray with two rand() kicks.
 *   post: func_8018F3E4, then a 4-byte align-1 copy into D_801D0FC0.
 *
 * LEVERS (all byte-measured on the way to MATCH):
 *
 * (1) 160a x3 - every lwl/lwr+swl/swr pair is an ALIGN-1 STRUCT ASSIGNMENT
 *     (Blk4_80191320_80191070 / Blk8_80191320_80191070). emit_block_move takes the TYPE's
 *     alignment, so a u8[4]/u8[8] struct forces the unaligned form on BOTH
 *     sides even when one side is a 4-aligned stack slot.
 *
 * (2) THE LOOP IS ONE POINTER, NOT TWO. The target walks D_801D0DC0 with two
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
 * func_8018F3E4 L2751, rand L958) -- the arguments are cast at the call sites
 * instead. guess_AllocSpriteObjectHigh / guess_TickWaitTimer / func_8018EDB0 / func_8012D5E4 /
 * func_80132EF4 / func_80143C74 and every D_ symbol are undeclared in that TU.
 *
 * FAMILY (reach x3, all 470 ins / 0x758, identical shape) - mechanical remap:
 *   ov_SC06_018 func_80191070 | ov_SC06_032 func_80191070 | ov_SC06_033 func_8018D05C
 *   D_801D0DC0 (32x0x10 tbl)  | D_801D0DC0                | D_801D0C40
 *   D_801D0FC0 (4-byte)       | D_801D0FC0                | D_801D0E40
 *   D_801CF0F0                | D_801CF0F0                | D_801CF1AC
 *   D_801CF0E8                | D_801CF0E8                | D_801CF1A4
 *   jtbl_801D3B74             | jtbl_801CF148             | jtbl_801CF204
 *   func_8018EDB0 (draw)      | func_8018EDB0             | func_8018AD9C
 *   func_8018F3E4 (post)      | func_8018F3E4             | func_8018B3D0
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





/* $v0 at exit: result of guess_FreeActor or lwr $v0, 0x0($a1) at ov_SC06_032:0x80191770; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x714, ov_SC06_032 objdump */
s32 func_80191070(s32 arg0) {
    extern u8 D_801D0DC0[];
    extern u8 D_801D0FC0;
    extern u8 D_801CF0E8[];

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
    SV_80191320_80191070 sp10;
    SV_80191320_80191070 sp18;
    SV_80191320_80191070 sp20;
    SV_80191320_80191070 sp28;
    u32 col[2];
    s32 pad1[2];

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8019303C.unk100 != ((Unkstruct_801202A0 *)arg0)->unk64->unk36.s) {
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
        p = D_801D0DC0;
        i = 0;
        do {
            i++;
            if (*(s16 *)(p + 0xE) == 0) {
                *(Blk8_80191320_80191070 *)(p + 8) = *(Blk8_80191320_80191070 *)src;
                *(CVECTOR *)p = *(CVECTOR *)((u8 *)col + 4);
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
                ((void(*)(void *, void *))guess_InitObjectKind6)(e, &D_801D0FC0);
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
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8019303C.unk102 = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            guess_RequestSound(0x9B9, 0);
        }
        break;

    case 2:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018EDB0(arg0, 0, v, 0x81818);
        func_8018EDB0(arg0, 1, v, 0x204040);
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
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8019303C.unk102 = 1;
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
        func_8018EDB0(arg0, 0, v, 0x81818);
        func_8018EDB0(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8019303C.unk102 != 0) {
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
        func_8018EDB0(arg0, 0, v, 0x81818);
        func_8018EDB0(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8019303C.unk102 != 0) {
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

    func_8018F3E4();
    if (D_801D0FC0 == 0xFF) {
        *(CVECTOR *)&D_801D0FC0 = *(CVECTOR *)D_801CF0F0;
    } else {
        *(CVECTOR *)&D_801D0FC0 = *(CVECTOR *)D_801CF0E8;
    }
}

extern void func_8018D3A4(void *a0);

void func_801917C8(s32 param_1)
{
    s32 eNew;
    s32 dx;
    s32 dy;

    CAST_WIDTH(u16, param_1, 0xE8) = (((Unkstruct_801202A0 *)param_1)->unkC2.u << 4) + 0x100;
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        eNew = (s32)guess_SpawnActor(0x318, 5, param_1);
        if (eNew == 0) {
            break;
        }
        *(u16 *)(*(s32 *)(eNew + 0x20) + 0x12) = 0xD00;
        *(u16 *)(eNew + 6) = *(u16 *)(eNew + 6) - 0x180;
        {
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk6C = eNew;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t + 1;
        }
        break;

    case 1:
        eNew = (s32)guess_SpawnActor(0x318, 6, param_1);
        if (eNew == 0) {
            break;
        }
        *(u16 *)(eNew + 6) = *(u16 *)(eNew + 6) + 0x30;
        *(u16 *)(eNew + 0xA) = *(u16 *)(eNew + 0xA) - 0xF0;
        *(u16 *)(*(s32 *)(eNew + 0x20) + 0x10) = 0xC00;
        *(u16 *)(*(s32 *)(eNew + 0x20) + 0x12) = 0xC00;
        {
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = eNew;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t + 1;
        }
        break;

    case 2:
        dx = *(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, param_1, 6) - 0xC0;
        dy = *(s16 *)&guess_g_PlayerPosZ - CAST_SIGN(s16, param_1, 0xE);
        if (0x3FFFF < dx * dx + dy * dy) {
            break;
        }
        {
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            eNew = (s32)((Unkstruct_801202A0 *)param_1)->unk6C;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t + 1;
            *(u16 *)(eNew + 0x34) = *(u16 *)(eNew + 0x34) + 1;
        }
        break;

    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u - 0x40;
        if (*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) != 0) {
            break;
        }
        eNew = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        {
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->extE.kSC06_018_801932EC.unkAE = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t + 1;
            *(u16 *)(eNew + 0x34) = *(u16 *)(eNew + 0x34) + 1;
        }
        guess_RequestSound(0xAD5, 0);
        break;

    case 4:
        break;
    }

    func_8018D3A4((void *)param_1);
}


