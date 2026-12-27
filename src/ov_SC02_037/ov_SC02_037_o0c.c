#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8013B568(s32 arg0) {
    D_80184360 = arg0;
}


                    /* size 0x14 */

/* func_8013B598 (ov_SC01_077_o0, -O0): fills entry a0 of the 0x1C-stride table at
 * D_801C99C0 from a 3-halfword source record.
 *
 * -O0 CONSTANT-OFFSET FOLD (the quirk that stalled this -O0 cluster in Phase 19):
 * at -O0 gcc-2.7.2 folds a constant offset into the memory operand ONLY through a
 * COMPONENT_REF / a real ARRAY_REF on an array-typed DECL:
 *     D_801C99C0[a0].f4 = ...   ->  lui $at,%hi(sym); addu $at,$at,idx; sh %lo(sym+4)($at)
 * A CAST base defeats it (NOP_EXPR over the ADDR_EXPR), and so does pointer indexing:
 *     ((S *)D_801C99C0)[a0].f4  ->  lui;addiu;addu;sh 4(reg)      (+2 ins per store)
 *     a1[1]                     ->  addiu $v1,$a0,2; lhu 0($v1)   (+1 ins per load)
 * So the table extern must carry the FULL struct type (not the pad-only canonical
 * E_3B7AC), and the source record must be read as ->field, not as a[i]. Casting the
 * incoming POINTER is harmless (a NOP on a register), only the base decl's type matters.
 *
 * Both types are body-scoped (cookbook §100) and the extern is declared inside the body,
 * matching the established -O0 sibling pattern in src/ov_SC07_010/ov_SC07_010_o0.c
 * (func_8013B7AC: `extern E_3B7AC D_801A9420[];` in-body). NOTE FOR BANKING: the canonical
 * sig-layer decl `extern E_3B7AC D_801C99C0[];` (f0 + pad only) CANNOT be used here — it has
 * no f4/f6/f8/fC members. The in-body decl below must be the one that survives; do not also
 * emit a file-scope E_3B7AC decl for D_801C99C0 (conflicting types).
 *
 * 66/66 instructions byte-identical (match_one --o0).
 */
void func_8013B598(s32 a0, u16 *a1) {

    D_801C99C0[a0].f0 = 1;
    D_801C99C0[a0].unk4 = ((Src_8013B598 *)a1)->x;
    D_801C99C0[a0].unk6 = ((Src_8013B598 *)a1)->y;
    D_801C99C0[a0].unk8 = ((Src_8013B598 *)a1)->z;
    D_801C99C0[a0].unkC = 0x100;
}


                    /* size 0x14 */


void func_8013B6A0(s32 idx, u16 *src, s32 val)
{

    D_801C99C0[idx].f0 = 1;
    D_801C99C0[idx].unk4 = ((Src_8013B6A0 *)src)->x;
    D_801C99C0[idx].unk6 = ((Src_8013B6A0 *)src)->y;
    D_801C99C0[idx].unk8 = ((Src_8013B6A0 *)src)->z;
    D_801C99C0[idx].unkC = val;
}


                    /* size 0x14 */
   /* sizeof 0x1C stride */
void func_8013B7AC(int a0) { D_801C99C0[a0].f0 = 0; }

void func_8013B7F4(s32 a0, s32 a1) {
    func_8013B83C(a0, a1, D_801C9ADC);
}

                    /* size 0x14 */

void func_8013B83C(Unkstruct_8017FA5C_2 *a0, s32 a1, s32 a2) {
                       /* sizeof 0x1C */
    extern E_3B7AC_8013B7AC D_801DAA08_e[] __asm__("D_801C99C0");
    s32 i;

    D_801C9A78 = 0;
    D_801C9A64 = 0;
    D_801C9A60 = 0;
    D_801C9A5C = 0;
    GsInitCoordinate2(0, &D_801C9A88);
    if (a0 == 0) {
        return;
    }
    D_801C9AD8 = a2 + 500;
    D_801C9ADC = a2;
    for (i = 0; i < 4; i++) {
        D_801DAA08_e[i].f0 = 0;
        D_801DAA08_e[i].unk4 = D_801DAA08_e[i].unk6 = D_801DAA08_e[i].unk8 = 0x6000;
        D_801DAA08_e[i].unkC = 0x100;
        D_801DAA08_e[i].unk18 = 0;
    }
    switch (a0->unk0) {
    case 0x42:
        if (D_800B9A0E == 0) {
            func_8013BD74(&D_801C9A78, a0);
        } else {
            func_8013BD74(&D_801C9A78, a1);
        }
        D_801C9AE0 = 0;
        break;
    case 0x43:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 1;
        break;
    case 0x44:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 2;
        break;
    case 0x45:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 3;
        break;
    case 0x46:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 4;
        break;
    case 0x47:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 5;
        break;
    case 0x48:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 6;
        break;
    case 0x49:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 9;
        break;
    case 0x4A:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 0xC;
        break;
    case 0x4B:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 0xD;
        break;
    case 0x4C:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 0xE;
        break;
    case 0x4D:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 0xF;
        break;
    case 0x4E:
        ((void (*)(void *, s32))guess_InitPacketModel)(&D_801C9A78, a0);
        D_801C9AE0 = 0x10;
        break;
    }
}

void func_8013BC7C(void *arg0) {
    engData_8017EBC0[((S_8013BC7C *)arg0)->unk68](arg0);
}

    void func_8013BCDC() {
        s32 pad[4];
        if (D_80184360 != 0) {
            ((void (*)(void))D_80184360)();
        }
    }

void func_8013BD34(s32 a0) {
    func_8013BD74(&D_801C9A78, a0);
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

    D_801C9980 = -0xA0;
    D_801C9982 = -0x78;
    D_801C9984 = 0x140;
    D_801C9986 = 0xF0;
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





    void func_8013C0F8(param_1)
int param_1;
{
        int iVar1;
        int iVar2;
        unsigned int local_18;
        unsigned int local_14;
        Blk12 *local_10;
        Part *local_c;
        iVar1 = param_1 + 0x14;
        if (CAST_ALIAS(char, param_1, 4) == '\0') {
            iVar2 = iVar1 + CAST_ALIAS(int, param_1, 0xc);
            CAST_ALIAS(int, param_1, 0xc) = iVar2;
            CAST_ALIAS(int, param_1, 0x10) = CAST_ALIAS(int, param_1, 0x10) + iVar1;
            local_c = (Part *)iVar1;
            for (local_18 = 0; local_18 < *(unsigned int *)(param_1 + 8); local_18++, local_c++) {
                local_c->unk10.v1.unk0 = local_c->unk10.v1.unk0 + iVar1;
                local_10 = (Blk12 *)local_c->unk10.v1.unk0;
                for (local_14 = 0; local_14 < local_c->nprim; local_14++, local_10++) {
                    switch (local_10->unk0.v1.unk3) {
                    case 0x24:
                    case 0x2c:
                    case 0x34:
                    case 0x3c:
                        *(unsigned int *)local_10 = (*(unsigned int *)local_10 & 0xffffff) + iVar2;
                        break;
                    case 0x26:
                    case 0x2e:
                    case 0x36:
                    case 0x3e:
                        *(unsigned int *)local_10 = (*(unsigned int *)local_10 & 0xffffff) + iVar2;
                        break;
                    }
                }
            }
            *(unsigned char *)(param_1 + 4) = 1;
        }
    }




#include "../shared/ov/func_8013C360.h"




    void func_8013C414(param_1, param_2)
s32 param_1;
s32 param_2;
{
        s32 base10;      
        s32 p;           
        s32 q;           
        s32 base4008;    
        s32 lo;          
        u32 i;           
        s32 unused;      
        s32 base8;       
        Blk12 *r;      
        Blk12 *s;      
        if (CAST_ALIAS(s32, param_2, 4) == 0) {
            base10 = param_2 + 0x10;
            base4008 = param_1 + 0x4008;
            lo = CAST_ALIAS(s32, param_2, 0xC) + base10;
            base8 = param_1 + 8;
            p = base10;
            for (i = 0; i < CAST_ALIAS(u32, param_2, 8); i++) {
                ((VECTOR *)p)->vx = ((VECTOR *)p)->vx + base8;
                if (CAST_ALIAS(s32, p, 4) != 0) {
                    CAST_ALIAS(s32, p, 4) = CAST_ALIAS(s32, p, 4) + base10;
                    q = CAST_ALIAS(s32, p, 4);
                    ((Unkstruct_8013C414_3 *)q)->unk0 = ((Unkstruct_8013C414_3 *)q)->unk0 + q;
                    CAST_ALIAS(s32, q, 0x14) = CAST_ALIAS(s32, q, 0x14) + q;
                    r = (Blk12 *)CAST_ALIAS(s32, q, 0x14);
                    CAST_ALIAS(s32, q, 0x18) = CAST_ALIAS(s32, q, 0x18) * 0xC + CAST_ALIAS(s32, q, 0x14);
                    s = (Blk12 *)CAST_ALIAS(s32, q, 0x18);
                    while (r < s) {
                        switch (r->unk0.v1.unk3) {
                        case 0x24:
                        case 0x2C:
                        case 0x34:
                        case 0x3C:
                            if ((*(u32 *)r) & 0x800000) {
                                (*(u32 *)r) = ((*(u32 *)r) & 0x7FFFFF) + lo;
                            } else {
                                (*(u32 *)r) = ((*(u32 *)r) & 0xFFFFFF) + base4008;
                            }
                            break;
                        case 0x26:
                        case 0x2E:
                        case 0x36:
                        case 0x3E:
                            if ((*(u32 *)r) & 0x800000) {
                                (*(u32 *)r) = ((*(u32 *)r) & 0x7FFFFF) + lo;
                            } else {
                                (*(u32 *)r) = ((*(u32 *)r) & 0xFFFFFF) + base4008;
                            }
                            break;
                        }
                        r++;
                    }
                }
                p = p + 0xC;
            }
            CAST_ALIAS(s32, param_2, 4) = 1;
            p = param_2 + 0x10;
            for (i = 0; i < CAST_ALIAS(u32, param_2, 8); i++) {
                if (CAST_ALIAS(s32, p, 8) == 0) {
                    CAST_ALIAS(s32, p, 8) = *(s32 *)(((VECTOR *)p)->vx);
                }
                p = p + 0xC;
            }
        } else {
            p = param_2 + 0x10;
            for (i = 0; i < CAST_ALIAS(u32, param_2, 8); i++) {
                *(s32 *)(((VECTOR *)p)->vx) = CAST_ALIAS(s32, p, 8);
                p = p + 0xC;
            }
        }
    }

void func_8013C938(void) {
    D_801C9A78 = 1;
}

void func_8013C964(void) {
    D_801C9A78 = 0;
}

