#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_118.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_801863CC(void *a0v)
{

    extern u8 D_801C6FA8[];
    s32 e;
    s32 r;
    s32 o;
    s32 cc;
    s32 sv;
    u8 *p;
    u8 *q;

    e = (s32)a0v;

    switch (((Unkstruct_801202A0 *)e)->unk70.s) {
    case 0:
        if (guess_InitActorModel(e, (s32)D_801C6F08) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801C6FDC;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C8338);
        ((Unkstruct_801202A0 *)e)->unk2.s = 1;
        ((Unkstruct_801202A0 *)e)->unk34.u = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_801C6FA8);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801D4558 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 1, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 1:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F3C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F48);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801C6F50 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801C6F60;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801C6F64;
        cc = ((Unkstruct_801202A0 *)e)->unk64->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 2, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F68);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F74);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801C6F7C | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801C6FA0;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801C6FA4;
        return;

    case 7:
        if (guess_InitActorModel(e, (s32)D_801C6F08) == 0) {
            return;
        }
        p = &D_801D4599;
        q = p - 1;
        D_801D459A = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_801D459A = 0;
        D_801D459C = 0;
        guess_BuildCircle12Points(q, 0x20);
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801C6FDC;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C8338);
        ((Unkstruct_801202A0 *)e)->unk2.s = 8;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = ((Unkstruct_801202A0 *)e)->unkFC.s;
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801D4558 + sv * 8);
        o = (s32)guess_SpawnActor(0x1EA, 8, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 8:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F3C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F48);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801C6F50 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801C6F60;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801C6F64;
        cc = ((Unkstruct_801202A0 *)e)->unk64->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 9, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk104 = rand() & 0xFFF;
        return;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F68);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F74);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801C6F7C | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801C6FA0;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801C6FA4;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk104 = rand() & 0xFFF;
        return;

    case 14:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F8C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F98);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)e)->unk64->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)e)->unk64->unk20.p + 0x12);
        ((Unkstruct_801202A0 *)e)->unk14.val = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10)) << 9;
        {
            s32 t1 = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x10) = -((t1 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        {
            s32 t2 = rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x18) = -((t2 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        CAST_WIDTH(s32, e, 0x10) = (CAST_WIDTH(s32, e, 0x10) * 2) / 3;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 0x12C;
        ((Unkstruct_801202A0 *)e)->unk14.val = (((Unkstruct_801202A0 *)e)->unk14.val * 2) / 3;
        CAST_WIDTH(s32, e, 0x18) = (CAST_WIDTH(s32, e, 0x18) * 2) / 3;
        return;

    case 15:
        if (guess_InitActorModel(e, (s32)D_801C6F08) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801C6FDC;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C8338);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xD;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801D4558 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 0x11, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0xA;
        return;

    case 16:
    case 24:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xE;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 6;
        return;

    case 17:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F3C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F48);
        CAST_ALIAS(s16, e, 0x2) = 0x11;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801C6F50 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801C6F60;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801C6F64;
        cc = ((Unkstruct_801202A0 *)e)->unk64->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 0x12, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk104 = rand() & 0xFFF;
        return;

    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801C6F68);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801C6F74);
        CAST_ALIAS(s16, e, 0x2) = 0x10;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801C6F7C | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801C6FA0;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801C6FA4;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_118_801878B8.unk104 = rand() & 0xFFF;
        return;

    case 25:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0x13;
        return;
    }
}


// @class: MATCH (386 ins, match_one byte-exact)
// @notes: 386-ins camera follow/aim update.  Frame 0x50, $s0..$s3 + $ra saved.
//
// SIX LOAD-BEARING LEVERS (each MOVED the count; 183 -> 17 -> 7 -> 4 -> 0):
//
//  1. §136 L5 / idiom 6 — LOCAL SLOT ORDER + THE DEAD PAD.
//     out[4]@0x10 (RotTransSV out, read lhu)  sv[4]@0x18 (RotTransSV in)
//     pos[4]@0x20 (func_8012CEB0 arg1)        flag@0x28.
//     `flag` is ONE addressable s32 reused as the yaw-delta temp, the
//     RotTransSV out-param AND the func_8012CEB0 result — every stack ref in
//     the .s is 0x28, so it cannot be split.  vars must be 0x28 (s0@0x38), so
//     8 dead bytes are needed AFTER flag.
//     *** The pad MUST be an INNER-BLOCK decl at the END of the body. ***
//     An addressable SCALAR gets its stack slot lazily, when the C front end
//     parses the first `&flag` (gcc 2.x generates RTL as it parses); a
//     function-scope `s32 pad[2];` is expand_decl'd BEFORE any statement and
//     therefore steals 0x28, pushing flag to 0x30 (cost: 15 mismatches).
//
//  2. §136 L1 (reuse, not split) — ONE pointer local `p` carries BOTH
//     *(a0+0xCC) and the three *(a0+0xD0) reloads.  Refs in 4 basic blocks =>
//     a GLOBAL allocno => $s1, which is the 4th callee-saved register and the
//     whole reason the frame is 0x50.  A separate `m` for the 0xD0 sites is a
//     local allocno in $v1 and the function is 1 instruction short.
//
//  3. fold's `associate:` REASSOCIATES `(A - K) + B` into `A + (B - K)` and
//     `A - (B - K)` into `(A + K) - B`.  Both spellings appear here and both
//     had to be split into a two-statement form with an explicit temp:
//       `s32 t = *(u16*)(q+0x12) - 0x200;  *(u16*)(q+0x12) = t + flag;`
//       `s32 t = pos[1] - 0x10;            d = *(s16*)(a0+0xA) - t;`
//     Left folded, the first emits `li $a1,0xfe00` + `addu` where the target
//     has `addiu $v1,$v1,-0x200` (idiom T2), and breaks the .L80186D68
//     cross-jump merge of the two clamp arms.
//
//  4. §5a/§34 ZERO-BYTE FENCE — `__asm__ __volatile__("")` as the FIRST
//     statement of the `>= 0` (else / branch-target) arm.  reorg.c
//     `mostly_true_jump` predicts `bgez` TAKEN, so `fill_eager_delay_slots`
//     fills the delay slot from the branch-TARGET thread and steals that arm's
//     `lui $v1,0x7fff`, leaving a nop behind.  `stop_search_p` bails on any asm
//     insn, so the fence forces the fall-through thread instead — which yields
//     the target's `lui $a0,(0x80000000>>16)` in the slot.  Worth 3 mismatches.
//
//  5. REGALLOC-PERM $v0<->$v1 in the sign-set arm — the one place a source
//     lever could not reach (all 8 spellings swept: ptr local, value temp,
//     u32, `|=`, const-first, ~mask, swapped arms).  Pinned the pointer to $3.
//     It is a BLOCK-LOCAL pointer, not a parameter (S3), so it costs nothing.
//     Levers 4 and 5 are BOTH required: either alone leaves 3 mismatches.
//
//  6. The two GTE control-register blocks are this TU's own
//     gte_SetRotMatrix / gte_SetTransMatrix bodies verbatim.  That #define
//     lives BELOW the splice point (TU:5437/5451), so they are respelled here
//     under private names to avoid a redefinition.
//
// DECLARATION SURFACE (D2 whole-TU one-pass grep, all above/below the splice):
//   rcos (TU:2204/4542/4642), rsin (2205/4543/4643),
//   RotMatrixZYX (2652), RotTransSV (2655) — copied VERBATIM.
//   guess_FreeActor (4926/5226/5265/5371, all BELOW the splice) — copied
//     VERBATIM; the .s passes no argument, so it is called through a cast
//     (idiom 9), exactly as the TU's banked func_801886xx sibling does.
//   func_8012CEB0 — declared NOWHERE in this TU and in none of the 17
//     DEFINE_func_*() macros this TU expands (all checked), so the fleet-
//     dominant `(s32,s32,s32)` spelling is free here.
//   func_80186B78 itself has no prototype anywhere (only the INCLUDE_ASM at
//     TU:4837), so no asm-label alias is needed.

extern void RotTransSV(void *a0, void *a1, void *a2);

/* GTE VARIANT `gte_SetRotMatrix_m`: memory beyond Sony's `gte_SetRotMatrix` — a scheduling steer, its uses are marked (P36 T5) */

/* GTE VARIANT `gte_SetTransMatrix_m`: memory beyond Sony's `gte_SetTransMatrix` — a scheduling steer, its uses are marked (P36 T5) */

void func_80186B78(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1 || ((Unkstruct_801202A0 *)a0)->unk70.s == 8) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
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

    if (((Unkstruct_801202A0 *)a0)->unk64->unk70.s < 8) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_801878B8.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_118_801878B8.unk108 + 0x40) & 0xFFF;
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
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_801878B8.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_801878B8.unk104 = ang2;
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


#include "common.h"

void func_80187180(s32 a0)
{
    extern u8 D_801C6FA8[];

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_801C6FA8);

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
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            }
        }
    }
    if (s1 > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801C6FC4) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    }
}


#include "common.h"

void func_801872B4(s32 e) {
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern s32 D_801C6FA8;

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.s == 0) {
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
        f = func_8012CC64(e, &D_801C6FC4);

        if (f & 0x1000) {
            ((Unkstruct_801202A0 *)e)->unk2.s = 0x12;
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
            func_8012E688(e, 0x833, 0);
            if ((rand() & 0xF) == 0) {
                s32 t1;
                s32 t2;
                s32 t3;

                *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) = 0;
                t1 = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                t2 = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u;
                t3 = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)e)->unk2.s = 1;
                ((Unkstruct_801202A0 *)e)->unk34.u = 1;
                ((Unkstruct_801202A0 *)e)->unk70.s = 0;
                ((Unkstruct_801202A0 *)e)->unk88.u = t1;
                ((Unkstruct_801202A0 *)e)->unk8A.u = t2;
                ((Unkstruct_801202A0 *)e)->unk8C.u = t3;
                guess_ClearVelocityAndSetGravity(e);
                guess_SetVelocityXZFromLocal(e, (s32)&D_801C6FA8);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        *(s16 *)(p + 0x2) = 2;
                        *(s16 *)(p + 0x70) -= 0x10;
                        *(s16 *)(*(s32 *)(p + 0x20) + 0x14) = 0;
                        p = *(s32 *)(p + 0x6C);
                    } while (p != 0);
                }
                ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
            } else {
                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
            }
        }
    }

    if (CAST_SIGN(s16, e, 0xA) >= 0x65) {
        guess_FreeActor((void *)e);
    }
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);



void func_80187674(Unkstruct_801202A0 *a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (a0->unk64->unk36.s != a0->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (a0->unk70.s == 0x11) {
        s32 ang;
        s32 t;
        ang = (a0->unkFC.u + 0x40) & 0xFFF;
        p = a0->unkCC.p;
        a0->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(a0->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(a0->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(a0->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)a0->unk20.val)->head.unk18.w.unk18.u =
        *(u16 *)(a0->unk64->unk20.p + 0x18);

    *(u16 *)(a0->unk20.p + 0x14) =
        *(u16 *)(a0->unk64->unk20.p + 0x14);

    {
        s32 ang;
        s32 ang2;

        ang = ((u16)a0->extD.kSC03_118_801878B8.unk102 + (u16)a0->extD.kSC03_118_801878B8.unk106) & 0xFFF;
        a0->extD.kSC03_118_801878B8.unk102 = ang;
        ((Unkstruct_8001C9D0 *)a0->unk20.val)->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = ((u16)a0->extD.kSC03_118_801878B8.unk104 + (u16)a0->extD.kSC03_118_801878B8.unk100) & 0xFFF;
        a0->extD.kSC03_118_801878B8.unk104 = ang2;
        ((Unkstruct_8001C9D0 *)a0->unk20.val)->head.unk10.w.unk12.u = rcos(ang2) >> 3;

        RotMatrixZYX(a0->unk20.p + 0x10, a0->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(a0->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)a0->unk64->unk20.p + 0x34));

        p = a0->unkD0.p;
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(a0->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        a0->unk4.i.hi.u = out[0];
        a0->unk8.i.hi.u = out[1];
        a0->unkC.i.hi.u = out[2];
    }
}


#include "common.h"

#include "../shared/ov/func_801878B8.h"


#include "common.h"

void func_80187968(s32 a0) {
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

void func_80187A4C(void *a0) {
    D_801C705C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80187A88(void *a0)
{
    s32 pad[4];
    u8 *result;

    result = func_8012913C(0x7C);
    if (result != 0) {
        ((Unkstruct_8011DB30 *)result)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8011DB30 *)result)->unk8.i.hi.u = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8011DB30 *)result)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)result)->unk20.val, (s32)D_801D4598);
    }
}


#include "common.h"

void func_80187AEC(s32 a0)
{
    DVECTOR trio[3];
    s32 xy;
    s32 hi;

    trio[0].vy = guess_g_ActiveCamera->unk5C;
    trio[1].vy = guess_g_ActiveCamera->unk60;
    trio[2].vy = guess_g_ActiveCamera->unk64;

    func_8012B77C((s32)&xy, a0 + 4, (s32)trio);

    hi = xy >> 16;
    *(u16 *)(*(s32 *)(a0 + 0x20) + 0x10) = xy;
    *(u16 *)(*(s32 *)(a0 + 0x20) + 0x12) = hi;

    D_801C7064[*(u16 *)(a0 + 2)]((void *)a0);
}

void func_80187B80(s32 a0)
{
    extern u8 D_801C6FA8[];
    u16 out[4];
    u16 pos[4];
    u16 t0, t1, t2;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xA810;
    ((Unkstruct_801202A0 *)a0)->unk2.s = ((Unkstruct_801202A0 *)a0)->unk34.u;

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

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xF) {
        s32 c;

        c = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, c, 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_801C6FA8);

        {
            s32 n = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
            while (n != 0) {
                *(u16 *)(n + 0x2) = 2;
                *(u16 *)(n + 0x70) = *(u16 *)(n + 0x70) - 0x10;
                *(u16 *)(*(s32 *)(n + 0x20) + 0x14) = 0;
                n = *(s32 *)(n + 0x6C);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_801C6FA8);
    }
}

#define SHARED_FN func_80187CA8
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN

#define SHARED_FN func_80187CD8
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


#include "../shared/ov/func_80187D04.h"

#include "common.h"

void func_80187D0C(s32 a0)
{
    extern u8   D_801C6FA8[];

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801C6FA8);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801C6FC4) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}


#define SHARED_FN func_80187DF8
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80187E78.h"


#include "common.h"

void func_80187F2C(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk8.val -= 0x80000;
    ((Unkstruct_801202A0 *)a0)->unk4.val += rsin(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;
    ((Unkstruct_801202A0 *)a0)->unkC.val += rcos(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;

    if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        if (guess_DistSqToPlayer(a0) < 0x4001) {
            if (func_8012BDBC(a0, 0x200) == 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
                ((void (*)(s32, s32, s32))func_8012E688)(a0, 0x98F, 0);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        }
    }
}

#define SHARED_FN func_8018800C
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN


#include "../shared/ov/func_80188074.h"


void func_801880D4(s32 a0)
{
    extern u8 D_80126B5C;
    s32 xy;

    func_8012B77C((s32)&xy, a0 + 4, (s32)&D_80126B5C);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = xy >> 16;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = xy;

    {
        s32 nv = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = nv;
        if (CAST_SIGN(s16, a0, 0x8A) - (s16)nv >= 0x81) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 0xC;
        }
    }

    func_80187968(a0);
}


void func_80188164(s32 a0)
{
    s16 v = CAST_SIGN(u16, a0, 0xFC) - 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v;
    if (v == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 6) {
        guess_SpawnActor(0x1EA, 0xE, a0);
        guess_RequestSound(0xC5D, 0);
    }
    func_80187968(a0);
}

void func_801881D8(a0)
void *a0;
{
    u16 w;

    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if (CAST_SIGN(s16, a0, 0x8A) - (s16)w <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
    }
    func_80187968((s32)a0);
}

void func_80188228(s32 param_1) {
    s32 v0;

    v0 = func_8012CBF4(param_1);
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_801C6FCC, (s32)&D_801C6FD4, 0xF);
    if (v0 == 1) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_80187A88(param_1);
    }
}

#define SHARED_FN func_801882A8
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN

void func_80188348(int a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 7) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            *(unsigned short *)((u8 *)v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 1) << 9;
        }
    }

    cnt = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if (cnt >= 8) {
        if (cnt < 14) {
            v1 = guess_SpawnActor(0x1EA, cnt, a0);
            if (v1 != 0) {
                *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            }
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80186B78(a0);
}


#include "common.h"

#include "../shared/ov/func_80188418.h"

#define SHARED_FN func_801884AC
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN

void func_801884E8(void *a0)
{
    u8 *p;
    s32 cnt;
    s32 i;
    s16 st;
    s32 q;
    s16 t;

    p = guess_g_ObjectTable;
    cnt = 0;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1EA) {
            st = ((Unkstruct_801202A0 *)p)->unk70.s;
            if (st == 0 || st == 7 || st == 0xF) {
                cnt++;
            }
        }
        p += 0x10C;
    }

    if (cnt < 2) {
        p = (u8 *)guess_SpawnActor(0x1EA, 0, (s32)a0);
        if (p != 0) {
            t = rand() & 0xFFF;
            q = ((Unkstruct_801202A0 *)p)->unk20.p;
            *(u16 *)(q + 0x12) = t;
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = xx + rr;
            }
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = xx + rr;
            }
        }
    }
}

void func_801885D0(void *a0)
{
    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_801885D0_2 *)a0)->unk20.val;
    p = D_801D45D8 + ((Unkstruct_801885D0_2 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_801885D0 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_801885D0 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_801885D0 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_801885D0 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_801885D0 *)s1)->head.unk4.s = ((Unkstruct_801885D0 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_801885D0_2 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_801885D0_2 *)a0)->unk2.u = ((Unkstruct_801885D0_2 *)a0)->unk2.u + 1;
}


/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_801D45D8: the TU already declares it at line 4526 as `extern u8 D_801D45D8[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801D45D8[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_80188694(void *a0) {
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
    a2 = (s32)D_801D45D8 + v1;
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


#define SHARED_FN func_80188748
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN

void func_80188788(void *a0) {
    s32 v0;
    u8 *s0;

    v0 = CAST_WIDTH(s32, (s32)a0, 0x2C);
    s0 = CAST_SIGN(u8 *, (s32)a0, 0x20);
    v0 = v0 - 0x80;
    CAST_WIDTH(s32, (s32)a0, 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
    } else {
        v0 = rsin(v0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}

s32 func_801887DC(s32 a0, s16 a1, s16 a2) {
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


#include "common.h"

/*
 * func_80188990 -- adapted from func_80181500 (src/ov_SC03_107/ov_SC03_107_jr_801789AC.c),
 * a byte-matched sibling in ov_SC03_107. Measured 9-site / 30-instruction diff vs that seed:
 *
 *   1. The seed's leading `if (*(s16*)(a0+0xA) >= 0x10) { func_80131C78(a0); ... }` guard is
 *      ABSENT here -- the target .s goes straight from the prologue into the `lbu $v1,0xC2($s0)`
 *      switch read with no lh/slti/bnez/jal func_80131C78 at all.
 *   2. In case 0's `if (D & 0x6000) { if (D & 0x1000) {...return;} ... }` body, the order of the
 *      two calls is swapped relative to the seed: guess_RequestSound(0x754, 0) now precedes
 *      guess_SpawnActorType1C(a0, 1) (seed had guess_SpawnActorType1C first). Case 1 already had this order in the
 *      seed (that's the whole point of the `t = D_..` scheduling comment there), so case 1 is
 *      unchanged.
 *   3. In case 2, both `* 15 / 16` roundings lost their `bgez/addiu +0xF` sign-correction dance --
 *      the target uses a plain arithmetic right shift (`(x * 15) >> 4`), not a C signed division.
 *   4. The seed's tail call `func_8018134C(a0, -0x28, 1);` is not present anywhere in the target
 *      .s (func_8018134C's opcode/address never appears) -- it is simply not called here.
 *
 * Everything else (switch skeleton, both early-return blocks, case1 body, the shared >=0x78/>=0x28
 * reset tail, and the final 0x108 countdown) is structurally identical to the seed.
 *
 * Decls chosen to agree with the seed's own choices (func_8012CBCC returns void there too, read
 * through the same function-pointer cast; D_801D46D8/D_801D46DC are this overlay's counterparts of
 * the seed's D_8019BBC8/D_8019BBCC, declared nowhere else in this standalone draft -- free choice).
 */

#include "../shared/ov/func_80188990.h"

extern s32 func_80143970(void *a0);

void func_80188C8C(s32 arg0)
{
    s32 s0;
    u8 *s1;
    s32 w;
    u16 t;

    s1 = ((u8 *)guess_g_RenderWork);
    if (guess_InitActorModel(arg0, (s32)D_801D095C) == 0) {
        return;
    }
    s0 = arg0;

    if ((u32)guess_GetStoryProgress() >= 0x1D7u) {
        goto close;
    }

    ((Unkstruct_801202A0 *)s0)->unk10A.s = 1;
    w = func_800291DC(10);
    if (w & 0x100) {
        goto fieldset;
    }

    if ((s16)w == 0x3043) {
        goto close;
    }
    if ((s16)w != 0x1052) {
        goto join;
    }

close:
    guess_FreeActor((void *)s0);
    return;

fieldset:
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0x10BD;
    CAST_ALIAS(s16, s0, 0xA) = -0x282;
    CAST_ALIAS(s16, s0, 0xE) = -0x374;
    ((Unkstruct_801202A0 *)s0)->unk10A.s = 0;

join:
    t = *(u16 *)(s1 + 0xA3D8);
    ((Unkstruct_801202A0 *)s0)->unkFE.s = t;
    func_800291C8(10, (s16)t);
    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -0x489;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_801D09A4;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 1;
    guess_ClearVelocityAndSetGravity(s0);
    func_80143970((void *)s0);
    guess_SnapActorToGround((u8 *)s0);
    CAST_ALIAS(u16, s0, 2) = 1;
    CAST_ALIAS(s16, s0, 0xAE) = -1;
    ((Unkstruct_801202A0 *)s0)->unk75 = 8;
    D_801D099C = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    D_801D099E = CAST_ALIAS(u16, s0, 0xA);
    D_801D09A0 = CAST_ALIAS(u16, s0, 0xE);
}


void func_80188DE4(void *a0) {
    register s32 t __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_801202A0 *)a0)->unkFC.s - 1;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) ^= 0x80000000;
    }

    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    t -= 0x30;
    if ((*(s16 *)&guess_g_PlayerPosY) < t) {
        t = (s32)D_801D094C;
    } else {
        t = (s32)D_801D093C;
    }
    t |= 0x40000000;
    t |= 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk58.u = t;

    t = ((Unkstruct_801202A0 *)a0)->unk2.u;
    __asm__("" : "=r"(t) : "0"(t));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
    D_801D0A3C[t](a0);
}


void func_80188E8C(s32 arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8E10;
    if (((Unkstruct_801202A0 *)arg0)->unk76.s < 800) {
        ((Unkstruct_801202A0 *)arg0)->unk76.s = 900;
    }
}


void func_80188EB0(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unkC1.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= ~1;
    guess_SetLocalVelocity((s32)arg0, (s32)D_801D0990);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_118_80188DE4.unk108 = 0x28;
    func_801887DC((s32)arg0, -0x28, 1);
}


void func_80188F14(void *arg0) {

    s32 p;

    p = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    *(s32 *)(p + 4) &= 0x7FFFFFFF;
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
    func_800291C8(10, (s16)(((Unkstruct_801202A0 *)arg0)->unkFE.u | 0x100));
    D_801D099C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    D_801D099E = CAST_ALIAS(u16, (s32)arg0, 0xA);
    D_801D09A0 = CAST_ALIAS(u16, (s32)arg0, 0xE);
}


#define SHARED_FN func_80188F90
#include "../shared/ov/cls_0ac0e5e6754a.h"
#undef SHARED_FN

void func_80188FB0(void *param_1) {
    s16 state;
    s32 ret;

    state = ((Unkstruct_801202A0 *)param_1)->unk10A.s;

    switch (state) {
    case 0:
        break;
    case 1:
        ret = func_8012BD14((s32)param_1);
        if (ret < 0x1001) {
            func_80178B18((s32)param_1, (s32)&D_801D09F4);
            func_801746DC();
            ret = func_8012B8A4((s16 *)param_1);
            *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) = (s16)ret;
            ((Unkstruct_801202A0 *)param_1)->unk10A.s = 2;
            func_80029514(0x1D1);
        }
        break;
    case 2:
        if (func_801789AC((s32)param_1) == 1) {
            ((void (*)(s32))func_80178D18)((s32)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk10A.s = 0;
        }
        break;
    }
}

void func_80189074(a0)
void *a0;
{
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    u16 v0;

    *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) - 0x30;

    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 2;
    v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
    if (v1 == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
        CAST_ALIAS(s16, (s32)a0, 0x2) = 1;
        CAST_ALIAS(s32, (s32)a0, 0x1C) = 2;
        CAST_ALIAS(u16, (s32)a0, 0xFC) = 0x3C;
        CAST_ALIAS(u16, (s32)a0, 0x6) = D_801D099C;
        CAST_ALIAS(u16, (s32)a0, 0xA) = D_801D099E;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_801D09A0;
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8E10;
        if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
            ((Unkstruct_801202A0 *)a0)->unk76.s = 0x384;
        }
    }
}

void func_8018913C(void *a0) {
    D_801D1070[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80189178(void *a0) {

    extern u8 D_80189C94[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801D0D60);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801D0DC8[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80189824);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80189C94);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_8018924C
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#include "../shared/ov/func_80189274.h"


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8018927C(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801D0FAC = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801D0F94 = 0;
                D_801D0F98 = D_801D0F10[v0];
            } else {
                D_801D0F98 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801D0F10[v0], 1);
                D_801D0F94 = 2;
            }
        } else {
            D_801D0FAC = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801D0F94 = 0;
            D_801D0F98 = D_801D0E8C[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801D0FC0);
    } else {
        p = &D_801D102C;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_801893C8(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801D0DC8[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801D0DC8[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_801895CC() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC03_118 objdump */
    s32 func_801894E8(void * arg0) {
        *(s16 *)((char *)arg0 + 0x2) = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_80189514
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80189524
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80189534(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801D0DC8[idx], 1);
}

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    void func_80189574(s32 arg0) {
        s32 temp_v0;
        temp_v0 = *(s32 *)(arg0 + 0xdc);
        ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, *(u16 *)(temp_v0 + 0xc));
    }

#define SHARED_FN func_801895A8
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_801895CC(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801D0DC8[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80189630(void *a0) {
    D_801D1098[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018966C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801D0D94) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D1758);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D1538);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_801896F4(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D1548);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D1650);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_801897B4 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801D1758, else
 * D_801D1538), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_801D1758 / D_801D1538)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_801897B4(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D1758);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D1538);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80189824");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801D1088, sv0, &flag);
    RotTransSV(D_801D1088 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}






