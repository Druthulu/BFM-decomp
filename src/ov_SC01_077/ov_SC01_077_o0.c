#include "common.h"

/* Phase-19 T1: the -O0 cluster (16 contiguous fns vram 0x8013B568..0x8013C98C, prologue sig
 * 21F0A003 = -O0 frame pointer). Split into its own .c so the Makefile forces CC1FLAGS=-O0 on
 * ov_SC01_077_o0.o (src/boot.c precedent). A single object's .text can't be split around a middle
 * object, so the overlay code is 3 objects: ov_SC01_077_a (before) / ov_SC01_077_o0 (this, -O0) /
 * ov_SC01_077 (after). Data externs hoisted + deconflicted; intra-cluster callees forward-declared.
 *
 * 6/16 matched here (reach-134, but the ×134 fleet rollout is DEFERRED to Phase 20: -O0 functions
 * can't propagate via engine_core.h — that header compiles -O2 in other overlays — so each overlay
 * needs its own -O0 split).
 *
 * 10 stubs DEFERRED to Phase 20: they hit an -O0 codegen quirk — for indexed global access
 * `arr[i]=x`, our cc1 materializes the address (lui;addiu;addu;sw 0(reg)) while the original folds
 * %lo (lui;addu idx;sw %lo(sym)(reg), 1 ins shorter). That's gcc address-splitting behavior our cc1
 * reproduces differently at -O0; cracking it is gcc-source research (Phase-18 §17 / R17 territory),
 * not a C-form fix. The 6 matched below are scalar-store / pointer-loop / simple-call (no index). */
extern s32 D_80187270;
extern s32 D_801DAB24;
extern s32 D_801DAAC0;

void func_8013B83C(Unkstruct_8017FA5C_2 *a0, s32 a1, s32 a2);
void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1);

void func_8013B568(s32 arg0) {
    D_80187270 = arg0;
}

/* func_8013B598 (ov_SC01_077_o0, -O0): fills entry a0 of the 0x1C-stride table at
 * D_801DAA08 from a 3-halfword source record.
 *
 * -O0 CONSTANT-OFFSET FOLD (the quirk that stalled this -O0 cluster in Phase 19):
 * at -O0 gcc-2.7.2 folds a constant offset into the memory operand ONLY through a
 * COMPONENT_REF / a real ARRAY_REF on an array-typed DECL:
 *     D_801DAA08[a0].f4 = ...   ->  lui $at,%hi(sym); addu $at,$at,idx; sh %lo(sym+4)($at)
 * A CAST base defeats it (NOP_EXPR over the ADDR_EXPR), and so does pointer indexing:
 *     ((S *)D_801DAA08)[a0].f4  ->  lui;addiu;addu;sh 4(reg)      (+2 ins per store)
 *     a1[1]                     ->  addiu $v1,$a0,2; lhu 0($v1)   (+1 ins per load)
 * So the table extern must carry the FULL struct type (not the pad-only canonical
 * E_3B7AC), and the source record must be read as ->field, not as a[i]. Casting the
 * incoming POINTER is harmless (a NOP on a register), only the base decl's type matters.
 *
 * Both types are body-scoped (cookbook §100) and the extern is declared inside the body,
 * matching the established -O0 sibling pattern in src/ov_SC07_010/ov_SC07_010_o0.c
 * (func_8013B7AC: `extern E_3B7AC D_801A9420[];` in-body). NOTE FOR BANKING: the canonical
 * sig-layer decl `extern E_3B7AC D_801DAA08[];` (f0 + pad only) CANNOT be used here — it has
 * no f4/f6/f8/fC members. The in-body decl below must be the one that survives; do not also
 * emit a file-scope E_3B7AC decl for D_801DAA08 (conflicting types).
 *
 * 66/66 instructions byte-identical (match_one --o0).
 */
void func_8013B598(s32 a0, u16 *a1) {
    extern Spr_8013B598 D_801DAA08[];

    D_801DAA08[a0].f0 = 1;
    D_801DAA08[a0].unk4 = ((Src_8013B598 *)a1)->x;
    D_801DAA08[a0].unk6 = ((Src_8013B598 *)a1)->y;
    D_801DAA08[a0].unk8 = ((Src_8013B598 *)a1)->z;
    D_801DAA08[a0].unkC = 0x100;
}


void func_8013B6A0(s32 idx, u16 *src, s32 val)
{
    extern Ent_8013B6A0 D_801DAA08[];

    D_801DAA08[idx].f0 = 1;
    D_801DAA08[idx].unk4 = ((Src_8013B6A0 *)src)->x;
    D_801DAA08[idx].unk6 = ((Src_8013B6A0 *)src)->y;
    D_801DAA08[idx].unk8 = ((Src_8013B6A0 *)src)->z;
    D_801DAA08[idx].unkC = val;
}


#include "common.h"
   /* sizeof 0x1C stride */
extern E_3B7AC D_801DAA08[];
void func_8013B7AC(int a0) { D_801DAA08[a0].f0 = 0; }


void func_8013B7F4(s32 a0, s32 a1) {
    func_8013B83C(a0, a1, D_801DAB24);
}

#include "common.h"

extern s32 D_801DAAC0;
extern s32 D_801DAB24;

void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1);

void func_8013B83C(Unkstruct_8017FA5C_2 *a0, s32 a1, s32 a2) {
                       /* sizeof 0x1C */
    extern E_3B7AC_8013B7AC D_801DAA08_e[] __asm__("D_801DAA08");
    extern s32 D_801DAAA4;
    extern s32 D_801DAAA8;
    extern s32 D_801DAAAC;
    extern s32 D_801DAAD0;
    extern s32 D_801DAB20;
    extern s32 D_801DAB28;
    extern s16 D_800B9A0E;
    extern void GsInitCoordinate2(s32 a0, void *a1);
    extern void guess_InitPacketModel(Unkstruct_8017FA5C *a0, void *a1);
    s32 i;

    D_801DAAC0 = 0;
    D_801DAAAC = 0;
    D_801DAAA8 = 0;
    D_801DAAA4 = 0;
    GsInitCoordinate2(0, &D_801DAAD0);
    if (a0 == 0) {
        return;
    }
    D_801DAB20 = a2 + 500;
    D_801DAB24 = a2;
    for (i = 0; i < 4; i++) {
        D_801DAA08_e[i].f0 = 0;
        D_801DAA08_e[i].unk4 = D_801DAA08_e[i].unk6 = D_801DAA08_e[i].unk8 = 0x6000;
        D_801DAA08_e[i].unkC = 0x100;
        D_801DAA08_e[i].unk18 = 0;
    }
    switch (a0->unk0) {
    case 0x42:
        if (D_800B9A0E == 0) {
            func_8013BD74(&D_801DAAC0, a0);
        } else {
            func_8013BD74(&D_801DAAC0, a1);
        }
        D_801DAB28 = 0;
        break;
    case 0x43:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 1;
        break;
    case 0x44:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 2;
        break;
    case 0x45:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 3;
        break;
    case 0x46:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 4;
        break;
    case 0x47:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 5;
        break;
    case 0x48:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 6;
        break;
    case 0x49:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 9;
        break;
    case 0x4A:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 0xC;
        break;
    case 0x4B:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 0xD;
        break;
    case 0x4C:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 0xE;
        break;
    case 0x4D:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 0xF;
        break;
    case 0x4E:
        guess_InitPacketModel(&D_801DAAC0, a0);
        D_801DAB28 = 0x10;
        break;
    }
}



extern void (*D_80186AD4[])(void *);

void func_8013BC7C(void *arg0) {
    D_80186AD4[((S_8013BC7C *)arg0)->unk68](arg0);
}

/* func_8013BCDC (ov_SC01_077_o0, -O0): guarded indirect call through D_80187270.
 * D_80187270 is declared `extern s32` in the TU (canonical-sig layer) and holds a
 * function pointer; read it as an s32, test non-null, cast to fn-ptr and call.
 * Frame residual: target frame is 0x30 (saves $ra/$fp/$s0 at 0x28/0x24/0x20) — 16
 * bytes of var_size above the minimal 0x20. At -O0 (no DCE) an unused 16-byte local
 * reserves exactly that var region (cookbook §42 lever 3, frame-pad induction) with
 * zero body instructions. 22/22 byte-identical via rtu_match. */
void func_8013BCDC(void) {
    s32 pad[4];
    if (D_80187270 != 0) {
        ((void (*)(void))D_80187270)();
    }
}

void func_8013BD34(s32 a0) {
    func_8013BD74(&D_801DAAC0, a0);
}

extern s16 D_801DA9A0;
extern s16 D_801DA9A2;
extern s16 D_801DA9A4;
extern s16 D_801DA9A6;

void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1) {
    /* §100 draft-LOCAL types: file-scope typedefs are NOT carried by extract_unit/remap_hseq, so a
       file-scope E_13BD74 banks the exemplar and then fails every sibling with `E_13BD74'
       undeclared (the §94 type-carry class, measured on ov_SC01_000). Block scope travels with the
       body and is byte-neutral (a type emits no code). */
    s32 *q;
    s32 *p;
    s32 i;
    s32 unused0;
    s32 unused1;
    Blk12 *e;
    Blk12 *end;
    s32 unused2;
    s32 base;
    s32 unused3;

    D_801DA9A0 = -0xA0;
    D_801DA9A2 = -0x78;
    D_801DA9A4 = 0x140;
    D_801DA9A6 = 0xF0;
    a0->unk8 = a1;
    a0->unkC = (void *)((u8 *)a1 + 8);
    base = (u8 *)a1 + 0x4008;
    if (*(&a1->unk0 + 4) == 0) { /* relocated (T22.c88) */
        p = (s32 *)a0->unkC;
        for (i = 0; i < 0x1000; i++) {
            if (*p != 0) {
                *p += (s32)a0->unkC;
                q = (s32 *)*p;
                q[0] += (s32)q;
                q[5] += (s32)q;
                e = (Blk12 *)q[5];
                q[6] = q[6] * 12 + q[5];
                end = (Blk12 *)q[6];
                while (e < end) {
                    switch (e->unk0.v1.unk3) {
                    case 0x24:
                    case 0x2C:
                    case 0x34:
                    case 0x3C:
                        e->unk0.v0.a = (e->unk0.v0.a & 0xFFFFFF) + base;
                        break;
                    case 0x26:
                    case 0x2E:
                    case 0x36:
                    case 0x3E:
                        e->unk0.v0.a = (e->unk0.v0.a & 0xFFFFFF) + base;
                        break;
                    }
                    e++;
                }
            }
            p++;
        }
        *(&a1->unk0 + 4) = 1;
    }
}


extern void func_8013C0F8(ModelBlob_8013C0F8 *param_1);

#include "../shared/ov/func_8013C08C.h"


                    /* size 0x14 */

                    /* size 0xc */

#include "../shared/ov/func_8013C0F8__t95d2c582.h"


#include "../shared/ov/func_8013C360.h"

// @class: struct
// @unstuck(P36): none — MATCH
#include "common.h"

 /* 0xC */

#include "../shared/ov/func_8013C414__t0f8a552a.h"


void func_8013C938(void) {
    D_801DAAC0 = 1;
}

void func_8013C964(void) {
    D_801DAAC0 = 0;
}
