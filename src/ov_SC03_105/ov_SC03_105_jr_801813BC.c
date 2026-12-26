#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_105.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_80126B58 guess_g_PlayerActor;                        /* TU:7037 house spelling; base taken as (u8 *)& like TU:7059 */ // Names ledger: config/names.tsv guess_g_PlayerActor

/* func_801813BC — ov_SC03_105 boss/actor state machine, 331 ins.
 * switch on *(u16*)(a0+0x34), 11 arms (jtbl_801B81B4); arm 0 FALLS THROUGH to arm 10,
 * so the source case order is 0, 10, 1..9 (== the target's block layout order).
 *
 * LOAD-BEARING (all three byte-measured on this function, 29 -> 12 -> 5 -> 0):
 *  1. §350 / the TU's own func_801803A0 note — ONE TEMP PER SWITCH ARM (`d1`/`d3`/`d5`,
 *     `tneg`/`tpos`).  A single shared temp gives the pseudo reg_n_sets > 1, which kills
 *     sched1's birthing_insn_p LAUNCH_PRIORITY boost: the `subu $s0,$s0,$v0` then wins the
 *     ready list over the next call's argument setup and the target's `addu $a0,$s1,$zero`
 *     (arms 1/3) / `la $a0,D_800D3918` (arm 5) no longer lead the block.  Sharing `d` across
 *     the three arms measured closeness 5 extra; splitting it = 12 -> 5.
 *  2. §310 / §311 — arm 4's two branches must each own a NAMED dest AND write 0x10
 *     themselves.  With one shared `t` + one store after the join, the `subu`'s destination
 *     ties to the subtrahend (`subu $v0,$v1,$v0`, REGALLOC-PERM $v0<->$v1, closeness 5);
 *     per-arm dests put the tie on the constant minuend as the target has it
 *     (`subu $v0,$v0,$v1`).  cross_jump merges the duplicated `sw 0x10` back — byte-free.
 *  3. Arm 8 is written `if (... == 0) { tail; break; }` — the INVERTED test.  The natural
 *     polarity emits the 0x1E block inline and the shared func_80183174 tail after it; the
 *     target has the cross-jumped tail (.L80181830/.L80181834, shared with arms 5/6/7)
 *     first and the 0x1E block at .L80181844.  Worth 17 instructions.
 *
 * Decls follow the TU's house spellings; func_801831E0/func_80183174/func_80183CA4/
 * func_80185628 are declared UNPROTOTYPED exactly as this TU already does at TU:5202/5659/
 * 5929/6841 — func_80183174 is DEFINED later in the TU with one parameter but the target
 * passes $a1 = 1 (it forwards the mode to func_801831E0), so a prototyped 2-arg extern here
 * would be `conflicting types` against TU:5661.
 *
 * Verified: match_one 331/331 closeness 0, and tools/reloc_verify.py resolves all 36 jal
 * callees, 16 %hi/%lo addresses and 13 internal j destinations (0 mismatches).
 * NOTE: 2 jtbl sites — banks through the §81 jtbl carve chain, not a plain harvest_verify.
 */
#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80183F0C(void *a0);

void func_801813BC(s32 a0) {
    s16 sp10[8];
    u8 *b58 = (u8 *)&guess_g_PlayerActor;
    s32 d1;
    s32 d3;
    s32 d5;
    s32 c;
    s32 t;
    s32 tneg;
    s32 tpos;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_HideObjectModel((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0xA;
        ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018E2A8 | 0x40000000) | 0x20000000;
        func_80183EE8();
        func_80184604(8);
        /* fallthrough */
    case 10:
        if (guess_TickWaitTimer(a0) != 0) {
            guess_ShowObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            t = (rand() & 1) << 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_105_80180100.unkE0 |= t;
            CAST_WIDTH(s32, a0, 0x4) = *(s32 *)(t + (s32)D_8018E844);
            CAST_WIDTH(s32, a0, 0x8) = 0xFEFE0000;
            CAST_WIDTH(s32, a0, 0xC) = CAST_WIDTH(s32, b58, 0xC);
            func_8012B200((u8 *)a0);
            func_801831E0(a0, 0);
            guess_RequestSound(0x729, 0);
        }
        break;
    case 1:
        d1 = rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 5) & 0x7E0)
          - rsin(((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 5) & 0x7E0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = d1 * -0xC00;
        func_80183CA4(a0);
        c = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = c;
        if (c >= 0x21) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        func_801831E0(a0, 3);
        break;
    case 2:
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        func_801831E0(a0, 2);
        break;
    case 3:
        d3 = rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 5) & 0x7E0)
          - rsin(((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 5) & 0x7E0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = d3 * -0xC00;
        func_80183CA4(a0);
        c = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = c;
        if (c >= 0x41) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_RequestSound(0x7A8, 0);
        }
        func_801831E0(a0, 3);
        break;
    case 4:
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_105_80180100.unkE0 & 4) {
                tneg = -0xC0000 - D_801BCBBC * 0x20000;
                CAST_WIDTH(s32, a0, 0x10) = tneg;
            } else {
                tpos = D_801BCBBC * 0x20000 + 0xC0000;
                CAST_WIDTH(s32, a0, 0x10) = tpos;
            }
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_105_80180100.unkE0 |= (rand() & 1) << 3;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
        }
        func_801831E0(a0, 1);
        break;
    case 5:
        d5 = rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 6) & 0x7C0)
          - rsin(((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 6) & 0x7C0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = d5 * -0xC00;
        sp10[0] = CAST_WIDTH(s32, a0, 0x10) >> 8;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk14.val >> 8;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = func_80185628(D_800D3918, sp10);
        if (func_80183CA4(a0) & 0x8000) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_105_80180100.unkE0 & 8) {
                CAST_WIDTH(s32, a0, 0x10) = -CAST_WIDTH(s32, a0, 0x10);
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_105_80180100.unkE0 &= ~8;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 7;
                guess_ClearVelocityAndSetGravity(a0);
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
                break;
            }
        }
        c = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = c;
        if (c >= 0x21) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_RequestSound(0x7A8, 0);
        }
        KR_AS(void, func_80183174)(a0, 1);
        break;
    case 6:
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
        }
        KR_AS(void, func_80183174)(a0, 1);
        break;
    case 7:
        if (func_80183CA4(a0) & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        KR_AS(void, func_80183174)(a0, 1);
        break;
    case 8:
        if (guess_TickWaitTimer(a0) == 0) {
            KR_AS(void, func_80183174)(a0, 1);
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        func_80184604(-1);
        break;
    case 9:
        if (guess_TickWaitTimer(a0) != 0) {
            func_80183F0C((void *)a0);
            CAST_WIDTH(s32, a0, 0x4) = 0xFFF80000;
            CAST_WIDTH(s32, a0, 0x8) = 0xFE5E0000;
            CAST_WIDTH(s32, a0, 0xC) = 0xFE380000;
            ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018E288 | 0x40000000) | 0x20000000;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_105_80180100.unkE0 &= ~4;
            return;
        }
        break;
    }
    func_8018233C(a0);
}


#include "common.h"

/* func_801818E8 @ 0x801818E8  (ov_SC03_105, 231 ins)  -- MATCH
 *
 * Boss/NPC state machine, 5-arm jump table on the u16 state word at +0x34
 * (jtbl_801B81E4, cases 0..4 contiguous, default falls through to the shared
 * tail).  0 = pick a random destination row out of D_8018E87C and aim at it,
 * 1 = walk until func_80013478 reports range <= 0x100 then latch the row's
 * XYZ into +0x6/+0xA/+0xE, 2/4 = drive the +0x14 turn field via guess_GetAngleStepToward,
 * 3 = attack (func_8018383C on the D_801BCBBC-selected D_8018E84C row) then
 * re-aim, 4 = retreat and, once func_80013350 reports <= 0x40, reset via
 * func_80183F0C and return EARLY (skipping the tail).
 *
 * Notes for the banker:
 *  - `s32 sp10[3]; s32 sp20;` in that order is what gives the 0x48 frame
 *    (§TU:3846 idiom, same as func_8017E7E8): 0x00..0x13 outgoing args (5 for
 *    func_801824CC), sp10 at 0x18, sp20 at 0x28 on its 8-byte stride.
 *  - LOAD-BEARING (§3-F / sched.c:817 true_dependence): the three table reads
 *    in case 0 MUST be written as `*(u16 *)(t + K)` with `t` an s32, NOT as
 *    `t[K/2]` on a `u16 *`.  expr.c's INDIRECT_REF case sets MEM_IN_STRUCT_P
 *    whenever the address expression is a PLUS_EXPR, so `t[1]`/`t[2]` become
 *    `/s` MEMs at a varying address; paired against the NON-`/s` sh's at the
 *    FIXED frame address sp+0x1A/0x1E/0x22 that is exactly true_dependence's
 *    struct-vs-fixed-scalar escape, the dependence is dropped and sched1
 *    hoists all three lhu above all three sh (16 mismatches).  The cast makes
 *    the address a CONVERT_EXPR, MEM_IN_STRUCT_P stays 0, the edge comes back
 *    and the lhu/sh pairs interleave as the target has them.  Zero bytes.
 *  - the +0x20 object pointer is deliberately re-read after every call rather
 *    than cached: the target has the second `lw 0x20($s0)` in cases 2/3/4.
 *  - func_80183C20 / func_80183D38 are declared `void` in this TU but do
 *    return a value here; taken through the TU's house function-pointer cast.
 */

/* ---- callees: TU spellings where the TU already has one, fleet-modal otherwise ---- */
extern s32  func_80013478(s32 a0, s32 a1);             /* fleet modal x1374 */
extern void func_80183F0C(void *a0);                   /* defined in this TU */

/* ---- data ---- */

void func_801818E8(s32 a0) {
    s32 s0 = a0;
    s32 sp10[3];   /* world-space "to" vector handed to func_8012B77C */
    s32 sp20;      /* func_8012B77C output (packed angle pair)        */
    s32 t;
    s32 v;
    s32 p;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        *(s16 *)&D_801BA5A4 = 0;
        t = (s32)&D_8018E87C[(rand() & 1) * 8];
        *(s16 *)((s32)sp10 + 0x2) = *(u16 *)(t + 0x0);
        *(s16 *)((s32)sp10 + 0x6) = *(u16 *)(t + 0x2);
        *(s16 *)((s32)sp10 + 0xA) = *(u16 *)(t + 0x4);
        D_801BA594 = (u16 *)t;
        func_8012B77C((s32)&sp20, s0 + 4, (s32)sp10);
        *(s16 *)&D_801BA5A0 = sp20;
        *(s16 *)&D_801BA5A2 = sp20 >> 16;
        func_8018373C((void *)s0, 0xFFFC0000);
        ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
        break;

    case 1:
        func_8012CBF4(s0);
        if (func_80013478(s0 + 4, (s32)D_801BA594) < 0x101) {
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = D_801BA594[0];
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = D_801BA594[1];
            CAST_ALIAS(u16, s0, 0xE) = D_801BA594[2];
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
            *(s16 *)&D_801BA5A0 = 0;
            *(s16 *)&D_801BA5A2 = 0;
            v = ((s32 (*)(void *))func_80183C20)((void *)s0);
            CAST_WIDTH(s32, s0, 0xF0) = v;
            *(s16 *)&D_801BA5A4 = v;
        }
        break;

    case 2:
        v = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14), CAST_WIDTH(s32, s0, 0xF0), 0x8);
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) += v;
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x100;
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
        }
        break;

    case 3:
        func_8018383C(s0, (s32)&D_8018E84C[D_801BCBBC * 16]);
        if (func_80183A98((void *)s0) == 1 && D_801BCBBC == 2) {
            p = ((s32 (*)(void *, s16, s32))func_80183D38)((void *)s0, 0, 0);
            if (p != 0) {
                *(u16 *)(p + 0xA) += 0x20;
            }
        }
        v = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14), CAST_WIDTH(s32, s0, 0xF0), 0x10);
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) += v;
        *(s16 *)&D_801BA5A4 = CAST_WIDTH(s32, s0, 0xF0);
        if (guess_TickWaitTimer(s0) != 0) {
            CAST_WIDTH(s32, s0, 0xF0) = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
            *(s16 *)&D_801BA5A4 = 0;
            sp10[0] = 0xFFF80000;
            sp10[1] = 0xFE5E0000;
            sp10[2] = 0xFE380000;
            func_8012B77C((s32)&sp20, s0 + 4, (s32)sp10);
            *(s16 *)&D_801BA5A0 = sp20;
            *(s16 *)&D_801BA5A2 = sp20 >> 16;
            func_8018373C((void *)s0, 0xFFFC0000);
        }
        break;

    case 4:
        v = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14), CAST_WIDTH(s32, s0, 0xF0), 0x8);
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) += v;
        func_8012CBF4(s0);
        sp10[0] = 0xFFF80000;
        sp10[1] = 0xFE5E0000;
        sp10[2] = 0xFE380000;
        if (func_80013350(s0 + 4, (s32)sp10) < 0x41) {
            func_80183F0C((void *)s0);
            CAST_WIDTH(s32, s0, 0x4) = 0xFFF80000;
            CAST_WIDTH(s32, s0, 0x8) = 0xFE5E0000;
            CAST_WIDTH(s32, s0, 0xC) = 0xFE380000;
            return;
        }
        break;
    }

    func_80183DA0(s0);
    func_801824CC(s0, 0x1800, 0, -0x20, 0xA00000);
    func_801839A4(s0, 0x30);
    func_8018233C(s0);
}


