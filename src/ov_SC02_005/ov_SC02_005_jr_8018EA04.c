#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005.h"

typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 D_801270C8;
extern s32 D_801270CC;
extern void guess_AddVelocityToPos(S800D22E4 *);

void func_8018EA04(s32 param_1) {
    struct {
        s16 f10;
        s16 f12;
        s16 f14;
        s16 pad;
        s16 f18;
        s16 f1A;
        s16 f1C;
    } buf;
    s16 cnt = 0x1C;
    s16 spd = 0xE00;
    s16 idx;

    buf.f10 = -0x80;
    buf.f12 = -0x880;
    buf.f18 = 0;
    buf.f1A = 0;
    idx = param_1;

    switch (idx) {
    case 0:
        buf.f12 = -0x8C0;
        buf.f14 = -0x12C0;
        buf.f1C = 0x60;
        break;
    case 1:
        cnt = 0xA;
        buf.f12 = -0xAC0;
        buf.f14 = -0xBC0;
        buf.f1A = 0xA0;
        buf.f1C = -0xC0;
        break;
    case 2:
        cnt = 0x14;
        buf.f12 = -0x7C0;
        buf.f14 = -0xBC0;
        buf.f1A = -0x80;
        buf.f1C = -0x80;
        break;
    case 3:
        buf.f14 = -0x680;
        buf.f1C = 0xE0;
        break;
    case 4:
        buf.f14 = 0x500;
        buf.f1C = 0xE0;
        break;
    case 5:
        spd = 0xA00;
        buf.f10 = -0x500;
        buf.f14 = 0xB40;
        buf.f1C = 0xE0;
        break;
    case 6:
        spd = 0x200;
        buf.f10 = -0x200;
        buf.f14 = 0x740;
        buf.f1C = 0xC0;
        break;
    case 7:
        spd = 0xA00;
        buf.f10 = 0x100;
        buf.f14 = 0x900;
        buf.f1C = 0xC0;
        break;
    case 8:
        spd = 0x200;
        buf.f10 = -0x200;
        buf.f14 = 0xB40;
        buf.f1C = 0xC0;
        break;
    case 9:
        spd = 0x200;
        buf.f10 = -0x380;
        buf.f14 = 0xB40;
        buf.f1C = 0xC0;
        break;
    }
    func_8018EB60(cnt, &buf.f10, &buf.f18, spd);
}


void func_8018EB60(s16 arg0, u16 *arg1, void *arg2, s16 arg3) {
    u8 *s0;
    u32 r;
    s16 rot[3];
    s16 mat[16];
    s16 *m;
    s16 i;
    s32 bound;

    i = 0;
    if (arg0 > 0) {
        m = &mat[0];
        bound = arg0;
        do {
            s0 = func_8012913C(0xA);
            if (s0 != 0) {
                r = rand();
                rot[0] = (r & 0x7F) * 8 + 0xF40;
                rot[1] = arg3 + ((r & 0x7F00) >> 5);
                rot[2] = 0;
                RotMatrixYXZ(rot, m);
                ApplyMatrixSV(m, arg2, rot);
                ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u = arg1[0] + rot[0];
                ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u = arg1[1] + rot[1];
                ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u = arg1[2] + rot[2];
                CAST_WIDTH(s32, s0, 0x10) = rot[0] << 11;
                ((Unkstruct_8011DB30 *)s0)->unk14.val.s = rot[1] << 11;
                CAST_WIDTH(s32, s0, 0x18) = rot[2] << 11;
            }
            i++;
        } while (i < bound);
    }
}

#define SHARED_FN func_8018ECB8
#define SHARED_SLOT D_80196CD4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8018ECF4(s32 arg0) {
    s32 iVar1;

    iVar1 = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_800D387C, 0x270, 0x120);
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x9C;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x7000;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x7000;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0x90;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0x90;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0x90;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk4.u = ((Unkstruct_800B5BD8 *)iVar1)->head.unk4.u | 0x50000000;
    ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.s = 0x46;
    ((Unkstruct_8011DB30 *)arg0)->unk2.s += 1;
}


#include "common.h"

extern void guess_AddVelocityToPos(S800D22E4 *);

void func_8018ED84(s32 arg0) {
    s32 v0;
    s32 s0;
    s32 pad[4];

    v0 = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.u - 1;
    ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.u = v0;
    s0 = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    if ((s16)v0 == -1) {
        func_801292C8((u8 *)arg0);
        return;
    }
    guess_AddVelocityToPos((void *)arg0);
    v0 = ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk26 - 2;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk26 = v0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk25.u = v0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u = v0;
}

#define SHARED_FN func_8018EDF8
#define SHARED_SLOT D_80196CDC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018EE34(s32 param_1)
{
    s32 *pb;
    s32 sp10[3];

    if (((Unkstruct_801202A0 *)param_1)->unk1C != 0) {
        (((Unkstruct_801202A0 *)param_1)->unk1C)--;
        return;
    }
    pb = &D_80196BBC;
    pb[0] = (s32)&D_801D9134;
    if (guess_InitActorModel(param_1, (s32)(pb - 1)) == 0) {
        return;
    }
    guess_StartActorSequence(param_1, (void *)&engData_8017EF34);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, param_1, 0x70) * 0x200;
    guess_UpdateActorModelMatrix(param_1);
    sp10[0] = 0;
    sp10[1] = 0xFFF20000;
    sp10[2] = ((rand() & 0xF) + 0x28) * -0x1000;
    guess_SetLocalVelocity(param_1, sp10);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x1C000;
    CAST_WIDTH(u16, param_1, 0xDC) = (rand() & 0x7F) - 0x40;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x12;
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
}

void func_8018EF20(void *a0) {
    s32 *p = CAST_SIGN(s32 *, (s32)a0, 0x20);
    s32 t;

    guess_ApplyAccelAndVelocity((s32)a0);
    CAST_WIDTH(s16, (s32)p, 0x14) = CAST_WIDTH(u16, (s32)p, 0x14) + CAST_WIDTH(u16, (s32)a0, 0xDC);

    t = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;
    if (t == -1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }
}

#define SHARED_FN func_8018EF90
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN

#define SHARED_FN func_8018EFB0
#define SHARED_SLOT D_80196CE8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8018EFEC(s32 param_1)
{
    s32 s0;
    s32 *pb;
    s32 p;
    s32 t;
    s32 sp10[3];

    if (((Unkstruct_801202A0 *)param_1)->unk1C != 0) {
        (((Unkstruct_801202A0 *)param_1)->unk1C)--;
        return;
    }
    pb = &D_80196BBC;
    pb[0] = (s32)&D_801D91CC;
    if (guess_InitActorModel(param_1, (s32)(pb - 1)) != 0) {
        guess_StartActorSequence(param_1, (void *)&engData_8017EF34);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, param_1, 0x70) * 0x200;
        guess_UpdateActorModelMatrix(param_1);
        sp10[0] = 0;
        sp10[1] = 0xFFF00000;
        sp10[2] = ((rand() & 0xF) + 0x58) * 0x10000;
        guess_SetLocalVelocity(param_1, sp10);
        guess_ApplyAccelAndVelocity(param_1);
        p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unk8.u = t;
        ((Unkstruct_8001C9D0 *)p)->unk34.f.unk48 = (s16)t;
        p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        t = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unkA.u = t;
        ((Unkstruct_8001C9D0 *)p)->unk34.f.unk4C = (s16)t;
        p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unkC.u = t;
        ((Unkstruct_8001C9D0 *)p)->unk34.f.unk50 = (s16)t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 1;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFEE0000;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x1C000;
        CAST_WIDTH(s32, param_1, 0x10) >>= 4;
        CAST_WIDTH(s32, param_1, 0x18) >>= 4;
        CAST_WIDTH(u16, param_1, 0xDC) = (rand() & 0x1FF) - 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x14;
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
    }
}


void func_8018F164(void *a0) {
    s32 *p = CAST_SIGN(s32 *, (s32)a0, 0x20);
    s32 t;

    guess_ApplyAccelAndVelocity((s32)a0);
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_WIDTH(u16, (s32)a0, 0xDC);

    t = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;
    if (t == -1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }
}

#define SHARED_FN func_8018F1D4
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN

#define SHARED_FN func_8018F1F4
#define SHARED_SLOT D_80196CF4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern s32 D_801270CC;

void func_8018F230(void *param_1)
{
    extern u8 D_801270CC_b __asm__("D_801270CC");
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        func_8001C2C4(v0);
        ((Unkstruct_801202A0 *)param_1)->unk58 = (s32)D_80196C24 | 0x10000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x800;
        func_8018F2C4((s32)param_1);
        *(u16 *)((s32)param_1 + 0xDE) = CAST_NONSTRUCT(u16, *(s32 *)&D_801270CC, 6);
        CAST_ALIAS(s16, (s32)param_1, 0xA) = -0x880;
        CAST_WIDTH(u16, (s32)param_1, 0xDC) = CAST_NONSTRUCT(u16, *(s32 *)&D_801270CC_b, 0xE);
        CAST_SIGN(u16, (s32)param_1, 2) += 1;
    }
}


extern s32 D_801270CC;
extern s32 D_801270C8;

void func_8018F2C4(s32 a0)
{
    s32 var_s1;
    s32 *p8;

    var_s1 = 0;
    if (*(u16 *)(*(s32 *)&D_801270CC) != 0x3D) {
        guess_FreeActor((void *)a0);
        return;
    }

    if ((CAST_NONSTRUCT(u8, *(s32 *)&D_801270CC, 0xC1) - 3U) < 2) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        return;
    }

    p8 = &D_801270C8;
    if (*p8 == 0x1B) {
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_80196C34;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        return;
    }

    if (func_80185D6C() != 0) {
        var_s1 = 0x80;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    if (*p8 < 0x1B) {
        if (CAST_SIGN(s16, a0, 0xE) < CAST_NONSTRUCT(s16, *(s32 *)&D_801270CC, 0xE)) {
            CAST_WIDTH(u16, a0, 0xDC) = CAST_NONSTRUCT(s16, *(s32 *)&D_801270CC, 0xE);
        }
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)(a0 + 0xDE);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = CAST_WIDTH(u16, a0, 0xDC) + var_s1;
    } else {
        if (CAST_NONSTRUCT(s16, *(s32 *)&D_801270CC, 6) < CAST_SIGN(s16, a0, 6)) {
            *(u16 *)(a0 + 0xDE) = CAST_NONSTRUCT(s16, *(s32 *)&D_801270CC, 6);
        }
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)(a0 + 0xDE) - var_s1;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = CAST_WIDTH(u16, a0, 0xDC);
    }
}

void func_8018F414(void) {
    func_8013C414(&D_8019AA5C, &D_801D91D4);
}

    void func_8018F444(void) {
        func_8013C414(&D_8019AA5C, &D_801DA5FC);
    }

    void func_8018F474(void) {
        func_8013C414(&D_8019AA5C, &D_801DB658);
    }

void func_8018F4A4(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    func_8013C414(&D_8019AA5C, &D_801DC180);
}

void func_8018F4D4(void) {
    func_8013C414(&D_8019AA5C, &D_801DCD04);
}

void func_8018F504(void) {
    func_8013C414(&D_8019AA5C, &D_801DD2D4);
}

    void func_8018F534(void) {
        func_8013C414(&D_8019AA5C, &D_801DDD30);
    }

void func_8018F564(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    func_8013C414(&D_8019AA5C, &D_801DE674);
}

    void func_8018F594(void) {
        func_8013C414(&D_8019AA5C, &D_801DF3B4);
    }

    void func_8018F5C4(void) {
        func_8013C360(&D_801D91D4);
    }

    void func_8018F5EC(void) {
        func_8013C360(&D_801DA5FC);
    }

    void func_8018F614(void) {
        func_8013C360(&D_801DB658);
    }

void func_8018F63C(void) {

    ((s32 (*)(s32 *))func_8013C360)(&D_801DC180);
}

    void func_8018F664(void) {
        func_8013C360(&D_801DCD04);
    }

    void func_8018F68C(void) {
        func_8013C360(&D_801DD2D4);
    }

    void func_8018F6B4(void) {
        func_8013C360(&D_801DDD30);
    }

void func_8018F6DC(void) {

    ((s32 (*)(s32 *))func_8013C360)(&D_801DE674);
}

void func_8018F704(void) {

    ((s32 (*)(s32 *))func_8013C360)(&D_801DF3B4);
}


#include "common.h"

/* Fleet-canonical prototypes (ov_SC02_005 house style, per func_8018C6A8 /
 * func_8018CA74 in this same TU): guess_AllocModelObject is `void` returning; the
 * value in $v0 is taken via a cast at the call site. */

extern s32 D_800A5E88;

void func_8018F72C(void *a0)
{
    s32 v0;
    s32 *s0;
    s32 *p1;
    s32 *p2;
    s32 s1v;
    s32 s2v;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;

    s0 = &D_800A5E88;
    s0[0] = 0;
    D_800A5E8C = 0xA;
    D_800A5E90 = -0xA;
    D_800A5E94 = 0xCC;
    D_800A5E95 = 0x99;
    D_800A5E96 = 0x99;
    guess_SetFlatLightOrDefault(0, s0);

    p1 = &s0[4];
    *p1 = 0;
    D_800A5E9C = -0xE;
    D_800A5EA0 = -0x8;
    s2v = 0x33;
    D_800A5EA4 = s2v;
    D_800A5EA5 = 0x19;
    s1v = 0x4C;
    D_800A5EA6 = s1v;
    guess_SetFlatLightOrDefault(1, p1);

    p2 = &s0[8];
    *p2 = 0;
    D_800A5EAC = 0x14;
    D_800A5EB0 = 0xF;
    D_800A5EB4 = s1v;
    D_800A5EB5 = s2v;
    D_800A5EB6 = 0x7F;
    guess_SetFlatLightOrDefault(2, p2);

    if (KR_AS(s32, func_800CF854)()) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0xA;
    }
}


#include "common.h"

void func_8018F894(void *a0) {
    s32 *s0;

    if (D_80126D6C != 3) {
        return;
    }

    s0 = (s32 *)&D_800A5E90;
    *(s16 *)((s32)a0 + 2) = 2;
    *s0 = 10;
    guess_SetFlatLightOrDefault(0, (void *)((s32)s0 - 8));

    D_800A5EA0 = 8;
    guess_SetFlatLightOrDefault(1, (void *)((s32)s0 + 8));

    D_800A5EB0 = -15;
    guess_SetFlatLightOrDefault(2, (void *)((s32)s0 + 0x18));
}


extern s32 D_801270C8;

void func_8018F91C(s32 param_1)
{
    if (D_801270C8 == 8) {
        *(s16 *)(param_1 + 2) = 3;
        *(s32 *)(param_1 + 0x1C) = 0x12;
    }
}


#include "common.h"

extern s32 D_800A5E88;

void func_8018F944(void *a0)
{
    s32 v0;
    s32 *s0;
    s32 *p;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = v0;
    if (v0 != 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    s0 = &D_800A5E88;
    s0[0] = 0;
    D_800A5E8C = -4;
    D_800A5E90 = -4;
    D_800A5E94 = 0xFF;
    D_800A5E95 = 0x4C;
    D_800A5E96 = 0;
    guess_SetFlatLightOrDefault(0, s0);

    D_800A5EA0 = -0xE;
    D_800A5EA5 = 0;
    guess_SetFlatLightOrDefault(1, &s0[4]);

    p = &s0[8];
    *p = 0;
    D_800A5EAC = 0xA;
    D_800A5EB0 = 0xA;
    D_800A5EB4 = 0xCC;
    D_800A5EB5 = 0x99;
    D_800A5EB6 = 0x99;
    guess_SetFlatLightOrDefault(2, p);
}


#include "common.h"

extern s32 D_801270C8;
extern s32 D_800A5E88;

void func_8018FA34(s32 *a0)
{
    s32 *s0;
    s32 *s1;
    s32 v0;

    s1 = a0;
    s0 = &D_800A5E88;

    v0 = rand();
    s0[0] = (v0 & 0x1F) - 0x10;

    v0 = rand();
    D_800A5E90 = (v0 & 0x1F) - 0x14;

    guess_SetFlatLightOrDefault(0, s0);

    if (D_801270C8 == 0xA) {
        *(s16 *)((u8 *)s1 + 2) = 5;
        D_800A5EA0 = 0xE;
        guess_SetFlatLightOrDefault(1, (void *)((u8 *)s0 + 0x10));
        D_800A5EB0 = -0xA;
        guess_SetFlatLightOrDefault(2, (void *)((u8 *)s0 + 0x20));
    }
}


#include "common.h"

extern s32 D_801270C8;
extern s32 D_800A5E88;

void func_8018FAE0(s32 a0) {
    s32 *s0;
    s32 *s1;
    s32 v0;

    s1 = (s32 *)a0;
    s0 = &D_800A5E88;

    v0 = rand();
    s0[0] = (v0 & 0x1F) - 0x10;

    v0 = rand();
    D_800A5E90 = (v0 & 0x1F) - 0xC;

    guess_SetFlatLightOrDefault(0, s0);

    if (D_801270C8 == 0xB) {
        *(s16 *)((u8 *)s1 + 2) = 6;
        D_800A5EA0 = -0xE;
        guess_SetFlatLightOrDefault(1, (void *)((u8 *)s0 + 0x10));
        D_800A5EB0 = 0xA;
        guess_SetFlatLightOrDefault(2, (void *)((u8 *)s0 + 0x20));
    }
}


#include "common.h"

extern s32 D_801270C8;
extern s32 D_800A5E88;

void func_8018FB8C(void *a0) {
    s32 *s0;
    s32 *s1;
    s32 tmp;

    s1 = (s32 *)a0;
    s0 = &D_800A5E88;

    tmp = rand();
    s0[0] = (tmp & 0x1F) - 0x10;

    tmp = rand();
    D_800A5E90 = (tmp & 0x1F) - 0x14;

    guess_SetFlatLightOrDefault(0, s0);

    if (D_801270C8 == 0xC) {
        *(s16 *)((u8 *)s1 + 2) = 7;
        D_800A5EA0 = 0xE;
        guess_SetFlatLightOrDefault(1, (void *)((u8 *)s0 + 0x10));
        D_800A5EB0 = -0xA;
        guess_SetFlatLightOrDefault(2, (void *)((u8 *)s0 + 0x20));
    }
}


#include "common.h"

/* Tag renamed per the project convention (src/shared/engine_types.h already carries
 * struct B16_801856E4, B16_80185794, ...): the destination TU pulls in engine_types.h,
 * which defines `struct B16 { s32 w[4]; };` at line 295, so a file-scope `struct B16`
 * contributed by this draft is a hard "redefinition of `struct B16'" at cc1.  A unique
 * per-function tag is the sanctioned spelling. */

/* §183 TYPE-adopted-TU: the destination TU already declares this symbol
 * `extern s32 D_800A5E88;` at file scope ABOVE this insertion offset (the
 * func_8018FA34 / func_8018FAE0 / func_8018FB8C group all spell it that way), so
 * the TU's spelling is adopted verbatim here and the 16-byte view is applied by a
 * cast AT THE USE SITE.  `&D_800A5E88` is unchanged by the move, so §183.3's
 * scalar-vs-array base-register trap does not apply — verified MATCH 43/43. */
extern s32 D_800A5E88;

void func_8018FC38(s32 a0) {
    s32 s1 = a0;
    B16_8018FC38 *s0;
    s32 v0;

    v0 = rand();
    s0 = (B16_8018FC38 *)&D_800A5E88;
    s0->unk0.v0.w[0] = ((v0 & 0x1F) - 0x10);
    v0 = rand();

    a0 = 0;
    v0 = (v0 & 0x1F) - 0xC;
    D_800A5E90 = v0;

    guess_SetFlatLightOrDefault(a0, s0);

    if (D_80126D6C == 0xD) {
        *(s16*)(s1 + 0x2) = 0x8;
        D_800A5EA0 = -0xE;
        guess_SetFlatLightOrDefault(1, &s0[1]);

        D_800A5EB0 = 0xA;
        guess_SetFlatLightOrDefault(2, &s0[2]);
    }
}


#include "common.h"

extern s32 D_801270C8;
extern s32 D_800A5E88;

void func_8018FCE4(void *a0)
{
    void *s1;
    s32 *s0;
    s32 *p;
    s32 v0;

    s1 = a0;
    s0 = &D_800A5E88;

    v0 = rand();
    s0[0] = (v0 & 0x1F) - 0x10;

    v0 = rand();
    D_800A5E90 = (v0 & 0x1F) - 0x14;

    guess_SetFlatLightOrDefault(0, s0);

    if (D_801270C8 == 0xD) {
        *(s16 *)((u8 *)s1 + 2) = 9;
        s0[0] = 0;
        D_800A5E8C = 0xA;
        D_800A5E90 = -0xA;
        D_800A5E94 = 0xCC;
        D_800A5E95 = 0x99;
        D_800A5E96 = 0x99;
        guess_SetFlatLightOrDefault(0, s0);

        D_800A5EA0 = -8;
        D_800A5EA5 = 0x19;
        guess_SetFlatLightOrDefault(1, &s0[4]);

        p = &s0[8];
        *p = 0;
        D_800A5EAC = 0x14;
        D_800A5EB0 = 0xF;
        D_800A5EB4 = 0x4C;
        D_800A5EB5 = 0x33;
        D_800A5EB6 = 0x7F;
        guess_SetFlatLightOrDefault(2, p);
    }
}


#include "common.h"

void func_8018FE18(void *a0) {
    if (D_80126D6C == 0x11) {
        s32 *s0 = &D_800A5E90;

        *(s16 *)((s32)a0 + 0x2) = 0xA;
        *s0 = 0xA;
        guess_SetFlatLightOrDefault(0, (void *)((s32)s0 - 0x8));

        D_800A5EA0 = 0x8;
        guess_SetFlatLightOrDefault(1, (void *)((s32)s0 + 0x8));

        D_800A5EB0 = -0xF;
        guess_SetFlatLightOrDefault(2, (void *)((s32)s0 + 0x18));
    }
}


#include "common.h"

extern s32 D_801270C8;

extern s32 D_800A5E88;

void func_8018FEA0(void *a0)
{
    s32 *s0;
    s32 *p1;
    s32 *p2;
    s32 s1v;
    s32 s2v;
    s32 s3v;

    if (D_801270C8 >= 0x14) {
        s0 = &D_800A5E88;

        *(s16 *)((u8 *)a0 + 0x2) = 0xB;

        s3v = 0x16;
        s0[0] = 0;
        D_800A5E8C = s3v;
        D_800A5E90 = 0;
        D_800A5E94 = 0xB2;
        D_800A5E95 = 0x66;
        s1v = 0x33;
        D_800A5E96 = s1v;
        guess_SetFlatLightOrDefault(0, s0);

        p1 = &s0[4];
        *p1 = 0;
        D_800A5E9C = -0xE;
        D_800A5EA0 = -0xE;
        D_800A5EA4 = s1v;
        D_800A5EA5 = 0;
        s2v = 0x4C;
        D_800A5EA6 = s2v;
        guess_SetFlatLightOrDefault(1, p1);

        p2 = &s0[8];
        *p2 = 0;
        D_800A5EB0 = 0xF;
        D_800A5EAC = s3v;
        D_800A5EB4 = s2v;
        D_800A5EB5 = s1v;
        D_800A5EB6 = 0x7F;
        guess_SetFlatLightOrDefault(2, p2);
    }
}


#include "common.h"

extern s32 D_801270C8;

void func_8018FFC4(void *a0) {
    u8 *s0;

    if (D_801270C8 != 0x1B) {
        return;
    }

    s0 = &D_800A5E94;
    *(s16 *)((s32)a0 + 2) = 0xC;
    *s0 = 0xFF;
    D_800A5E96 = 0;
    guess_SetFlatLightOrDefault(0, (void *)((s32)s0 - 0xC));

    D_800A5E9C = 0;
    D_800A5EA0 = -0x18;
    guess_SetFlatLightOrDefault(1, (void *)((s32)s0 + 4));

    D_800A5EAC = 0xB;
    D_800A5EB0 = 0x1C;
    guess_SetFlatLightOrDefault(2, (void *)((s32)s0 + 0x14));
}


void func_80190068(s32 *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0xC;
    }

#define SHARED_FN func_80190074
#define SHARED_SLOT D_80196CFC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_801900B0(void) {
    s32 v;

    v = ((s32 (*)(void))func_800CF854)();
    if (!v) {
        return 8;
    }
    return 9;
}

void func_801900E0(void) {
    engData_801A58D8 = 1280;
}

void func_801900F4(void) {
    engData_801A58D8 = 3796;
}

#define SHARED_FN func_80190108
#define SHARED_SLOT D_80196EA4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_80190144(void *a0) {
    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_80196D94, D_80196D30[idx][0], D_80196D30[idx][1]);
        uVar1 = D_80196D5C[*(s32 *)((s32)a0 + 0x2C)];
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 3;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = uVar1;
        *(s16 *)((s32)a0 + 0x6) = 0;
        *(s16 *)((s32)a0 + 0xA) = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_80196E90 + 4 == &D_80196E94`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_80196E90 + 4) = D_80196D68[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_80196E90 = D_80196E94; } else { D_80196E90 = D_80196E94; }
        if (COND) { D_80196E60 = D_80196E90; } else { D_80196E60 = D_80196E90; }
        if (COND) { D_80196E5C = D_80196E60; } else { D_80196E5C = D_80196E60; }
        if (COND) { D_80196E2C = D_80196E5C; } else { D_80196E2C = D_80196E5C; }
        if (COND) { D_80196E28 = D_80196E2C; } else { D_80196E28 = D_80196E2C; }
        if (COND) { D_80196DF8 = D_80196E28; } else { D_80196DF8 = D_80196E28; }
#undef COND
        D_80196DF4 = D_80196DF8;
        D_80196DCC = D_80196DF4;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

    void func_80190344(void) {
        func_80190384();
    }

#define SHARED_FN func_80190364
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN


#include "common.h"

void func_80190384(void) {
    u8 *p;
    s32 i;

    func_80017254(D_80196DAC);
    i = 0;
    p = D_80196DD4;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

#define SHARED_FN func_801903DC
#include "../shared/ov/cls_f9e9ba7876c4.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_80190408
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN

#define SHARED_FN func_8019044C
#define SHARED_SLOT D_80196F00
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_80190488(s32 arg0) {
        func_801904B8(arg0);
        ((void (*)(s32))guess_NextStep)(arg0);
    }


#include "common.h"

/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x6C, ov_SC02_005 objdump */
s32 func_801904B8(s32 arg) {
    s32 *s0 = (s32 *)arg;

    guess_StartPadVibration(&D_80062C14);
    func_801511E0((int)s0);
    guess_SetAnimScript(s0, (s32)&D_80196EB0);
    ((s32 *)s0)[0x8d] = 0;
    guess_SetTexAnim((s32)s0, 0x1c);
    guess_SetVertSpeed(s0, 0xffe00000);
    func_80149020(s0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_NextStep(s0);
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 D_801270C8;


void func_80190538(s32 arg0) {
    s32 s0 = arg0;
    Vec_80190538 v;
    Vec_80190538 d;
    Unkstruct_801202A0 *t;
    s32 r;
    s32 one;

    func_80149020((s32 *)s0);

    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u = (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + 0x5B) & 0xFFF;
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u = (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u - 0x16) & 0xFFF;
    if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.s < 0xC00) {
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.s = -0x400;
    }

    t = func_8014C168((s32 *)s0, 0x3D);

    if (D_801270C8 < 0x1B) {
        s32 dx, dz, q;

        dx = t->unk4.i.hi.s - ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s;
        d.a = dx;
        v.a = dx;
        q = ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s + 0x180;
        dz = t->unkC.i.hi.s - q;
        d.c = dz;
        v.c = dz;
        if (dx < 0) d.a = -dx;
        if (dz < 0) d.c = -dz;
        if (d.a >= 0x21) {
            if (dx < 0) v.a = -0x80000; else v.a = 0x80000;
        } else {
            v.a = 0;
        }
        if (d.c >= 0x21) {
            if (v.c < 0) v.c = -0x80000; else v.c = 0x80000;
        } else {
            v.c = 0;
        }
        v.b = 0;
    } else {
        s32 dx, dz, q;

        dz = t->unkC.i.hi.s - ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s;
        d.c = dz;
        v.c = dz;
        q = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s - 0x180;
        dx = t->unk4.i.hi.s - q;
        d.a = dx;
        v.a = dx;
        if (dx < 0) d.a = -dx;
        if (dz < 0) d.c = -dz;
        if (d.a >= 0x21) {
            if (dx < 0) v.a = -0x80000; else v.a = 0x80000;
        } else {
            v.a = 0;
        }
        if (d.c >= 0x21) {
            if (v.c < 0) v.c = -0x80000; else v.c = 0x80000;
        } else {
            v.c = 0;
        }
        v.b = 0;
    }
    func_80146DE8((s32 *)s0, v.a, v.b, v.c);
    func_80147F50(s0);
    guess_ApplyVelocity((s32 *)s0);
    guess_AddVertSpeed(s0, 0x18000);
    guess_ApplyVertSpeed(s0);

    if (((Unkstruct_80126B58 *)s0)->unk234.val == 0 && ((Unkstruct_80126B58 *)s0)->unk34 >= 0 && (((Unkstruct_80126B58 *)s0)->unkB8.u & 0x8000)) {
        ((Unkstruct_80126B58 *)s0)->unkB8.u = ((Unkstruct_80126B58 *)s0)->unkBA;
        ((Unkstruct_80126B58 *)s0)->unk234.val += 1;
    }

    r = func_801535F4((void *)s0);
    one = 1;
    switch (r) {
    case 0:
        return;
    case 1:
        func_8019084C(s0);
        func_80159B3C((void *)s0);
        break;
    case 2:
        func_8019084C(s0);
        func_8015BF48((s32 *)s0);
        break;
    default:
        return;
    }
    guess_SpawnSmallObject(2, (void *)s0, 0, 0, 0, one, 0);
    func_80165718(s0);
}

#define SHARED_FN func_8019084C
#include "../shared/ov/cls_e3366abf02f6.h"
#undef SHARED_FN








