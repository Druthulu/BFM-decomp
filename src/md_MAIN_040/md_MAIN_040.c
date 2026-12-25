#include "common.h"

#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_800CAE0C(void) {
    extern s32 D_800CB9F4;
    extern s32 D_800CB9B4;

    guess_AllocRenderWorkRecord((s32)&D_800CB9F4);
    guess_AllocRenderWorkRecord((s32)&D_800CB9B4);
}




void func_800CAE44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB8C8[])(void);
    a0->unk44.u |= 8;
    D_800CB8C8[a0->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAED0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE88__34360208.h"


extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801655E4(void *a0);
extern M2C_UNK D_800D57F4;

#define SHARED_FN func_800CAED0
#include "../shared/slot_800CAE08/cls_957305eb2210.h"
#undef SHARED_FN


#include "common.h"

extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3,
                          s32 a4, s32 a5, s32 a6, s32 a7);
extern s32 func_80161208(void *a0);  /* canonical no-proto */

void func_800CAF18(Unkstruct_80126B58 *a0) {
    u16 flag;

    flag = a0->unkB8.u;
    if (flag == 0x8000) {
        func_801599A4(a0);
        func_80159B3C(a0);
    } else {
        if (flag & 0x4000) {
            guess_SpawnObject(0x20, (s32)a0, 0, -0x40, 0, 0, 0, 0);
        }
        if (func_80161208(a0) == 0) {
            a0->unk44.u |= 2;
        }
    }
}


#define SHARED_FN func_800CAFB0
#include "../shared/slot_800CAE08/cls_a0930d00ac46.h"
#undef SHARED_FN


#include "common.h"

extern u8 D_80078EC1;
extern void (*D_800CB8D4[])(void);
extern void guess_FreeObjectAndSubObject_6(void);

void func_800CAFC4(Ent_80164930_80164930 *a0) {
    u16 index;
    s16 value;

    if (D_80078EC1 == 0x1D) {
        index = a0->unk2.u;
        D_800CB8D4[index]();

        value = a0->unk8.i.hi.s;
        if (value < 0x401) {
            return;
        }
        ((void (*)(void *))guess_FreeObjectAndSubObject_6)(a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_6)(a0);
    }
}


void func_800CB038(Ent_80164930_80164930 *a0) {
    extern s32 D_800CBD74;
    extern Unkstruct_8001C9D0 *func_8014659C(void);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
    extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetWaitTimer_2(void *a0, s32 a1);
    extern void guess_PlaySoundUnlessSkipped(s32 a0);
    extern void guess_NextStep(void *a0);
    extern void guess_FreeObjectAndSubObject_6(void);

    Unkstruct_80126B58 *s2 = (Unkstruct_80126B58 *)(*(void **)((s32)a0 + 0x4C));
    Unkstruct_8001C9D0 *s1 = ((s32 (*)(void))func_8014659C)();
    a0->unk20.val = (s32)s1;
    if (s1 != 0) {
        guess_InitModelObject(s1, (s32)&D_800CBD74);
        s1->head.unk10.w.unk12.u = s2->unk20.m->head.unk10.w.unk12.u;
        guess_TransformPosByObjMatrix((s32)s2, (s32)a0 + 4);
        func_80146DE8((s32 *)a0, 0, -0xC0000, -0x100000);
        guess_SetWaitTimer_2((s32 *)a0, 100);
        memcpy((void *)((s32)a0 + 0x58), (void *)((u8 *)s1 + 0x10), 8);
        a0->unk60.u = 2;
        guess_PlaySoundUnlessSkipped(0x8F3);
        guess_NextStep(a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_6)(a0);
    }
}


void func_800CB114(Unkstruct_80126B58 *a0) {
    extern void func_80162FF4(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_AddVelocityToPos_2(void *a0);
    extern s32 guess_TickWaitTimer_2(void *a0);
    extern void guess_FreeObjectAndSubObject_6(void);
    extern s32 func_80163950(Ent_80164930_80164930 *a0);
    extern s32 func_801638A0(s32 a0, s32 *a1);
    extern void guess_SetWaitTimer_2(void *a0, s32 a1);
    extern void guess_PlaySoundUnlessSkipped(s32 a0);
    extern void guess_NextStep(void *a0);
    extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
    extern void func_80163328(Ent_80164930_80164930 *a0);
    extern s32 func_801632F0(Ent_80164930_80164930 *a0);
    extern void func_80162D28(Ent_80164930_80164930 *a0);

    s32 vec[2];
    s32 save[2];
    void *obj;
    s32 f;
    s32 w;

    obj = CAST_SIGN(void *, (s32)a0, 0x20);
    memcpy(save, (void *)(obj + 0x10), 8);
    memcpy((void *)(obj + 0x10), (void *)((s32)a0 + 0x58), 8);
    func_80162FF4((s32)a0, 0, 0x20000, 0);
    guess_AddVelocityToPos_2((s32)a0);
    *(u16 *)save = *(u16 *)save + 0x71;
    *(u16 *)((s32)save + 4) = *(u16 *)((s32)save + 4) + 0x71;
    memcpy((void *)(obj + 0x10), save, 8);
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_6)(a0);
        return;
    }
    f = (func_80163950((s32)a0) != 0) << 13;
    f |= func_801638A0((s32)a0, vec);
    if (f == 0) {
        goto L274;
    }
    if ((f & 0x6000) == 0) {
        goto L250;
    }
    w = a0->unk60.u;
    w = w - 1;
    a0->unk60.u = w;
    if ((s16)w == -1) {
        goto L250;
    }
    {
        s32 v = a0->unk28;
        a0->unk28 = -(v / 2);
    }
    goto L274;
L250:
    guess_SetWaitTimer_2((s32 *)a0, 8);
    guess_PlaySoundUnlessSkipped(0x8E7);
    guess_NextStep(a0);
    return;
L274:
    func_80163408((s32)a0, 0x2A, 0, 0x20);
    func_80163328((s32)a0);
    f = func_801632F0((s32)a0);
    if (f == 2) {
        goto L2E4;
    }
    if ((u32)f < 3) {
        if (f == 1) {
            goto L2CC;
        }
        goto L2E4;
    }
    if (f != 4) {
        goto L2E4;
    }
L2CC:
    guess_SetWaitTimer_2((s32 *)a0, 8);
    guess_PlaySoundUnlessSkipped(0x8E7);
    guess_NextStep(a0);
L2E4:
    func_80162D28((s32)a0);
}


void func_800CB304(Ent_80164930_80164930 *a0) {
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern s32 guess_TickWaitTimer_2(void *a0);
    extern void guess_NextStep(void *a0);
    extern void func_800CB3DC(void *a0);
    s32 pad[2];
    RenderHead *var_s2;
    s32 i;

    if (pad == NULL) {}
    var_s2 = a0->unk20.h;
    for (i = 0; i < 6; i++) {
        guess_SpawnSmallObject(0x4D, a0, a0->unk4.i.hi.s, a0->unk8.i.hi.s,
                      a0->unkC.i.hi.s, i, 1);
    }
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_NextStep(a0);
    } else {
        u16 var_v0;
        var_v0 = var_s2->unk18.w.unk1C.u;
        var_v0 = var_v0 - 0x80;
        var_s2->unk18.w.unk1C.u = var_v0;
        var_s2->unk18.w.unk1A.u = var_v0;
        var_s2->unk18.w.unk18.u = var_v0;
        func_800CB3DC(a0);
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_6: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_6 */
void guess_FreeObjectAndSubObject_6(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


#include "common.h"

extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8014C308(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, s32 a2, s32 a3);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_8014C3A4(void *a0, s32 a1, s32 a2, s32 a3);

void func_800CB3DC(s32 a0) {
    u8 *p;
    s16 buf[4];
    p = guess_g_ObjectTable;
    if (p < p + 0x6480) {
        do {
            if (func_8014C308(a0, (s32)p, 0x2A, 0x20) != 0) {
                if (func_8014C278(a0, (s32)p, 0x80) != 0) {
                    guess_CopyVec3HighHalves((s32)(p + 4), (s32 *)buf);
                    buf[3] = 0;
                    func_8014C3A4((void *)a0, (s32)p, 0x2A, (s32)buf);
                }
            }
            p += 0x10C;
        } while (p < guess_g_ObjectTable + 0x6480);
    }
}



extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB488(Unkstruct_8011D030 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB948[])(void);
    if (D_80078EC1 == 0x1d) {
        u16 v0 = arg0->unk2.u;
        D_800CB948[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


    /* 8B, align 2 -> lwl/lwr+swl/swr copy */
  /* 0x20, align 4 */
     /* 0x10, align 4 -> plain lw/sw copy */

extern void *guess_AllocSpriteObject(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern int rand(void);

extern u8 D_800CB8EC[];
extern u8 D_800CB8F8[];
extern SV_800CB4E4 D_800CB954[];
extern Blk16_956C D_800CB984;

void func_800CB4E4(Unkstruct_80126B58 *param_1) {
    SV_800CB4E4 rot;
    MTX_800CB4E4 m;
    Blk16_956C vel;
    Unkstruct_800B5BD8 *obj;
    Unkstruct_800B5BD8 *node;

    obj = ((s32 (*)(void))guess_AllocSpriteObject)();
    param_1->unk20.val = (s32)obj;

    if (param_1->unk20.val != 0) {
        func_8001CC3C(obj, D_800CB8EC, 0, 0);
        node = (s32)obj;
        node->head.unk24.b.unk27.u = 0x90;
        node->head.unk18.w.unk18.u = node->head.unk18.w.unk1A.u = 0x3000;
        node->head.unk4.s |= 0x50000000;
        guess_StartPairSequence(&node->head, (u8 *)param_1 + 0x24, (s32)D_800CB8F8);

        vel = D_800CB984;
        rot = D_800CB954[param_1->unk2C.val];

        if (param_1->unk30 != 0) {
            rot.vx += ((rand() & 0x3f) << 4) - 0x200;
            rot.vy += ((rand() & 0x3f) << 4) - 0x200;
            rot.vz += ((rand() & 0x3f) << 4) - 0x200;
            vel.a = ((rand() & 0x1f) - 0x10) * 3 << 15;
            vel.b = ((rand() & 0x1f) - 0x10) * 3 << 15;
            vel.c = ((rand() & 0x1f) - 0x10) * 3 << 15;
        }

        RotMatrixZYX((s32)&rot, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&vel);

        param_1->unk10.val = vel.a;
        param_1->unk14 = vel.b;
        param_1->unk18.val = vel.c;

        guess_SetWaitTimer_2((s32 *)param_1, 4);
        param_1->unk2.u = param_1->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_AddVelocityToPos_6(Unkstruct_8011D030 *param_1);
extern void func_800CB8A8(Unkstruct_8011D030 *, s16);
extern s32 guess_TickWaitTimer_2(void *param_1);
extern void guess_SetWaitTimer_2(void *param_1, s32 param_2);

void func_800CB710(Unkstruct_80126B58 *param_1) {
    RenderHead *node;

    node = param_1->unk20.h;
    guess_StepPairSequence(node, (s32 *)((u8 *)param_1 + 0x24));
    node->unk24.b.unk27.u = CAST_WIDTH(u8, (u8 *)param_1, 0x28) - 0x70;
    guess_AddVelocityToPos_6(param_1);
    ((void (*)(void *, s32))func_800CB8A8)(param_1, 0x30);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        param_1->unk10.val = param_1->unk10.val >> 2;
        param_1->unk14 = param_1->unk14 >> 2;
        param_1->unk18.val = param_1->unk18.val >> 2;
        guess_SetWaitTimer_2((s32 *)param_1, 8);
        param_1->unk2.u = param_1->unk2.u + 1;
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_AddVelocityToPos_6(Unkstruct_8011D030 *param_1);
extern void func_800CB8A8(Unkstruct_8011D030 *, s16);
extern s32 guess_TickWaitTimer_2(void *param_1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_800CB874(s32 param_1);

void func_800CB7B8(s32 param_1) {
    Unkstruct_8011D030 *p;
    RenderHead *node;

    p = param_1;
    node = (void *)p->unk20.h;
    func_800CB874(param_1);
    guess_StepPairSequence(node, (s32 *)((u8 *)p + 0x24));
    node->unk24.b.unk27.u = p->unk24.w.unk28.b - 0x70;
    ((void (*)(s32, s32))func_800CB8A8)((void *)p, 0x40);
    p->unk14.val -= 0x4000;
    guess_AddVelocityToPos_6(p);
    if (guess_TickWaitTimer_2(p) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(p);
    }
}


/* guess_AddVelocityToPos_6: adds the velocity words +0x10, +0x14, +0x18 of a0 to its position words +0x4, +0x8, +0xC
 * Confidence medium, xref chain: +0x4 += +0x10, +0x8 += +0x14, +0xC += +0x18; guess_SetVelocityXZFromLocal writes +0x10/+0x18
 * Names ledger: config/names.tsv guess_AddVelocityToPos_6 */
void guess_AddVelocityToPos_6(Unkstruct_8011D030 *param_1) {
    param_1->unk4.val += param_1->unk10.val;
    param_1->unk8.val += param_1->unk14.val;
    param_1->unkC.val += param_1->unk18.val;
}


void func_800CB874(s32 arg0)
{
    u8 *p;
    s16 t;
    s16 d;
    u8 x;

    p = CAST_SIGN(u8 *, arg0, 0x20);
    t = p[0x24];
    d = t - 4;
    if (d < 0)
        t = 0;
    else
        t = d;
    x = t;
    p[0x26] = x;
    p[0x25] = x;
    p[0x24] = x;
}


void func_800CB8A8(Unkstruct_8011D030 *arg0, s16 arg1) {
    u16 *ptr = (u16 *)arg0->unk20.p;
    ptr[13] = ptr[13] - arg1;
    ptr[12] = ptr[13];
}

