#include "common.h"
#include "../shared/engine_prelude.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CB85C;
    guess_AllocRenderWorkRecord(&D_800CB85C);
}




void func_800CAE34(void *a0) {

    extern void (*D_800CB7D4[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CB7D4[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern void func_800CAEC0(u8 *a0);
#include "../shared/slot_800CAE08/func_800CAE78__a79b87ee.h"


extern void guess_SetAnimScript(s32 *a0, s32 a1);
extern void func_801655E4(s32 a0);

#define SHARED_FN func_800CAEC0
#include "../shared/slot_800CAE08/cls_957305eb2210.h"
#undef SHARED_FN


#include "common.h"

extern void func_801599A4(void *a0);
extern void func_80159B3C(void *a0);
extern s32 guess_SpawnObject(s32 a0, s32 a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern s32 func_80161208(void *a0);

void func_800CAF08(void *a0) {
    u16 flags;

    flags = ((Unkstruct_80126B58 *)a0)->unkB8.u;
    if (flags == 0x8000) {
        func_801599A4(a0);
        func_80159B3C(a0);
    } else {
        if (flags & 0x4000) {
            guess_SpawnObject(0x26, (s32)a0, 0, -0x40, 0, 0, 0, 0);
        }
        func_80161208(a0);
    }
}


#define SHARED_FN func_800CAF88
#include "../shared/slot_800CAE08/cls_a0930d00ac46.h"
#undef SHARED_FN


extern u8 D_80078EC1;
extern void (*D_800CB7EC[])(void);
extern void func_80162D28(s32 *a0);
extern void guess_FreeObjectAndSubObject_3(void);

void func_800CAF9C(s32 a0) {
    u16 index;
    s16 value;

    if (D_80078EC1 == 0x1E) {
        index = ((Ent_80164930_80164930 *)a0)->unk2.u;
        D_800CB7EC[index]();

        if (((Ent_80164930_80164930 *)a0)->unk20.val != 0) {
            func_80162D28((s32 *)a0);
        }

        value = ((Ent_80164930_80164930 *)a0)->unk8.i.hi.s;
        if (value < 0x401) {
            return;
        }
        ((void (*)(s32))guess_FreeObjectAndSubObject_3)(a0);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject_3)(a0);
    }
}


#include "common.h"

extern s32 func_8014659C(void);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern s32 D_800CBE04;
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80146DE8(s32 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject_3(void);

void func_800CB028(s32 a0) {
    s32 s2;
    s32 s0;

    s2 = *(s32 *)(a0 + 0x4C);
    s0 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = s0;
    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)&D_800CBE04);
        *(u16 *)(s0 + 0x2C) = *(u16 *)(s0 + 0x2C) | 0x10;
        *(u16 *)(s0 + 0x1C) = 0x2000;
        *(u16 *)(s0 + 0x1A) = 0x2000;
        *(u16 *)(s0 + 0x18) = 0x2000;
        *(u16 *)(s0 + 0x12) = ((Unkstruct_80126B58 *)s2)->unk20.m->head.unk10.w.unk12.u;
        guess_TransformPosByObjMatrix(s2, a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0, 0xFFE80000);
        guess_SetWaitTimer_2((s32 *)a0, 0x3C);
        guess_SpawnSmallObject(0x4F, (void *)a0, 0, 0, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x8E5);
        guess_NextStep((void *)a0);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject_3)(a0);
    }
}


extern void func_80162FF4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVelocityToPos_2(s32 *a0);
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern s32 func_80163408(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80163328(s32 arg0);
extern s32 func_801632F0(void *arg0);
extern void func_80013E94(void *a0, void *a1);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 D_80114EB0[];
extern u8 D_80114EC8[];
extern s16 D_80126B18;
extern s16 D_80126B1A;
extern s16 D_80126B1C;

void func_800CB118(s32 a0) {
    s32 sp20[2];
    s32 sp28;
    register s32 ret __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref
    register s32 m __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref

    func_80162FF4(a0, 0, 0x4000, 0);
    guess_AddVelocityToPos_2((s32 *) a0);
    if (guess_TickWaitTimer_2(a0) != 0) {
        guess_NextStep((void *) a0);
        return;
    }
    ret = func_801638A0((u8 *) a0, (s32) sp20);
    if (ret == 0) {
    } else if ((m = ret & 0x8000) != 0) {
        ((Unkstruct_80126B58 *)a0)->unk2C = 0;
        CAST_WIDTH(s32, a0, 0x24) = 0;
    } else {
        guess_SetWaitTimer_2((s32 *) a0, 0x20);
        guess_NextStep((void *) a0);
        return;
    }
    func_80163408(a0, 0x2C, 0x80, 0x200);
    func_80163328(a0);
    switch ((u32) func_801632F0(a0)) {
    case 1:
        func_80013E94(D_80114EB0, &sp28);
        sp28 |= 0x80000000;
        guess_SpawnSmallObject(0x1F, (void *) a0, D_80126B18, D_80126B1A, D_80126B1C, sp28, 0);
        guess_PlaySoundUnlessSkipped(0x8E6);
        break;
    case 2:
    case 4:
        func_80013E94(D_80114EC8, &sp28);
        sp28 |= 0x80000000;
        guess_SpawnSmallObject(7, (void *) a0, D_80126B18, D_80126B1A, D_80126B1C, sp28, 0);
        break;
    }
}


extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);

void func_800CB2B4(s32 *a0) {
    s32 *s1;

    s1 = (s32 *)a0[0x20 / 4];
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_NextStep(a0);
    } else if (a0[0x1C / 4] & 1) {
        s1[1] |= 0x80000000;
    } else {
        s1[1] &= 0x7FFFFFFF;
    }
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_3: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_3 */
void guess_FreeObjectAndSubObject_3(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


#include "common.h"

void func_800CB358(void *param_1) {
    extern void (*D_800CB834[])(void);
    extern s32 guess_FreeSmallObject(u8 *a0);

    if (*(u16 *)(*(s32 *)((s32)param_1 + 0x34)) == 0x26) {
        D_800CB834[*(u16 *)((s32)param_1 + 2)]();
    } else {
        guess_FreeSmallObject(param_1);
    }
}


extern void guess_ObjRotTransSV(Unkstruct_80126B58 *);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);

   /* 8 bytes */
   /* 0x98 bytes -> sp+0x10 .. sp+0xA8 */

void func_800CB3BC(s32 arg0, s16 arg1, s16 arg2, s16 arg3) {

    extern u8  D_800CB820[];
    extern u16 D_800CB7FC[];
    SVECTOR pos;
    SVECTOR rot;
    VECTOR dv;
    Src_80016C28 req;
    MATRIX m1;
    MATRIX m2;
    u8  *p;   /* $s2 */
    s32  ent;   /* $s4 */
    s16 i;
    s32 node;
    u16 c;
    u8  cv;
    u8  *va;
    u8  *vb;
    u16 *q;

    ent = arg0;
    node = ((Unkstruct_8011D030 *)ent)->unk34.val;
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk20.v1.unk0[1].b = 0x70;
    cv = ((Unkstruct_8011D030 *)ent)->unk10.i.hi.b;
    pos.vx = arg1;
    pos.vy = arg2;
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.u = 0x50000000;
    pos.vz = arg3;
    req.unk20.v1.unk0[1].g = cv;
    req.unk20.v1.unk0[1].r = cv;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(node, (u8 *)&pos, (u8 *)&pos);
    p = D_800CB820;
    i = 0;

    c = pos.vx;
    ((Unkstruct_8011D030 *)ent)->unk4.i.hi.s = c;
    ((Unkstruct_8011D030 *)ent)->unk38.f.unk4C = (s16)c;
    c = pos.vy;
    ((Unkstruct_8011D030 *)ent)->unk8.i.hi.s = c;
    ((Unkstruct_8011D030 *)ent)->unk38.f.unk50 = (s16)c;
    c = pos.vz;
    ((Unkstruct_8011D030 *)ent)->unkC.i.hi.s = c;
    ((Unkstruct_8011D030 *)ent)->unk38.f.unk54 = (s16)c;
    func_800D20C0(&pos, &rot, 8);
    func_80017E68(&pos, &m1);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, &m1);

    do {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &m1);
    } while ((i = i + 1) < 4);

    q = D_800CB7FC;
    i = 0;
    req.unk0.v0.v[1].vz = 0x50;
    req.unk20.v1.unk0[1].b = 0xA0;
    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk20.v1.unk0[1].g = 0x10;
    req.unk20.v1.unk0[1].r = 0x10;

    do {
        req.unk0.v0.v[0].vx = *q++;
        req.unk0.v0.v[0].vz = *q++;
        req.unk0.v0.v[2].vx = *q++;
        req.unk0.v0.v[2].vz = *q++;
        req.unk0.v0.v[3].vx = *q++;
        req.unk0.v0.v[3].vz = *q--;
        guess_AddPolyG4(&req, (void *)(ent + 0x38));
    } while ((i = i + 1) < 4);
}


#define SHARED_FN func_800CB634
#include "../shared/multi/cls_8c0cd28d1158.h"
#undef SHARED_FN


#include "common.h"


extern s32 rand(void);
extern void func_800CB3BC(s32 arg0, s16 arg1, s16 arg2, s16 arg3);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* $v0 at exit: result of 0x80146A6C or lw $v0, 0x20($s1) at md_MAIN_041:0x800CB774; no byte-neutral return: `return 0;` moved `beqz a3,<func_800CB658+0x168>` at +0x114, md_MAIN_041 objdump */
s32 func_800CB658(s32 arg0) {
    Ent_80164930_80164930 *node;
    Unkstruct_8011D030 *ent;
    s32 v;

    node = ((Unkstruct_8011D030 *)arg0)->unk34.e;
    if (((Unkstruct_8011D030 *)arg0)->unk10.i.hi.s > ((Unkstruct_8011D030 *)arg0)->unk10.i.lo.s) {
        if (((Unkstruct_8011D030 *)arg0)->unk1C.s > 0) {
            ((Unkstruct_8011D030 *)arg0)->unk10.i.lo.s = (s16)(rand() & 0x30);
            v = -0x30;
            goto shared;
        }
    } else if (((Unkstruct_8011D030 *)arg0)->unk1C.s < 0) {
        ((Unkstruct_8011D030 *)arg0)->unk10.i.lo.s = (s16)((rand() & 0x30) + 0x40);
        v = 0x30;
    shared:
        ((Unkstruct_8011D030 *)arg0)->unk1C.s = v;
    }
    ((Unkstruct_8011D030 *)arg0)->unk10.i.hi.s = (s16)(((Unkstruct_8011D030 *)arg0)->unk10.i.hi.s + ((Unkstruct_8011D030 *)arg0)->unk1C.s);
    ((Unkstruct_8011D030 *)arg0)->unk38.mat = node->unk20.p->unk34.coord;
    func_800CB3BC(arg0, 0, 0, -0x50);
    ent = ((Unkstruct_8011D030 *(*)(s32, void *, s16, s16, s32, s32, s32))guess_SpawnSmallObject)(0xE, (void *)arg0, ((Unkstruct_8011D030 *)arg0)->unk4.i.hi.s, ((Unkstruct_8011D030 *)arg0)->unk8.i.hi.s, ((Unkstruct_8011D030 *)arg0)->unkC.i.hi.s, 0, 0);
    if (ent != 0) {
        ent->unk38.mat = node->unk20.p->unk34.coord;
    }
}

