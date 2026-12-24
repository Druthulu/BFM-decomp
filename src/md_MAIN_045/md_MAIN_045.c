#include "common.h"

void func_800CCB20(void) {
}

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void (*D_800CD668[])(Unkstruct_80126B58 *);

void func_800CCB28(Unkstruct_80126B58 *param_1)
{
    Unkstruct_80126B58 *s0;
    s32 idx;

    func_80149020(param_1);
    s0 = param_1;
    idx = s0->unk2.u - 2;
    D_800CD668[idx](s0);
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

void func_800CCB78(Unkstruct_80126B58 *a0) {
    guess_PlaySoundUnlessSkipped(0x8DF);
    guess_SpawnObject(0x10, (s32)a0, 0, 0, 0, 0, 0, 0);
    guess_SpawnObject(0x11, (s32)a0, 0, 0, 0, 0, 0, 0);
    guess_SpawnObject(0x11, (s32)a0, 0, 0, 0, 1, 0, 0);
    guess_SpawnObject(0x11, (s32)a0, 0, 0, 0, 2, 0, 0);
    a0->unk1C8.u = 0xFF;
    func_801599A4(a0);
    func_80159B3C(a0);
}


extern void (*D_800CD684[])(void);
extern s16 D_800CE050;
extern s32 func_80012ABC(s32, s32, s32);
extern void func_8014ACC0(Unkstruct_80126B58 *, s32);
extern s32 func_80161A00(Unkstruct_80126B58 *a0);
extern void func_80147364(s32 a, s32 b);
extern void guess_FreeObjectAndSubObject_20(void);

void func_800CCC54(s32 param_1)
{
    s32 iVar1;
    iVar1 = ((Ent_80164930_80164930 *)param_1)->unk4C.val;
    D_800CD684[((Ent_80164930_80164930 *)param_1)->unk2.u]();
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk4.s &= 0x7FFFFFFF;
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk4.s |= *(s32 *)(((Unkstruct_80126B58 *)iVar1)->unk20.val + 4) & 0x80000000;
    ((Ent_80164930_80164930 *)param_1)->unk60.u = 0;
    D_800CE050 = func_80012ABC(D_800CE050, *(s16 *)(((Unkstruct_80126B58 *)iVar1)->unk20.val + 0x12), 10);
    func_8014ACC0(iVar1, 1);
    if (func_80161A00(iVar1) == 0) {
        func_80147364(0x4, 0x8E0);
        ((void (*)(s32))guess_FreeObjectAndSubObject_20)(param_1);
    }
}


#include "common.h"

extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_800CCE80(Ent_80164930_80164930 *arg0);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject_20(void);
extern s32 D_800CE048;
extern s16 D_800CE050;

void func_800CCD2C(Unkstruct_80126B58 *s1) {
    s32 s2;
    s32 s0;

    s2 = *(s32 *)((u8 *)s1 + 0x4C);
    s0 = ((s32 (*)())func_8014659C)();
    s1->unk20.val = s0;
    if (s0 != 0) {
        func_8001C810(s0, &D_800CE048);
        *(u32 *)(s0 + 4) |= 0x50020000;
        *(u16 *)(s0 + 0x1C) = 0;
        *(u16 *)(s0 + 0x1A) = 0;
        *(u16 *)(s0 + 0x18) = 0;
        ((void (*)(void *))func_800CCE80)(s1);
        D_800CE050 = ((Unkstruct_80126B58 *)s2)->unk20.m->head.unk10.w.unk12.u;
        guess_NextStep((void *)s1);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_20)(s1);
    }
}


extern void func_800CCE80(Ent_80164930_80164930 *arg0);

void func_800CCDD8(Ent_80164930_80164930 *a0) {
    s16 flag;
    Unkstruct_8001C9D0 *v1;
    u16 w;

    flag = a0->unk60.s;
    v1 = a0->unk20.p;
    if (flag != 0) {
        v1->head.unk18.w.unk18.u = w = v1->head.unk18.w.unk18.u + 0x100;
        if ((s16)w >= 0x1001) {
            v1->head.unk18.w.unk18.u = 0x1000;
        }
    } else {
        v1->head.unk18.w.unk18.u = w = v1->head.unk18.w.unk18.u - 0x100;
        if ((s16)w < 0) {
            v1->head.unk18.w.unk18.u = 0;
        }
    }
    w = v1->head.unk18.w.unk18.u;
    v1->head.unk18.w.unk1C.u = w;
    v1->head.unk18.w.unk1A.u = w;
    func_800CCE80((void *)a0);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_20: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_20 */
void guess_FreeObjectAndSubObject_20(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern void func_80013F3C(void *a0);
extern void RotMatrixY(s32 a0, void *a1);
extern void func_80048D9C(void *a0, void *a1);
extern void func_80020F34(s32 a0, s32 a1);

void func_800CCE80(Ent_80164930_80164930 *arg0) {
    Unkstruct_80126B58 *s2;
    Unkstruct_8001C9D0 *s1;
    void *s0;
    Unkstruct_8001C9D0 *p;

    s2 = arg0->unk4C.p;
    p = s2->unk20.m;
    s1 = arg0->unk20.p;
    arg0->unk4.i.hi.s = p->unk34.f.unk48;
    arg0->unk8.i.hi.s = p->unk34.f.unk4C - 0x20;
    s0 = (void *)((u8 *)s1 + 0x34);
    arg0->unkC.i.hi.s = p->unk34.f.unk50;
    func_80013F3C(s0);
    RotMatrixY(s1->head.unk10.w.unk12.s, s0);
    func_80048D9C(s0, (void *)((u8 *)s2->unk20.m + 0x34));
    func_80020F34((s32)s0, (s32)((u8 *)s1 + 0x18));
    s1->head.unk2C.u |= 1;
}


extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);

void func_800CCF28(Unkstruct_80126B58 *a0) {
    Ent_80164930_80164930 *v1 = func_8014C088(a0, 0x10);
    if (v1 != 0) {
        v1->unk60.s = 1;
    }
}


void func_800CCF58(void *arg0) {
    void *s0;

    s0 = arg0;
    func_800CCF84();
    *(s16 *)((u8 *)s0 + 0x1C8) = 0;
}


extern void func_80147364(s32 a, s32 b);
void func_800CCF84(void) {
    func_80147364(0x4, 0x8E0);
}


extern s32 func_80161A00(Unkstruct_80126B58 *a0);
extern void (*D_800CD6B0[])(void);
extern void func_800CD1A8(Ent_80164930_80164930 *arg0);

void func_800CCFA8(Ent_80164930_80164930 *param_1)
{
    s32 iVar1;
    iVar1 = param_1->unk4C.val;
    D_800CD6B0[param_1->unk2.u]();
    if (func_80161A00(iVar1) == 0) {
        ((void (*)(void *))func_800CD1A8)(param_1);
    }
}


extern s32 func_80146578(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_NextStep(void *a0);
extern void func_800CD204(Ent_80164930_80164930 *arg0);
extern void func_800CD1A8(Ent_80164930_80164930 *arg0);

extern u8 D_800CD66C;

void func_800CD010(s32 param_1)
{
    s32 p1;
    s32 iVar1;  /* $s0 */
    s32 param_12;
    param_12 = param_1;

    p1 = param_12;
    iVar1 = ((s32 (*)(void))func_80146578)();
    *(s32 *)(p1 + 0x20) = iVar1;
    if (iVar1 != 0) {
        func_8001CC3C(iVar1, (s32)&D_800CD66C, 0x220, 0x168);
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x24;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0xFF;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0x40;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0x40;
        CAST_WIDTH(u32, iVar1, 4) = CAST_WIDTH(u32, iVar1, 4) | 0x50000000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk10.u = *(s32 *)(p1 + 0x50) << 10;
        *(s16 *)(p1 + 0x60) = *(s32 *)(p1 + 0x50) << 10;
        ((void (*)(s32))func_800CD204)(p1);
        ((void (*)(void *))guess_NextStep)((void *)p1);
    } else {
        ((void (*)(s32))func_800CD1A8)(p1);
    }
}


extern void func_800CD204(Ent_80164930_80164930 *arg0);
extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163328(Ent_80164930_80164930 *arg0);
extern s32 func_801632F0(Ent_80164930_80164930 *arg0);
extern void func_8014ACC0(Unkstruct_80126B58 *, s32);
extern u16 D_800CD690[];
extern u16 D_800CD692[];

void func_800CD0CC(Ent_80164930_80164930 *param_1)
{
    u16 *v1;
    Unkstruct_80126B58 *s1;
    s16 tmp;

    v1 = *(u16 **)((u8 *)param_1 + 0x20);
    s1 = param_1->unk4C.p;
    *(u16 *)(v1 + 0x14) = D_800CD690[(param_1->unk10.w.unk1C & 7) * 2];
    CAST_MISALIGNED(u16, v1, 0x15) = D_800CD692[(param_1->unk10.w.unk1C & 7) * 2];
    (param_1->unk10.w.unk1C)++;
    tmp = s1->unk1C8.s * 16 + 0x1000;
    CAST_MISALIGNED(u16, v1, 0xD) = tmp;
    *(u16 *)(v1 + 0xC) = tmp;
    KR_AS(void, func_800CD204)();
    func_80163408(param_1, 0x24, 0x80, 4);
    func_80163328(param_1);
    if (func_801632F0(param_1) & 1) {
        func_8014ACC0(s1, 0xA);
    }
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);

void func_800CD1A8(Ent_80164930_80164930 *arg0) {

    guess_SpawnSmallObject(3, arg0,
                  arg0->unk4.i.hi.s,
                  arg0->unk8.i.hi.s,
                  arg0->unkC.i.hi.s,
                  0x8880000, 0x1800A000);
    ((void (*)(void *))guess_ClearObjectAndSubObject)(arg0);
}


extern s16 func_8012A758(void);
extern void func_80013694(s16 a0, void *a1, void *a2);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern u8 D_800CD6BC[];

void func_800CD204(Ent_80164930_80164930 *arg0) {
    u16 sp10[3];
    Unkstruct_80126B58 *y;
    RenderHead *x;
    Unkstruct_8001C9D0 *w;
    s32 t;
    s32 v1;
    s16 ang;

    y = arg0->unk4C.p;
    x = arg0->unk20.h;
    ang = func_8012A758();
    func_80013694(x->unk10.w.unk10.s, D_800CD6BC, sp10);
    func_800139C8((s16)(ang + 0x400), sp10, sp10);
    w = y->unk20.m;
    sp10[0] = sp10[0] + w->unk34.f.unk48;
    t = sp10[1] - 0x20;
    sp10[1] = t + w->unk34.f.unk4C;
    sp10[2] = sp10[2] + w->unk34.f.unk50;
    v1 = rcos(arg0->unk60.s);
    if (v1 < 0) {
        v1 += 0x1FF;
    }
    sp10[0] = sp10[0] + (v1 >> 9);
    v1 = rsin(arg0->unk60.s);
    if (v1 < 0) {
        v1 += 0xFF;
    }
    sp10[1] = sp10[1] + (v1 >> 8);
    arg0->unk60.s = (arg0->unk60.u + 0x38) & 0xFFF;
    func_80015954(sp10, (u8 *)arg0 + 4);
}


extern s32 func_80161A00(Unkstruct_80126B58 *a0);
extern void (*D_800CD6C4[])(void);
extern void guess_FreeObjectAndSubObject_24(void);

void func_800CD328(Ent_80164930_80164930 *param_1)
{
    s32 iVar1;
    iVar1 = param_1->unk4C.val;
    D_800CD6C4[param_1->unk2.u]();
    if (func_80161A00(iVar1) == 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_24)(param_1);
    }
}


extern s32 func_80146578(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_8014ACC0(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_FreeObjectAndSubObject_24(void);
extern u8 D_800CD66C;
extern s16 D_800CE050;

void func_800CD390(Unkstruct_80126B58 *param_1) {
    s32 s0;
    s32 s2;
    u16 temp;
    s2 = *(s32 *)((u8 *)param_1 + 0x4C);
    s0 = ((s32 (*)(void))func_80146578)();
    param_1->unk20.val = s0;
    if (s0 != 0) {
        ((s32 (*)(s32, void *, s32, s32))func_8001CC3C)(s0, ((u8 *)&D_800CD66C), 0x220, 0x168);
        *(u8 *)(s0 + 0x27) = 0x24;
        *(u8 *)(s0 + 0x24) = 0xFF;
        *(u8 *)(s0 + 0x25) = 0x40;
        *(u8 *)(s0 + 0x26) = 0x40;
        *(u32 *)(s0 + 4) |= 0x50000000;
        guess_TransformPosByObjMatrix(s2, (u8 *)param_1 + 4);
        temp = ((Unkstruct_80126B58 *)s2)->unk20.m->head.unk10.w.unk10.u;
        *(s16 *)(s0 + 0x12) = D_800CE050;
        *(u16 *)(s0 + 0x10) = temp;
        *(u16 *)(s0 + 0x14) = ((Unkstruct_80126B58 *)s2)->unk20.m->head.unk10.w.unk14.u;
        param_1->unk60.u = ((Unkstruct_80126B58 *)s2)->unk100;
        param_1->unk62.u = ((Unkstruct_80126B58 *)s2)->unk102;
        param_1->unk64.u = ((Unkstruct_80126B58 *)s2)->unk104;
        *(u16 *)(s0 + 0x1A) = 0x1000;
        *(u16 *)(s0 + 0x18) = 0x1000;
        func_80146DE8((s32 *)param_1, 0, 0, 0xFFE80000);
        guess_SetWaitTimer_2((s32 *)param_1, 8);
        guess_NextStep((void *)param_1);
        func_8014ACC0(s2, 1);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_24)(param_1);
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_NextStep(void *a0);
extern void func_800CD5DC(Ent_80164930_80164930 *a0, s32 a1);
extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void guess_AddVelocityToPos_2(void *a0);
extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163328(Ent_80164930_80164930 *arg0);
extern s32 func_801632F0(Ent_80164930_80164930 *arg0);
extern u16 D_800CD690[];
extern u16 D_800CD692[];

void func_800CD4BC(s32 arg0) {
    s32 sp18[8];
    s32 temp_s2 = *(s32 *)(arg0 + 0x4C);
    RenderHead *temp_s1 = ((Unkstruct_80126B58 *)arg0)->unk20.h;

    if (guess_TickWaitTimer_2(arg0) != 0) {
        guess_NextStep((void *)arg0);
        return;
    }
    temp_s1->unk28.w.unk28.u = D_800CD690[(((Unkstruct_80126B58 *)temp_s2)->unk1C8.u & 7) * 2];
    temp_s1->unk28.w.unk2A.u = D_800CD692[(((Unkstruct_80126B58 *)temp_s2)->unk1C8.u & 7) * 2];
    func_800CD5DC(arg0, sp18);
    func_80163194(arg0, 0, -0x10000, 0, (s32)sp18);
    guess_AddVelocityToPos_2((s32 *)arg0);
    temp_s1->unk18.w.unk18.u = temp_s1->unk18.w.unk1A.u =
        temp_s1->unk18.w.unk1A.u + 0x200;
    func_80163408(arg0, 0x24, 0x80, 4);
    func_80163328(arg0);
    func_801632F0(arg0);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_24: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_24 */
void guess_FreeObjectAndSubObject_24(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern void func_80013F3C(void *a0);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);

#define SHARED_FN func_800CD5DC
#include "../shared/slot_800CCB1C/cls_4e89c09c258a.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_MAIN_045/nonmatchings/md_MAIN_045", D_800CCB1C);
