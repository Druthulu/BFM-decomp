#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_102.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_80017E68(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

// STEP 0 magic-literal grep: (*(LBlk16 *)&D_800A5E88) / func_8002850C / guess_SetFlatLightOrDefault / func_8012AD44
// all found together in this same TU (ov_SC02_027_jr_8017D898.c). Siblings func_8018A758,
// func_8018A808, func_8018A8B8, func_8018A970 (all banked, same TU) establish the byte-proven
// idioms reused here: struct-assignment for 16-byte Blk16 records (`dst[0]=src[0];` etc.),
// and `extern void func_8012AD44(s32 *a0, s16 a1);` cast-at-call. func_8018A8B8/func_8018A970
// also already declare (*(LBlk16 *)&D_801B6E5C) / (*(LBlk16 *)&D_801B6E94) as a *singular* Blk16_8018A8B8 elsewhere in
// this TU, and (*(LBlk16 *)&D_800A5E88) likewise — since my splice point (replacing the func_801855D0
// INCLUDE_ASM stub) sits ABOVE those file-scope decls/typedef, I cannot reuse the
// Blk16_8018A8B8 name here (typedef not yet visible) without a forward-reference problem, and
// per §138 (reconcile direction) redeclaring those two symbols with an INCOMPATIBLE type at
// file scope risks a clash once banked. So every symbol here is declared block-scoped (function
// body) using a locally-named struct type — block-scope externs don't collide with another
// function's block-scope externs for the same symbol (§S38/D2).

 /* 16-byte record, block-scoped local name only */

void func_801855D0(void *a0)
{

    extern Blk16_8018A8B8 D_800A5E88;

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    LBlk16 *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_801B6DE4, D_801B6DE6, D_801B6DE8);
        s0 = &D_801B6DEC;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801B6E1C, D_801B6E1E, D_801B6E20);
        s0 = &D_801B6E24;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_801B6E54, D_801B6E56, D_801B6E58);
        s0 = &(*(GsF_LIGHT *)&D_801B6E5C);
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_801B6DE4, D_801B6DE6, D_801B6DE8);
        s0 = &D_801B6DEC;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_801B6E8C, D_801B6E8E, D_801B6E90);
        s0 = &(*(GsF_LIGHT *)&D_801B6E94);
        func_8012AD44((s32 *)a0, 5);
        break;
    }

    {
        LBlk16 *dst = &(*(LBlk16 *)&D_800A5E88);
        LBlk16 *src = s0;

        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];

        guess_SetFlatLightOrDefault(0, &dst[0]);
        guess_SetFlatLightOrDefault(1, &dst[1]);
        guess_SetFlatLightOrDefault(2, &dst[2]);
    }
}

void func_801857C4(void *a0) {

    extern B16_80185634 D_800A5EA8;
    D_800A5EA8 = D_801B6E0C;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}

void func_80185874(void *a0) {

    extern B16_80185634 D_800A5EA8;
    D_800A5EA8 = D_801B6E44;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801831C8 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}



/* §71 sibling-first: func_80185634 (same TU, already MATCHed) is the exact template.
 * Deltas: record D_800A5EA8<-D_801CCBF8 becomes D_800A5E88<-D_801B6E5C,
 *         *10/4096-5 becomes *20/4096-10, slot 2 becomes slot 0.
 * The scaled member (D_800A5E90) is record base +8, written as a DIRECT global so it
 * emits `lui $at; sw %lo(..)($at)` rather than folding onto the $s1 record base. */

void func_80185924(void *a0) {

    extern B16_80185794 D_800A5E88;
    D_800A5E88 = D_801B6E5C;
    D_800A5E90 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}


void func_801859D4(void) {
}


/* §37 data asm-label alias: the TU already declares
 *   extern struct B16_80185794 D_800A5E88;
 * at file scope (that tag is defined next to func_80185794).  Re-declaring the
 * symbol with this function's own 16-byte record tag is a `conflicting types`
 * error, and the tag cannot be re-defined either.  Aliasing a private C
 * identifier onto the same linker symbol sidesteps the collision at zero blast
 * radius and emits the identical %hi/%lo(D_800A5E88) pair. */

void func_801859DC(void *a0) {

    extern B16_8018584C D_800A5E88;
    s32 t;

    D_800A5E88 = D_801B6E94;
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E90 = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}

void func_80185A80(void *a0) {
    D_801B6EDC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80185ABC(void *a0)
{
    s32 i;
    u8 *p;

    if (*(s16 *)((s32)a0 + 0xDE) != 0) {
        func_80185C9C(a0);
    } else {
        i = 4;
        p = D_801B9AB4;
        do {
            *p = 0;
            p--;
        } while (--i >= 0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
        func_8012AD50(a0);
    }
}


void func_80185B34(void *param_1)
{
    s16 *p;
    u16 var;
    s32 half;
    s32 rnd;

    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    rnd = rand();
    var = CAST_SIGN(u16, (s32)param_1, 0xFC);
    p = &D_801B6EEC;
    half = (s16)var / 2 - (rnd & (var - 1));
    *p = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + half * 2;
    D_801B6EEE = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    D_801B6EF0 = CAST_ALIAS(u16, (s32)param_1, 0xE) + half * 2;
    func_80185BE4(param_1, p);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x7F) + 0x40;
}

void func_80185BE4(int param_1, int param_2)
{

    s32 i;

    i = 0;
    if (func_8012E778(param_1, ((s32)(guess_g_ScreenHeight >> 1) << 16) | (guess_g_ScreenWidth >> 1)) != 0) {
        do {
            if (D_801B9AB0[i] == 0) {
                D_801B9AB0[i] = 1;
                ((struct S8012C658 *)param_2)->unk10 = i | 0x80000000;
                ((struct S8012C658 *)param_2)->unk8.u = CAST_SIGN(u16, param_1, 0x70);
                func_8012C51C(param_2, param_1);
                return;
            }
            i++;
        } while (i < 5);
    }
}

void func_80185C9C(void *a0)
{

    s32 iVar2;
    u32 *puVar3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x7000;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = 0;
    puVar3 = (u32 *)((u8 *)&D_801B9970 + (CAST_WIDTH(s16, (s32)a0, 0xDC) * 0x40));
    iVar2 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 != 0) {
        func_8001CD50(iVar2, (s32)puVar3);
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk10.w.unk10.u = 0x400;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x60000000;
        guess_BuildCircle12Points(puVar3, 0x40);
        puVar3[0] = 0x808080;
        puVar3[1] = 0x808080;
        func_80186028((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}



/* func_80185D5C — per-frame entity tick: decay the sound-handle envelope at
 * +0x20, ramp the s16 pair at +0xFE/+0x106 up to a 0x6000 ceiling, then ramp
 * the pair at +0xFC/+0x104 down; when the +0xFC accumulator goes negative the
 * entity releases its D_801B9AB0 slot and hands off to guess_FreeActor,
 * otherwise it continues in func_80185E28.
 *
 * §71 sibling-first: func_8018A090 (same TU, 0xC0 bytes earlier) is the
 * initialiser for exactly these fields (+0xFC/+0xFE/+0x100/+0x104/+0x106, the
 * +0x20 handle and the +0xDC slot index) and pins the widths/casts used here.
 * D_801B9AB0[] is the 5-entry slot table func_80189FD8 (same TU) claims from.
 *
 * Levers (all three were needed; each is byte-verified by removal):
 *  1. §3-T4 branch polarity — the 0x6000 guard is written `>= 0x6000` with the
 *     CLAMP as the then-arm, which is what puts `slti/bnez` + the `j` over the
 *     ramp arm in the target order. Writing it `< 0x6000` gives `beqz` and the
 *     arms swapped.
 *  2. Zero-byte `__asm__ __volatile__("" : : : "memory")` at the head of the
 *     ramp arm (§34 toolkit). Without it cse.c relates the guard's
 *     `lh 0xFE` to the ramp's `lhu 0xFE` — same MEM, sign- vs zero-extend —
 *     and rewrites the second as `move`+`andi 0xffff`. That also lands both
 *     arms' final store in $v0, which lets the post-reload jump pass CROSS-JUMP
 *     the two `sh 0xFE` tails (§5a) and eats the `j .L8018A1C4`. The clobber
 *     invalidates the MEM in the hash table so the real second load survives,
 *     the arms end in different registers, and the cross-jump cannot fire.
 *  3. The +0x104 store is SUNK to immediately after the subtract, before the
 *     +0xFC accumulate. Both tail quantities are otherwise born in the same
 *     block, and local-alloc's QTY_CMP_PRI (n_refs*log2(n_refs)/live_length)
 *     then ranks the accumulator ABOVE the delta, handing it $v0 and swapping
 *     the whole block's register pair. Storing the delta early kills its live
 *     range at insn 3, which flips the priority back so the delta takes $v0.
 *     Purely a scheduling/priority dial — the emitted order is unchanged
 *     because reorg pulls `sh 0x104` back into the `bgez` delay slot.
 * Also note the two tail blocks are BLOCK-SCOPED: sharing one function-scope
 * pair across the 0xFE and 0xFC ramps makes them global allocnos (§76), which
 * costs $a1 for the deltas and an extra 8 bytes of frame (0x20 vs 0x18).
 */

void func_80185D5C(void *a0)
{

    s32 p;
    s32 v;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    if (p != 0) {
        v = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u - 0x100;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
        if (CAST_SIGN(s16, p, 0x1A) < 0) {
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x6000;
    } else {
        s32 dv, sv;
        dv = CAST_SIGN(u16, (s32)a0, 0x106) + 0x400;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = dv;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, (s32)a0, 0xFE) + dv);
    }
    {
        s32 d = CAST_SIGN(u16, (s32)a0, 0x104) - 0x80;
        s16 s;

        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = d;
        s = CAST_SIGN(u16, (s32)a0, 0xFC) + d;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = s;
        if (s < 0) {
            D_801B9AB0[CAST_WIDTH(s16, (s32)a0, 0xDC)] = 0;
            guess_FreeActor(a0);
        } else {
            func_80185E28(a0);
        }
    }
}




void func_80185E28(void *a0) {
    extern void func_80017DC4(void *a0, void *a1);
    extern void func_80017E68(void *a0, void *a1);
    extern void guess_AddPolyG4(void *a0, void *a1);

    u8 buf[0x60];
    u8 *p;
    u8 *q;
    u8 *vp;
    s16 ang;

    ((Unkstruct_80185E28 *)buf)->flags.s = 0x50000000;
    ((Unkstruct_80185E28 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x80;
    ((Unkstruct_80185E28 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x80;
    ((Unkstruct_80185E28 *)buf)->unk20.v0.unk28.v0.rgb2.s = 0;
    ((Unkstruct_80185E28 *)buf)->unk20.v0.unk2C.v0.rgb3.s = 0;

    *(Blk8_80185E28 *)(buf + 0x00) = D_801B6F00;
    *(Blk8_80185E28 *)(buf + 0x08) = D_801B6F08;
    *(Blk8_80185E28 *)(buf + 0x10) = D_801B6F10;
    *(Blk8_80185E28 *)(buf + 0x18) = D_801B6F18;

    p = buf + 0x38;
    func_80017DC4((u8 *)a0 + 0xfc, p);
    ang = func_8012A758();
    RotMatrixY(ang, p);

    q = buf + 0x58;
    guess_CopyVec3HighHalves((s32)((u8 *)a0 + 4), (s32 *)q);
    func_80017E68(q, p);

    vp = buf + 0x00;
    guess_AddPolyG4(vp, p);

    ((Unkstruct_80185E28 *)buf)->flags.s = 0x60000000;
    ((Unkstruct_80185E28 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x808080;
    ((Unkstruct_80185E28 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x808080;

    *(Blk8_80185E28 *)(buf + 0x00) = D_801B6F20;
    *(Blk8_80185E28 *)(buf + 0x08) = D_801B6F28;
    *(Blk8_80185E28 *)(buf + 0x10) = D_801B6F30;
    *(Blk8_80185E28 *)(buf + 0x18) = D_801B6F38;

    guess_AddPolyG4(vp, p);
}

void func_80186028(s32 a0)
{
    s32 v;

    v = ((Unkstruct_801202A0 *)a0)->unk70.s;
    switch (v) {
    case 0:
        guess_RequestSound(0x6D5, 0);
        break;
    case 1:
        guess_RequestSound(0x856, (func_801860B0(a0) | 0x2000) & 0xFFFF);
        break;
    case 2:
        guess_RequestSound(0x857, (func_801860B0(a0) | 0x2000) & 0xFFFF);
        break;
    }
}

s32 func_801860B0(a0)
s32 a0;
{
    s32 sp10;
    s32 v1;

    guess_CopyVec3HighHalves(a0 + 4, &sp10);
    if ((((s32 (*)(s32, s32))guess_WorldToScreenFlag)((s32)&sp10, (s32)&sp10) & 0xFFFFEFFF) != 0) {
        v1 = 1;
    } else {
        v1 = (*(s16 *)&sp10 * 64) / 160 + 0x40;
    }
    if (v1 <= 0) {
        v1 = 1;
    } else if (v1 >= 0x80) {
        v1 = 0x7F;
    }
    return v1;
}






