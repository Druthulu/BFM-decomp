#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_107.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8013B568(s32 arg0) {
    D_80182BFC = arg0;
}


                    /* size 0x14 */

/* func_8013B598 (ov_SC01_077_o0, -O0): fills entry a0 of the 0x1C-stride table at
 * D_8019BC18 from a 3-halfword source record.
 *
 * -O0 CONSTANT-OFFSET FOLD (the quirk that stalled this -O0 cluster in Phase 19):
 * at -O0 gcc-2.7.2 folds a constant offset into the memory operand ONLY through a
 * COMPONENT_REF / a real ARRAY_REF on an array-typed DECL:
 *     D_8019BC18[a0].f4 = ...   ->  lui $at,%hi(sym); addu $at,$at,idx; sh %lo(sym+4)($at)
 * A CAST base defeats it (NOP_EXPR over the ADDR_EXPR), and so does pointer indexing:
 *     ((S *)D_8019BC18)[a0].f4  ->  lui;addiu;addu;sh 4(reg)      (+2 ins per store)
 *     a1[1]                     ->  addiu $v1,$a0,2; lhu 0($v1)   (+1 ins per load)
 * So the table extern must carry the FULL struct type (not the pad-only canonical
 * E_3B7AC), and the source record must be read as ->field, not as a[i]. Casting the
 * incoming POINTER is harmless (a NOP on a register), only the base decl's type matters.
 *
 * Both types are body-scoped (cookbook §100) and the extern is declared inside the body,
 * matching the established -O0 sibling pattern in src/ov_SC07_010/ov_SC07_010_o0.c
 * (func_8013B7AC: `extern E_3B7AC D_801A9420[];` in-body). NOTE FOR BANKING: the canonical
 * sig-layer decl `extern E_3B7AC D_8019BC18[];` (f0 + pad only) CANNOT be used here — it has
 * no f4/f6/f8/fC members. The in-body decl below must be the one that survives; do not also
 * emit a file-scope E_3B7AC decl for D_8019BC18 (conflicting types).
 *
 * 66/66 instructions byte-identical (match_one --o0).
 */
void func_8013B598(s32 a0, u16 *a1) {

    D_8019BC18[a0].f0 = 1;
    D_8019BC18[a0].unk4 = ((Src_8013B598 *)a1)->x;
    D_8019BC18[a0].unk6 = ((Src_8013B598 *)a1)->y;
    D_8019BC18[a0].unk8 = ((Src_8013B598 *)a1)->z;
    D_8019BC18[a0].unkC = 0x100;
}


                    /* size 0x14 */


void func_8013B6A0(s32 idx, u16 *src, s32 val)
{

    D_8019BC18[idx].f0 = 1;
    D_8019BC18[idx].unk4 = ((Src_8013B6A0 *)src)->x;
    D_8019BC18[idx].unk6 = ((Src_8013B6A0 *)src)->y;
    D_8019BC18[idx].unk8 = ((Src_8013B6A0 *)src)->z;
    D_8019BC18[idx].unkC = val;
}


                    /* size 0x14 */
   /* sizeof 0x1C stride */
void func_8013B7AC(int a0) { D_8019BC18[a0].f0 = 0; }

void func_8013B7F4(s32 a0, s32 a1) {
    func_8013B83C(a0, a1, D_8019BD34);
}

                    /* size 0x14 */

void func_8013B83C(Unkstruct_8017FA5C_2 *a0, s32 a1, s32 a2) {
                       /* sizeof 0x1C */
    extern E_3B7AC_8013B7AC D_801DAA08_e[] __asm__("D_8019BC18");
    s32 i;

    D_8019BCD0 = 0;
    D_8019BCBC = 0;
    D_8019BCB8 = 0;
    D_8019BCB4 = 0;
    GsInitCoordinate2(0, &D_8019BCE0);
    if (a0 == 0) {
        return;
    }
    D_8019BD30 = a2 + 500;
    D_8019BD34 = a2;
    for (i = 0; i < 4; i++) {
        D_801DAA08_e[i].f0 = 0;
        D_801DAA08_e[i].unk4 = D_801DAA08_e[i].unk6 = D_801DAA08_e[i].unk8 = 0x6000;
        D_801DAA08_e[i].unkC = 0x100;
        D_801DAA08_e[i].unk18 = 0;
    }
    switch (a0->unk0) {
    case 0x42:
        if (D_800B9A0E == 0) {
            func_8013BD74(&D_8019BCD0, a0);
        } else {
            func_8013BD74(&D_8019BCD0, a1);
        }
        D_8019BD38 = 0;
        break;
    case 0x43:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 1;
        break;
    case 0x44:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 2;
        break;
    case 0x45:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 3;
        break;
    case 0x46:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 4;
        break;
    case 0x47:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 5;
        break;
    case 0x48:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 6;
        break;
    case 0x49:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 9;
        break;
    case 0x4A:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 0xC;
        break;
    case 0x4B:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 0xD;
        break;
    case 0x4C:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 0xE;
        break;
    case 0x4D:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 0xF;
        break;
    case 0x4E:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_8019BCD0, a0);
        D_8019BD38 = 0x10;
        break;
    }
}

void func_8013BC7C(void *arg0) {
    engData_8017EBC0[((S_8013BC7C *)arg0)->unk68](arg0);
}

                    /* size 0x14 */

/* func_8013BCDC (ov_SC01_077_o0, -O0): guarded indirect call through D_80182BFC.
 * D_80182BFC is declared `extern s32` in the TU (canonical-sig layer) and holds a
 * function pointer; read it as an s32, test non-null, cast to fn-ptr and call.
 * Frame residual: target frame is 0x30 (saves $ra/$fp/$s0 at 0x28/0x24/0x20) — 16
 * bytes of var_size above the minimal 0x20. At -O0 (no DCE) an unused 16-byte local
 * reserves exactly that var region (cookbook §42 lever 3, frame-pad induction) with
 * zero body instructions. 22/22 byte-identical via rtu_match. */
void func_8013BCDC(void) {
    s32 pad[4];
    if (D_80182BFC != 0) {
        ((void (*)(void))D_80182BFC)();
    }
}

void func_8013BD34(s32 a0) {
    func_8013BD74(&D_8019BCD0, a0);
}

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

    D_8019BBD8 = -0xA0;
    D_8019BBDA = -0x78;
    D_8019BBDC = 0x140;
    D_8019BBDE = 0xF0;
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

#include "../shared/ov/func_8013C08C.h"




                    /* size 0x14 */

                    /* size 0xc */

#include "../shared/ov/func_8013C0F8__t95d2c582.h"




#include "../shared/ov/func_8013C360.h"



 /* 0xC */

#include "../shared/ov/func_8013C414__t0f8a552a.h"

void func_8013C938(void) {
    D_8019BCD0 = 1;
}

void func_8013C964(void) {
    D_8019BCD0 = 0;
}

