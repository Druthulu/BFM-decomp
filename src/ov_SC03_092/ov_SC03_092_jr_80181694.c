#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_092.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

#include "common.h"

void func_80181694(s32 a0) {
    extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 v0;
    s16 sVar1;
    Unkstruct_801202A0 *uVar3;
    u32 uVar5;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_ClearVelocityAndSetGravity((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801AD698[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801AD69A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801AD69C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD3FC);
        guess_StartActorSequence(a0, (s32)D_801AD4BC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD544);
        guess_StartActorSequence(a0, (s32)D_801AD604);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801AD6E8;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_092_80181694.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801AD70C;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801AD3C0;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD3FC);
        guess_StartActorSequence(a0, (s32)D_801AD4BC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD544);
        guess_StartActorSequence(a0, (s32)D_801AD604);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD6F8);
        guess_StartActorSequence(a0, (s32)D_801AD704);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD3FC);
        guess_StartActorSequence(a0, (s32)D_801AD4BC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_092_80181694.unk100 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk70.s;
        if (sVar1 == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x60) - 0x60;
            sVar1 = (rand() % 0x60) - 0x40;
        } else {
            if (sVar1 != 6) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x20) - 0x20;
            sVar1 = (rand() % 0x60) - 0x50;
        }
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = sVar1;
    }
    uVar5 = rand();
    ((Unkstruct_801202A0 *)a0)->unk94.s = uVar5 & 0xF;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
}

#define SHARED_FN func_80181B40
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_80181CD4(void *a0)
{
    u16 sv0[4];
    u16 sv1[4];
    s32 flag[4];
    s32 cnt;
    s32 tmp;
    s32 m;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x36)) {
        if ((((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_035_80181E98.unk100.u & 0x4000) == 0) {
            goto low;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u - 0x200;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u - 0x200;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) >= 0x200) {
            goto tail;
        }
        guess_SpawnActorType1C((s32)a0, 0);
    }
    guess_FreeActor(a0);
    return;

low:
    cnt = CAST_SIGN(u16, (s32)a0, 0x100) - 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_092_80181CD4.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_092_80181CD4.unk100 = 0x18;
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_092_80181CD4.unk100;
    if (tmp < 0x10) {
        s32 g1;                       /* per-arm local: §5a cross-jump barrier, see header */
        g1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk1A.u = tmp * 0x300;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk18.u = tmp * 0x300;
    } else {
        s32 g2;                       /* per-arm local: §5a cross-jump barrier, see header */
        g2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk1A.u = (0x20 - tmp) * 0x300;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk18.u = (0x20 - tmp) * 0x300;
    }

tail:
    {
        s32 msk;
        msk = 0x80000000;             /* HOISTED OUT OF THE ARM ON PURPOSE — see header (3) */
        if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x4) < 0) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= msk;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) &= 0x7FFFFFFF;
        }
    }

    CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x4);
    CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x8);
    CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xC);

    sv0[0] = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    sv0[1] = *(u16 *)((s32)a0 + 0x16);
    sv0[2] = ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u;

    m = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_80182084(void *a0) {

    s32 t;
    u16 *q;

    D_801AD71C[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x1c, 0xa) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
                    guess_SpawnActor(0x12f, 3, (s32)a0);
                }
            }
        }
    }
}

void func_80182170(void *a0) {
    D_801AD7C8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801821AC(void *a0) {
    D_801AD87C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801821E8(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xc800;
    }

void func_80182200(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018502C[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801AD2FC) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD2DC;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_8018502C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_801822A4(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_801822C0(void *a0) {

    extern u8 D_8018502C[];
    if (guess_InitActorModel((s32)a0, (s32)D_801AD3C0) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD2DC;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)D_8018502C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_80182344
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_80182380(void *a0)
{
    u16 v = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (v != 0x1D) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}

void func_801823B0(s32 a0) {
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((void (*)(void*, s32, s32))func_8012E688)((void *)a0, 0xBA2, 0);
        } else {
            void *p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_8001C9D0 *)p)->head.unk4.s |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
    }
}

void func_80182434(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801AD68C);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_801824F8(void *a0) {

    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        CAST_WIDTH(u32, (s32)a1, 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801AD698[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801AD69A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801AD69C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_801825D8
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_80182648(s32 a0) {

    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B70C(sp10, (s16 *)(a0 + 0x88)), 4);
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801AD68C);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_80182724(void) {
}


/* func_8018272C — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8018272C
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_801827E4(s32 a0) {

    extern u8 D_8018502C[];
    if (guess_InitActorModel(a0, (s32)D_801AD754) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_8018502C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801AD788[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801AD78A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801AD78C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801AD78E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_801828A8(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    func_8012DFD4((u8 *)a0);
}

void func_801828FC(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801AD78E[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182978(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801AD7D4);
        ((void (*)(s32, s32))guess_StartActorSequence)(param_1, (s32)D_801AD834);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk18.s = 0x10;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk1A.s = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk4.u |= 0x50000000;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk2C.u |= 0x10;
        if ((u32)(((Unkstruct_801202A0 *)param_1)->unk70.u - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.u = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}

void func_80182A5C(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_80182B28(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_801202A0 *)a0)->unk70.s = rand() & 0x77FF;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_80182C00(void *a0) {
    D_801AFEA0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




// STEP 0 magic-literal grep: (*(LBlk16 *)&D_800A5E88) / func_8002850C / guess_SetFlatLightOrDefault / func_8012AD44
// all found together in this same TU (ov_SC02_027_jr_8017D898.c). Siblings func_8018A758,
// func_8018A808, func_8018A8B8, func_8018A970 (all banked, same TU) establish the byte-proven
// idioms reused here: struct-assignment for 16-byte Blk16 records (`dst[0]=src[0];` etc.),
// and `extern void func_8012AD44(s32 *a0, s16 a1);` cast-at-call. func_8018A8B8/func_8018A970
// also already declare (*(LBlk16 *)&D_801AFE38) / (*(LBlk16 *)&D_801AFE70) as a *singular* Blk16_8018A8B8 elsewhere in
// this TU, and (*(LBlk16 *)&D_800A5E88) likewise — since my splice point (replacing the func_80182C3C
// INCLUDE_ASM stub) sits ABOVE those file-scope decls/typedef, I cannot reuse the
// Blk16_8018A8B8 name here (typedef not yet visible) without a forward-reference problem, and
// per §138 (reconcile direction) redeclaring those two symbols with an INCOMPATIBLE type at
// file scope risks a clash once banked. So every symbol here is declared block-scoped (function
// body) using a locally-named struct type — block-scope externs don't collide with another
// function's block-scope externs for the same symbol (§S38/D2).

 /* 16-byte record, block-scoped local name only */

void func_80182C3C(void *a0)
{

    extern Blk16_8018A8B8 D_800A5E88;

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    LBlk16 *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_801AFDC0, D_801AFDC2, D_801AFDC4);
        s0 = &D_801AFDC8;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801AFDF8, D_801AFDFA, D_801AFDFC);
        s0 = &D_801AFE00;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_801AFE30, D_801AFE32, D_801AFE34);
        s0 = &(*(GsF_LIGHT *)&D_801AFE38);
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_801AFDC0, D_801AFDC2, D_801AFDC4);
        s0 = &D_801AFDC8;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_801AFE68, D_801AFE6A, D_801AFE6C);
        s0 = &(*(GsF_LIGHT *)&D_801AFE70);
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

void func_80182E30(void *a0) {

    extern B16_80185634 D_800A5EA8;
    D_800A5EA8 = D_801AFDE8;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}


#include "common.h"


extern B16_local D_800A5EA8;

void func_80182EE0(void *a0) {
    D_800A5EA8 = D_801AFE20;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}



/* §71 sibling-first: func_80185634 (same TU, already MATCHed) is the exact template.
 * Deltas: record D_800A5EA8<-D_801CCBF8 becomes D_800A5E88<-D_801AFE38,
 *         *10/4096-5 becomes *20/4096-10, slot 2 becomes slot 0.
 * The scaled member (D_800A5E90) is record base +8, written as a DIRECT global so it
 * emits `lui $at; sw %lo(..)($at)` rather than folding onto the $s1 record base. */

void func_80182F90(void *a0) {

    extern B16_80185794 D_800A5E88;
    D_800A5E88 = D_801AFE38;
    D_800A5E90 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}


void func_80183040(void) {
}


/* §37 data asm-label alias: the TU already declares
 *   extern struct B16_80185794 D_800A5E88;
 * at file scope (that tag is defined next to func_80185794).  Re-declaring the
 * symbol with this function's own 16-byte record tag is a `conflicting types`
 * error, and the tag cannot be re-defined either.  Aliasing a private C
 * identifier onto the same linker symbol sidesteps the collision at zero blast
 * radius and emits the identical %hi/%lo(D_800A5E88) pair. */

void func_80183048(void *a0) {

    extern B16_8018584C D_800A5E88;
    s32 t;

    D_800A5E88 = D_801AFE70;
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E90 = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}

void func_801830EC(void *a0) {
    D_801B01E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80183128(void *a0) {

    extern u8 D_8018502C[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801AFED8);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801AFF40[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_801837D4);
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
        guess_StartActorSequence((s32)a0, D_8018502C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_801831FC
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80183224(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8018322C(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801B0124 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801B010C = 0;
                D_801B0110 = D_801B0088[v0];
            } else {
                D_801B0110 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801B0088[v0], 1);
                D_801B010C = 2;
            }
        } else {
            D_801B0124 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801B010C = 0;
            D_801B0110 = D_801B0004[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801B0138);
    } else {
        p = &D_801B01A4;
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

void func_80183378(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801AFF40[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801AFF40[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_8018357C() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

    void func_80183498(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((s32 (*)(s32))guess_FreeActor)(((Unkstruct_801202A0 *)arg0)->unkCC.val);
    }


#define SHARED_FN func_801834C4
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_801834D4
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_801834E4(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801AFF40[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80183524(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80183558
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_8018357C(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801AFF40[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_801835E0(void *a0) {
    D_801B0210[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018361C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801AFF0C) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801AFDB0);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801AFB90);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_801836A4(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AFBA0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AFCA8);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_80183764 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801AFDB0, else
 * D_801AFB90), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801AFDB0 / D_801AFB90)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80183764(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801AFDB0);
        } else {
            guess_StartActorSequence((s32)a0, D_801AFB90);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}

extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_801837D4");

s32 aF8018A224(param_1)
    void *param_1;
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_8017E520_4 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801B0200, sv0, &flag);
    RotTransSV(D_801B0200 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_8017E520_2 *)obj)->unk20.val, ((Unkstruct_8017E520_2 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_8017E520_2 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}

void func_801838CC(void *a0) {
    D_801B033C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183908(s32 param_1) {

    s32 v;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(
            param_1, &D_801B023C[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 0x34]) != 0) {
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) == 0) {
            v = (s32)guess_SpawnActor(0x1E3, 1, param_1);
            ((Unkstruct_801202A0 *)param_1)->unk6C = v;
            if (v == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unkCC.val =
                    ((s32 (*)(s32, void *))func_801788B8)(param_1, func_80183C04);
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_092_801838CC.unk100 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk36.u;
            guess_StartActorSequence(param_1, D_801AFB90);
        }
    }
}




#define SHARED_FN func_801839E0
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80183A08(void) {
}

    void func_80183A10(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_801B02EC);
    }

#define SHARED_FN func_80183A3C
#include "../shared/ov/cls_7d38b9d997d7.h"
#undef SHARED_FN

void func_80183A7C(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_092_801838CC.unk100 != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AFBA0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AFCA8);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}

void func_80183B3C(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 2) {
            guess_RequestSound(0x888, 0);
            guess_StartActorSequence((s32)a0, D_801AFB90);
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


#define SHARED_FN func_80183BA8
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80183BB8
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN





s32 func_80183BC8(void) {

    return !(D_801B2F2C ^ 1);
}

#define SHARED_FN func_80183BE0
#include "../shared/ov/cls_07edf16b34a0.h"
#undef SHARED_FN

extern void func_80178BF8();

/* §71 sibling: identical shape to func_8018F390 (same TU, this file, guess_g_PlayerModelPtr/RotTransSV/
 * func_80135888/func_8012BDBC/func_80178BF8/func_80172710 idiom) already MATCHED -- only the
 * per-overlay data symbol (D_801B0358 vs D_801E33F0) differs. §37 asm-label alias avoids the
 * `conflicting types` clash with the fleet's `extern void func_80183C04(void);` used elsewhere
 * in this TU as a state-handler function pointer. */

s32 aF801904E0(void *) __asm__("func_80183C04");

s32 aF801904E0(param_1)
    void *param_1;
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    MATRIX m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    obj = *(s32 *)((s32)param_1 + 0x64);
    m = guess_g_PlayerModelPtr->unk34.coord;

    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);

    RotTransSV(D_801B0358, sv0, &flag);
    RotTransSV(D_801B0358 + 8, sv1, &flag);

    if (func_80135888(*(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x20),
                       *(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x58),
                       (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    *(s16 *)(obj + 0x2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}

void func_80183D58(void *a0)
{

    s32 s2;
    s32 s1;
    u16 v0;
    s16 v1;
    s16 s0raw;

    s2 = (s32)a0;
    s1 = (s32)guess_AllocSpriteObjectHigh();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s2)->unk72;
    ((Unkstruct_801202A0 *)s2)->unk20.p = s1;
    v0 |= 0x1000;
    ((Unkstruct_801202A0 *)s2)->unk72 = v0;
    v1 = ((Unkstruct_801202A0 *)s2)->unk70.s;
    s0raw = v1;

    if ((v1 & 0x8000) != 0) {
        s32 idx;
        u8 *p;
        u16 b;

        idx = s0raw & 1;
        p = D_801B03D4 + idx * 8;
        func_8001CB6C((u8 *)s1, D_801B03E4[idx], *(s16 *)(p + 0), *(s16 *)(p + 2));
        b = *(u16 *)(p + 4);
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = b;
    } else {
        func_8001CF00(s1);
        ((Unkstruct_800B5BD8 *)s1)->head.unk20.s = (s32)D_801B2ED8;
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk28.s = 0x300;
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk2A.u = 0x110;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = 0x78;
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0x800;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0x800;

        if ((CAST_SIGN(u16, s2, 0x70) & 3) == 0) {
            guess_BuildCircle12Points(D_801B2ED8, 0x80);
        }

        {
            u16 flags = CAST_SIGN(u16, s2, 0x70);
            if ((flags & 1) != 0) {
                *(u16 *)(D_801B036C + (flags & 3) * 12) = 0x10;
                CAST_WIDTH(u16, s1, 0x14) = 0x400;
                goto shared_tail;
            }
            *(u16 *)(D_801B036C + (flags & 3) * 12) = 0x20;
        }

        CAST_WIDTH(u32, s1, 4) |= 0x40000000;

        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            guess_RequestSound(0x701, 0);
        }
        if ((CAST_SIGN(u16, s2, 0x70) & 0x2000) != 0) {
            s32 ret = guess_GetGameVarByte(((Unkstruct_801202A0 *)s2)->unkFC.s);
            if ((ret & 0xFF) == 0) {
                CAST_SIGN(u16, s2, 0x70) |= 0x4000;
            } else {
                CAST_SIGN(u16, s2, 0x70) &= 0xDFFF;
            }
        }
        guess_SpawnActor(0x1E1, (s16)(CAST_SIGN(u16, s2, 0x70) | 1), s2);

    shared_tail:
        *(u16 *)(D_801B036E + ((CAST_SIGN(u16, s2, 0x70)) & 3) * 12) = 0x20;
        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0;
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0;
        }
    }

    func_8012AD50((void *)s2);
}


void func_80183FB0(void *a0)
{
    s32 *ptr;

    ptr = &D_801B03F0;
    *ptr = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u | (CAST_SIGN(s16, (s32)a0, 0xE) << 16);
    func_80178B18((s32)a0, (s32)(ptr - 1));
    func_8012AD44((s32 *)a0, 2);
}

void func_80184004(void *a0) {
    D_801B0404[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184040(void *a0)
{

    s32 s0;
    s32 s1;
    u8 *s2;
    u16 v0;
    u32 idx;

    s0 = (s32)a0;
    idx = ((Unkstruct_801202A0 *)s0)->unk70.u;
    s1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
    idx &= 3;
    s2 = D_801B0368 + idx * 12;

    func_80184370((void *)s1, (void *)s2);

    v0 = ((Unkstruct_801202A0 *)s0)->unk70.u;
    if (v0 & 1) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u -= 4;
        v0 = ((Unkstruct_801813B4_2 *)s2)->unk4.u + 1;
        ((Unkstruct_801813B4_2 *)s2)->unk4.u = v0;
        if ((s16)v0 >= 0x30) {
            ((Unkstruct_801813B4_2 *)s2)->unk4.u = 0x10;
        }
    } else {
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u += 4;
        v0 = ((Unkstruct_801813B4_2 *)s2)->unk4.u - 1;
        ((Unkstruct_801813B4_2 *)s2)->unk4.u = v0;
        if ((s16)v0 < 0x11) {
            ((Unkstruct_801813B4_2 *)s2)->unk4.u = 0x30;
        }
    }
}

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

#define SHARED_FN func_8018412C
#include "../shared/ov/cls_ae15a405313d.h"
#undef SHARED_FN


#define SHARED_FN func_801841EC
#include "../shared/ov/cls_e12eb6ef6a85.h"
#undef SHARED_FN

void func_8018423C(void *a0)
{
    s32 s1;
    s16 flags;
    s16 v0;

    flags = ((Unkstruct_801202A0 *)a0)->unk70.s;
    s1 = ((Unkstruct_801202A0 *)a0)->unk20.p;

    if ((flags & 0x8000) != 0) {
        return;
    }

    if ((flags & 0x2000) != 0) {
        if ((flags & 0x1000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk70.s = flags & 0xDFFF;
        guess_RequestSound(0x701, 0);
    }

    v0 = CAST_SIGN(s16, s1, 0x18);
    if (v0 < 0x800) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0 + 0x40;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x40;
    } else if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) == 0) {
        if (func_8018412C(a0, 0x30) != 0) {
            func_80183FB0(a0);
            guess_SetGameFlag(0xAE, 0);
            guess_SetGameFlag(0xAF, 0);
            guess_SetGameFlag(0xB0, 0);
        }
    }

    func_80184040(a0);
}

void func_80184324(s32 param) {
    s32 local;

    if (((s32 (*)(s32))func_80178970)(param) != 0) {
        ((void (*)(s32))func_80178D18)(param);
        local = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
        func_800D1724(local);
    }
    ((void (*)(s32))func_80184040)(param);
}


/* func_80184370 — ov_SC03_092 (263 ins, jr-function).
 * Family twin of the BANKED exemplar func_80182FD4 (ov_SC02_028,
 * src/ov_SC02_028/ov_SC02_028_jr_8017D898.c:4184) — same h_seq template
 * (family_hseq.json, diff_class PURE, 7 addr instances), body reused verbatim
 * with only the tail-call target (func_8018478C here vs func_801833F0 there,
 * the per-overlay sibling in the same wave) and local type-tag suffixes
 * renamed. See docs/matching-cookbook.md S34/S35/S36 (magic-grep / sibling
 * reuse) — this is the STEP 0 win: the whole body is a byte-proven template.
 *
 * 12-point (6-segment) ribbon/trail projector.
 *   a0 = entity, a1 = ctx.  Projects the entity origin (RTPS) into buf[0], then
 *   the 12 offset points at (*(a0+0x20))->pt[0..11] into buf[1..12].
 *
 *   Gate 1: RTPS flag & ~0x1000 must be clear.
 *   Gate 2: z = otz + 1, biased by the 12-bit field of the u16 @0x2C according
 *           to its top two bits (0xC000 = subtract & clamp at 0, else add), and
 *           the whole draw is dropped unless z < 0x1000.
 *   Bit 0x8000 of the s16 @0x1E picks the "per-segment OT" variant: the six EVEN
 *   points go through RTPT three-at-a-time (screen xy only) and the six ODD ones
 *   go through RTPS one at a time, each also depositing its own otz+1 into
 *   buf[13..18]; func_8018478C then gets the OT *base*.  Otherwise all 12 points
 *   go through RTPT three-at-a-time and func_8018478C gets the single slot &ot[z].
 *
 *   buf is ONE flat 19-word packet (76 bytes; gcc rounds the BLKmode stack slot
 *   up to 80) — the OT indices are written as buf[13 + (i >> 1)].
 */








void func_80184370(void *a0, void *a1)
{

    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    Vec8_80184370 base;
    Vec8_80184370 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Src_80184370 *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = *(Src_80184370 **)((s32)a0 + 0x20);
    if (s == 0) {
        return;
    }

    if (((Unkstruct_80184370 *)a0)->unk34.s != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_80184370 *)a0)->head.unk2E.u;
    base.unk0.v1.unk2 = ((Unkstruct_80184370 *)a0)->unk30.u;
    base.unk0.v1.unk4 = ((Unkstruct_80184370 *)a0)->unk32.u;

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_80184370 *)a0)->head.unk2C.u;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (((Unkstruct_80184370 *)a0)->head.unk18.w.unk1E.s & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_8018478C(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_8018478C(a0, a1, &buf[0], ot + z);
    }
}


#include "common.h"




#define ADDPRIM_8018478C(o, p)                                                \
    (((PTag_8018478C *)(p))->b.addr = ((PTag_8018478C *)(o))->b.addr,            \
     ((PTag_8018478C *)(o))->b.addr = (u32)(p))

/* lhu / sll 16 / sra 19 : signed 13-bit field held at bit 3 of a u16 */
#define SR3_8018478C(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_8018478C(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = CAST_SIGN(u16, (s32)ent, 0x1E) & 0x8000;
    flags = ((Unkstruct_80184370 *)ent)->head.unk4.u;
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = ((Unkstruct_80184370 *)ent)->head.unk28.w.unk28.u + (((Unkstruct_8018478C_2 *)spr)->unk4.s >> shift);
    y = ((Unkstruct_80184370 *)ent)->head.unk28.w.unk2A.u + ((Unkstruct_8018478C_2 *)spr)->unk6;
    vtx = CAST_SIGN(s32, (s32)ent, 0x20);
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_80184370 *)ent)->head.unk24.b.unk27.u;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (CAST_SIGN(u16, (s32)spr, 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + ((Unkstruct_8018478C_2 *)spr)->unk2 - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + ((Unkstruct_8018478C_2 *)spr)->unk3 - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_8018478C(vtx + k + 0x10) + uu;
        poly->v0 = SR3_8018478C(vtx + k + 0x12) + vv;
        poly->u1 = SR3_8018478C(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_8018478C(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv. */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_8018478C(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_8018478C(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        poly->r0 = ((Unkstruct_80184370 *)ent)->head.unk24.b.unk24.u;
        poly->g0 = ((Unkstruct_80184370 *)ent)->head.unk24.b.unk25.u;
        poly->b0 = ((Unkstruct_80184370 *)ent)->head.unk24.b.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((SVECTOR *)q)->vx;
        poly->y2 = ((SVECTOR *)q)->vy;
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_8018478C(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_8018478C(ot, poly);
        }
    }
    poly[-1].x3 = ((SVECTOR *)q)->vz;
    poly[-1].y3 = ((SVECTOR *)q)->pad;
    poly[-1].u3 = su + SR3_8018478C(vtx + 0x10);
    poly[-1].v3 = sv + SR3_8018478C(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_8018478C(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_8018478C(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority
             * inside the only admissible window.  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        }
    }
}


void func_80184CAC(void) {
}





