#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_027.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

// STEP 0 magic-literal grep: (*(LBlk16 *)&D_800A5E88) / func_8002850C / guess_SetFlatLightOrDefault / func_8012AD44
// all found together in this same TU (ov_SC02_027_jr_8017D898.c). Siblings func_8018A758,
// func_8018A808, func_8018A8B8, func_8018A970 (all banked, same TU) establish the byte-proven
// idioms reused here: struct-assignment for 16-byte Blk16 records (`dst[0]=src[0];` etc.),
// and `extern void func_8012AD44(s32 *a0, s16 a1);` cast-at-call. func_8018A8B8/func_8018A970
// also already declare (*(LBlk16 *)&D_801D69B4) / (*(LBlk16 *)&D_801D69EC) as a *singular* Blk16_8018A8B8 elsewhere in
// this TU, and (*(LBlk16 *)&D_800A5E88) likewise — since my splice point (replacing the func_8018A564
// INCLUDE_ASM stub) sits ABOVE those file-scope decls/typedef, I cannot reuse the
// Blk16_8018A8B8 name here (typedef not yet visible) without a forward-reference problem, and
// per §138 (reconcile direction) redeclaring those two symbols with an INCOMPATIBLE type at
// file scope risks a clash once banked. So every symbol here is declared block-scoped (function
// body) using a locally-named struct type — block-scope externs don't collide with another
// function's block-scope externs for the same symbol (§S38/D2).

 /* 16-byte record, block-scoped local name only */

void func_8018A564(void *a0)
{

    extern Blk16_8018A8B8 D_800A5E88;

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    LBlk16 *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_801D693C, D_801D693E, D_801D6940);
        s0 = &D_801D6944;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801D6974, D_801D6976, D_801D6978);
        s0 = &D_801D697C;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_801D69AC, D_801D69AE, D_801D69B0);
        s0 = &(*(GsF_LIGHT *)&D_801D69B4);
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_801D693C, D_801D693E, D_801D6940);
        s0 = &D_801D6944;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_801D69E4, D_801D69E6, D_801D69E8);
        s0 = &(*(GsF_LIGHT *)&D_801D69EC);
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


/* §71 sibling-first: func_80185634 (ov_SC02_026, same-shape family member, already MATCHed) is the
 * exact template. Deltas: record source D_801D6964 (this overlay's own record) instead of
 * D_801CCBF8; same *10/4096-5 formula, same offset 0xFE, same slot 2. */


extern B16_8018A758 D_800A5EA8;

void func_8018A758(void *a0) {
    D_800A5EA8 = D_801D6964;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801841C8 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}


/* §71 sibling-first: func_8018A758 (this same TU, banked) is the exact template — same struct
 * shape, same D_800A5EA8/D_800A5EB0 targets, same offset 0xFE, same slot 2. Deltas: record source
 * D_801D699C (this overlay's own record) instead of D_801D6964, and the *6/4096-3 formula instead
 * of *10/4096-5. */

/* S36: the TU already defines `struct B16_8018A758` ABOVE this splice point —
   its sibling func_8018A758 banked into this same TU earlier in THIS wave. A repeated
   struct tag is a C89 error even when identical (§138 reconcile direction: decl ABOVE
   => DELETE the duplicate, do not rename). Use the TU's tag. */

extern B16_8018A758 D_800A5EA8;

void func_8018A808(void *a0) {
    D_800A5EA8 = D_801D699C;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}

extern Blk16_8018A8B8 D_800A5E88;

void func_8018A8B8(s32 a0) {
    Blk16_8018A8B8 *s1 = &D_800A5E88;

    *s1 = D_801D69B4;
    D_800A5E90 = rsin(((Unkstruct_801202A0 *)a0)->unkFE.s) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, s1);
}


void func_8018A968(void) {
}

#include "common.h"

extern Blk16_8018A8B8 D_800A5E88;

void func_8018A970(s32 a0) {
    Blk16_8018A8B8 *s1 = &D_800A5E88;

    *s1 = D_801D69EC;
    D_800A5E90 = rsin(((Unkstruct_801202A0 *)a0)->unkFE.s) / 512 + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, s1);
}

void func_8018AA14(void *a0) {
    D_801D6D64[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_8018AA50(void *a0) {

    extern u8 D_8018B56C[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801D6A54);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801D6ABC[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_8018B0FC);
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
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8018B56C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_8018AB24
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_8018AB4C(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8018AB54(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801D6CA0 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801D6C88 = 0;
                D_801D6C8C = D_801D6C04[v0];
            } else {
                D_801D6C8C = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801D6C04[v0], 1);
                D_801D6C88 = 2;
            }
        } else {
            D_801D6CA0 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801D6C88 = 0;
            D_801D6C8C = D_801D6B80[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801D6CB4);
    } else {
        p = &D_801D6D20;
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

void func_8018ACA0(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801D6ABC[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801D6ABC[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_8018AEA4() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC02_027 objdump */
    s32 func_8018ADC0(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_8018ADEC
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8018ADFC
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_8018AE0C(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801D6ABC[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018AE4C(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_8018AE80
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_8018AEA4(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801D6ABC[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_8018AF08(void *a0) {
    D_801D6D8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018AF44(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801D6A88) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D744C);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D722C);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_8018AFCC(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D723C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D7344);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_8018B08C — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801D744C, else
 * D_801D722C), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_801D744C / D_801D722C)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_8018B08C(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D744C);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801D722C);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_8018B0FC");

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

    RotTransSV(D_801D6D7C, sv0, &flag);
    RotTransSV(D_801D6D7C + 8, sv1, &flag);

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






