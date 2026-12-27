#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 D_801D0B7C;

void func_8017ECB4(s32 a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        break;
    case 1:
        func_80178B18(a0, (s32)D_801862C0);
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        break;
    case 2:
        break;
    case 3:
        if (guess_TickWaitTimer(a0) != 0) {
            func_8017E638((s32 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34 = 4;
        }
        break;
    case 4:
        func_8017E658((void *)a0);
        break;
    }
    if (((((Unkstruct_801202A0 *)a0)->unk34) >= 2) && (((s32 (*)(s32))func_80178970)(a0) != 0)) {
        ((void (*)(s32))func_80178D18)(a0);
        func_8017E1BC(a0);
    }
}


void func_8017ED8C(s32 arg0)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    s32 s0 = arg0;
    s32 v1;
    s32 a0;
    s32 anchor;

    (void)&anchor;
    ((void (*)(void *))func_8017E658)(s0);
    v1 = *(s16 *)((u8 *)s0 + 0xE);
    a0 = v1;
    v1 = v1 + 0x40;
    if ((s16)guess_g_PlayerPosZ < v1) {
        guess_g_PlayerPosZ = a0 + 0x40;
    }
    ((void (*)(void *))func_8017E830)(s0);
    if ((s16)guess_g_PlayerPosZ >= 0x2D80) {
        if ((s16)guess_g_PlayerPosY < -0x5E1) {
            if ((u16)((guess_g_PlayerActor.unk0) - 2) >= 2) {
                ((void (*)(void *))func_8017E20C)(s0);
            }
        }
    }
}


#define SHARED_FN func_8017EE38
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017EE40(s32 a0) {
    s32 s0 = a0;
    guess_StartActorSequence(s0, &D_801BD0D4[0]);
    func_8012B200((u8 *)s0);
    CAST_WIDTH(u32, s0, 0x18) = 0xC0000;
    func_8012AD44((s32 *)s0, 1);
}

    void func_8017EE8C(s32 param_1) {
        ((void (*)(s32))func_8012B200)(param_1);
        ((void (*)(s32, s32))func_8012AD44)(param_1, 2);
    }


#define SHARED_FN func_8017EEC0
#include "../shared/multi/cls_d46924f56257.h"
#undef SHARED_FN

extern s16 D_801D0B7C;

void func_8017EEE0(s32 a0) {
    u16 state = ((Unkstruct_801202A0 *)a0)->unk34;

    switch (state) {
    case 0:
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) != 0x800) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x100;
            if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) >= 0x801) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0x800;
            }
            if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) == 0x800) {
                ((void (*)(s32, s32))guess_StartActorSequence)(a0, &D_801BD0D4[0]);
                CAST_WIDTH(u32, a0, 0x18) = 0xC0000;
                ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
            }
        }
        break;
    case 1: {
        u16 st;
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, a0, 0xE) >= 0x4E1) {
            st = ((Unkstruct_801202A0 *)a0)->unk34;
            D_801D0B7C = 3;
            ((Unkstruct_801202A0 *)a0)->unk34 = st + 1;
        }
        break;
    }
    case 2:
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, a0, 0xE) >= 0x541) {
            func_8017F044(a0);
        }
        break;
    }

    if (CAST_WIDTH(u32, a0, 0x18) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = CAST_SIGN(u32, a0, 0x1C) + 1;
        if ((CAST_SIGN(u32, a0, 0x1C) & 7) == 0) {
            func_8017F3FC(a0);
        }
    }
}

void func_8017F044(s32 a0) {
    s32 s0 = a0;
    guess_StartActorSequence(s0, (void *)&D_801BCCAC);
    func_8012B200((u8 *)s0);
    func_8017F888((s32 *)s0, (s32 *)&D_80186558);
    func_8012AD44((s32 *)s0, 4);
}

void func_8017F098(s32 a0) {
    s32 s0 = a0;
    func_8017F4F8(0);
    func_8012AD44((s32 *)s0, 5);
}

void func_8017F0D0(s32 s0)
{
    Unkstruct_8011DB30 *v1;

    guess_StartActorSequence(s0, (void *)&D_801BCE04);
    CAST_WIDTH(s32, s0, 0x10) = 0x00080000;
    ((Unkstruct_801202A0 *)s0)->unk14.val = -0x160000;
    CAST_WIDTH(s32, s0, 0x18) = 0x00180000;
    ((Unkstruct_801202A0 *)s0)->unk1C = 0xC;
    v1 = func_80132EF4(s0, 0x76);
    if (v1 != 0) {
        v1->unk8.i.hi.u = v1->unk8.i.hi.u - 0x50;
    }
    func_8012AD44((s32 *)s0, 6);
    guess_RequestSound(0xC1B, 0);
}

extern s16 D_801D0B7C;

void func_8017F15C(s32 s0)
{
    s32 v1;
    s32 t;
    s32 u;
    s32 z;

    v1 = ((Unkstruct_801202A0 *)s0)->unk34;
    switch (v1) {
    case 0:
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) - 0x20;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) + 0x18;
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            return;
        }
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)(v1 + 0x1C) = 0x2400;
        *(u16 *)(v1 + 0x1A) = 0x2400;
        *(u16 *)(v1 + 0x18) = 0x2400;
        ((Unkstruct_801202A0 *)s0)->unkFE.h = 0x120;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x40;
        ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        return;
    case 1:
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) + 0x80;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)(v1 + 0x14) = *(u16 *)(v1 + 0x14) - 0x10;
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34 += 1;
            return;
        }
        t = ((Unkstruct_801202A0 *)s0)->unk20.p;
        if (CAST_SIGN(s16, t, 0x18) >= 0x201) {
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u = CAST_SIGN(s16, t, 0x18) - CAST_SIGN(u16, s0, 0xFE);
        }
        u = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v1 = ((Unkstruct_8001C9D0 *)u)->head.unk18.w.unk18.u;
        CAST_WIDTH(u16, u, 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)u)->head.unk18.w.unk1A.u = v1;
        if (((Unkstruct_801202A0 *)s0)->unkFE.h < 0x41) {
            return;
        }
        ((Unkstruct_801202A0 *)s0)->unkFE.h = ((Unkstruct_801202A0 *)s0)->unkFE.h - 8;
        return;
    case 2:
        if (*(u16 *)&D_801D0B7C != 7) {
            return;
        }
        func_8017F888((s32 *)s0, (s32 *)&D_80186558);
        z = ((Unkstruct_801202A0 *)s0)->unk20.p;
        CAST_WIDTH(u16, z, 0x14) = 0;
        ((Unkstruct_8001C9D0 *)z)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)z)->head.unk10.w.unk10.u = 0;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)(v1 + 0x1C) = 0x1000;
        *(u16 *)(v1 + 0x1A) = 0x1000;
        *(u16 *)(v1 + 0x18) = 0x1000;
        ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        return;
    case 3:
        if (*(u16 *)&D_801D0B7C != 6) {
            return;
        }
        guess_StartActorSequence(s0, (void *)&D_801BCE04);
        CAST_WIDTH(s32, s0, 0x10) = 0x00080000;
        ((Unkstruct_801202A0 *)s0)->unk14.val = -0x160000;
        CAST_WIDTH(s32, s0, 0x18) = 0x00180000;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0xC;
        v1 = (s32)func_80132EF4(s0, 0x76);
        if (v1 != 0) {
            *(u16 *)(v1 + 0xA) = *(u16 *)(v1 + 0xA) - 0x50;
        }
        func_8012AD44((s32 *)s0, 6);
        guess_RequestSound(0xC1B, 0);
        return;
    }
}

#define SHARED_FN func_8017F3C0
#define SHARED_SLOT D_80186560
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F3FC(s32 arg0)
{
    Unkstruct_8011DB30 *obj;

    obj = func_80132EF4(arg0, 0x22);
    if (obj != 0) {
        obj->unk34.val.s = 0x2000;
        obj->unk10.val.s = -(*(s32 *)(arg0 + 0x10) >> 2);
        obj->unk14.val.s = -0x4000;
        obj->unk18.val.s = -(*(s32 *)(arg0 + 0x18) >> 2);
    }
}

void func_8017F464(s32 a0)
{
    s16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_8017F3C0.unk100;
    switch (v1) {
    case 0x3c:
        func_8017F4F8(1);
        break;
    case 0x3f:
        func_8017F4F8(0);
        break;
    case 0x60:
        ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_8017F3C0.unk100 = 0;
        break;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_8017F3C0.unk100 = CAST_SIGN(u16, a0, 0x100) + 1;
}

void func_8017F4F8(a0)
s32 a0;
{
    s16 sp[4];

    sp[0] = *(u16 *)((u8 *)D_8018657C + a0 * 4);
    sp[1] = *(u16 *)((u8 *)D_8018657E + a0 * 4);
    sp[2] = 0x8;
    sp[3] = 0x20;
    MoveImage(&sp[0], 0x2F4, 0x1a0);
}

void func_8017F554(s32 a0)
{
    s32 s0 = a0;
    func_8017F958(0);
    guess_StartActorSequence(s0, &D_801CC230);
    func_8012AD44((s32 *)s0, 2);
}

void func_8017F59C(void *a0) {
    s32 s0 = (s32)a0;
    Unkstruct_8011DB30 *obj;
    s32 y;

    CAST_WIDTH(s32, s0, 0x10) = (((Unkstruct_801202A0 *)s0)->unk64->unk4.val - CAST_WIDTH(s32, s0, 4)) >> 4;
    y = CAST_WIDTH(s32, s0, 8) + 0x1400000;
    ((Unkstruct_801202A0 *)s0)->unk14.val = (((Unkstruct_801202A0 *)s0)->unk64->unk8.val - y) >> 4;
    CAST_WIDTH(s32, s0, 0x18) = (((Unkstruct_801202A0 *)s0)->unk64->unkC.val - CAST_WIDTH(s32, s0, 0xC) + 0x200000) >> 4;
    ((Unkstruct_801202A0 *)s0)->unk1C = 0x10;
    obj = func_80132EF4(s0, 0x77);
    if (obj != 0) {
        obj->unk4.val.s += CAST_WIDTH(s32, s0, 0x10) * 4;
        obj->unk8.val.s += -0x300000 + (((Unkstruct_801202A0 *)s0)->unk14.val * 4);
        obj->unkC.val.s += CAST_WIDTH(s32, s0, 0x18) * 4;
    }
    do { guess_StartActorSequence(s0, D_801CCFA8); } while (0);
    func_8012AD44((s32 *)s0, 3);
    guess_RequestSound(0xC1A, 0);
}


extern s16 D_801D0B7C;
extern u8 D_80186584[];

void func_8017F69C(s32 s0) {
    s32 v0;
    Unkstruct_8011DB30 *obj;
    s32 y;

    switch (((Unkstruct_801202A0 *)s0)->unk34) {
    case 0:
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            return;
        }
        func_8012B200((u8 *)s0);
        goto inc;
    case 1:
        if ((u16)D_801D0B7C != 7) {
            return;
        }
        func_8017F888((s32 *)s0, (s32 *)&D_80186584);
    inc:
        v0 = ((Unkstruct_801202A0 *)s0)->unk34;
        ((Unkstruct_801202A0 *)s0)->unk34 = v0 + 1;
        break;
    case 2:
        if ((u16)D_801D0B7C != 6) {
            return;
        }
        CAST_WIDTH(s32, s0, 0x10) = (((Unkstruct_801202A0 *)s0)->unk64->unk4.val - CAST_WIDTH(s32, s0, 4)) >> 4;
        y = CAST_WIDTH(s32, s0, 8) + 0x1400000;
        ((Unkstruct_801202A0 *)s0)->unk14.val = (((Unkstruct_801202A0 *)s0)->unk64->unk8.val - y) >> 4;
        CAST_WIDTH(s32, s0, 0x18) = (((Unkstruct_801202A0 *)s0)->unk64->unkC.val - CAST_WIDTH(s32, s0, 0xC) + 0x200000) >> 4;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x10;
        obj = func_80132EF4(s0, 0x77);
        if (obj != 0) {
            obj->unk4.val.s += CAST_WIDTH(s32, s0, 0x10) * 4;
            obj->unk8.val.s += -0x300000 + (((Unkstruct_801202A0 *)s0)->unk14.val * 4);
            obj->unkC.val.s += CAST_WIDTH(s32, s0, 0x18) * 4;
        }
        guess_StartActorSequence(s0, D_801CCFA8);
        func_8012AD44((s32 *)s0, 3);
        guess_RequestSound(0xC1A, 0);
        return;
    }
}

#define SHARED_FN func_8017F84C
#define SHARED_SLOT D_8018658C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F888(s32 *a0, s32 *a1) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)((s32)a1 + 0x0);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)((s32)a1 + 0x2);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)((s32)a1 + 0x4);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)((s32)a1 + 0x6);
    }

