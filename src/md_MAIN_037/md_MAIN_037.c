#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);

extern s32 D_800CB95C;
extern s32 *D_800CB5D4[];

s32 func_800CAE0C(void) {
    s32 idx = D_800CB95C;
    s32 *p = D_800CB5D4[idx];

    D_800CB95C = idx + 1;
    if (p == NULL) {
        p = D_800CB5D4[0];
        D_800CB95C = 1;
    }
    return guess_AllocRenderWorkRecord(p);
}


extern s32 guess_AllocRenderWorkRecord(s32 *a0);

void func_800CAE70(void) {
    extern s32 D_800CB6FC;
    extern s32 D_800CB73C;
    extern s32 D_800CB6BC;
    extern s32 D_800CB95C;

    guess_AllocRenderWorkRecord(&D_800CB6FC);
    guess_AllocRenderWorkRecord(&D_800CB73C);
    D_800CB95C = 0;
    guess_AllocRenderWorkRecord(&D_800CB6BC);
}




void func_800CAEC0(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB610[])(void);
    a0->unk44.u |= 8;
    D_800CB610[a0->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAF4C(Unkstruct_80126B58 *a0);
void func_800CAF04(Unkstruct_80126B58 *a0) {
    if (func_80161104()) {
        func_800CAF4C(a0);
        a0->unk197 = a0->unk197 + 1;
    }
}


#include "common.h"

extern M2C_UNK D_800D57F4;
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801655E4(void *a0);

#define SHARED_FN func_800CAF4C
#include "../shared/slot_800CAE08/cls_957305eb2210.h"
#undef SHARED_FN


extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3,
                          s32 sp4, s32 sp5, s32 sp6, s32 sp7);
extern s32 func_80161208(void *a0);  /* canonical no-proto (§17a-1) */

void func_800CAF94(Unkstruct_80126B58 *a0) {
    u16 flag;

    flag = a0->unkB8.u;
    if (flag == 0x8000) {
        func_801599A4(a0);
        func_80159B3C(a0);
    } else {
        if (flag & 0x4000) {
            guess_SpawnObject(0x1E, (s32)a0, 0, -0x40, 0, 0, 0, 0);
        }
        func_80161208(a0);
    }
}


#define SHARED_FN func_800CB014
#include "../shared/slot_800CAE08/cls_a0930d00ac46.h"
#undef SHARED_FN


#include "common.h"

extern u8 D_80078EC1;
extern void (*D_800CB634[])(void);
extern void guess_FreeObjectAndSubObject_4(void);

void func_800CB028(Ent_80164930_80164930 *a0) {
    u16 index;
    s16 value;

    if (D_80078EC1 == 0x19) {
        index = a0->unk2.u;
        D_800CB634[index]();

        value = a0->unk8.i.hi.s;
        if (value < 0x401) {
            return;
        }
        ((void (*)(void *))guess_FreeObjectAndSubObject_4)(a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_4)(a0);
    }
}


extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject_4(void);
extern u32 D_800CB61C[];

void func_800CB09C(Ent_80164930_80164930 *a0) {
    Unkstruct_80126B58 *iVar1;
    Unkstruct_8001C9D0 *iVar2;
    u16 uVar1;

    iVar1 = (Unkstruct_80126B58 *)a0->unk4C.val;
    iVar2 = ((s32 (*)(void))func_8014659C)();
    a0->unk20.p = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObjectKind3(iVar2, (s32)&D_800CB61C);
        uVar1 = iVar1->unk20.m->head.unk10.w.unk12.u;
        iVar2->head.unk10.w.unk12.u = uVar1;
        guess_TransformPosByObjMatrix(iVar1, (u8 *)a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0xFFF40000, 0xFFE80000);
        guess_SetWaitTimer_2((s32 *)a0, 0x3C);
        guess_PlaySoundUnlessSkipped(0x912);
        guess_NextStep((void *)a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_4)(a0);
    }
}


extern void func_80162FF4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVelocityToPos_2(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void guess_ZeroMemory(s8 *a0, s32 a1);
extern s32 func_80146578(void);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);
extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163328(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject_4(void);
extern u8 D_800CB628[];

void func_800CB150(Ent_80164930_80164930 *a0) {
    s32 sp20;
    s32 flags;
    s32 sh;
    s32 t; Unkstruct_800B5BD8 *spr;

    func_80162FF4((s32)a0, 0, 0x40000, 0);
    guess_AddVelocityToPos_2(a0);
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_NextStep(a0);
        return;
    }
    flags = func_80163950(a0) != 0;
    sh = flags << 13;
    t = sh | func_8016380C(a0, (s32)&sp20);
    if (t == 0) {
        goto tail;
    }
    if (t != 0x8000) {
        goto alloc;
    }
    a0->unk24.w.unk2C = 0;
    a0->unk24.w.unk24 = 0;
    goto tail;
alloc:
    guess_ZeroMemory(CAST_SIGN(s8 *, (s32)a0, 0x20), 0x84);
    a0->unk20.val = 0;
    spr = ((Unkstruct_800B5BD8 *(*)(void))func_80146578)();
    a0->unk20.s = spr;
    if (spr != 0) {
        func_8001CB6C((u8 *)spr, (s32)D_800CB628, 0x1A0, 0x100);
        spr->head.unk24.b.unk27.u = 0x1B;
        spr->head.unk10.w.unk10.u = 0x400;
        guess_SetWaitTimer_2((s32 *)a0, 0x20);
        for (t = 0; t < 4; t++) {
            guess_SpawnSmallObject(0x45, a0, a0->unk4.i.hi.s, a0->unk8.i.hi.s,
                          a0->unkC.i.hi.s, t, 0);
        }
        guess_PlaySoundUnlessSkipped(0x913);
        guess_NextStep(a0);
        return;
    }
    ((void (*)(void *))guess_FreeObjectAndSubObject_4)(a0);
tail:
    func_80163408(a0, 0x27, 0, 0x80);
    ((void (*)(void *))func_80163328)(a0);
}


extern void func_800CB378(s32 a0);

void func_800CB2A8(Ent_80164930_80164930 *a0) {
    RenderHead *v1;
    u16 v0;

    v1 = a0->unk20.h;
    v0 = v1->unk18.w.unk1A.u;
    v0 = v0 + 0x80;
    v1->unk18.w.unk1A.u = v0;
    v1->unk18.w.unk18.u = v0;
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_NextStep((void *)a0);
    } else {
        func_800CB378(a0);
    }
}


extern void guess_FreeObjectAndSubObject_4(void);

void func_800CB30C(Ent_80164930_80164930 *a0) {
    Unkstruct_800B5BD8 *p = (Unkstruct_800B5BD8 *)(*(u8 **)((u8 *)a0 + 0x20));
    s16 v = p->head.unk18.w.unk1A.u - 0x300;
    p->head.unk18.w.unk1A.u = v;
    p->head.unk18.w.unk18.u = v;
    if (v < 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_4)(a0);
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_4: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_4 */
void guess_FreeObjectAndSubObject_4(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8014C308(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, s32 a2, s32 a3);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 func_8014C3A4(void *a0, s32 a1, s32 a2, s32 a3);

void func_800CB378(s32 a0) {
    u8 *p;
    s16 buf[4];
    s32 s1;
    s1 = a0;
    p = guess_g_ObjectTable;
    if (p < p + 0x6480) {
        do {
            if (func_8014C308(s1, (s32)p, 0x27, 0x80) != 0) {
                if (func_8014C278(s1, (s32)p, 0x60) != 0) {
                    guess_CopyVec3HighHalves((s32)(p + 4), (s32 *)buf);
                    buf[3] = 0;
                    func_8014C3A4((void *)s1, (s32)p, 0x27, (s32)buf);
                }
            }
            p += 0x10C;
        } while (p < guess_g_ObjectTable + 0x6480);
    }
}



extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB424(Unkstruct_8011D030 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB654[])(void);
    if (D_80078EC1 == 0x19) {
        u16 v0 = arg0->unk2.u;
        D_800CB654[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);

extern u8 D_800CB648;
extern s32 D_800CB65C[1];
extern s32 D_800CB660[1];
extern s32 D_800CB664[1];

void func_800CB480(Unkstruct_8011D030 *arg0)
{
    Unkstruct_800B5BD8 *iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    } else {
        *(s32 *)((u8 *)arg0 + 0x20) = (s32)iVar1;
        func_8001CC3C(iVar1, (s32)&D_800CB648, 0x1B8, 0x100);
        iVar1->head.unk24.b.unk27.u = 0x1A;
        iVar1->head.unk18.w.unk1A.u = 0x2000;
        iVar1->head.unk18.w.unk18.u = 0x2000;
        arg0->unk10.val = *(s32 *)((s32)&D_800CB65C + (arg0->unk2C.val.s) * 0x10);
        arg0->unk14.val = *(s32 *)((s32)&D_800CB660 + (arg0->unk2C.val.s) * 0x10);
        arg0->unk18.val = *(s32 *)((s32)&D_800CB664 + (arg0->unk2C.val.s) * 0x10);
        arg0->unk1C.s = 0x10;
        (arg0->unk2.u)++;
    }
}


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB55C(s32 *arg0) {
    arg0[1] += arg0[4];
    arg0[3] += arg0[6];
    arg0[5] += 0xC000;
    arg0[2] += arg0[5];
    if (--arg0[7] == -1) {
        ((void (*)(s32))guess_FreeSmallObject)((s32)arg0);
    }
}

