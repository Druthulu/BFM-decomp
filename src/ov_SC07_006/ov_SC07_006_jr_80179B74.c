#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

   /* size 0x14 */
    /* size 0x0C */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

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

    extern s16 engData_801A5670;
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

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 engData_801A5670;

void func_8017A4AC(void) {
    u16 sp18[4];
    u16 sp20[4];
    u16 sp28[4];
    u16 sp30[4];
    S126B58 *w = &guess_g_PlayerActor;
    s16 cmd;

    if (engData_801A5668 == engData_801A566C) {
        if (func_80174754() != 0) {
            engData_801A5670 = 0;
        } else {
            engData_801A5670 = 1;
        }
        return;
    }
    engData_801A5670 = 1;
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
        func_80172C50(sp18);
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
        func_801733FC(arg, sp28);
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


