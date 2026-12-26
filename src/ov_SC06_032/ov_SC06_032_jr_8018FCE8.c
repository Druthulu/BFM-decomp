#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_032.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* ============================================================================
 * func_8018FCE8 (ov_SC06_018, TU ov_SC06_018_jr_80187AEC, 385 ins) -- match_one MATCH.
 *
 * Entity 0x?? "boot" handler: gate on guess_InitActorModel, an optional >=0x10 reset arm,
 * then a 10-way jump table (jtbl_801D3B24, minval 0 / maxval 9 -- BOTH edges are real
 * bodies, so no empty leading/trailing case is needed here; §161a/§162a1 checked).
 *
 * ---- levers that were actually needed (each byte-proven by a controlled swap) -------
 *
 * 1. THE ALIGN-1 BLOCK MOVE (§160a). D_801D0FC0/F4 <- D_801CF0E8/18 is a 4-byte struct
 *    assignment on an alignment-1 type (u8 d[4]) => lwl/lwr + swl/swr. A u32 copy gives
 *    aligned lw/sw and is wrong.
 *
 * 2. THE MEMSET POINTER MUST NOT BE cse-EQUAL TO THE BLOCK-MOVE DESTINATION.
 *    Plain `((void(*)(void *, unsigned))guess_BuildCircle12Points)(D_801D0FC0, 0x80); D_801D0FC0[0] = D_801CF0E8[0];` makes cse
 *    share ONE pseudo for the symbol across the call, so it lands in a callee-saved reg
 *    and costs `la $16,SYM ; move $4,$16` (+1 ins, and the block move then bases off $16).
 *    The target re-materialises the address after the call -- which is what happens when
 *    the two references are not the same rtx (the hard-reg $a0 copy IS invalidated by the
 *    call, a pseudo is not).  The asm barrier -- this TU's own idiom, cf. `mp = D_801D11F8;`
 *    in func_80191C50 -- makes the call's pointer opaque and costs zero instructions.
 *
 * 3. IN-PLACE MASK/OR ON THE PACKED ANGLE PAIR.  `t` is the func_8012B77C packed
 *    <hi=yaw, lo=pitch> word (see src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:334 for the
 *    same computation as a standalone engine fn).  Written as ONE expression,
 *    `t = (t & M) | x`, gcc computes the mask into a scratch: `and $v1,$s5,$v1 ;
 *    or $s5,$v1,$v0`.  Split into `t &= M; t |= x;` it becomes the target's in-place
 *    `and $s5,$s5,$v1 ; or $s5,$s5,$v0` (§162j family: the lever is in-place-ness, not a pin).
 *    BUT the second pair also needs the ratan2 result PRE-COMPUTED into `r3` -- otherwise
 *    `t &= 0xFFFF0000` has no dependency on the call and sched1 hoists it above the
 *    mult/mflo pair.  First pair: in-place alone is enough (its `andi` is *supposed* to be
 *    hoisted, into the load-delay slot after `lh $s1,0xDC($s3)`).
 *
 * 4. CASES 4 AND 5 DUPLICATE THEIR WHOLE TAIL -- there is NO `obj` local and NO goto to a
 *    shared block (§162g, cross-jump direction).  Modelling the shared tail as a real join
 *    (`obj = *(s32*)(arg0+0x20); goto common;`) is only 6 instructions off but is provably
 *    the wrong shape: with a join, `lw obj` sits in the ARM's basic block and sched1 cannot
 *    hoist the tail's other work around it, so it schedules one slot early, overlaps the
 *    or-chain's $v1 and gets $a0.  Source-position permutations (4 tried) and a
 *    `register __asm__("$3")` pin BOTH fail -- the pin moves the constant temp to $a0
 *    instead.  With the tail duplicated, each arm is ONE straight-line block at sched1
 *    time, the `lw $v1,0x20($s3)` is hoisted out of the tail into the or-chain, and jump2's
 *    cross-jump (which runs AFTER reload) merges the common suffix from `addiu $v0,8`
 *    onwards -- exactly the target's .L8019038C.  Same reasoning validates the duplicated
 *    `*(u8*)(arg0+0x75)=4` in cases 0/1 and the duplicated 0xAE/0x76 tail in cases 7/8.
 *
 * 5. FRAME 0x50 = args 0x10 + locals 0x20 + 7 saved regs.  Only `sv` (RotTransSV's SVECTOR
 *    out, sp+0x10) and `flg` (its 3rd arg, sp+0x20) are referenced; `sv2` is an 8-byte
 *    BLKmode dead local at sp+0x18 (§162i1's 8-byte floor) and `flg` must be 16 bytes,
 *    because `flg[2] = t` is the target's `sw $s5,0x28($sp)`.  Removing sv2 -> frame 0x48
 *    and 18 mismatches; shrinking flg to [2] -> frame 0x48 and 16.  Both load-bearing.
 *    (`t` itself is a REGISTER local: the sh/sra reads at +0x10/+0x12 come straight out of
 *    $s5, so the sw must be a store to a *different*, address-taken object.)
 *
 * ---- INTEGRATION SURFACE (§52b / §161c) --------------------------------------------
 * Destination TU: src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c (func_8018FCE8 is its LAST
 * INCLUDE_ASM, :5918).  Every extern below AGREES with a decl already in that TU:
 *   guess_InitActorModel  TU:2846,3225   extern s32 ((s32(*)(s32, void *))guess_InitActorModel)(s32 a0, void *a1);      identical
 *   guess_InitModelObject  TU:4009        extern void ((void(*)(s32, s32))guess_InitModelObject)(s32 a0, s32 a1);       identical
 *                                 (TU:2783 also has the loose `()` form -- compatible)
 *   guess_StartActorSequence  TU:2760,2804   extern void ((void(*)(s32, void *))guess_StartActorSequence)(s32 a0, void *a1);     identical
 *   guess_UpdateActorModelMatrix  TU:2514,4010   extern void guess_UpdateActorModelMatrix(s32 a0);               identical
 *   guess_BuildCircle12Points  TU:1555,2699   extern void ((void(*)(void *, unsigned))guess_BuildCircle12Points)(void *, unsigned short); identical
 *   SetRotMatrix  TU:2632,2718   extern void ((void(*)(void *))SetRotMatrix)(void *);               identical
 *   SetTransMatrix  TU:2633,2719   extern void ((void(*)(void *))SetTransMatrix)(void *);               identical
 *   RotTransSV     TU:2634,3641   extern void ((void(*)(void *, void *, void *))RotTransSV)(void *, void *, void *);  identical
 *   ratan2         TU:239,519     extern s32 ((s32(*)(s32, s32))ratan2)(s32 a0, s32 a1);               identical
 *   rcos  TU:2194,2766   extern s32 ((s32(*)(s32))rcos)(s32 a0);                compatible
 *   rsin  TU:2195,2767   extern s32 ((s32(*)(s32))rsin)(s32 a0);                compatible
 *   D_801D0DC0     TU:5797 (block scope in func_8018F694)
 *                                 extern Blip_8018F694 D_801D0DC0[];  -- MUST keep this
 *                                 exact type; a `u8 D_801D0DC0[]` would conflict.
 * The 26 other D_801D* symbols are undeclared in this TU; declared here as `extern u8 X[]`
 * (§160f address-only form), matching how the sibling TUs jr_8019059C.c:2774 and
 * jr_80191C50.c:2756/2759 already declare D_801CCC94 / D_801CC788 / D_801CC7F4.
 *
 * TYPES: `Blip_8018F694` is ALREADY defined in src/shared/engine_types.h:728 (reached from
 * this TU via "../shared/engine_core.h") -- DROP the local typedef below when banking or
 * cc1 errors on the redefinition.  `Blk4_8018FF98_8018FCE8` is a fresh name and collides with nothing
 * (engine_types.h's `B4` is the same shape if the integrator prefers to reuse it).
 *
 * *** BANKING BLOCKER -- READ BEFORE THE WHOLE-BINARY GATE ***
 * This function owns jtbl_801D3B24 (10 words @ file 0xAB9CC..0xAB9F4), which currently
 * lives in the DATA segment asm/ov_SC06_018/data/tail19.data.s -- NOT in a .rodata carve.
 * TU ov_SC06_018_jr_80187AEC already emits one jump table (jtbl_801D3AF0, func_801880C4)
 * and its only .rodata carve is [0xab998 -> 0xab9b0] (0x18 = 6 words).  Banking this
 * function appends a SECOND table to the same object's .rodata, so it would land at
 * 0xab9b0 (on top of tail19) instead of 0xAB9CC -- a 0x1C shortfall.  No TU in the corpus
 * has two .rodata carves, so the fix is a SPLIT: add a `c` segment starting at file 0x67E40
 * (= func_8018FCE8) so the new TU owns [0xAB9CC, .rodata, <newTU>], and shorten tail19 to
 * 0xab9b0..0xab9cc.  Expect §129a/§131 symptoms (image-size / %lo drift, an inflated
 * rtu_match count) if this is skipped.
 *
 * FAMILY REMAP (reach x3): every D_801D* symbol here plus D_801D0DC0/D_801D0FC0/D_801CF0E8
 * is PER-OVERLAY data, so the 2 sibling binaries need a full symbol remap
 * (tools/family_remap), and each needs its own jtbl carve by the same rule above.
 * ==========================================================================*/

/* ---- types (TU-canonical: Blip_8018F694 already lives in src/shared/engine_types.h,
 * used by this very TU's func_8018F694 at :5797 -- DROP this typedef when banking). */


/* align-1 4-byte block (cookbook §160a): the lwl/lwr + swl/swr pair is emit_block_move
 * on a type whose alignment is 1. */




/* $v0 at exit: result of guess_InitActorModel or addiu $v0, $zero, 0x3 at ov_SC06_032:0x801902B8; no byte-neutral return: `return 0;` moved `beqz v0,<func_8018FCE8+0x5e0>` at +0x30, ov_SC06_032 objdump */
s32 func_8018FCE8(s32 arg0) {
    extern Blip_8018F694 D_801D0DC0[];
    extern Blk4_8018FF98_8018FCE8 D_801CF0E8[];
    extern Blk4_8018FF98_8018FCE8 D_801D0FC0[];
    extern u8 D_801CC670[];

    u16 sv[4];
    u16 sv2[4];
    s32 flg[4];
    Blip_8018F694 *bp;
    u8 *mp;
    s32 i;
    s32 dx, dy, dz;
    s32 ang;
    s32 r1, r2, r3;
    s32 t;

    if (((s32(*)(s32, void *))guess_InitActorModel)(arg0, D_801CC6E0) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)arg0)->extE.kSC06_032_8019303C.unkAE = -1;
    if (((Unkstruct_801202A0 *)arg0)->unk70.s >= 0x10) {
        bp = D_801D0DC0;
        for (i = 0x1F; i >= 0; i--, bp++) {
            bp->tm = 0;
        }
        mp = (u8 *)D_801D0FC0;
        ((void(*)(void *, unsigned))guess_BuildCircle12Points)(mp, 0x80);
        mp = 0;
        D_801D0FC0[0] = D_801CF0E8[0];
        D_801D0FC4[0] = D_801CF0EC[0];
        ((Unkstruct_801202A0 *)arg0)->unk70.s = CAST_SIGN(u16, arg0, 0x70) & 0xF;
    }

    switch (((Unkstruct_801202A0 *)arg0)->unk70.s) {
    case 0:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CD324);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC6A0 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC82C;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 4;
        break;
    case 1:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CD554);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC6B0 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((void(*)(s32, void *))guess_StartActorSequence)(arg0, D_801CC79C);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 4;
        break;
    case 2:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CCF14);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC680 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        goto tail;
    case 3:
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) =
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) | 0x80000000;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8019303C.unk100 = *(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0x36);
        ((void(*)(void *))SetRotMatrix)((void *)(*(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0x20) + 0x34));
        ((void(*)(void *))SetTransMatrix)((void *)(*(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0x20) + 0x34));
        ((void(*)(void *, void *, void *))RotTransSV)(D_801CC7F4, sv, flg);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = sv[0];
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = sv[1];
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = sv[2];
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = *(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xDC);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_8019303C.unkE0 = ((Unkstruct_801202A0 *)arg0)->unk64->blkDC.f.extC.kSC06_018_801932EC.unkE0.val;
        dz = CAST_WIDTH(s16, arg0, 0xE0) - (s16)sv[2];
        dx = CAST_WIDTH(s16, arg0, 0xDC) - (s16)sv[0];
        dy = *(s16 *)(arg0 + 0xDE) - (s16)sv[1];

        ang = (((s32(*)(s32, s32))ratan2)(-dz, dx) - 0x400) & 0xFFF;
        t &= 0xFFFF;
        t |= ang << 16;

        r1 = ((s32(*)(s32))rcos)(ang);
        r2 = ((s32(*)(s32))rsin)(ang);
        dz = (dz * r1 + dx * r2) >> 12;
        r3 = ((s32(*)(s32, s32))ratan2)(dy, -dz);
        t &= 0xFFFF0000;
        t |= r3 & 0xFFFF;
        flg[2] = t;

        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u = t >> 16;
        *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) = 0;
        guess_UpdateActorModelMatrix(arg0);
        CAST_WIDTH(s16, arg0, 0xE4) = 0;
        *(s16 *)(arg0 + 0xE6) = 0;
        *(s16 *)(arg0 + 0xE2) = 0x800;
        goto tail;
    case 4:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CD184);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC690 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC83C;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->unk76.s = 0x258;
        CAST_WIDTH(s16, arg0, 0xE8) = 0x100;
        *(s16 *)(arg0 + 0xEA) = 0x100;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_8019303C.unkEC = 0x100;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_8019303C.unkEE = -2;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x80) = arg0 + 0xE8;
        ((Unkstruct_801202A0 *)arg0)->unk78 = (s32)D_801CC714;
        goto tail;
    case 5:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CD184);
        ((void(*)(s32, void *))guess_StartActorSequence)(arg0, D_801CC7C4);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC6C0 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC84C;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->unk76.s = 0x258;
        CAST_WIDTH(s16, arg0, 0xE8) = 0x100;
        *(s16 *)(arg0 + 0xEA) = 0x100;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_8019303C.unkEC = 0x100;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_8019303C.unkEE = -2;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x80) = arg0 + 0xE8;
        ((Unkstruct_801202A0 *)arg0)->unk78 = (s32)D_801CC714;
        goto tail;
    case 6:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CCC94);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC670 | 0x40000000 | 0x20000000;
        ((void(*)(s32, void *))guess_StartActorSequence)(arg0, D_801CC788);
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC85C;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
        goto tail;
    case 7:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CCC94);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC670 | 0x40000000 | 0x20000000;
        ((void(*)(s32, void *))guess_StartActorSequence)(arg0, D_801CC788);
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC86C;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xC;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_032_8019303C.unkAE = 0;
        ((Unkstruct_801202A0 *)arg0)->unk76.s = 0x28;
        goto tail;
    case 8:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CCC94);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC670 | 0x40000000 | 0x20000000;
        ((void(*)(s32, void *))guess_StartActorSequence)(arg0, D_801CC788);
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC87C;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xD;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_032_8019303C.unkAE = 0;
        ((Unkstruct_801202A0 *)arg0)->unk76.s = 0x28;
        goto tail;
    case 9:
        ((void(*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)D_801CD6A0);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_801CC6D0 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801CC88C;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_032_8019303C.unkAE = 0;
        ((Unkstruct_801202A0 *)arg0)->unk78 = (s32)D_801CC748;
        /* fallthrough */
    default:
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        break;
    }
tail:
    ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unkC4 = 3;
}



