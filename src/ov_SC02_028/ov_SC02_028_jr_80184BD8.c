#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

#include "common.h"

void func_80184BD8(s32 a0) {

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
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A751C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801A751E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A7520[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A7280);
        guess_StartActorSequence(a0, (s32)D_801A7340);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A73C8);
        guess_StartActorSequence(a0, (s32)D_801A7488);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801A756C;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_028_801855C8.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801A7590;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801A7244;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A7280);
        guess_StartActorSequence(a0, (s32)D_801A7340);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A73C8);
        guess_StartActorSequence(a0, (s32)D_801A7488);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A757C);
        guess_StartActorSequence(a0, (s32)D_801A7588);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A7280);
        guess_StartActorSequence(a0, (s32)D_801A7340);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801855C8.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk70.s;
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

#define SHARED_FN func_80185084
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_80185218(void *a0)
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801855C8.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801855C8.unk100 = 0x18;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801855C8.unk100;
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
        if (*(s32 *)(*(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x4) < 0) {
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

    m = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_801855C8(void *a0) {

    s32 t;
    u16 *q;

    D_801A75A0[CAST_SIGN(u16, (s32)a0, 0x2)]();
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

void func_801856B4(void *a0) {
    D_801A764C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801856F0(void *a0) {
    D_801A7700[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018572C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xc800;
    }

void func_80185744(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018B770[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801A7180) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A7160;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_8018B770);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_801857E8(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_80185804(void *a0) {

    extern u8 D_8018B770[];
    if (guess_InitActorModel((s32)a0, (s32)D_801A7244) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A7160;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_8018B770);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_80185888
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_801858C4(void *a0)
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

void func_801858F4(s32 a0) {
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

void func_80185978(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A7510);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_80185A3C(void *a0) {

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
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A751C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801A751E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A7520[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_80185B1C
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_80185B8C(s32 a0) {

    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B70C(sp10, (s16 *)(a0 + 0x88)), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A7510);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_80185C68(void) {
}


/* func_80185C70 — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_80185C70
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_80185D28(s32 a0) {

    extern u8 D_8018B770[];
    if (guess_InitActorModel(a0, (s32)D_801A75D8) != 0) {
        guess_StartActorSequence(a0, (s32)D_8018B770);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A760C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801A760E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A7610[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801A7612[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_80185DEC(s32 a0) {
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

void func_80185E40(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801A7612[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_80185EBC(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A7658);
        guess_StartActorSequence(param_1, (s32)D_801A76B8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        if ((u32)(CAST_SIGN(u16, param_1, 0x70) - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.s = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}

void func_80185FA0(s32 a0) {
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

void func_8018606C(s32 a0) {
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

void func_80186144(a0)
void *a0;
{
    D_801A96F0[((Unkstruct_801202A0 *)a0)->unk2.u]();

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk70.u & 1) != 0) {
            if (((Unkstruct_801202A0 *)a0)->unkAA != 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 = 1;
            }
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 != 0 && ((Unkstruct_801202A0 *)a0)->unkAA == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 = 0;
                ((Unkstruct_80186144_2 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
                ((Unkstruct_80186144_2 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.s =
                    ((Unkstruct_80186144_2 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.s =
                    ((Unkstruct_80186144_2 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1C.s = 0x1666;
            }
        }
    }
}

void func_80186210(void *a0) {

    if (guess_InitActorModel((s32)a0, (s32)(D_801A9590 + ((CAST_SIGN(u16, (s32)a0, 0x70)) & 1) * 0x34)) != 0) {
        s32 sub;
        s32 v;

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A9680;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x20EF;

        ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0x40000;
        }

        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x3C;
        }

        if ((CAST_SIGN(u16, (s32)a0, 0x70)) & 1) {
            sub = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)sub)->head.unk2C.u |= 0x10;

            sub = ((Unkstruct_801202A0 *)a0)->unk20.p;
            v = 0x1666;
            CAST_WIDTH(s16, sub, 0x1C) = v;
            ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = v;
            ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        } else {
            v = 0x1000;
        }
        do { ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk100.s = v; } while (0);

        guess_SpawnActorNoArg(0x153, (s32)a0);
        func_801876C4(a0, 1);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

    void func_80186318(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        guess_StartActorSequence((int)arg0, (int)&D_801AE158);
    }

#define SHARED_FN func_80186344
#include "../shared/ov/cls_3fc5c998a0a2.h"
#undef SHARED_FN


#define SHARED_FN func_801863B4
#include "../shared/ov/cls_6a3e9602a562.h"
#undef SHARED_FN

void func_801863C0(s32 a0) {
    s16 sp10[4];
    s16 sp18[4];
    s32 ang1;
    s32 ang2;
    s32 negbase;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_8017E130.unkE0 & 1) == 0) {
        if (func_8012BD3C(a0, 0x400, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else {
            guess_StartActorSequence(a0, (s32)D_801AE220);
            if (func_8012E778(a0, 0x8C00B4) == 1) {
                guess_RequestSound(0x64A, 0);
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x19) {
        s32 i;
        guess_RotTransSVWithObjMatrix(a0, (s32)&D_801A970C, (s32)sp10);
        guess_RotTransSVWithObjMatrix(a0, (s32)&D_801A970C + 8, (s32)sp18);
        i = 0;
        {
            s32 fieldval;
            fieldval = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            ang1 = fieldval + 0x400;
            negbase = -0x80000;
            ang2 = fieldval - 0x400;
        }
        for (; i < 6; i++) {
            func_80187780(sp10, (s16)ang1, negbase - (rand() % 4) * 0x10000, 0);
            func_80187780(sp18, (s16)ang2, negbase - (rand() % 4) * 0x10000, 0);
        }
        {
            s32 halfbase;
            s32 ptr;
            i = 0;
            halfbase = 0x80000;
            ptr = (s32)D_801A971C;
            while (i < 4) {
                guess_RotTransSVWithObjMatrix(a0, ptr, (s32)sp10);
                func_80187780(sp10, 0, (rand() % 4) * 0x10000 + halfbase, 1);
                i++;
                ptr += 8;
            }
        }
    }
}

#define SHARED_FN func_801865A4
#include "../shared/ov/cls_7ea3b5cd62b6.h"
#undef SHARED_FN


void func_80186668(s32 a0)
{
    s32 sp18;
    s32 ret;

    sp18 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ret = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s << 9) >> 4);
    ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk18.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1A.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1C.s = ret * 2;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk100.s <= ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk18.s) {
        ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk18.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1A.s = ((Unkstruct_8001C9D0 *)sp18)->head.unk18.w.unk1C.s = ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk100.s;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk78 + 2);
        ((Unkstruct_801202A0 *)a0)->unk76.u = *(u16 *)((Unkstruct_801202A0 *)a0)->unk78;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_8017E130.unkE0 &= ~1;
        if (!(((Unkstruct_801202A0 *)a0)->unk70.u & 1)) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= ~0x10;
        }
    }
    --((Unkstruct_801202A0 *)a0)->unk1C.s;
}



/* func_80186740 -- ov_SC02_027, subseg ov_SC02_027_jr_8017D898 (106 ins).
 * Mass-lane fresh crack. Nearest exemplar ov_SC02_026:func_8017E72C is still
 * unmatched (INCLUDE_ASM), so no cousin body to adapt -- built straight from
 * the target .s.
 *
 * Symbol provenance:
 *   func_8012E9C0     NOT declared anywhere in this TU (only inside the
 *                     engine_core.h DEFINE_func_8012E9C0 macro, unexpanded
 *                     here) -> declared fresh, `void (int)`, no conflict.
 *   func_8002A520     NOT declared in this TU; matches the sibling-TU form
 *                     seen in ov_SC03_006/099 etc's jr_8012ACE0.c: `void (void*)`.
 *   func_8002A790     same as above, `void (void*)`.
 *   guess_g_PlayerPosX        TU col-0 decl (this file:1789), adopted verbatim      `extern u16`
 *   guess_g_PlayerPosY        TU local-scope decl (this file:4233/6455/6538),
 *                     adopted verbatim                                     `extern u16`
 *   guess_g_PlayerPosZ        TU col-0 decl (this file:1790), adopted verbatim     `extern u16`
 *   VectorNormalSS    TU col-0 decl (this file:1846), adopted verbatim     `s32 (void*,void*)`
 *   func_80131E00     TU local-scope decl (this file:6734/6813/6981),
 *                     adopted verbatim                                     `void (void*, s32)`
 *   guess_StartActorSequence     TU col-0/local decl (this file:4380 et al), adopted
 *                     verbatim                                             `void (s32, s32)`
 *   D_801AE3A8        not declared anywhere in-tree yet; passed as a bare
 *                     lui/addiu address (no load) -> declared as u8[] here.
 *
 * Residual-class note: field 0x76 is read (u16, for the decrement), stored,
 * then read AGAIN (s16, for the <=0 test). A plain second dereference of the
 * same `(u8*)a0+0x76` expression lets gcc-2.7.2's cse.c reuse the just-stored
 * HImode value and synthesize the sign test via `sll $r,16` instead of a
 * genuine `lh` -- confirmed by isolated probes (adds 1 spurious instruction,
 * every time another independent load/store shares the block, regardless of
 * source statement order or an intervening asm memory-clobber). Fix: (1) an
 * `__asm__ __volatile__("" ::: "memory")` between the store and the reload
 * to pin ordering, AND (2) drop the named `cnt`/`flags` locals in favor of
 * inlining both the 0x5C read-modify-write and the 0x76 compare directly at
 * their use sites -- naming the intermediate values reintroduces the same
 * cse fold even behind the barrier. Both edits were required together.
 */

extern void func_80131E00(void *a0, s32 a1);

void func_80186740(void *a0) {

    u16 sv[4];
    s32 speed;

    func_8012E9C0((s32)a0);

    if (CAST_WIDTH(u16, (u8 *)a0, 0x5E) != 0x1D) {
        if (((Unkstruct_801202A0 *)a0)->extF.kSC02_026_8017E130.unkC8) {
            func_8002A520(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->extF.kSC02_026_8017E130.unkC9) {
            func_8002A790(a0);
        }
    }

    {
        s32 base = (s32)((Unkstruct_801202A0 *)a0)->unk78;
        speed = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s * *(s16 *)(base + 0x30)) >> 12;
    }
    if (speed <= 0) {
        speed = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk76.s = CAST_SIGN(u16, (u8 *)a0, 0x76) - speed;

    {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFFFE;
        if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            func_80131E00(a0, 0xE);
        } else {
            if (speed > 0x10) {
                speed = 0x10;
            }

            sv[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - guess_g_PlayerPosX;
            sv[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY;
            sv[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - guess_g_PlayerPosZ;
            VectorNormalSS(sv, (u8 *)a0 + 0x102);

            speed += 8;
            {
                s32 p0 = speed * ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102;
                s32 p1 = speed * ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk104;
                s32 p2 = speed * ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk106;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk102 = p0 >> 12;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk104 = p1 >> 12;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017E130.unk106 = p2 >> 12;
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
    guess_StartActorSequence((s32)a0, (s32)D_801AE3A8);
}

void func_801868E8(s32 self) {
    s32 var;

    var = -(rsin((((Unkstruct_801202A0 *)self)->unk1C.s << 10) & 0xC00) >> 12);
    ((Unkstruct_801202A0 *)self)->unk4.i.hi.u += CAST_SIGN(u16, self, 0x102) * var;
    ((Unkstruct_801202A0 *)self)->unk8.i.hi.u += CAST_SIGN(u16, self, 0x104) * var;
    ((Unkstruct_801202A0 *)self)->unkC.i.hi.u += CAST_SIGN(u16, self, 0x106) * var;
    if (guess_TickWaitTimer(self) != 0) {
        ((Unkstruct_801202A0 *)self)->unkC1.s = 0;
        CAST_WIDTH(u16, self, 0x5E) = 0;
        func_80186D20(self);
    }
}

void func_80186994(s32 param_1)
{
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x78;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = v0 & 0xFFFE;
    func_80143CD4(param_1);
    guess_RequestSound(0x47B, 0);
    guess_RequestSound(0x478, 0);
    func_800CB0E8(param_1);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)&D_801A95F8;
}

void func_801869FC(s32 self) {
    s32 p;
    s32 q;
    s32 e;

    p = ((Unkstruct_801202A0 *)self)->unkCC.val;
    q = ((Unkstruct_801202A0 *)self)->unk20.p;
    *(u16 *)(q + 0x10) = *(u16 *)(p + 0);
    *(u16 *)(q + 0x14) = *(u16 *)(p + 4);
    p += 8;
    if (*(s16 *)(p + 6) == 0x7FFF) {
        ((Unkstruct_801202A0 *)self)->unkCC.val = (s32)&D_801A95F8;
    } else {
        ((Unkstruct_801202A0 *)self)->unkCC.val = p;
    }
    if (guess_TickWaitTimer(self) != 0) {
        ((Unkstruct_801202A0 *)self)->unkC1.s = 0;
        CAST_WIDTH(u16, self, 0x5E) = 0;
        e = ((Unkstruct_801202A0 *)self)->unk20.p;
        *(u16 *)(e + 0x14) = 0;
        *(u16 *)(e + 0x10) = 0;
        func_80186D20(self);
    }
}


#define SHARED_FN func_80186A8C
#include "../shared/ov/cls_071c59d7ec5e.h"
#undef SHARED_FN


extern s16 D_80126CE0;

void func_80186A9C(s32 arg0_)
{
    s32 arg0;
    s32 a;      /* the level, the ramp target, then the old D_801D337C ($a1 throughout) */
    s32 cur;    /* D_801D3378, then the entity's +0x20 object ($a0 throughout) */
    s32 diff;   /* the gap to the target, then |v| ($v0 throughout) */
    u16 flags;
    s32 v;
    s32 spd;
    s32 e1;
    s32 boost;
    s32 tail;

    arg0 = arg0_;
    CAST_ALIAS(s16, arg0, 0x5C) = 0;
    boost = (((Unkstruct_801202A0 *)arg0)->unk70.u & 1) * 819;
    tail = boost * 2;
    a = D_80126CE0;
    if (a == 0) {
        D_801D3378 = (s16)(boost * 2) + 0x1000;
        D_801D337C = (s16)(boost * 2) + 0x1000;
    }
    spd = (s16)(boost * 2) + 0x1000;
    a = (spd * (0x90 - a)) / 0x90;

    cur = D_801D3378;
    diff = cur - a;
    if (diff > 0) {
        D_801D3378 -= diff >> 2;
    } else if (diff < 0) {
        D_801D3378 += (-diff) / 4;
    }

    a = D_801D337C;
    e1 = CAST_ALIAS(s32, arg0, 0x20);
    v = D_801D3378 - a + spd;
    D_801D337C = spd;
    flags = ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u;
    D_801D3378 = v;
    ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u = flags | 0x10;

    cur = CAST_ALIAS(s32, arg0, 0x20);
    diff = abs(v);
    ((Unkstruct_8001C9D0 *)cur)->head.unk18.w.unk1C.s = diff;
    ((Unkstruct_8001C9D0 *)cur)->head.unk18.w.unk18.s = diff;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.s = tail + 0x1000;
}

#define SHARED_FN func_80186BCC
#include "../shared/ov/cls_dd3a6321ea5f.h"
#undef SHARED_FN

void func_80186C2C(void *a0) {
    s32 *ent = CAST_SIGN(s32 *, (s32)a0, 0x20);
    ent[1] ^= 0x80000000;
    if (guess_TickWaitTimer((s32)a0)) {
        func_8002AC00(0xF);
        func_80130D48((s32)a0);
        func_80186C8C(a0);
    }
}

/* $v0 at exit: result of func_8012C098 or lhu $v0, 0x88($s0) at ov_SC02_028:0x80186CF0; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x34, ov_SC02_028 objdump */
s32 func_80186C8C(s32 arg0)
{
    s32 temp;

    func_8002A04C(arg0);
    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0xC000) != 0) {
        func_8012C098((void *)arg0);
    } else {
        temp = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x78;
        CAST_WIDTH(s16, arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(s32, temp, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)arg0)->unkAA = 0;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    }
}


void func_80186D20(s32 arg0) {
    s32 a3;
    u16 a1;
    u16 b;
    u16 c;
    u16 d;
    u16 flags;
    s32 e;

    a3 = arg0;
    ((Unkstruct_801202A0 *)a3)->unk2.u = 1;
    d = *(u16 *)((s32)((Unkstruct_801202A0 *)a3)->unk78 + 2);
    a1 = ((Unkstruct_801202A0 *)a3)->unk88.u;
    b = ((Unkstruct_801202A0 *)a3)->unk8A.u;
    c = ((Unkstruct_801202A0 *)a3)->unk8C.u;
    flags = ((Unkstruct_801202A0 *)a3)->unk70.u;
    ((Unkstruct_801202A0 *)a3)->unk4.i.hi.u = a1;
    ((Unkstruct_801202A0 *)a3)->unk8.i.hi.u = b;
    ((Unkstruct_801202A0 *)a3)->unkC.i.hi.u = c;
    ((Unkstruct_801202A0 *)a3)->unk5C.h.unk5C.u = d;
    if (flags & 1) {
        e = ((Unkstruct_801202A0 *)a3)->unk20.val;
        ((Unkstruct_8001C9D0 *)e)->head.unk2C.u |= 0x10;
        e = ((Unkstruct_801202A0 *)a3)->unk20.val;
        ((Unkstruct_8001C9D0 *)e)->head.unk18.w.unk1C.u = 0x1666;
        ((Unkstruct_8001C9D0 *)e)->head.unk18.w.unk1A.u = 0x1666;
        ((Unkstruct_8001C9D0 *)e)->head.unk18.w.unk18.u = 0x1666;
        ((Unkstruct_801202A0 *)a3)->extD.kSC02_026_8017E130.unk100.u = 0x1666;
    }
}

void func_80186D94(void *a0) {
    D_801A973C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80186DD0(s32 param_1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801ACF50);
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;
    *(Blk8 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x18) =
        *(Blk8 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x18);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x2C);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}

#define SHARED_FN func_80186E88
#include "../shared/ov/cls_0c228ee6d65e.h"
#undef SHARED_FN

void func_80186EC4(void *a0) {
    D_801A9A58[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80186F00(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801A9754) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (!(v0 & 1)) {
        guess_HideObjectModel((u8 *)a0);
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0xFC);
    *(unsigned short *)((s32)a0 + 0x2) = 1;
    *(unsigned short *)((s32)a0 + 0x104) = v1;
}

void func_80186F78(s32 a0) {

    s32 s0;
    s32 t0;
    u16 v0;
    u16 v1;

    s0 = a0;
    if (func_80187414(a0) != 1) {
        t0 = ((Unkstruct_801202A0 *)s0)->unk64;
        if (((Unkstruct_801202A0 *)t0)->unk2.u == 4 &&
            ((Unkstruct_801202A0 *)t0)->unk90 == (s32)&D_801AE220 &&
            ((Unkstruct_801202A0 *)t0)->unk94.s == 0 &&
            ((Unkstruct_801202A0 *)t0)->unkC1.u == 0 &&
            (((Unkstruct_801202A0 *)t0)->unk5C.h.unk5C.u & 1) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        }

        ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u = ((RenderHead *)*(s32 *)(t0 + 0x20))->unk10.w.unk12.u;
        *(Blk8_80186F78 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x18) = *(Blk8_80186F78 *)(((Unkstruct_801202A0 *)t0)->unk20.val + 0x18);
        ((RenderHead *)*(s32 *)(s0 + 0x20))->unk2C = ((RenderHead *)*(s32 *)(t0 + 0x20))->unk2C;

        v0 = (((Unkstruct_801202A0 *)t0)->unk5C.h.unk5C.u & 0xF7FF) | 0x4000;
        v1 = ((Unkstruct_801202A0 *)s0)->unk70.u & 1;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0;
        if (v1 != 0) {
            ((RenderHead *)*(s32 *)(s0 + 0x20))->unk4 = ((RenderHead *)*(s32 *)(t0 + 0x20))->unk4;
        }
    }
}

    void func_80187094(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = &D_801A9788;
    }


void func_801870AC(s32 a0) {
    Unkstruct_8013B83C sv;
    s32 obj;
    s32 p;

    obj = ((Unkstruct_801202A0 *)a0)->unk64;
    p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    guess_RotTransSVWithMatrix(*(s32 *)(obj + 0x20) + 0x34, p, (s32)&sv);
    CAST_ALIAS(u16, a0, 6) = *(u16 *)&sv.unk0;
    CAST_ALIAS(u16, a0, 0xA) = *(u16 *)&sv.unk2;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)&sv.unk4;
    p += 8;
    if (*(s16 *)(p + 6) == 0x7FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk70.u |= 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = p;
    }
}

void func_80187140(s32 a0) {
    s32 a1 = (s32)((Unkstruct_801202A0 *)a0)->unk64;
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = &D_801A9910;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk100 = 0;
    if (v1 == *(s16 *)(a1 + 0x36)) {
        *(s32 *)(a1 + 0xE0) |= 1;
    }
}



/* func_80187190 -- ov_SC02_026, subseg ov_SC02_026_jr_8017C180 (133 ins). */

void func_80187190(s32 a0) {
  /* alignment 1 -> lwl/lwr + swl/swr block move (S160a) */
    Blk8_80187190 sv;
    s32 obj;
    s32 p;

    if (func_80187414(a0) == 1) {
        return;
    }
    obj = ((Unkstruct_801202A0 *)a0)->unk64;
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        s32 t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == 0x1D) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk100 = 1;
        }
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = *(u16 *)(p + 6);
        guess_RotTransSVWithMatrix(*(s32 *)(obj + 0x20) + 0x34, p, (s32)&sv);
        CAST_ALIAS(u16, a0, 6) = *(u16 *)&sv.vx;
        CAST_ALIAS(u16, a0, 0xA) = *(u16 *)&sv.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)&sv.vz;
        p += 8;
        if (*(s16 *)(p + 6) == 0x7FFF) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
            func_8018754C(a0, 0xFFF00000);
        } else {
            ((Unkstruct_801202A0 *)a0)->unkCC.val = p;
        }
    } else {
        s32 r;
        s32 c;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0x80;
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 < 0x20) {
            s32 q = ((Unkstruct_801202A0 *)a0)->unk20.p;
            u16 w;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk102 + 1;
            w = *(u16 *)(q + 0x1C) + 0x100;
            *(u16 *)(q + 0x1C) = w;
            *(u16 *)(q + 0x1A) = w;
            *(u16 *)(q + 0x18) = w;
        }
        sv = D_801A9A70;
        sv.vy =
            (sv.vy * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) >> 12;
        r = ((s32 (*)(s32, s32))func_8012CC1C)(a0, (s32)&sv);
        if ((r & 0x2000) == 0) {
            c = guess_TickWaitTimer(a0);
        } else {
            c = r & 0x8000;
        }
        if (c != 0) {
            *(s32 *)(obj + 0xE0) = *(s32 *)(obj + 0xE0) & ~1;
            func_80187490(a0);
            return;
        }
    }
    func_801873A4(a0);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017EEB0.unk100 != 0) {
        func_801875F0(a0);
    }
}

#define SHARED_FN func_801873A4
#include "../shared/ov/cls_b9f76fb1fade.h"
#undef SHARED_FN

s32 func_80187414(void *a0) {
    u8 *a0_byte = (u8 *)a0;
    s32 *v0 = *(s32 **)(a0_byte + 0x64);
    s16 v1 = ((Unkstruct_801202A0 *)v0)->unk36.s;
    s16 v2 = ((Unkstruct_801202A0 *)a0_byte)->unkFC.s;

    if (v1 == v2) {
        return 0;
    }
    KR_AS(void, func_80187454)();
    return 1;
}


extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

/* §37/§124 def-side asm-label alias: the TU declares `extern void func_80187454(void);`
 * (L4194) for the no-argument caller at L4205, while the byte-true definition takes a
 * pointer in $a0 (sw $s0 / addu $s0,$a0,$zero prologue). Neither side can move, so the
 * definition gets a private C identifier and binds the emitted symbol with a GNU asm
 * label. Same class as banked func_8017EF54 (ov_SC06_008_jr_8017C294.c:4152). */

#define SHARED_FN func_80187454
#include "../shared/ov/cls_5d9ddb3cd2c5.h"
#undef SHARED_FN


extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_80187490(s32 a0) {
    s32 *s1;
    s32 *s0;
    s16 *v1;

    s1 = (s32 *)a0;
    s0 = *(s32 **)((u8 *)s1 + 0x64);
    func_8002D59C(4, 0x64E, ((Unkstruct_801202A0 *)s1)->extD.kSC02_026_8017EEB0.unk104);
    ((Unkstruct_801202A0 *)s1)->unk4.val = ((Unkstruct_801202A0 *)s0)->unk4.val;
    ((Unkstruct_801202A0 *)s1)->unk8.val = ((Unkstruct_801202A0 *)s0)->unk8.val - 0x260000;
    ((Unkstruct_801202A0 *)s1)->unkC.val = ((Unkstruct_801202A0 *)s0)->unkC.val;
    ((Unkstruct_801202A0 *)s1)->unk70.u = 1;
    v1 = *(s16 **)((u8 *)s1 + 0x20);
    if (((Unkstruct_801202A0 *)s0)->unk70.u & 1) {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk14.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1C.u = 1;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 1;
    } else {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk14.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u & 0xFFEF;
    }
    ((Unkstruct_801202A0 *)s1)->unk2.u = 1;
}




#define SHARED_FN func_8018754C
#include "../shared/ov/cls_fa8d6353b187.h"
#undef SHARED_FN

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

#define SHARED_FN func_801875F0
#include "../shared/ov/cls_f3ae3c3e3269.h"
#undef SHARED_FN

void func_801876C4(void *a0, s32 a1) {
    s32 sp10[5];
    s32 obj;
    register s32 w __asm__("$7");  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
    s32 x, y, z;
    register s32 t __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority

    obj = (s32)a0;
    x = D_801A9A78[a1 * 5];
    y = D_801A9A7C[a1 * 5];
    z = D_801A9A80[a1 * 5];
    w = D_801A9A84[a1 * 5];
    sp10[0] = x;
    sp10[1] = y;
    sp10[2] = z;
    sp10[3] = w;
    do {  // !FAKE: do-while
        t = D_801A9A88[a1 * 5];
        sp10[4] = t;
    } while (0);
    ((u16 *)sp10)[0] = ((u16 *)sp10)[0] + ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    ((u16 *)sp10)[1] = ((u16 *)sp10)[1] + CAST_ALIAS(u16, obj, 0xA);
    ((u16 *)sp10)[2] = ((u16 *)sp10)[2] + ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    func_8012C51C(sp10, obj);
}



/* func_80187780 (ov_SC02_026, 154 ins) — spawns a type-0x3B object at *a0,
 * seeds its sub-record (0x20 handler table / 0x27 / 0x28 / 0x2A), picks a
 * random +-(rand%200) speed around 0x400, then either (a3 == 0) builds a
 * random launch vector and runs it through RotMatrixZYX/ApplyMatrixLV, or
 * (a3 != 0) copies the caller's position into the object and arms it.
 * MATCH (154/154 ins), match_one standalone.
 *
 * STEP-0 SIBLING (§160g): func_80181F88 in src/ov_SC03_098/..._jr_8017D898.c
 * (L5153) is the same routine for object type 0x41 — identical callee set
 * {func_801290DC, rand, RotMatrixZYX, ApplyMatrixLV}, identical sub-record
 * offsets, identical `sign * (h % 128) - 0x300` / `p1 + sign * (h % 0x300)`
 * launch vector and identical srcvec[2]/trailing[1]/trailing[0]/trailing[2]
 * statement order. That draft's local/frame shape was reused verbatim:
 * s16 srcvec[4] @sp+0x10, the 32-byte block @sp+0x18, s32 trailing[4]
 * @sp+0x38 -> frame 0x68 with 8 saved registers at 0x48..0x64.
 *
 * DELTA vs the sibling, and the two levers this function needed:
 *
 *  1. §48 STRUCT ASSIGN. This variant seeds the RotMatrixZYX output block
 *     from D_800AE620 first (`m = D_800AE620;`). The 32-byte, 4-aligned
 *     struct routes move_by_pieces to the plain lw/lw/lw + sw/sw/sw grouping
 *     (3,3,2) the target emits — not lwl/lwr, and not a memcpy call. It is
 *     written immediately before the RotMatrixZYX call, which is where the
 *     block lands in the target's schedule.
 *
 *  2. BRANCH POLARITY on the +-speed pick (§3-T4/T7, and the same law the TU
 *     records at L4765 for func_801818xx). The target is
 *         bnez $v0,L / negu $v0,$s0 (DELAY SLOT) / addiu $v0,$v0,0x400
 *         / j / L: addiu $v0,$s0,0x400
 *     i.e. the delay-slot insn is the head of the FALL-THROUGH arm, moved
 *     (not copied) by fill_slots_from_thread. That requires the THEN arm to
 *     be the NEGATED one: `if ((rand() & 1) == 0) spd = -base + 0x400; else
 *     spd = base + 0x400;`. The natural spelling `if (rand() & 1) spd = base
 *     + 0x400;` inverts the branch. `-base + 0x400` (not `0x400 - base`) is
 *     what gives negu + addiu rather than a li/subu pair.
 *
 *  3. THE ONE-LINE LEVER THAT CLOSED THE LAST 8: a leading `s32 p1 = a1;`.
 *     Without it the residual is a pure SCHEDULE-REORDER/8 confined to the
 *     prologue — same 154 instructions, same registers, only
 *     `addiu $a0,$zero,0x3B` and `addu $a1,$s3,$zero` sitting BELOW the four
 *     `sw $sN`/`move $sN,$aN` pairs instead of woven into them:
 *         target: sw s3 / move s3,a0 / li a0,0x3B / sw s6 / move s6,a1 /
 *                 move a1,s3 / sw s5 / move s5,a2 / sw s4 / move s4,a3
 *         mine:   sw s3 / move s3,a0 / sw s6 / move s6,a1 / sw s5 /
 *                 move s5,a2 / sw s4 / move s4,a3 / li a0,0x3B / move a1,s3
 *     Prologue saves are sched2-scheduled (toplev.c:3103 threads the prologue
 *     between global_alloc and sched2). sched2 runs BACKWARD and every insn
 *     here ties at priority 1 and at class 3 against the last-scheduled
 *     `sw $ra`, so rank_for_schedule (sched.c:2385) falls all the way through
 *     to its final tie-break `INSN_LUID (tmp) - INSN_LUID (tmp2)` = stream
 *     order, and higher LUID wins. So the ONLY way to weave the arg setup
 *     into the saves is to make the a2/a3 parameter copies come LATER in the
 *     stream than it — and the whole chain was read off `cc1 -dS`:
 *
 *       (a) sched.c:3189-3215 ("at the start of a function, before reload,
 *           don't delay getting parameters from hard registers") sets
 *           INSN_REF_COUNT = 1 — never schedulable — on the LEADING RUN of
 *           `(set pseudo hardreg)` insns at the head of bb0, and STOPS at the
 *           first insn that is not one (a NOTE stops it too). Unlevered, all
 *           four parameter copies are in that run, so all four stay above the
 *           call's arg setup forever and out-LUID it at sched2.
 *       (b) A leading `p1 = a1;` makes cse DELETE the original a1 parameter
 *           copy (insn 6 becomes a NOTE) and rewrite the later `p1 = a1` copy
 *           to read `(reg:SI 5 a1)` directly — so it survives as a
 *           HIGHER-UID insn further down the stream. That NOTE terminates the
 *           pin run after the a0 copy alone: the a1, a2 and a3 copies are now
 *           schedulable by sched1.
 *       (c) sched1's `adjust_priority` birthing boost (pre-reload only;
 *           `birthing_insn_p` = dest set exactly once) then boosts those three
 *           single-set copies to 0x7f000001 while the arg setups stay at 1.
 *           sched1 is BACKWARD, so boosted = picked first = emitted LAST, and
 *           the post-sched1 stream becomes exactly
 *               4 (s3=a0) / 19 ($a0=0x3B) / 16 (s6=a1) / 21 ($a1=s3) /
 *               8 (s5=a2) / 10 (s4=a3) / call
 *           which is the target's bb0 order verbatim. sched2 then has nothing
 *           left to undo.
 *
 *     The A/B fingerprint of the same mechanism: a leading copy of a LATER
 *     parameter frees strictly fewer copies — `p2 = a2` alone reads 7
 *     mismatched, `p3 = a3` alone reads 8 (frees nothing), copying all three
 *     also MATCHes. So the lever is "break the pin run as EARLY as the target
 *     needs", not "copy the parameter you happen to use".
 *
 *     This is the same lever the ov_SC03_098 sibling carries as its own
 *     leading `p1 = a1;`, and the precise mechanism behind
 *     docs/matching-cookbook.md L2465's one-line note that "a leading
 *     `pb = param_3;` rides sched.c:3191-3215's 'don't delay getting
 *     parameters' pin". A/B, same file, one line: 8 mismatched -> MATCH.
 *     No register pins, no permuter — the draft compiles standalone, so it
 *     is free to propagate to this family's other two binaries (§37).
 *
 * DECLARATION SURFACE (§52b/§161c; whole-TU one-pass grep, D2):
 *   AGREE VERBATIM with the destination TU (ov_SC02_026_jr_8017C180.c), so
 *   they merge silently —
 *     func_801290DC  TU:5246  `extern u8 *func_801290DC(s32 a0, u8 *a1);`
 *     RotMatrixZYX  TU:2645/3421  `extern void RotMatrixZYX(s32, s32);`
 *     ApplyMatrixLV  TU:241/3529   `extern void ApplyMatrixLV(s32,s32,s32);`
 *     rand           TU:957 `extern s32 rand(void);` (TU:1092 has the
 *                    equivalent `int` form; never redeclared)
 *   NOT declared anywhere in this TU, nor at file scope in common.h /
 *   src/shared/engine_core.h (engine_core.h's D_800AE620 spellings all live
 *   INSIDE DEFINE_ macro bodies, i.e. block scope, and this TU invokes none
 *   of them), so they are fresh here —
 *     D_801A9AA0     real dlabel, asm/ov_SC02_026/data/tail.data.s:35987;
 *                    used only as an address -> unsized `s32 []`
 *     D_800AE620     the shared 32-byte, 4-aligned engine block; typed with
 *                    a function-unique struct name so it cannot collide with
 *                    the `Blk20` / `Mat32` spellings other TUs use.
 */

   /* 32 bytes, align 4 */

s32 func_80187780(s16 *a0, s32 a1, s32 a2, s32 a3) {

    s32 p1 = a1;
    u8 *obj;
    s32 sub;
    s32 base;
    s32 spd;

    obj = func_801290DC(0x3B, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    sub = *(s32 *)(obj + 0x20);
    ((Unkstruct_800B5BD8 *)sub)->head.unk20.s = (s32) D_801A9AA0;
    ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = 0x56;
    ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.s = 0x2A0;
    ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = 0x1A0;

    base = rand() % 200;
    if ((rand() & 1) == 0) {
        spd = -base + 0x400;
    } else {
        spd = base + 0x400;
    }
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;

    if (a3 == 0) {
        s32 sign;
        s32 h;
        s32 mod128;
        s32 r;
        s16 srcvec[4];
        Blk32_8017F76C_80187780 buf;
        s32 trailing[4];

        r = rand();
        sign = -1;
        if ((r & 1) != 0) {
            sign = 1;
        }
        h = (s16) r;
        mod128 = h % 128;

        srcvec[2] = 0;
        trailing[1] = 0;
        trailing[0] = 0;
        trailing[2] = a2;

        srcvec[0] = (s16) (sign * mod128 - 0x300);
        srcvec[1] = (s16) (p1 + sign * (h % 0x300));

        buf = D_800AE620;

        RotMatrixZYX((s32) srcvec, (s32) &buf);
        ApplyMatrixLV((s32) &buf, (s32) trailing, (s32) (obj + 0x10));
        *(s32 *)(obj + 0x1C) = 0x2D;
    } else {
        *(s32 *)(obj + 0x2C) = a0[0];
        *(s32 *)(obj + 0x30) = a0[1];
        *(s32 *)(obj + 0x34) = a0[2];
        *(u16 *)(obj + 0x28) = rand() % 2 + 6;
        *(s32 *)(obj + 0x14) = a2;
        *(s32 *)(obj + 0x1C) = 0xA;
        *(u16 *)(obj + 0x2) = *(u16 *)(obj + 0x2) + 1;
    }
    return (s32) obj;
}

void func_801879E8(S800D22E4 *arg0) {
    if (CAST_SIGN(u16, (s32)arg0, 2) == 0) {
        guess_AddVelocityToPos(arg0);
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s < 0x23) {
            ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += 0x10000;
        }
        if (--((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            func_801292C8((u8 *)arg0);
        }
    } else {
        guess_AddVelocityToPos(arg0);
        if (--((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            s16 t = CAST_SIGN(u16, (s32)arg0, 0x28);
            t--;
            ((Unkstruct_8011DB30 *)arg0)->unk28.s = t;
            if (t != 0) {
                ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 10;
                ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += (s32)0xFFFF0000;
                ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u = CAST_WIDTH(s32, (s32)arg0, 0x2C);
                ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unk30.val.s;
                ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u = CAST_WIDTH(s32, (s32)arg0, 0x34);
            } else {
                func_801292C8((u8 *)arg0);
            }
        }
    }
}

void func_80187AD4(s32 a0) {

    s32 v1;
    s16 idx;

    if (guess_InitActorModel(a0, (s32)D_801AE418) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x201;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AE44C;
        guess_StartActorSequence(a0, (s32)D_801AF438);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_80143970((void *)a0);

        guess_ClearVelocityAndSetGravity((void *)a0);

        ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_801877E4.unk100.s = (rand() & 0x1F) + 0x20;

        v1 = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(s16 *)(*(s32 *)(v1 + 0x20) + 0x12) != 0) {
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u -
                *(u16 *)((u8 *)D_801AE3B8 + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                *(u16 *)((u8 *)D_801AE3BA + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -
                *(u16 *)((u8 *)D_801AE3BC + idx * 8);
        } else {
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u +
                *(u16 *)((u8 *)D_801AE3B8 + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                *(u16 *)((u8 *)D_801AE3BA + idx * 8);
            idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u +
                *(u16 *)((u8 *)D_801AE3BC + idx * 8);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
    }
}

void func_80187C6C(void *arg0) {

    s32 s0 = (s32)arg0;
    s32 v1 = (s32)((Unkstruct_801202A0 *)s0)->unk64;
    s16 a0v;

    if (*(s16 *)(((Unkstruct_801202A0 *)v1)->unk20.val + 0x12) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u -
            *(u16 *)((u8 *)D_801AE3B8 + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk8.i.hi.u +
            *(u16 *)((u8 *)D_801AE3BA + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkC.i.hi.u -
            *(u16 *)((u8 *)D_801AE3BC + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u +
            *(u16 *)((u8 *)D_801AE3B8 + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk8.i.hi.u +
            *(u16 *)((u8 *)D_801AE3BA + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);

        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkC.i.hi.u +
            *(u16 *)((u8 *)D_801AE3BC + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);
    }

    a0v = (((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk102 + ((Unkstruct_801202A0 *)s0)->unkFE.u) & 0xFFF;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk102 = a0v;
    *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x10) = rcos(a0v) >> 5;

    a0v = (((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk104 + ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk100.u) & 0xFFF;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_027_801877E4.unk104 = a0v;
    *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x14) = rcos(a0v) >> 5;
}



/* func_80187DE4 — ov_SC02_027 / ov_SC02_027_jr_8017D898.c   MATCH (249 ins)
 *
 * Per-frame tick for a 4-state actor: first a proximity sweep over the live entity
 * list (retarget every type-0x16F entity within 0x1900 to state 0x1D), then a
 * switch on the state byte at +0xC2.  case 0 FALLS THROUGH into case 1 (that is
 * why the `*(u8*)(a0+0xC2) = 1` store is unconditional and why case 0's block sits
 * physically above the shared tail); the `guess_FreeActor` bail of case 0/1 and of
 * case 2 are textually identical, so jump.c cross-jumps them into one copy at
 * .L801876C4 (the LOWER site is the one redirected — §162 cross-jump direction).
 *
 * Declaration provenance (§161c — every decl checked against the whole host TU):
 *   func_8012CEB0(s32,s32,s32)  — TU col-0 decl at L5276 (and fn-scope L4404): identical
 *   guess_SpawnActorType1C(s32,s32)      — TU col-0 decl at L4482: identical
 *   guess_FreeActor(void *)       — TU col-0 decls at L2665/L3877/L4481: identical
 *   func_8012DE2C / func_8012DDA4 / func_80013350 — NOT in the TU; forms are byte-copies
 *                                 of the canonical set in src/shared/engine_core.h
 *                                 (L24522/24523/24524, DEFINE_func_8012DBD0)
 *   func_8012CC64 / func_8012CBF4 — NOT in the TU; canonical returns are `void`
 *                                 (engine_core.h L5361 / L8375) and the asm USES $v0, so
 *                                 the read is a call-site cast (codegen-neutral, the
 *                                 codebase's own idiom — cf. func_80131340).
 *   D_801D3380                  — real dlabel, asm/ov_SC02_027/data/tail18.data.s:5345
 *                                 (0x801DA780, 8 bytes); declared nowhere else in src/.
 *   The TU instantiates NO DEFINE_ macro, so none of the above can be redefined behind us.
 *
 * Codegen notes (each closed a residual — do not "clean up"):
 *  - sp10/18/20/28 are four 8-byte, align-2 vectors.  align(2) < 4 is what makes the
 *    aggregate copies unaligned lwl/lwr + swl/swr block moves, and `sp28 = sp20` is a
 *    DEAD copy that gcc-2.7.2 KEEPS (no aggregate DSE) — load-bearing, not dead code.
 *    Byte-proven twin: func_80131340 in ov_SC02_027_jr_8012ACE0.c.
 *  - The 0x1D constant is hoisted to $s2 in the loop preheader by loop.c because it is
 *    used TWICE in the loop (the 0x5E compare and the 0x5E store); 0x16F/0xA are used
 *    once each and stay inside.  Writing the literal twice is what produces that.
 *  - Two scheduling levers, both alias-analysis (sched.c true_dependence), see inline.
 */

void func_80187DE4(s32 a0)
{

    /* 8-byte, align-2 vector — align < 4 is what makes the aggregate copies
     * unaligned lwl/lwr + swl/swr block moves (§ sibling func_80131340). */

    V8_80187DE4 sp10;
    V8_80187DE4 sp18;
    V8_80187DE4 sp20;
    V8_80187DE4 sp28;
    s32 p;

    sp10.unk0.v1.unk4 = 0;
    sp10.unk0.v1.unk0 = 0;
    sp10.unk0.v1.unk2 = 0x30;

    p = func_8012DE2C(a0);
    while (p != 0) {
        if (*(u16 *)p == 0x16F && (*(u16 *)(p + 0x5C) & 0x8000) != 0 &&
            *(u16 *)(p + 0x5E) != 0x1D &&
            ((s32 (*)(s32, s32))func_80013350)(a0 + 4, p + 4) < 0x1900) {
            *(u16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            /* The 0x5E store must be SOURCE-ORDERED after the a0+0x20 loads: the
             * anti-dependence (different base regs -> memrefs_conflict_p cannot
             * disambiguate) pins it below them, so the scheduler can only place it
             * in the lhu's load-delay stall. Written before them it floats up into
             * the lhu 0x5C shadow instead and costs a nop. */
            *(u16 *)(p + 0x62) = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x800;
            *(u16 *)(p + 0x5E) = 0x1D;
        }
        p = func_8012DDA4();
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unkC2.u = 1;
        sp18.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
        sp18.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
        sp18.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
        sp20 = sp18;
        sp20.unk0.v1.unk0 += sp10.unk0.v1.unk0;
        sp20.unk0.v1.unk2 += sp10.unk0.v1.unk2;
        sp20.unk0.v1.unk4 += sp10.unk0.v1.unk4;
        sp28 = sp20; /* load-bearing dead aggregate copy — no aggregate DSE in 2.7.2 */
        func_8012CEB0(&sp18, &sp20, 1);
        sp20.unk0.v1.unk0 -= sp10.unk0.v1.unk0;
        sp20.unk0.v1.unk2 -= sp10.unk0.v1.unk2;
        sp20.unk0.v1.unk4 -= sp10.unk0.v1.unk4;
        ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u = sp20.unk0.v1.unk0;
        ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u = sp20.unk0.v1.unk2;
        ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u = sp20.unk0.v1.unk4;
        /* fallthrough */
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFE);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            guess_FreeActor((void *)a0);
            return;
        }
        D_801D3380 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&sp10);
        if (D_801D3380 & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        }
        break;

    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFE);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            guess_FreeActor((void *)a0);
            return;
        }
        D_801D3380 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&sp10);
        if (D_801D3380 & 0x2000) {
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u &= 0xFFF;
            if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) < 0x800) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x400;
            } else {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
        break;

    case 3:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        D_801D3380 = ((s32 (*)(s32))func_8012CBF4)(a0);
        /* MEM_IN_STRUCT_P lever (sched.c:837 true_dependence escape): a struct-member
         * ref at a VARYING address never conflicts with a non-struct ref at a FIXED
         * address, so this load may hoist above the D_801D3380 store and fill the jal
         * shadow.  Written as `*(s32 *)(a0 + 0x1C)` the ref is a plain INDIRECT_REF,
         * the escape does not fire, and the load stalls one nop below the store. */
        ((Cnt_80187DE4 *)(a0 + 0x1C))->f0 += 1;
        if (((Cnt_80187DE4 *)(a0 + 0x1C))->f0 >= 0x11) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
        break;
    }
}

void func_801881C8(void *a0) {
    D_801AE45C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern u8 D_8018B770[];

void func_80188204(s32 a0)
{
    s16 ang;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0x7F) + 0x80;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_801877E4.unk100.s = (rand() & 0x7F) + 0x80;

    ang = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (rand() & 0x3FF) + 0x600;

    CAST_WIDTH(s32, a0, 0x10) = rsin(ang) << 8;
    CAST_WIDTH(s32, a0, 0x18) = -(rcos(ang) << 8);

    *(s16 *)(a0 + 0x16) = (rand() & 0xF) - 0x20;
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;

    guess_StartActorSequence(a0, (s32)D_8018B770);

    if (((Unkstruct_801202A0 *)a0)->unkC3 == 0) {
        ((Unkstruct_801202A0 *)a0)->unkC3 = 1;
        (((Unkstruct_801202A0 *)a0)->unk64->unkFC.u)--;
    }
}

void func_80188300(void *a0) {
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        guess_FreeActor((void *)a0);
    } else {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) ^= 0x80000000;
    }
}



/* func_80188354 — "spawn a paired effect entity above/below the actor" template
 * (family exemplar, 15 members / 1455 templatable instructions).
 *
 * Declaration provenance (all verified against the whole TU in one pass, cookbook §135-8):
 *   guess_StartActorSequence(s32,s32)          — TU col-0 decl (lines 3488/3771/…/4781), identical form
 *   guess_SpawnActor(s32,s32,s32)      — TU col-0 decl (lines 2524/3721/3772/4935)
 *   guess_FreeActor(void *)           — TU col-0 decl (lines 3545/4016/…/5226)
 *   guess_SnapActorToGround(u8 *)             — TU col-0 decl (line 4208)
 *   func_8012CEB0(s32,s32,s32)      — TU fn-scope decl (line 4404), same signature
 *   func_8002AC00(s32)              — TU fn-scope decl (line 5085), same signature
 *   guess_InitModelObject(s32,s32)          — NOT declared in this TU; form copied from
 *                                     src/shared/engine_core.h:8751 so it can never clash
 *   D_801B5828 / D_801BCF6C         — real dlabels in asm/ov_SC02_026/data/tail.data.s
 *                                     (0x801B5A4C / 0x801BD190), declared nowhere else
 *
 * Codegen notes (each closed a residual):
 *  - The buf[8] halfword-pair setup is the byte-verified twin of func_801843AC in THIS TU
 *    (line 4403): the three $2/$3/$7 register pins reproduce the original's temp allocation,
 *    and the doubled buf[1]/buf[5] stores are real — the ±8 adjust is a second store, so the
 *    scheduler emits sh/sh then sh/sh with a single lhu of a0+0xA (cookbook §135-4: the list
 *    scheduler preserves the relative order of disambiguable stores).
 *    Third temp lands in $a3 (not $a2 as in func_801843AC) because $a2 is already pinned to
 *    the literal-0 third argument here.
 *  - `>= 0x10` (not `< 0x10` with swapped arms) is what puts the guess_FreeActor arm in the
 *    fall-through position and the guess_SnapActorToGround arm behind the `j`.
 *  - The `s16 t` temp on line ~72 is load-BEFORE-stores in SOURCE. Without it the lhu of
 *    a0+0x100 cannot hoist above the two ent-relative stores — §135-2's MEM_IN_STRUCT_P
 *    escape does NOT apply here because those stores have varying (register) addresses, so
 *    true_dependence() keeps the edge. Source order is the only lever; costs one nop otherwise.
 *  - The do/while's `sll/sra` pair is CSE store-forwarding: `*(u16*)` read for the += keeps
 *    the HImode load (result is truncated), then the signed compare must materialize the
 *    sign extension of the just-stored register.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80188354(void *a0) {

    u16 buf[8];
    Unkstruct_801202A0 *ent;
    u16 saved;
    u16 v0;
    u16 v1;
    u16 a3;
    u16 tmp0;

    func_8002AC00(0xD);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = tmp0;
        buf[0] = v0;
        buf[4] = v0;

        v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v0 = v1 - 8;
        buf[1] = v1;
        buf[5] = v1;

        a3 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        buf[1] = v0;
        buf[5] = (v1 + 8);
        buf[2] = a3;
        buf[6] = a3;

        if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) == 0) {
            if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s & 0x8000) == 0) {
                saved = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u;
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B5828);
                guess_StartActorSequence((s32)a0, (s32)&D_801BCF6C);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = saved;
                ent = guess_SpawnActor(0x12C, 1, (s32)a0);
                if (ent != 0) {
                    if (CAST_SIGN(s16, (s32)a0, 0xA) >= 0x10) {
                        guess_FreeActor((void *)ent);
                    } else {
                        ((Unkstruct_8001C9D0 *)ent->unk20.val)->head.unk10.w.unk12.u = saved;
                        guess_SnapActorToGround((u8 *)ent);
                        if (((Unkstruct_801202A0 *)a0)->unk70.s == 5) {
                            s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s;
                            ent->unk70.s = 6;
                            ent->unkFE.s = 1;
                            ent->extD.kSC02_035_80181E98.unk100.s = t;
                            do {
                                guess_SpawnActor(0x12F, 5, ent);
                                ent->unkFE.s = ent->unkFE.u + 3;
                            } while (ent->unkFE.s < 0x10);
                            ent->unkFE.s = 0;
                        }
                    }
                }
            }
        }
    }
}

