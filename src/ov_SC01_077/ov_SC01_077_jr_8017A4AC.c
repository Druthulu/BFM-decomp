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
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
extern s16 engData_801A5670;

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


/* canonical: resident engine call @ 0x80059A80 (engine_core.h) */
#include "../shared/ov/func_8017AD0C.h"

#include "../shared/ov/func_8017ADE8.h"

#define SHARED_FN func_8017AE08
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN
