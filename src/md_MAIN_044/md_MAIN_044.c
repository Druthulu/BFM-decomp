#include "common.h"

void func_800CCB20(void) {
}

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void (*D_800CE1E4[])(s32);

void func_800CCB28(Unkstruct_80126B58 *param_1) {
    Unkstruct_80126B58 *s0 = (s32)param_1;
    s32 idx;
    func_80149020(s0);
    idx = s0->unk2.u - 2;
    D_800CE1E4[idx](s0);
}


extern void func_8014B5C4(s32 *a0, s32 a1, s32 a2);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

void func_800CCB78(Unkstruct_80126B58 *a0) {
    func_8014B5C4((s32 *)a0, 3, 0);
    guess_SpawnObject(7, (s32)a0, 0, 0, 0, 0, 0, 0);
    a0->unk1C8.u = 0xFF;
    func_801599A4(a0);
    func_80159B3C(a0);
}


extern void (*D_800CE1F4[])(s32);
extern void guess_FreeObjectAndSubObject_21(void);
extern s32 func_801619D0(Unkstruct_80126B58 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_PlaySoundUnlessSkipped(s32 a0);

void func_800CCBE4(Ent_80164930_80164930 *param_1) {
    Unkstruct_80126B58 *iVar1;
    iVar1 = (Unkstruct_80126B58 *)param_1->unk4C.val;
    D_800CE1F4[param_1->unk2.u](param_1);
    ((RenderHead *)param_1->unk20.val)->unk4.s &= 0x7FFFFFFF;
    ((RenderHead *)param_1->unk20.val)->unk4.s |= *(s32 *)(iVar1->unk20.val + 4) & 0x80000000;
    if (func_801619D0(iVar1) == 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_21)(param_1);
        guess_SpawnSmallObjectAtOrigin(0x3A, iVar1, 0, 0);
        guess_PlaySoundUnlessSkipped(0xA13);
    }
}


extern u8 D_800CEBEC;
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_800CCF58(arg0, arg1);
extern void func_800CCE88(Ent_80164930_80164930 *param_1);
extern void guess_NextStep(void *);
extern void guess_FreeObjectAndSubObject_21(void);

void func_800CCCA0(Ent_80164930_80164930 *param_1) {
    s32 p1;
    Unkstruct_8001C9D0 *iVar1; /* $s0 */

    iVar1 = ((s32 (*)(void))func_8014659C)();
    param_1->unk20.p = iVar1;
    if (iVar1 != 0) {
        func_8001C810(iVar1, &D_800CEBEC);
        iVar1->head.unk4.u |= 0x40010000;
        func_800CCF58(iVar1, 0);
        func_800CCE88(param_1);
        param_1->unk60.s = 0;
        ((s32 (*)(void *))guess_NextStep)(param_1);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_21)(param_1);
    }
}


extern s32 func_800CCF30(Ent_80164930_80164930 *a0);

void func_800CCD2C(s32 param_1) {
    Ent_80164930_80164930 *p1;
    Unkstruct_8001C9D0 *s0;
    s16 v0;
    s32 param_12;
    param_12 = param_1;

    p1 = param_12;
    s0 = (Unkstruct_8001C9D0 *)p1->unk20.val;
    if (func_800CCF30((void *)param_12) == 0) {
        v0 = CAST_SIGN(u16, (u8 *)s0, 0x18) + 0x100;
        s0->head.unk18.w.unk18.s = v0;
        if (v0 >= 0x1001) {
            v0 = 0x1000;
            s0->head.unk18.w.unk18.s = v0;
            guess_NextStep((void *)p1);
        }
        func_800CCF58(s0, s0->head.unk18.w.unk18.s);
        func_800CCE88(p1);
    }
}


extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_800CCF58(arg0, arg1);
extern s32 func_800CCF30(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject_21(void);
extern void func_800CCE88(Ent_80164930_80164930 *param_1);

void func_800CCDB0(Ent_80164930_80164930 *param_1) {
    Unkstruct_80126B58 *s2 = param_1->unk4C.p;
    Unkstruct_8001C9D0 *s1 = (Unkstruct_8001C9D0 *)param_1->unk20.val;
    s32 a1val;
    s32 v0;

    if (s2->unk1C8.u & 0x10) {
        a1val = 0x1400;
    } else {
        a1val = 0x1000;
    }
    v0 = func_80012F74(s1->head.unk18.w.unk18.s, a1val, 0xA, 1);
    s1->head.unk18.w.unk18.s = v0;
    func_800CCF58(s1, s1->head.unk18.w.unk18.s);
    if (func_800CCF30((void *)param_1) != 0) {
        return;
    }
    if (s2->unk1C8.s == 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_21)(param_1);
    } else {
        s2->unk1C8.s -= 1;
        func_800CCE88(param_1);
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_21: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_21 */
void guess_FreeObjectAndSubObject_21(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


void func_800CCE88(Ent_80164930_80164930 *param_1) {
    Unkstruct_80126B58 *s2 = param_1->unk4C.p;
    Unkstruct_8001C9D0 *a0 = s2->unk20.m;
    RenderHead *s1 = param_1->unk20.h;
    s32 s0 = (u8 *)s1 + 0x34;
    param_1->unk4.i.hi.s = a0->unk34.f.unk48;
    param_1->unk8.i.hi.s = a0->unk34.f.unk4C - 0x20;
    param_1->unkC.i.hi.s = a0->unk34.f.unk50;
    func_80013F3C((void *)s0);
    RotMatrixY(s1->unk10.w.unk12.s, (void *)s0);
    func_80048D9C((void *)s0, (void *)(s2->unk20.val + 0x34));
    func_80020F34(s0, (u8 *)s1 + 0x18);
    s1->unk2C.u |= 1;
}


s32 func_800CCF30(Ent_80164930_80164930 *a0) {
    if (a0->unk60.s != 0) {
        a0->unk2.s = 3;
        return 1;
    }
    return 0;
}


void func_800CCF58(arg0, arg1) Unkstruct_8001C9D0 *arg0; s16 arg1; {
    arg0->head.unk18.w.unk1C.s = arg1;
    arg0->head.unk18.w.unk1A.s = arg1;
    arg0->head.unk18.w.unk18.s = arg1;
}


void func_800CCF68(Unkstruct_80126B58 *param_1)
{
    extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    Ent_80164930_80164930 *ptr;

    ptr = (Ent_80164930_80164930 *)func_8014C088(param_1, 7);
    if (ptr != 0) {
        ptr->unk60.u = 1;
    }
    param_1->unk1C8.u = 0;
    guess_SpawnSmallObject(0x39, (void *)param_1, 0, 0, 0, 0, 0);
}


extern void (*D_800CE204[])(void);
extern s32 func_801619D0(Unkstruct_80126B58 *a0);
extern void guess_FreeObjectAndSubObject_22(void);

void func_800CCFC8(Ent_80164930_80164930 *param_1)
{
    s32 iVar1;
    iVar1 = param_1->unk4C.val;
    D_800CE204[param_1->unk2.u]();
    if (func_801619D0(iVar1) == 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_22)(param_1);
    }
}




extern void guess_NextStep(void *a0);
    void func_800CD030(Ent_80164930_80164930 *a0) {
        a0->unk60.s = 0;
        ((void (*)(void))guess_NextStep)();
    }


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *);
extern s32 func_80146608(s32, s32, s32, s32, s16, s32, s32, s32, s32);
extern void guess_NextStep(void*);
extern void guess_PlaySoundUnlessSkipped(s32);

void func_800CD050(s32 arg0) {
    s32 acc;
    s32 i;
    s32 ptr;

    ptr = *(s32*)(arg0 + 0x4C);
    if (!(guess_GetPadHeld((s32*)ptr) & 0x90)) {
        guess_NextStep(arg0);
        return;
    }
    ((Unkstruct_80126B58 *)arg0)->unk60.u -= 1;
    if (CAST_SIGN(s16, arg0, 0x60) < 0) {
        ((Unkstruct_80126B58 *)arg0)->unk60.u = 0;
    }
    if (guess_g_FrameCounter & 3) {
        return;
    }
    acc = 0;
    for (i = 0; i < 3; i++) {
        acc |= func_80146608(9, ptr, 0, -30, 0, (((Unkstruct_80126B58 *)arg0)->unk50)++, 0, 12, 1);
    }
    if ((CAST_SIGN(s16, arg0, 0x60) == 0) && (acc != 0)) {
        guess_PlaySoundUnlessSkipped(0x747);
        ((Unkstruct_80126B58 *)arg0)->unk60.u = 0xF;
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_22: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_22 */
void guess_FreeObjectAndSubObject_22(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}




void func_800CD198(Unkstruct_80126B58 *a0) {

    extern void (*D_800CE220[])(void);
    D_800CE220[a0->unk2.u]();
}


extern s32 func_80146578(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_800CD5EC(Unkstruct_80126B58 *a0);
extern void func_800CD834(Unkstruct_80126B58 *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *, void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern void guess_NextStep(void *);
extern void func_800CD494(Unkstruct_80126B58 *arg0);
extern u8 D_800CE1E8[];
extern u8 D_800CE230[];


void func_800CD1D4(s32 *s1) {
    s32 *s0;
    Unkstruct_80126B58 *s2;
    RenderHead *v0;

    s2 = (Unkstruct_80126B58 *)((s32 *)s1[0x13]);
    s0 = (s32 *)((s32 (*)(void))func_80146578)();
    CAST_WIDTH(s32, s1, 8) = (s32)s0;
    if (s0 != NULL) {
        func_8001CC3C((s32)s0, D_800CE1E8, 0x238, 0x180);
        *(u8 *)((s32)s0 + 0x27) = 0x21;
        CAST_MISALIGNED(s32, s0, 1) |= 0x40000000;
        guess_TransformPosByObjMatrix((s32)s2, (s32)(s1 + 1));
        func_800CD5EC(s1);
        v0 = (RenderHead *)s2->unk20.val;
        { RenderHead *d = (RenderHead *)s0, *s = (RenderHead *)v0; d->unk10.m = s->unk10.m; }
        ((Unkstruct_80126B58 *)s1)->unk60.u = s2->unk100;
        ((Unkstruct_80126B58 *)s1)->unk62.u = s2->unk102;
        ((Unkstruct_80126B58 *)s1)->unk64.u = s2->unk104;
        func_800CD834(s1);
        guess_SetMoveVector(s1, D_800CE230);
        ((void (*)(void *, s32))guess_SetWaitTimer_2)(s1, 0x20);
        *(u16 *)((s32)s1 + 0x5E) = 0;
        guess_NextStep(s1);
    } else {
        func_800CD494(s1);
    }
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s16 currentLocationId;
extern s32 guess_TickWaitTimer_2(void *a0);
extern void func_800CD57C(Unkstruct_80126B58 *arg0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800CD848(Unkstruct_80126B58 *param_1);
extern void func_800CD780(s32 param_1);
extern void func_800CD7A8(Ent_80164930_80164930 *a0, s32 a1);
extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4);
extern void guess_AddVelocityToPos_2(void *a0);
extern void func_800CD758(s32 param_1);
extern void func_800CD63C(Unkstruct_80126B58 *a0, MATRIX *a1);
extern s32 func_800CD894(void *a0);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_SetStep(void *a0, s16 a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163328(Ent_80164930_80164930 *arg0);
extern s32 func_801632F0(Ent_80164930_80164930 *arg0);
extern Unkstruct_801202A0 *func_801632E0(Ent_80164930_80164930 *arg0);
extern void guess_NextStep(void *a0);

void func_800CD2EC(s32 *s1) {
    u8 buf[0x40];
    u8 *p;
    Unkstruct_800B5BD8 *s2;
    s32 v0;

    s2 = (Unkstruct_800B5BD8 *)CAST_WIDTH(s32, s1, 8);
    if (guess_TickWaitTimer_2((s32)s1) == 0) {
        if ((*(u16 *)&guess_g_FrameCounter & 3) == 0) {
            func_800CD57C(s1);
        }
        guess_SpawnSmallObject(0x26, s1, ((Unkstruct_80126B58 *)s1)->unk4.i.hi.s, ((Unkstruct_80126B58 *)s1)->unk8.i.hi.s,
                      ((Unkstruct_80126B58 *)s1)->unkC.i.hi.s, s2->head.unk10.w.unk12.s, 0);
        func_800CD848((s32)s1);
        func_800CD780((s32)s1);
        p = buf + 0x20;
        func_800CD7A8((s32)s1, (s32)p);
        func_80163194((s32)s1, 0, -0x1000, 0x14000, (s32)p);
        guess_AddVelocityToPos_2(s1);
        func_800CD758((s32)s1);
        func_800CD63C((s32)s1, (s32)p);
        if (currentLocationId == 0x3067) {
            if (func_800CD894(s1) != 0) {
                func_80146DE8(s1, 0, 0xFFF40000, 0x20000);
                guess_SetWaitTimer_2(s1, 0x10);
                s2->head.unk4.s |= 0x50000000;
                guess_SetStep(s1, 3);
                guess_PlaySoundUnlessSkipped(0x990);
                return;
            }
        }
        func_80163408((s32)s1, 0x23, 0x80, 8);
        func_80163328(s1);
        v0 = func_801632F0(s1);
        if ((v0 & 1) != 0) {
            func_801632E0(s1);
        } else if ((v0 & 6) == 0) {
            return;
        }
    }
    guess_NextStep(s1);
}


extern s16 D_800CE210[];
extern u16 D_800CE212[];
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);

void func_800CD494(Unkstruct_80126B58 *arg0) {
    s16 idx;
    RenderHead *a1;
    s16 tv;
    u16 tv2;
    u16 acc;

    idx = *(s16 *)((s32)arg0 + 0x5E);
    a1 = arg0->unk20.h;
    tv = D_800CE210[idx * 2];
    if (tv != 0) {
        *(s16 *)((s32)arg0 + 0x5E) = idx + 1;
        tv2 = D_800CE212[idx * 2];
        acc = a1->unk18.w.unk1A.u + 0x555;
        a1->unk28.w.unk28.u = tv;
        a1->unk18.w.unk1A.u = acc;
        a1->unk18.w.unk18.u = acc;
        a1->unk28.w.unk2A.u = tv2;
    } else {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_800CD7A8(Ent_80164930_80164930 *a0, s32 a1);
extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4);
extern void guess_AddVelocityToPos_2(void *a0);

void func_800CD508(s32 param_1) {
    s32 obj = param_1;
    s32 bufp;            /* $s0 */
    u8 dead[0x20];
    char buf[0x20];
    s32 ret;

    do { ret = ((s32 (*)(void))guess_TickWaitTimer_2)(); } while (0);
    if (ret != 0) {
        ((void (*)(s32))guess_ClearObjectAndSubObject)(obj);
    } else {
        bufp = (s32)buf;
        ((void (*)(s32, void *))func_800CD7A8)(obj, bufp);
        ((void (*)(s32, s32, s32, s32, void *))func_80163194)(obj, 0, 0x20000, 0, bufp);
        ((void (*)(s32 *))guess_AddVelocityToPos_2)((s32 *)obj);
    }
}


extern s32 func_801469C8(s32, void *, s32, s32, u16, s32, s32, s32);

void func_800CD57C(Unkstruct_80126B58 *arg0) {
    if (((s32 (*)(void *, void *, s32, s32, s32, s32, s32, s32))func_801469C8)(
            (void *)0x27, arg0,
            arg0->unk4.i.hi.s,
            arg0->unk8.i.hi.s,
            arg0->unkC.i.hi.s,
            arg0->unk50 & 7,
            0, 8) != 0) {
        (arg0->unk50) += 1;
    }
}


void func_800CD5EC(Unkstruct_80126B58 *a0) {
    func_800CD758((s32)a0);
    a0->unk66 = (a0->unk50 * 1365) & 0xFFF;
}


#include "common.h"

extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void func_80015A2C(SVECTOR *a0, VECTOR *a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_80015954(SVECTOR *a0, s32 a1);


void func_800CD63C(Unkstruct_80126B58 *a0, MATRIX *a1)
{
    s16 sp10[3];
    s32 sp18[2];
    MATRIX sp20;
    s32 t;
    s32 r;

    t = 0x20 - a0->unk1C;
    r = rsin(CAST_SIGN(s16, (u8 *)a0, 0x66));
    sp10[0] = ((((t << 17) >> 16) * r) / 4096);
    r = rcos(CAST_SIGN(s16, (u8 *)a0, 0x66));
    sp10[1] = ((((t << 17) >> 16) * r) / 4096);
    sp10[2] = 0;

    sp20 = *(MATRIX *)a1;

    func_80015A2C((u8 *)a0 + 0x58, (s32)&sp20 + 0x14);
    guess_RotTransSVWithMatrix((s32)&sp20, (s32)sp10, (s32)sp18);
    func_80015954((s32)sp18, (u8 *)a0 + 4);

    a0->unk66 = (a0->unk66 + 0xE3) & 0xFFF;
}


extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);

void func_800CD758(s32 param_1) {
    guess_CopyVec3HighHalves(param_1 + 4, param_1 + 0x58);
}


extern void func_80015954(SVECTOR *a0, s32 a1);

void func_800CD780(s32 param_1) {
    func_80015954(param_1 + 0x58, param_1 + 4);
}


extern void func_80013F3C(s32 a0);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);

#define SHARED_FN func_800CD7A8
#include "../shared/slot_800CCB1C/cls_4e89c09c258a.h"
#undef SHARED_FN


void func_800CD834(Unkstruct_80126B58 *a0) {
    RenderHead *v0 = a0->unk20.h;
    v0->unk18.w.unk18.s = v0->unk18.w.unk1A.s = 0;
}


extern s32 func_80012F74(s32, s32, s32, s32);

void func_800CD848(Unkstruct_80126B58 *param_1) {
    param_1->unk20.m->head.unk18.w.unk18.s =
        param_1->unk20.m->head.unk18.w.unk1A.s =
        func_80012F74(param_1->unk20.m->head.unk18.w.unk1A.s, 0x1000, 4, 1);
}


extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 func_80135260(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable


s32 func_800CD894(void *a0) {
    u8 sp10[8];
    s32 sp18;
    s32 i;
    Unkstruct_801202A0 *e;

    __builtin_memcpy(sp10, (u8 *)a0 + 0x44, 8);
    guess_CopyVec3HighHalves((s32)a0 + 4, &sp18);
    i = 0;
    e = (Unkstruct_801202A0 *)guess_g_ObjectTable;
loop:
    if (e->unk0 == 0x200) {
        s32 f58 = e->unk58.s;
        if (f58 != 0) {
            s32 f20 = e->unk20.val;
            if (f20 != 0 && func_80135260(f20, f58, sp10, &sp18) != 0) {
                return 1;
            }
        }
    }
    i++;
    e++;
    if (i < 0x60) goto loop;
    return 0;
}




void func_800CD948(Unkstruct_80126B58 *a0) {

    extern void (*D_800CE24C[])(void);
    D_800CE24C[a0->unk2.u]();
}


extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 D_800CE240;

void func_800CD984(s32 a0) {
    Unkstruct_800B5BD8 *a2;

    a2 = (Unkstruct_800B5BD8 *)(func_800D21C4(a0, (s32)&D_800CE240, 0x21));
    if (a2 != 0) {
        a2->head.unk4.s |= 0x40000000;
        ((Unkstruct_80126B58 *)a0)->unk20.val = (s32)a2;
        a2->head.unk28.w.unk28.s = 0x230;
        a2->head.unk28.w.unk2A.s = 0x1C0;
        guess_SetWaitTimer_2((s32 *)a0, 2);
        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    } else {
        guess_FreeSmallObject((void *)a0);
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_800CDA0C(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer_2)() != 0) {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}




void func_800CDA44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CE254[])(void);
    D_800CE254[a0->unk2.u]();
}


extern void *func_800D2294(void *a0, void *a1);
extern void guess_BuildCircle12Points(void *a0, u16 a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 rand(void);

void func_800CDA80(int param_1)
{
    extern Poly12Obj D_800CEBF4[];
    Unkstruct_800B5BD8 *ptr;
    Poly12Obj *base;
    s32 r;

    base = &D_800CEBF4[((Unkstruct_80126B58 *)param_1)->unk2C.val];
    ptr = (Unkstruct_800B5BD8 *)func_800D2294(param_1, base);
    ((Unkstruct_80126B58 *)param_1)->unk20.m = (s32)ptr;
    if (ptr != 0) {
        r = rand();
        guess_BuildCircle12Points(base, (r & 0x1F) | 0x20);
        ptr->head.unk4.u |= 0x50000000;
        LOW(base->c0) = ((r & 0x3F) + 0x40) << 16;
        LOW(base->c1) = 0;
        guess_SetWaitTimer_2((s32 *)param_1, 4);
        ((Unkstruct_80126B58 *)param_1)->unk2.u += 1;
    } else {
        guess_FreeSmallObject(param_1);
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_800CDB4C(Unkstruct_80126B58 *param_1)
{
    extern Poly12Obj D_800CEBF4[];
    unsigned char *base;

    base = (unsigned char *)((unsigned char *)D_800CEBF4) + param_1->unk2C.val * 0x40;
    base[2] = base[2] - 8;
    if (guess_TickWaitTimer_2(param_1) != 0) {
        guess_FreeSmallObject((void *)param_1);
    }
}


#include "common.h"

extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D23D0(void*);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800CDDA8(void);
extern s32 rand(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CDBA8(Unkstruct_8011D030 *param_1) {
    u16 sp20[4];
    u16 sp28[4];
    s16 sp30[4];
    s32 sp38[8];
    s16 s4;
    s32 s0;
    Unkstruct_8011D030 *a0;
    Unkstruct_80126B58 *v1;

    v1 = param_1->unk34.pl;
    if (param_1->unk2C.val.s == 0) {
        s4 = 0;
        sp20[0] = v1->unk4.i.hi.u;
        sp20[1] = v1->unk8.i.hi.u - 0x28;
        sp20[2] = v1->unkC.i.hi.u;
        do {
            s0 = rand();
            sp28[0] = ((s0 & 0x7F) << 3) - 0x40;
            sp28[1] = ((u32)(s0 & 0x7F00)) >> 3;
            sp28[2] = 0;
            RotMatrixYXZ(sp28, sp38);
            sp28[1] = 0;
            sp28[0] = 0;
            sp28[2] = 0x240;
            ApplyMatrixSV(sp38, sp28, sp28);
            sp30[0] = sp20[0] + ((s16)sp28[0] >> 4);
            sp30[1] = sp20[1] + ((s16)sp28[1] >> 4);
            sp30[2] = sp20[2] + ((s16)sp28[2] >> 4);
            a0 = guess_SpawnSmallObject(0x39, (void *)param_1, sp30[0], sp30[1], sp30[2],
                               (s0 & 0xFFF) | 0x1000, 0);
            if (a0 == 0) {
                break;
            }
            a0->unk10.val = (s16)sp28[0] << 11;
            a0->unk14.val = (s16)sp28[1] << 11;
            s4 = s4 + 1;
            a0->unk18.val = (s16)sp28[2] << 11;
        } while (s4 < 0x12);
        guess_FreeSmallObject((void *)param_1);
    } else {
        guess_CopyVec3HighHalves((u8 *)param_1 + 4, (s32 *)sp20);
        ((void (*)(void *, void *, s16))func_800D20C0)(sp20, sp30, 1);
        ((void (*)(s16 *))func_800D23D0)(sp30);
        RotMatrixYXZ(sp30, (void *)((u8 *)param_1 + 0x38));
        param_1->unk1C.s = 0x18;
        param_1->unk2.u += 1;
        KR_AS(void, func_800CDDA8)(param_1);
    }
}


extern void func_800CE004(Unkstruct_8011D030 *param_1);
void func_800CDDA8(void) {
    KR_AS(void, func_800CE004)();
}




void func_800CDDC8(Unkstruct_80126B58 *a0) {

    extern void (*D_800CE25C[])(void);
    D_800CE25C[a0->unk2.u]();
}


#include "common.h"

extern s32 rand(void);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_800CE004(Unkstruct_8011D030 *param_1);

void func_800CDE04(Unkstruct_8011D030 *param_1) {
    u16 sp20[4];
    u16 sp28[4];
    u16 sp30[4];
    s32 sp38[8];
    u32 r;
    Unkstruct_8011D030 *e;
    Unkstruct_801202A0 *q;
    s16 i;
    Unkstruct_8011D030 *p;

    q = param_1->unk34.act;
    if (param_1->unk2C.val.s == 0) {
        sp20[0] = q->unk4.i.hi.u;
        sp20[1] = q->unk8.i.hi.u - 0x28;
        sp20[2] = q->unkC.i.hi.u;
        for (i = 0; i < 0x12; i++) {
            r = rand();
            sp28[0] = ((r & 0x7F) << 3) - 0x40;
            sp28[1] = (r & 0x7F00) >> 3;
            sp28[2] = 0;
            RotMatrixYXZ(sp28, sp38);
            sp28[1] = 0;
            sp28[0] = 0;
            sp28[2] = 0x240;
            ApplyMatrixSV(sp38, sp28, sp28);
            sp30[0] = sp20[0] + ((s16)sp28[0] >> 4);
            sp30[1] = sp20[1] + ((s16)sp28[1] >> 4);
            sp30[2] = sp20[2] + ((s16)sp28[2] >> 4);
            e = guess_SpawnSmallObject(0x3A, (void *)param_1, (s16)sp30[0], (s16)sp30[1],
                              (s16)sp30[2], (r & 0xFFF) | 0x1000, 0);
            if (e == 0) break;
            e->unk10.val = (s16)sp28[0] << 8;
            e->unk14.val = (s16)sp28[1] << 8;
            e->unk18.val = (s16)sp28[2] << 8;
        }
        guess_FreeSmallObject((void *)param_1);
    } else {
        guess_CopyVec3HighHalves((u8 *)param_1 + 4, (s32 *)sp20);
        func_800D20C0(sp20, sp30, 1);
        func_800D23D0(sp30);
        RotMatrixYXZ(sp30, (void *)((u8 *)param_1 + 0x38));
        p = (s32)param_1;
        p->unk1C.s = 0x18;
        p->unk2.u += 1;
        func_800CE004(p);
    }
}


extern void func_80169A4C(void *a0, void *a1);
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 func_80135168(u16 a0, u16 *a1, u16 *a2);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CE004(Unkstruct_8011D030 *param_1)
{
    u16 sp20[4];
    u16 sp28[4];
    s32 *p;
    SVECTOR *q;

    param_1->unk30.val.s = param_1->unk1C.s * 8;
    func_80169A4C(param_1, (u8 *)param_1 + 0x38);
    if (--param_1->unk1C.s == 0)
        goto L_c3c;
    p = (s32 *)((u8 *)param_1 + 4);
    guess_CopyVec3HighHalves((s32)p, (s32 *)sp20);
    guess_AddVelocityToPos_4(param_1);
    q = (s32 *)sp28;
    guess_CopyVec3HighHalves((s32)p, q);
    if ((s16)func_80135168(1, sp20, sp28) == 0)
        goto L_ret0;
    func_80015954((s32)q, (s32)p);
    if (*(u8 *)((s32)q + 6) != 2)
        goto L_cnt;
    if (param_1->unk2C.val.u < 0x1E01)
        goto L_c3c;
    guess_SpawnSmallObject(0x11, (void *)param_1, param_1->unk4.i.hi.s,
                  (s16)(param_1->unk8.i.hi.u - 8),
                  param_1->unkC.i.hi.s, 0, 0);
    goto L_c3c;

L_cnt:
    param_1->unk2.u += 1;
    return;
L_ret0:
    param_1->unk14.val += 0x10000;
    return;
L_c3c:
    guess_FreeSmallObject((void *)param_1);
}


void func_800CE134(s32 a0v) {
    Unkstruct_8011D030 *param_1 = a0v;

    param_1->unk30.val.s = param_1->unk1C.s * 8;
    func_80169A4C(a0v, (u8 *)param_1 + 0x38);
    if (--param_1->unk1C.s == 0)
        guess_FreeSmallObject((void *)param_1);
}




void func_800CE188(Unkstruct_80126B58 *a0) {

    extern void (*D_800CE268[])(void);
    D_800CE268[a0->unk2.u]();
}


extern void func_800CE134(s32 a0v);
void func_800CE1C4(s32 a0) {
    func_800CE134(a0);
}


INCLUDE_RODATA("asm/md_MAIN_044/nonmatchings/md_MAIN_044", D_800CCB1C);
