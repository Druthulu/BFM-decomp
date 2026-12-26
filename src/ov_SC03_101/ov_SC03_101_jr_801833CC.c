#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_101.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

// STEP 0 magic-literal grep: (*(LBlk16 *)&D_800A5E88) / func_8002850C / guess_SetFlatLightOrDefault / func_8012AD44
// all found together in this same TU (ov_SC02_027_jr_8017D898.c). Siblings func_8018A758,
// func_8018A808, func_8018A8B8, func_8018A970 (all banked, same TU) establish the byte-proven
// idioms reused here: struct-assignment for 16-byte Blk16 records (`dst[0]=src[0];` etc.),
// and `extern void func_8012AD44(s32 *a0, s16 a1);` cast-at-call. func_8018A8B8/func_8018A970
// also already declare (*(LBlk16 *)&D_8019B244) / (*(LBlk16 *)&D_8019B27C) as a *singular* Blk16_8018A8B8 elsewhere in
// this TU, and (*(LBlk16 *)&D_800A5E88) likewise — since my splice point (replacing the func_801833CC
// INCLUDE_ASM stub) sits ABOVE those file-scope decls/typedef, I cannot reuse the
// Blk16_8018A8B8 name here (typedef not yet visible) without a forward-reference problem, and
// per §138 (reconcile direction) redeclaring those two symbols with an INCOMPATIBLE type at
// file scope risks a clash once banked. So every symbol here is declared block-scoped (function
// body) using a locally-named struct type — block-scope externs don't collide with another
// function's block-scope externs for the same symbol (§S38/D2).

 /* 16-byte record, block-scoped local name only */

void func_801833CC(void *a0)
{

    extern Blk16_8018A8B8 D_800A5E88;

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    LBlk16 *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_8019B1CC, D_8019B1CE, D_8019B1D0);
        s0 = &D_8019B1D4;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_8019B204, D_8019B206, D_8019B208);
        s0 = &D_8019B20C;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_8019B23C, D_8019B23E, D_8019B240);
        s0 = &(*(GsF_LIGHT *)&D_8019B244);
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_8019B1CC, D_8019B1CE, D_8019B1D0);
        s0 = &D_8019B1D4;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_8019B274, D_8019B276, D_8019B278);
        s0 = &(*(GsF_LIGHT *)&D_8019B27C);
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

void func_801835C0(void *a0) {

    extern B16_80185634 D_800A5EA8;
    D_800A5EA8 = D_8019B1F4;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}



/* §37 data asm-label alias: D_800A5EA8/D_800A5EB0/struct B16_80185634 are already declared
 * above the splice point (func_80185634's block, same TU). Redeclaring the struct TAG body
 * verbatim would be a C89 duplicate-definition error there, so alias a private identifier
 * onto the same linker symbol -- zero blast radius, identical %hi/%lo(D_800A5EA8) codegen. */

extern B16_801856E4 D_800A5EA8;

void func_80183670(void *a0) {
    D_800A5EA8 = D_8019B22C;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}



/* §71 sibling-first: func_80185634 (same TU, already MATCHed) is the exact template.
 * Deltas: record D_800A5EA8<-D_801CCBF8 becomes D_800A5E88<-D_8019B244,
 *         *10/4096-5 becomes *20/4096-10, slot 2 becomes slot 0.
 * The scaled member (D_800A5E90) is record base +8, written as a DIRECT global so it
 * emits `lui $at; sw %lo(..)($at)` rather than folding onto the $s1 record base. */

void func_80183720(void *a0) {

    extern B16_80185794 D_800A5E88;
    D_800A5E88 = D_8019B244;
    D_800A5E90 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}


#define SHARED_FN func_801837D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* §37 data asm-label alias: the TU already declares
 *   extern struct B16_80185794 D_800A5E88;
 * at file scope (that tag is defined next to func_80185794).  Re-declaring the
 * symbol with this function's own 16-byte record tag is a `conflicting types`
 * error, and the tag cannot be re-defined either.  Aliasing a private C
 * identifier onto the same linker symbol sidesteps the collision at zero blast
 * radius and emits the identical %hi/%lo(D_800A5E88) pair. */

void func_801837D8(void *a0) {

    extern B16_8018584C D_800A5E88;
    s32 t;

    D_800A5E88 = D_8019B27C;
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E90 = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}






