#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 D_801EC44C;
extern s32 D_801EC44C;
extern s32 D_801EC450;

void func_80185C14(s32 arg0) {
    s16 idx;
    u16 h;

    switch (*(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xE8)) {
    case 0:
        guess_AllocRenderWorkRecord((s32)D_801DADFC);
        break;
    case 1:
        h = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
        idx = ((h << 16) >> 17) % 8;
        guess_AllocRenderWorkRecord((s32)D_801909BC[idx]);
        break;
    case 2:
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 4;
        break;
    case 3:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xC3;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 4:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xCB;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 5:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xC5;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 6: {
        s32 ent = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        s32 ang = ((Unkstruct_8001C9D0 *)ent)->head.unk18.w.unk18.s;
        ((Unkstruct_8001C9D0 *)ent)->head.unk18.w.unk18.s = -ang;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 6;
        break;
    }
    case 7:
    case 8:
        *(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xE8) = 0;
        break;
    }
}

void func_80185D34(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.u = (((Unkstruct_801202A0 *)a0)->unkFC.u + 1) & 0xFFF;
    D_80190A30[((Unkstruct_801202A0 *)a0)->unk2.u]();
}


#include "common.h"

void func_80185D7C(s32 arg0) {
    s32 v0;
    s32 v1;

    ((Unkstruct_801202A0 *)arg0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)arg0)->unk20.p == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObjectKind3)(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)&D_80190A4C);
        guess_StartActorSequence(arg0, (void *)&D_80190ADC);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(arg0);

        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, arg0, 0x70) & 0xFFF;

        CAST_WIDTH(s32, arg0, 0x4) -=
            rsin(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk64->unk20.p + 0x12)) * 640;

        v0 = rcos(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk64->unk20.p + 0x12));
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x96;
        CAST_WIDTH(s32, arg0, 0xC) -= v0 * 640;
        guess_UpdateActorModelMatrix(arg0);

        ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(arg0, (s32)&D_80190B44);

        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x3000;
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x3000;

        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u |= 0x10;

        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x4) |= 0x50000000;
    }
}


#include "common.h"

void func_80185ED4(s32 a0) {
    s32 cnt;

    cnt = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = cnt;
    if (cnt == 0) {
        s32 i;

        for (i = 0x100; i < 0xF00; i += 0x200) {
            guess_SpawnActor(0x142, i, a0);
        }
        guess_FreeActor((void *)a0);
        guess_RequestSound(0x629, 0);
    } else if (func_8012D624(a0, 0x30, 0xA) == 1) {
        D_80126B96 = 0x4015;
        guess_FreeActor((void *)a0);
    } else {
        register s32 s0 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        s32 p20;
        s16 val;
        s32 rnd;

        s0 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if ((s0 & 0x6000) != 0) {
            *(s16 *)(a0 + 0x16) = -8;
        }
        {
        register s32 mask8000 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        mask8000 = s0 & 0x8000;
        if (mask8000 != 0) {
            p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            val = *(s16 *)(p20 + 0x12);
            guess_SpawnActor(0x142, val, a0);
            p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            val = *(s16 *)(p20 + 0x12);
            guess_SpawnActor(0x142, val, a0);
            p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            val = *(s16 *)(p20 + 0x12);
            guess_SpawnActor(0x142, val, a0);
            rnd = rand();
            {
                register s32 p20b __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority

                p20b = ((Unkstruct_801202A0 *)a0)->unk20.p;
                *(u16 *)(p20b + 0x12) = *(u16 *)(p20b + 0x12) + 0x600;
                *(u16 *)(p20b + 0x12) = *(u16 *)(p20b + 0x12) + (rnd & 0x3FF);
            }
            guess_UpdateActorModelMatrix(a0);
            guess_SetVelocityXZFromLocal(a0, (s32)&(*(u8 *)&D_80190B44));
            guess_RequestSound(0x628, 0);
        }
        }
        if (CAST_SIGN(s16, a0, 0xA) >= 0x200) {
            guess_FreeActor((void *)a0);
        }
    }
}

void func_80186044(void *a0) {
    D_80190B50[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80186080(void *a0) {
    D_80190BE4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801860BC(void *a0) {
    D_80190BEC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @unstuck(P36): none — MATCH (42 ins), iteration 1, rtu_match clean.
// Saturating add of a 3-byte RGB triple by a signed delta.
// Idioms: (1) `s8` by-value param => entry `sll/sra 24` for the sign test only;
//   combine folds the extension back out of `~a1`/`-a1`/`a0[i]+a1` because every
//   consumer is 8-bit (andi 0xFF / sb), so $a1 is used RAW after the test.
// (2) branch sense read off the target `sltu` operand ORDER (§3-T4): positive arm
//   `sltu lim,p[i]` => store when `p[i] <= lim`; negative arm `sltu p[i],lim`
//   => store when `p[i] >= lim`.
// (3) the third `if` written out in BOTH arms; jump.c cross-jumps the identical
//   tails into the shared `j .L8018C344` (§5a) — do not hoist it after the if/else.
void func_801860F8(u8 *a0, s8 a1) {
    u8 lim;

    if (a1 == 0) {
        return;
    }
    if (a1 > 0) {
        lim = ~a1;
        if (a0[0] <= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] <= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] <= lim) {
            a0[2] = a0[2] + a1;
        }
    } else {
        lim = -a1;
        if (a0[0] >= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] >= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] >= lim) {
            a0[2] = a0[2] + a1;
        }
    }
}

void func_801861A0(void *a0) {
    D_80190BF4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_801861DC
#include "../shared/ov/cls_6f0784d64fc8.h"
#undef SHARED_FN

    void func_8018620C(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.sb = 0x8;
        ((void (*)(s32, s32))func_8012AD44)((s32)a0, 0x2);
    }

extern volatile s32 D_801EC450;

void func_80186234(void *arg0) {
    s32 s0;
    s32 v0;
    s32 *p;

    s0 = (s32)arg0;
    func_8012AD44((s32 *)s0, 3);
    v0 = *(s32 *)(s0 + 0x64);
    p = CAST_SIGN(s32 *, v0, 0x20);
    CAST_MISALIGNED(s32, p, 1) &= 0x7FFFFFFF;
    do { ((Unkstruct_801202A0 *)D_801EC450)->unk2.s = 0x7; } while (0);
    ((Unkstruct_801202A0 *)D_801EC450)->unk4.i.hi.u = 0x180;
    CAST_ALIAS(s16, (s32)D_801EC450, 0x0A) = -0x1C8;
    ((Unkstruct_801202A0 *)D_801EC450)->unkC.i.hi.u = 0x3C0;
    ((Unkstruct_801202A0 *)D_801EC450)->extD.kSC03_028_801EC450.unk100 = 0x1;
    ((Unkstruct_801202A0 *)D_801EC450)->unkF8.val.s = 0xB;
    while ((v0 = (s32)func_8012E504(s0, 0xC3)) != 0) {
        guess_FreeActor((void *)v0);
    }
    while ((v0 = (s32)func_8012E504(s0, 0xCB)) != 0) {
        guess_FreeActor((void *)v0);
    }
    func_8018ADD0();
}

void func_8018632C(void *a0) {
    D_80190BFC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_80186368(void *a0) {
    s32 v1;
    u8 **abase;
    u8 *p;
    s16 *q;
    u8 bval;
    u8 b2;
    s16 hval;

    if (guess_InitActorModel((s32)a0, (s32)D_80190C1C) == 0) {
        return;
    }
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v1, 0x4) |= 0x8040;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_028_80186754.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0x8;
    guess_StartActorSequence((s32)a0, D_80190C68);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x280, 0x1E0);
    guess_RequestSound(0xB21, 0);

    abase = &D_801E6214;
    bval = 0x45;
    p = *abase;
    p += 0x2D;
    *p = 0;
    p += 4; 
    *p = 0;
    p += 4; 
    *p = 0;
    p += 4; 
    *p = 0;
    p += 0x14; 
    *p = bval;
    p += 4; 
    *p = bval;
    p += 4; 
    *p = bval;
    p += 4; 
    *p = bval;
    p += 0x14; 
    b2 = 0xA1;
    *p = b2;
    p += 4; 
    *p = b2;
    p += 4; 
    *p = b2;
    p[4] = b2;

    hval = -0x360;
    q = (s16 *)*abase;
    q = (s16 *)((u8 *)q + 0xEA);
    *q = hval;
    q = (s16 *)((u8 *)q + 8); 
    *q = hval;
    q = (s16 *)((u8 *)q + 8); 
    *q = hval;
    q = (s16 *)((u8 *)q + 8); 
    *q = hval;
    q = (s16 *)((u8 *)q + 8); 
    *q = hval;
    q = (s16 *)((u8 *)q + 8); 
    *q = hval;
    q = (s16 *)((u8 *)q + 8); 
    *q = hval;
    *(s16 *)((u8 *)q + 8) = hval;
}


#include "common.h"

void func_801864A8(s32 a0) {
    Unkstruct_801202A0 *s0;
    s32 rnd;
    s32 h;
    u8 *p;
    u8 *q;

    s0 = guess_SpawnActor(0xFE, 0x2, a0);
    if (s0 != 0) {
        rnd = rand();
        h = s0->unk4.i.hi.u - 0x40;
        s0->unk8.i.hi.u = 0;
        s0->unk4.i.hi.u = h + (rnd & 0x7F);
        ((void (*)(void *, s32))func_80180B44)(s0, 0x6);
    }

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x10;
    if ((s16)((Unkstruct_801202A0 *)a0)->unk8.i.hi.u < -1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_RequestSound(0xB22, 0);
    }
    CAST_ALIAS(u16, a0, 0x6) ^= 8;
    CAST_ALIAS(u16, a0, 0xE) ^= 8;

    p = D_801E6214;
    q = p;
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        p += 0xFA;
        *(u16 *)p += 0x10;
        q += 0x31;
        *q = ((*(s16 *)p + 0x360) * 0x45) / 0x60;
        if (*(s16 *)p >= -0x300) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            *(s16 *)p = -0x300;
            p += 0x10;
            *q = 0x45;
            *(s16 *)p = -0x300;
            p -= 0x10;
        }
        break;
    case 1:
        p += 0x10A;
        *(u16 *)p += 0x10;
        q += 0x51;
        *q = ((*(s16 *)p + 0x300) * 0x5C) / 0x80 + 0x45;
        if (*(s16 *)p >= -0x280) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            *(s16 *)p = -0x280;
            p += 0x10;
            *q = 0xA2;
            *(s16 *)p = -0x280;
            p -= 0x10;
        }
        break;
    case 2:
        p += 0x11A;
        *(u16 *)(q + 0x11A) += 0x10;
        q += 0x71;
        *q = ((*(s16 *)p + 0x280) * 0x4D) / 0x80 - 0x5E;
        if (*(s16 *)p >= -0x200) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            *(s16 *)p = -0x200;
            *q = 0xFF;
        }
        break;
    default:
        return;
    }
    q[8] = q[0];
    *(u16 *)(p + 8) = *(u16 *)p;
}

void func_80186754(void *a0) {
    D_80190C78[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80186790(void) {
        guess_SetGameFlag(0x8A, 1);
        guess_SetGameFlag(0xF3, 1);
    }

    void func_801867C0(s32 arg0) {
        func_80180AC4(arg0, 0x14400);
    }

void func_801867E4(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0x8;
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    guess_SetLocalVelocity(a0, (s32)&D_8018FEB0);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= ~1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}

void func_80186838(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0x80;
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    guess_SetLocalVelocity(a0, (s32)&D_8018FEBC);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= ~1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}


void func_8018688C(void *a0) {
        *(s32 *)((s32)a0 + 0xb4) = 0;
    }


#include "common.h"

extern u8 D_8018F924[];
extern s32 D_801EC44C;
extern s32 D_801EC450;

void func_80186894(void *a0)
{
    s32 v1;
    s32 p;
    u16 t;
    s32 v0;

    if ((u32)guess_GetStoryProgress() >= 0xC8) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (guess_InitActorModel((s32)a0, (s32)D_8018F924) == 0) {
        return;
    }

    v1 = ((Unkstruct_801202A0 *)a0)->unkC4;
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8018FEC8;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_028_80182E2C.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    v1 |= 2;
    ((Unkstruct_801202A0 *)a0)->unkC4 = v1;
    v0 = func_801843D8(a0);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x27;
    CAST_WIDTH(s32, (s32)a0, 0x10) = D_8018F9D8[0];
    ((Unkstruct_801202A0 *)a0)->unk14.val = D_8018F9DC[0];
    CAST_WIDTH(s32, (s32)a0, 0x18) = D_8018F9E0[0];
    guess_StartActorSequence((s32)a0, D_801ADCEC);

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    t = ((Unkstruct_8001C9D0 *)p)->head.unk2C.u;
    D_801EC448 = 0x10;
    ((Unkstruct_8001C9D0 *)p)->head.unk2C.u = t | 0x80;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)((u8 *)&D_8018F9FC);
    D_801EC44C = (s32)a0;
    D_801EC450 = func_8012C51C(D_8018F870, (s32)a0);
    func_8018ADA0();
}

void func_801869C0(s32 param_1)
{
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
        guess_StartActorSequence(param_1, &D_801ADC6C);
    }
}


void func_80186A00(s32 a0) {

    s32 v0;
    s32 p;

    v0 = guess_TurnStepToTarget(a0, 4);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(p + 0x12) += v0;
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        guess_UpdateActorModelMatrix(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        guess_SetVelocityXZFromLocal(a0, (s32)&D_8018F9B4);
        guess_StartActorSequence(a0, D_801ADCEC);
    }
}

void func_80186A88(s32 a0) {
    Unkstruct_801202A0 *s0;
    s32 v0;
    s32 a02;
    a02 = a0;

    s0 = a02;
    v0 = ((s32 (*)(s32))func_8012CBCC)(a02);
    if ((v0 & 0x8000) != 0) {
        s0->unk2.s = 0x11;
        guess_StartActorSequence(s0, D_801AE46C);
        guess_RequestSound(0x640, 0);
    } else if (((s0->unk72) & 0x4000) != 0) {
        s0->unk2.s = 0x10;
        guess_StartActorSequence(s0, ((u8 *)D_801AE874));
    }
}

void func_80186B0C(void *a0) {
    s32 v1 = ((s32 (*)(s32))func_8012CBCC)(a0);
    s32 s0 = (s32)a0;

    if ((v1 & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
        guess_StartActorSequence(s0, D_801ADC24);
        {
            s32 tag = (s32)&D_8018F8D4;
            tag |= 0x40000000;
            tag |= 0x20000000;
            ((Unkstruct_801202A0 *)s0)->unk58.s = tag;
        }
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
    } else if ((v1 & 0x8000) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 0x11;
        guess_StartActorSequence(s0, D_801AE46C);
        guess_RequestSound(0x640, 0);
    }
}

void func_80186BAC(s32 param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) {
        guess_StartActorSequence(param_1, D_801AE9C4);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x13;
    }
    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        guess_StartActorSequence(param_1, D_801AE99C);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x1B;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = -CAST_SIGN(s16, param_1, 6) >> 6;
        *(s16 *)(param_1 + 0x16) = -0x10;
        ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, param_1, 0xE)) >> 6;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (-CAST_SIGN(s16, param_1, 0xA) - 0x40) / 5;
    }
}


#include "common.h"

void func_80186C98(s32 param_1) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 0x100;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v1;
    if (v1 >= 0xD01) {
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = v1;
        return;
    }
    guess_StartActorSequence(param_1, D_801AE874);
    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x15;
    *(u16 *)(v1 + 0x2C) &= 0xFFEF;
}


#include "common.h"

void func_80186D0C(void *a0)
{
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
        guess_StartActorSequence(a0, D_801AE46C);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, (s32)a0, 0xFC);
        guess_RequestSound(0x640, 0);
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u += 0x48;
}


#include "common.h"

extern u8 D_8018F924[];

void func_80186D84(void *a0) {
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        v0 = v0 - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if (v0 != 0) {
            goto tail;
        }
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk76.s;
    if (v0 > 0) {
        func_8017F93C();
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFDFF;
        func_8017BFBC((s32)a0 + 0x76, (s32)D_8018F924);
        guess_StartActorSequence((s32)a0, D_801AE3A4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1E;
        if (((Unkstruct_801202A0 *)a0)->unk6C != 0) {
            guess_FreeActor((void *)(((Unkstruct_801202A0 *)a0)->unk6C));
        }
        guess_RequestSound(0x59A, 0);
        v1 = ((Unkstruct_801202A0 *)a0)->unk76.s;
        v0 = (v1 < 0x28);
        if (v0 == 0) {
            v0 = 0x10;
        } else {
            v0 = (v1 < 0x29);
            if (v0 == 0) {
                v0 = 0x18;
            } else {
                v0 = 0x20;
            }
        }
        D_801EC448 = v0;
    }
tail:
    func_80180494((s32)a0);
}


#include "common.h"

void func_80186E60(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x10) {
        {
            s32 tag = (s32)&D_8018F8D4;
            tag |= 0x40000000;
            tag |= 0x20000000;
            ((Unkstruct_801202A0 *)a0)->unk58.s = tag;
        }
    }

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        guess_StartActorSequence((s32)a0, D_801ADC24);
        CAST_ALIAS(s32, (s32)a0, 0x1C) = 1;
        D_8018FA14 = 0x80;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x80;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_028_80182E2C.unkAC = 0;
    }
}


#include "common.h"

void func_80186F04(s32 param_1)
{
    s32 v;
    unsigned short *p;
    s32 frame_pad[4];

    (void)&frame_pad;
    func_8012CBCC(param_1);
    v = guess_TurnStepToTarget(param_1, 8);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);

    if (((Unkstruct_801202A0 *)param_1)->unk94.s == 8) {
        *(unsigned short *)(param_1 + 0x98) = 0;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk14.val < 0) {
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x17;
    guess_StartActorSequence(param_1, D_801AE89C);
    ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018F8F4 | 0x40000000 | 0x20000000;
}

void func_80186FA4(void *a0) {
    s32 s0;
    s32 dz;
    s32 dzsq;
    s32 dy;
    s32 thresh;
    void *a02;
    a02 = a0;

    s0 = (s32)a02;
    if (((Unkstruct_801202A0 *)s0)->unk94.s == 6) {
        ((Unkstruct_801202A0 *)s0)->unk98.u = 0;
    }

    thresh = 0xE100;
    dz = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s - 0x3C0;
    dzsq = dz * dz;
    dy = (s16)((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    if (dzsq < 0x1901) {
        dzsq += 0x4000;
    }
    dzsq += dy * dy;
    if (dzsq < thresh) goto skip_escape;

    ((Unkstruct_801202A0 *)s0)->unk10.val = 0;
    ((Unkstruct_801202A0 *)s0)->unk18.val = 0;
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u -= dy >> 5;
    CAST_SIGN(u16, s0, 0xE) -= dz >> 5;
skip_escape:;

    if ((((s32 (*)(s32))func_8012CBCC)(s0) & 0x2000) != 0) {
        guess_RequestSound(0x560, 0);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
        guess_StartActorSequence(s0, D_801ADC24);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
    }
}


#include "common.h"

/* ---- decls copied verbatim from the destination TU (src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c) ---- */
extern void RotTransSV(void *a0, void *a1, void *a2);

/* ---- new decls (not present elsewhere in the TU) ---- */

void func_80187084(void *a0)
{
    s16 sxy[4];
    s32 pz;
    u8 *obj;
    s32 cnt;
    s32 m;
    s32 v1;

    func_801789AC((s32)a0);

    *(u16 *)((s32)a0 + 0xA) ^= 2;
    cnt = *(s32 *)((s32)a0 + 0x1C) - 1;
    *(s32 *)((s32)a0 + 0x1C) = cnt;

    if ((cnt & 0xF) == 0) {
        obj = func_8012913C(0x1F);
        if (obj != 0) {
            m = *(s32 *)((s32)a0 + 0x20) + 0x34;
            gte_SetRotMatrix(m);
            gte_SetTransMatrix(m);

            RotTransSV(D_8018F960, sxy, &pz);
            SetRotMatrix(&guess_g_CameraWsMatrix);
            SetTransMatrix(&guess_g_CameraWsMatrix);

            CAST_WIDTH(s32, obj, 0x4) = *(s32 *)((s32)a0 + 0x4);
            CAST_WIDTH(s32, obj, 0x8) = *(s32 *)((s32)a0 + 0x8) - 0x800000;
            CAST_WIDTH(s32, obj, 0xC) = *(s32 *)((s32)a0 + 0xC);

            v1 = *(s32 *)((s32)a0 + 0x1C);
            if (v1 & 0x40) {
                CAST_WIDTH(s32, obj, 0x2C) = (v1 & 0x30) << 6;
            } else {
                CAST_WIDTH(s32, obj, 0x2C) = ((v1 & 0x30) << 6) + 0x200;
            }

            ((Unkstruct_8011DB30 *)obj)->unk1C.s = *(s32 *)((s32)a0 + 0x1C) + 0x24;
            guess_RequestSound(0x564, 0);
        }
    }

    if (*(s32 *)((s32)a0 + 0x1C) == 0) {
        *(s32 *)((s32)a0 + 0x1C) = 0x10;
        *(u16 *)((s32)a0 + 0x2) = 0x22;
    }
}


#include "common.h"

void func_801871EC(s32 a0) {
    s32 s0;
    s32 cnt;
    s32 pad[2];

    s0 = a0;
    func_801789AC(a0);

    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u ^= 2;
    cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;

    if (cnt == 0) {
        func_8017C068();
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xF;
        guess_SpawnActorNoArg(0x144, s0);
        func_80132EF4(s0, 0x35);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 0x23;
        guess_RequestSound(0x565, 0);
    }
}


#include "common.h"

extern s32 D_801EC44C;

void func_8018726C(void *a0)
{
    s32 *s1;
    s32 s2;
    s32 cnt;
    s32 ret, sub;
    s32 obj;
    s32 health;

    func_801789AC((s32) a0);

    cnt = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u ^= 2;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = cnt;

    if (cnt == 0) {
        func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

        for (s2 = 0, s1 = D_8018FA1C; s2 < 21; s2++, s1++) {
            ret = (s32)guess_SpawnActorNoArg(0xE7, (s32) a0);
            if (ret != 0) {
                sub = ((Unkstruct_801202A0 *)ret)->unk20.p;
                CAST_WIDTH(s32, sub, 0x24) = *s1;
            }
        }

        ((Unkstruct_801202A0 *)D_801EC454)->unkFC.s = 0xA;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = (s32) &D_801ADBA4;
        guess_StartActorSequence((s32) a0, &D_8018BD04);

        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x3C0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x24;

        __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink

        obj = ((Unkstruct_801202A0 *)a0)->unk20.p;
        health = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        health -= 8;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = (u16) health;

        ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u |= 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32) ((s32 *)&D_8018FA0C);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;

        D_801EC44C = 0;
        func_8002AC00(0xC);
    }
}


#include "common.h"

extern s32 D_801EC450;

void func_801873A8(s32 param_1) {
    ((Unkstruct_801202A0 *)D_801EC450)->unkF8.val.s = ((Unkstruct_801202A0 *)param_1)->unkF8.val.s;
    ((Unkstruct_801202A0 *)param_1)->unkF8.val.s = 0;
    if (func_801789AC(param_1) != 0) {
        if (D_801EC590 == 0) {
            ((void (*)(s32))func_80178D18)(param_1);
            guess_FreeActor((void *)param_1);
        }
    }
}


void func_80187414(void *arg0) {
}

#include "common.h"

extern u8 D_8018F924[];

void func_8018741C(s32 a0)
{
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) != 0) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) -= 0x80;
    } else {
        func_8018B234(1);
        guess_StartActorSequence(a0, D_801ADC24);
        CAST_ALIAS(s32, a0, 0x1C) = 0x14;
        CAST_ALIAS(u16, a0, 0x2) = 0x2A;
        ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)D_8018F924;
        func_8017BF08((void *)(a0 + 0x76), (void *)(a0 + 0x76), 1, 0x78);
        func_8017FADC();
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
        }
    }
}

void func_801874D0(s32 a0) {
    s32 s0;
    s32 v0;
    s32 a02;
    a02 = a0;

    s0 = a02;
    if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
        guess_RequestSound(0x619, 0);
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;
    if (v0 == 0) {
        guess_StartActorSequence(s0, D_801ADE54);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    }
}


#include "common.h"

void func_8018753C(void *a0) {
    s32 s0;
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 == 0) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
        if (v1 == 0xA) {
            if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
                guess_RequestSound(0x55B, 0);
            }
            v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
        }
        if (v1 == 0x22) {
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x23;
        }
    } else {
        v0--;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if (v0 == 0) {
            func_8018B260();
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x10;
            CAST_ALIAS(s16, a0, 0x1A) = -0xC;
        }
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
            guess_RequestSound(0x619, 0);
        }
    }
}

extern u8 D_8018F924[];

void func_80187610(s32 a0) {
    s32 a1;
    s16 v;

    a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v = *(s16 *)(a1 + 0x12);
    if (v != 0) {
        *(s16 *)(a1 + 0x12) = v - 0x80;
    } else {
        func_8017BEBC((s32)a0 + 0x76, (s32)D_8018F924);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        guess_ClearVelocityAndSetGravity((s32)a0);
        *(s16 *)((s32)a0 + 0x16) = -0x10;
        CAST_ALIAS(s16, (s32)a0, 0x1A) = -0xC;
    }
}


#include "common.h"

void func_80187688(void *arg0) {
    s32 s0 = (s32)arg0;

    if ((*(s16 *)(s0 + 0x16) > 0) && (((Unkstruct_801202A0 *)s0)->unkCC.val == 0)) {
        ((Unkstruct_801202A0 *)s0)->unkCC.val = func_801843D8(arg0);
    }

    if ((((s32 (*)(s32))func_8012CBCC)(s0) & 0x2000) != 0) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(s32, s32))func_80180B44)(s0, 0);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x5A;
        guess_StartActorSequence(s0, D_801ADC24);
    }
}


#include "common.h"

void func_80187730(s32 a0) {
    s32 ret;
    s16 x;
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xC) {
        if (D_801EC448 <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018F914 | 0x40000000) | 0x20000000;
            guess_StartActorSequence(a0, D_801AE2C4);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1D;
            func_8017F9D8();
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)((u8 *)&D_8018F9FC);
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x200;
            x = ((Unkstruct_801202A0 *)a0)->unk76.s;
            if (x >= 0x51) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xD2;
            } else if (x >= 0x29) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
            }
            ret = (s32)guess_SpawnActorNoArg(0xB8, a0);
            ((Unkstruct_801202A0 *)a0)->unk6C = ret;
            if (ret == 0) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            }
            func_8018305C(a0);
        } else {
            guess_StartActorSequence(a0, D_801AE3A4);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018F914 | 0x40000000) | 0x20000000;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
        }
    }
}


void func_80187860(void *arg0) {

    func_80178B18((s32)arg0, (s32)&D_8018FB48);
    func_801746DC();
    *(s16 *)((u8 *)arg0 + 0x2) = 0x21;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0x80;
}


#include "common.h"

void func_801878A8(s32 arg0) {
    s32 t;

    if (guess_InitActorModel(arg0, (s32)D_8019001C)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)&D_80190050;
        t = ((Unkstruct_801202A0 *)arg0)->unk64;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = 0;
        CAST_SIGN(u32, arg0, 0xC4) |= 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(t + 0x20) + 0x12);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        guess_StartActorSequence(arg0, (void *)&D_8018BD04);
        *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x80000000;
        guess_UpdateActorModelMatrix(arg0);
        ((Unkstruct_801202A0 *)arg0)->extE.kSC03_028_80183020.unkAE = -0x40F3;
    }
}


void func_80187954(void *a0)
{
    s32 t1 = ((Unkstruct_801202A0 *)a0)->unk64;

    CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)(t1 + 0x4);
    CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)((s32)(((Unkstruct_801202A0 *)a0)->unk64) + 0x8);
    CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xC);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        CAST_NONSTRUCT(u16, ((Unkstruct_801202A0 *)a0)->unk64->unk20.p, 0x12);
    guess_UpdateActorModelMatrix((s32)a0);
}


#include "common.h"

extern void func_800D0C48(s32 a0);

void func_801879AC(void *a0) {
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0 - 1;
        return;
    }

    v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    if (*(s16 *)(v1 + 0x76) <= 0) {
        *(s16 *)(v1 + 0x5C) = 0;
        ((Unkstruct_801202A0 *)a0)->unk64->unk2.s = 0x29;
        func_800D0C48(4);
        guess_RequestSound(0x5E0, 0);
        func_8017F93C();
        ((Unkstruct_801202A0 *)a0)->unk64->unk6C = 0;
        guess_FreeActor(a0);
    } else {
        guess_StartActorSequence(v1, &D_801AE2DC);
        v1 = ((Unkstruct_801202A0 *)a0)->unk64;
        *(s16 *)(v1 + 0x2) = 0x1E;
        guess_RequestSound(0x566, 0);
        v0 = ((Unkstruct_801202A0 *)a0)->unk64;
        v1 = *(s16 *)(v0 + 0x76);
        if (v1 >= 0x51) {
            v0 = 0x10;
        } else {
            v0 = (v1 < 0x29);
            if (v0 == 0) {
                v0 = 0x18;
            } else {
                v0 = 0x20;
            }
        }
        D_801EC448 = v0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}


void func_80187AB0(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        (((Unkstruct_801202A0 *)a0)->unk1C.s)--;
    } else {
        func_8017F93C();
        ((Unkstruct_801202A0 *)a0)->unk64->unk6C = 0;
        guess_FreeActor(a0);
    }
}


#include "common.h"

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80187B04(s32 param_1) {
    s32 iVar3;
    MatEntry_80187B04 *p;
    s32 entity;
    s32 sVar4;

    CAST_WIDTH(s32, param_1, 0x4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
    CAST_WIDTH(s32, param_1, 0x8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x400000;
    p = &((MatEntry_80187B04 *)D_80190078)[CAST_SIGN(u16, param_1, 0x70) & 3];
    CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
    iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(s16 *)(iVar3 + 0x14) = p->f8;
    *(u16 *)(iVar3 + 0x12) = *(u16 *)(iVar3 + 0x12) + p->fa;
    sVar4 = 0x1000;
    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), p, (void *)(param_1 + 0x50));

    if (((Unkstruct_801202A0 *)param_1)->unkFE.s != 0) goto do_call;
    entity = ((Unkstruct_801202A0 *)param_1)->unk64;
    if (entity == 0 || *(s16 *)(entity + 0x36) != ((Unkstruct_801202A0 *)param_1)->unkFC.s ||
        *(u16 *)(entity + 0x5C) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
    }
    goto tail;
do_call:
    guess_FreeActor((void *)param_1);
    return;
tail:
    *(s16 *)(iVar3 + 0x18) = *(s16 *)(iVar3 + 0x1A) = *(s16 *)(iVar3 + 0x1C) = sVar4;
}

void func_80187C28(void *a0)
{
    void *s0;
    s32 v0;
    s32 v1;


    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObjectKind3(v0, (s32)&D_8019009C);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x100;
    v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    if (*(u16 *)v1 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = *(u16 *)(v1 + 0x36);
    }

    guess_StartActorSequence((s32)a0, &D_801900A8);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        (CAST_SIGN(u16, (s32)a0, 0x70) & 3) * 0x1000 / 3;

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 4) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_80187CF4(void *a0) {
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0xA00;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 4) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x79;
    }
    func_80183264((s32)a0);
}

void func_80187D48(void *a0) {
    s32 v1;
    s32 s0;

    s0 = (s32)a0;
    if (guess_InitActorModel(s0, (s32)&D_801900C4) != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = 1;
        guess_StartActorSequence(s0, &D_8018BD04);
        v1 = ((Unkstruct_801202A0 *)s0)->unk64;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(v1 + 0x20) + 0x12);
        func_80183264(s0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u = 0x30;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 6;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0xC00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}

void func_80187E14(s32 param_1)
{
    s32 iVar1;

    iVar1 = ((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_80190218);
    if (iVar1 != 0) {
        func_801838B0(param_1);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = 0x333;
        guess_UpdateActorModelMatrix(param_1);
        iVar1 = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        CAST_WIDTH(s32, param_1, 0x10) = (iVar1 << 0xC) / 10;
        iVar1 = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        CAST_WIDTH(s32, param_1, 0x18) = (iVar1 << 0xC) / 10;
    }
}

void func_80187EEC(s32 a0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x333;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x333;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x333;

    ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 6) {
        guess_SpawnActor(0xFE, 0, a0);
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0xB) {
        guess_FreeActor((void *)a0);
    }
}

void func_80187F98(s32 a0) {
    s32 v0;
    s32 v1;
    s32 p20;

    CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 4) + CAST_WIDTH(s32, a0, 0x10);
    CAST_WIDTH(s32, a0, 0xC) = CAST_WIDTH(s32, a0, 0xC) + CAST_WIDTH(s32, a0, 0x18);
    p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(p20 + 0x1C) = *(u16 *)(p20 + 0x1C) + 0x333;
    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 == 6) {
        guess_SpawnActor(0xFE, 0, a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0xB) {
        guess_FreeActor((void *)a0);
    }
}

void func_80188034(s32 a0)
{
    s32 s0;
    s32 ret;
    s32 cnt;
    s16 val;

    s0 = a0;
    ret = ((s32 (*)(s32))func_8012CBCC)(a0);
    if ((ret & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk14.val = -((Unkstruct_801202A0 *)s0)->unk14.val;
        cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;
        if (cnt == 2) {
            goto kill;
        }
    }
    val = ((Unkstruct_801202A0 *)s0)->unkFC.u - 1;
    ((Unkstruct_801202A0 *)s0)->unkFC.u = val;
    if (val != 0) {
        return;
    }
kill:
    guess_FreeActor((void *)s0);
}

void func_801880AC(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    if (guess_InitActorModel(a0, (s32)D_80190324) == 0) {
        return;
    }

    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)&D_80190358;
    v0 = ((Unkstruct_801202A0 *)s0)->unkC4;
    v1 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk75 = 0;
    ((Unkstruct_801202A0 *)s0)->unkC4 = v0 | 2;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v1 | 0x4000;
    guess_StartActorSequence(s0, &D_801E2458);

    CAST_ALIAS(s16, s0, 6) = guess_g_PlayerPosX;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0xC0;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = guess_g_PlayerPosZ;
    CAST_ALIAS(s16, s0, 2) = 1;
    CAST_ALIAS(s32, s0, 0x1C) = 0xF;
    guess_RequestSound(0x562, 0);
}

void func_80188164(s32 a0)
{
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    }
    v0 = (s32)guess_SpawnActor(0xFE, 2, a0);
    if (v0 != 0) {
        ((void (*)(s32, s32))func_80180B44)(v0, 6);
    }
    func_80183E04((void *)a0);
}

void func_801881CC(s32 a0)
{
    u16 v0;
    Unkstruct_801202A0 *v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x18;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
    if ((s16)v0 <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
    v1 = guess_SpawnActor(0xFE, 2, a0);
    if (v1 != 0) {
        ((void (*)(void *, s32))func_80180B44)(v1, 6);
    }
    func_80183E04((void *)a0);
}

void func_80188238(s32 *a0)
{
    s16 v = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x18;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v;
    if (v >= 0xA0) {
        guess_FreeActor(a0);
    } else {
        func_80183E04(a0);
    }
}

/* $v0 at exit: result of func_801292C8 or addiu $v0, $v0, -0x1 at ov_SC02_026:0x80182A38; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC03_028 objdump */
    s32 func_8018828C(s32 arg0) {
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            ((void (*)(void))func_801292C8)();
        }
    }


#include "common.h"

void func_801882C0(s32 a0)
{
    s32 s0;
    s32 v0;

    s0 = a0;
    v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unkFC.s = -CAST_SIGN(u16, s0, 0xFC);
        ((Unkstruct_801202A0 *)s0)->unkFE.s = -CAST_SIGN(u16, s0, 0xFE);
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_028_80184568.unk100 = -CAST_SIGN(u16, s0, 0x100);
        if (v0 & 0x8000) {
            CAST_WIDTH(s32, s0, 0x10) = -CAST_WIDTH(s32, s0, 0x10);
            CAST_WIDTH(s32, s0, 0x18) = -CAST_WIDTH(s32, s0, 0x18);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk14.val = -((Unkstruct_801202A0 *)s0)->unk14.val;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, s0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, s0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) += CAST_SIGN(u16, s0, 0x100);

    if (--((Unkstruct_801202A0 *)s0)->unk1C.s < 0x10) {
        *(u32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) ^= 0x80000000;
        if (((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
            guess_FreeActor((void *)s0);
        }
    }
}


#include "common.h"

void func_801883E4(s32 param_1) {
    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801900C4) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = 1;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_8018BD04);
    ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
    ((void (*)(s32))guess_ClearVelocityAndSetGravity)(param_1);

    ((Unkstruct_801202A0 *)param_1)->unkFC.s = (rand() & 0xFF) - 0x80;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (rand() & 0xFF) - 0x80;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_028_80184568.unk100 = (rand() & 0xFF) - 0x80;
    ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.s = (rand() & 0xF) - 0x8;
    ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.s = (rand() & 0xF) - 0x8;
    ((Unkstruct_801202A0 *)param_1)->unk14.i.hi.s = -0x38;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
}


void func_801884AC(void *a0)
{
    s32 t0;
    s32 t1;
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk10.i.hi.s > 0) {
        t0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        t1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    } else {
        t0 = ((Unkstruct_801202A0 *)a0)->unkD4.val;
        t1 = ((Unkstruct_801202A0 *)a0)->unkD8.val;
    }

    if (*(u16 *)(t0 + 2) != 5) {
        if (*(u16 *)(t1 + 2) != 5) {
            if (*(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 2) != 29) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.s;
        ((Unkstruct_801202A0 *)a0)->unkFE.u = 0x310;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.s = -v0;
    }
}


void func_8018854C(s32 a0) {
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u -= 0x200;
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x1A) < 0x1001) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    }
}


#include "common.h"

void func_8018858C(s32 arg) {
    s32 ptr1;
    s32 ptr2;
    s32 cnt;
    u16 val;
    u16 state;
    s16 chk;

    ptr1 = ((Unkstruct_801202A0 *)arg)->unk20.val;
    val = ((Unkstruct_8001C9D0 *)ptr1)->head.unk18.w.unk1A.u;
    val = val + 0x200;
    ((Unkstruct_8001C9D0 *)ptr1)->head.unk18.w.unk1A.u = val;

    ptr2 = ((Unkstruct_801202A0 *)arg)->unk20.val;
    chk = CAST_SIGN(s16, ptr2, 0x1A);
    if (chk < 0x2000) {
        return;
    }

    state = ((Unkstruct_801202A0 *)arg)->unk34.u;
    cnt = ((Unkstruct_801202A0 *)arg)->unk10.i.hi.s;
    ((Unkstruct_801202A0 *)arg)->unk2.u = state;
    if (cnt < 0) {
        if (cnt != -4) {
            ((Unkstruct_801202A0 *)arg)->unk10.i.hi.s = -4;
        }
    } else {
        if (cnt != 4) {
            ((Unkstruct_801202A0 *)arg)->unk10.i.hi.s = 4;
        }
    }
}


#include "common.h"

void func_80188600(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_80190414);
        guess_StartActorSequence(param_1, &D_80190420);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
        ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = 4;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
        func_80143970(param_1);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_8012C51C(D_8018F884, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = func_8012C51C(D_8018F898, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkD4.p = func_8012C51C(D_8018F8AC, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = func_8012C51C(D_8018F8C0, param_1);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_028_80184A40.unk100 = 1;
    }
}


#include "common.h"

void func_8018870C(s32 a0)
{
    s32 *counter;
    s32 ret;

    counter = (s32 *)(a0 + 0x1C);
    (*counter)--;
    if (*counter != 0) {
        return;
    }

    func_80178B18(a0, (s32)&D_8018FCB8);
    func_801746DC();

    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;

    ret = (s32)guess_SpawnActorNoArg(0x379, a0);
    if (ret != 0) {
        D_801EC454 = ret;
        CAST_ALIAS(s16, ret, 0xA) = 0x17E;
        ((Unkstruct_801202A0 *)ret)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)ret)->unkC.i.hi.u = 0x220;
        ((Unkstruct_8001C9D0 *)*(s32 *)(ret + 0x20))->head.unk10.w.unk10.u = 0x40;
    }
}


