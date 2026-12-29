#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 D_801D0B7C;

void func_8017ECB4(Unkstruct_801202A0 *a0)
{

    switch (a0->unk34) {
    case 0:
        a0->unk34 = 1;
        break;
    case 1:
        func_80178B18(a0, D_801862C0);
        a0->unk34 = 2;
        break;
    case 2:
        break;
    case 3:
        if (guess_TickWaitTimer(a0) != 0) {
            func_8017E638(a0);
            a0->unk34 = 4;
        }
        break;
    case 4:
        func_8017E658(a0);
        break;
    }
    if (((a0->unk34) >= 2) && (func_80178970(a0) != 0)) {
        func_80178D18((void *)a0);
        func_8017E1BC(a0);
    }
}


void func_8017ED8C(Unkstruct_801202A0 *arg0)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

    Unkstruct_801202A0 *s0 = arg0;
    s32 v1;
    s32 a0;
    s32 anchor;

    (void)&anchor;
    ((void (*)(void *))func_8017E658)(s0);
    v1 = s0->unkC.i.hi.s;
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

    void func_8017EE8C(Unkstruct_801202A0 *param_1) {
        ((void (*)(void *))func_8012B200)(param_1);
        ((void (*)(void *, s32))func_8012AD44)(param_1, 2);
    }


#define SHARED_FN func_8017EEC0
#include "../shared/multi/cls_d46924f56257.h"
#undef SHARED_FN

extern s16 D_801D0B7C;

void func_8017EEE0(Unkstruct_801202A0 *a0) {
    u16 state = a0->unk34;

    switch (state) {
    case 0:
        if (a0->unk20.m->head.unk10.m.vy != 0x800) {
            a0->unk20.m->head.unk10.m.vy = a0->unk20.m->head.unk10.m.vy + 0x100;
            if (a0->unk20.m->head.unk10.m.vy >= 0x801) {
                a0->unk20.m->head.unk10.m.vy = 0x800;
            }
            if (a0->unk20.m->head.unk10.m.vy == 0x800) {
                ((void (*)(void *, s32))guess_StartActorSequence)(a0, &D_801BD0D4[0]);
                a0->unk18.val = 0xC0000;
                a0->unk34 = a0->unk34 + 1;
            }
        }
        break;
    case 1: {
        u16 st;
        guess_ApplyAccelAndVelocity(a0);
        if (a0->unkC.i.hi.s >= 0x4E1) {
            st = a0->unk34;
            D_801D0B7C = 3;
            a0->unk34 = st + 1;
        }
        break;
    }
    case 2:
        guess_ApplyAccelAndVelocity(a0);
        if (a0->unkC.i.hi.s >= 0x541) {
            func_8017F044(a0);
        }
        break;
    }

    if ((u32)a0->unk18.val != 0) {
        a0->unk1C = (u32)a0->unk1C + 1;
        if (((u32)a0->unk1C & 7) == 0) {
            func_8017F3FC(a0);
        }
    }
}

void func_8017F044(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *s0 = a0;
    guess_StartActorSequence(s0, (void *)&D_801BCCAC);
    func_8012B200((u8 *)s0);
    func_8017F888(s0, (s32 *)&D_80186558);
    func_8012AD44((s32 *)s0, 4);
}

void func_8017F098(s32 a0) {
    s32 s0 = a0;
    func_8017F4F8(0);
    func_8012AD44((s32 *)s0, 5);
}

void func_8017F0D0(Unkstruct_801202A0 *s0)
{
    Unkstruct_8011DB30 *v1;

    guess_StartActorSequence(s0, (void *)&D_801BCE04);
    s0->unk10.val = 0x00080000;
    s0->unk14.val = -0x160000;
    s0->unk18.val = 0x00180000;
    s0->unk1C = 0xC;
    v1 = func_80132EF4(s0, 0x76);
    if (v1 != 0) {
        v1->unk8.i.hi.u = v1->unk8.i.hi.u - 0x50;
    }
    func_8012AD44((s32 *)s0, 6);
    guess_RequestSound(0xC1B, 0);
}

extern s16 D_801D0B7C;

void func_8017F15C(Unkstruct_801202A0 *s0)
{
    s32 v1;
    Unkstruct_8001C9D0 *t;
    Unkstruct_8001C9D0 *u;
    Unkstruct_8001C9D0 *z;

    v1 = s0->unk34;
    switch (v1) {
    case 0:
        v1 = s0->unk20.p;
        *(u16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) - 0x20;
        v1 = s0->unk20.p;
        *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) + 0x18;
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            return;
        }
        v1 = s0->unk20.p;
        *(u16 *)(v1 + 0x1C) = 0x2400;
        *(u16 *)(v1 + 0x1A) = 0x2400;
        *(u16 *)(v1 + 0x18) = 0x2400;
        s0->unkFE.h = 0x120;
        s0->unk1C = 0x40;
        s0->unk34 += 1;
        return;
    case 1:
        v1 = s0->unk20.p;
        *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) + 0x80;
        v1 = s0->unk20.p;
        *(u16 *)(v1 + 0x14) = *(u16 *)(v1 + 0x14) - 0x10;
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) != 0) {
            s0->unk34 += 1;
            return;
        }
        t = s0->unk20.m;
        if (t->head.unk18.w.unk18.s >= 0x201) {
            t->head.unk18.w.unk18.u = t->head.unk18.w.unk18.s - (u16)s0->unkFE.h;
        }
        u = s0->unk20.m;
        v1 = u->head.unk18.w.unk18.u;
        u->head.unk18.w.unk1C.u = v1;
        u->head.unk18.w.unk1A.u = v1;
        if (s0->unkFE.h < 0x41) {
            return;
        }
        s0->unkFE.h = s0->unkFE.h - 8;
        return;
    case 2:
        if (*(u16 *)&D_801D0B7C != 7) {
            return;
        }
        func_8017F888(s0, (s32 *)&D_80186558);
        z = s0->unk20.m;
        z->head.unk10.m.vz = 0;
        z->head.unk10.m.vy = 0;
        z->head.unk10.m.vx = 0;
        v1 = s0->unk20.p;
        *(u16 *)(v1 + 0x1C) = 0x1000;
        *(u16 *)(v1 + 0x1A) = 0x1000;
        *(u16 *)(v1 + 0x18) = 0x1000;
        s0->unk34 += 1;
        return;
    case 3:
        if (*(u16 *)&D_801D0B7C != 6) {
            return;
        }
        guess_StartActorSequence(s0, (void *)&D_801BCE04);
        s0->unk10.val = 0x00080000;
        s0->unk14.val = -0x160000;
        s0->unk18.val = 0x00180000;
        s0->unk1C = 0xC;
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

void func_8017F3FC(Unkstruct_801202A0 *arg0)
{
    Unkstruct_8011DB30 *obj;

    obj = func_80132EF4(arg0, 0x22);
    if (obj != 0) {
        obj->unk34.val.s = 0x2000;
        obj->unk10.val.s = -(arg0->unk10.val >> 2);
        obj->unk14.val.s = -0x4000;
        obj->unk18.val.s = -(arg0->unk18.val >> 2);
    }
}

void func_8017F464(Unkstruct_801202A0 *a0)
{
    s16 v1;

    v1 = a0->unk100.h;
    switch (v1) {
    case 0x3c:
        func_8017F4F8(1);
        break;
    case 0x3f:
        func_8017F4F8(0);
        break;
    case 0x60:
        a0->unk100.h = 0;
        break;
    }
    a0->unk100.h = (u16)a0->unk100.h + 1;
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

void func_8017F554(Unkstruct_801202A0 *a0)
{
    Unkstruct_801202A0 *s0 = a0;
    func_8017F958(0);
    guess_StartActorSequence(s0, &D_801CC230);
    func_8012AD44((s32 *)s0, 2);
}

void func_8017F59C(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *s0 = a0;
    Unkstruct_8011DB30 *obj;
    s32 y;

    s0->unk10.val = (s0->unk64->unk4.val - s0->unk4.val) >> 4;
    y = s0->unk8.val + 0x1400000;
    s0->unk14.val = (s0->unk64->unk8.val - y) >> 4;
    s0->unk18.val = (s0->unk64->unkC.val - s0->unkC.val + 0x200000) >> 4;
    s0->unk1C = 0x10;
    obj = func_80132EF4(s0, 0x77);
    if (obj != 0) {
        obj->unk4.val.s += s0->unk10.val * 4;
        obj->unk8.val.s += -0x300000 + (s0->unk14.val * 4);
        obj->unkC.val.s += s0->unk18.val * 4;
    }
    do { guess_StartActorSequence(s0, D_801CCFA8); } while (0);
    func_8012AD44((s32 *)s0, 3);
    guess_RequestSound(0xC1A, 0);
}


extern s16 D_801D0B7C;
extern u8 D_80186584[];

void func_8017F69C(Unkstruct_801202A0 *s0) {
    s32 v0;
    Unkstruct_8011DB30 *obj;
    s32 y;

    switch (s0->unk34) {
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
        func_8017F888(s0, (s32 *)&D_80186584);
    inc:
        v0 = s0->unk34;
        s0->unk34 = v0 + 1;
        break;
    case 2:
        if ((u16)D_801D0B7C != 6) {
            return;
        }
        s0->unk10.val = (s0->unk64->unk4.val - s0->unk4.val) >> 4;
        y = s0->unk8.val + 0x1400000;
        s0->unk14.val = (s0->unk64->unk8.val - y) >> 4;
        s0->unk18.val = (s0->unk64->unkC.val - s0->unkC.val + 0x200000) >> 4;
        s0->unk1C = 0x10;
        obj = func_80132EF4(s0, 0x77);
        if (obj != 0) {
            obj->unk4.val.s += s0->unk10.val * 4;
            obj->unk8.val.s += -0x300000 + (s0->unk14.val * 4);
            obj->unkC.val.s += s0->unk18.val * 4;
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


void func_8017F888(Unkstruct_801202A0 *a0, s32 *a1) {
        a0->unk4.i.hi.u = *(u16 *)((s32)a1 + 0x0);
        a0->unk8.i.hi.u = *(u16 *)((s32)a1 + 0x2);
        a0->unkC.i.hi.u = *(u16 *)((s32)a1 + 0x4);
        a0->unk20.m->head.unk10.m.vy = *(u16 *)((s32)a1 + 0x6);
    }

