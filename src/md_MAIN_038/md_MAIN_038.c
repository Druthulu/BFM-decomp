#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern u8 D_800CCA28[];
extern u8 D_800CBC18[];

void func_800CAE0C(void) {
    guess_AllocRenderWorkRecord(D_800CCA28);
    guess_AllocRenderWorkRecord(D_800CBC18);
}




void func_800CAE44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CBBA8[])(void);
    a0->unk44.u |= 8;
    D_800CBBA8[a0->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAED0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE88__34360208.h"


extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern u8 D_800CBB44[];

void func_800CAED0(Unkstruct_80126B58 *a0)
{
    guess_SetAnimScript((s32 *)a0, (s32)D_800CBB44);
    guess_SetTexAnim((s32)a0, 0x15);
    a0->unk197 += 1;
}


extern s32 func_80161208(void *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern u8 D_800CBB84[];
extern u8 D_800CBB64[];

void func_800CAF1C(Unkstruct_80126B58 *a0) {
    if (KR_AS(s32, func_80161208)() == 0) {
        if (a0->unkB8.u == 0x8000) {
            if (guess_GetPadHeld(a0) & 0x20) {
                guess_SetAnimScript(a0, (s32)D_800CBB84);
                a0->unk197 += 1;
            } else {
                guess_SetAnimScript(a0, (s32)D_800CBB64);
                a0->unk197 += 2;
            }
        }
    }
}


extern s32 func_80148E54(void *a0);
extern s32 func_80012ABC(s16 a0, s16 a1, s32 a2);
extern int func_80148AFC(void *a0);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_801655E4(void *a0);
extern s32 func_80165624(void *a0);
extern u8 D_800CBB84[];
extern u8 D_800CBB64[];

void func_800CAFAC(Unkstruct_80126B58 *a0) {
    RenderHead *temp = a0->unk20.h;
    a0->unk44.u |= 2;
    if (KR_AS(s32, func_80161208)() == 0) {
        switch (a0->unkA9) {
        case 0x41: {
            s16 r = func_80148E54(a0);
            if (r > 0) {
                temp->unk10.w.unk12.s = func_80012ABC(temp->unk10.w.unk12.s, r, 4);
            }
            break;
        }
        case 0x53:
        case 0x73:
            func_80148AFC(a0);
            break;
        }
        if (a0->unkB8.u & 0x4000) {
            s32 mf = -0xF;
            s32 one = 1;
            guess_SpawnObject(0x1F, a0, 0, -0x18, mf, 0, 0, one);
            guess_SpawnObject(0x1F, a0, 0, -0x18, mf, one, 0, one);
            guess_SpawnObject(0x1F, a0, 0, -0x18, mf, 2, 0, one);
            guess_SpawnSmallObject(0x43, a0, 0, -0x18, mf, 0, 0);
            guess_PlaySoundUnlessSkipped(0xA64);
            func_801655E4(a0);
        }
        if (a0->unkB8.u & 0x8000) {
            if (func_80165624(a0) == 0 && (guess_GetPadHeld((s32 *)a0) & 0x20)) {
                guess_SetAnimScript((s32 *)a0, (s32)D_800CBB84);
            } else {
                guess_SetAnimScript((s32 *)a0, (s32)D_800CBB64);
                a0->unk197 += 1;
            }
        }
    }
}


extern s32 func_80161208(void *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

#define SHARED_FN func_800CB194
#include "../shared/slot_800CAE08/cls_f92011837a51.h"
#undef SHARED_FN


extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
#define SHARED_FN func_800CB1E4
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN



extern void guess_FreeObjectAndSubObject_11(void);

void func_800CB214(Ent_80164930_80164930 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBBC8[])(void);
    if (D_80078EC1 == 0x1b) {
        u16 v0 = arg0->unk2.u;
        D_800CBBC8[v0]();
    } else {
        guess_FreeObjectAndSubObject_11();
    }
}


extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);

void func_800CB270(s32 a0) {
    extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
    extern u32 D_800CBBBC[];
    Unkstruct_80126B58 *iVar1;
    Unkstruct_8001C9D0 *iVar2;
    u16 uVar1;

    iVar1 = (Unkstruct_80126B58 *)(*(s32 *)(a0 + 0x4C));
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.m = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObjectKind3(iVar2, (s32)&D_800CBBBC);
        iVar2->head.unk4.s |= 0x58000000;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        ((Unkstruct_80126B58 *)a0)->unk60.u = iVar1->unk100;
        ((Unkstruct_80126B58 *)a0)->unk62.u = iVar1->unk104;
        uVar1 = iVar1->unk20.m->head.unk10.w.unk12.u;
        ((Unkstruct_80126B58 *)a0)->unk64.u = (uVar1 + ((Unkstruct_80126B58 *)a0)->unk50 * 0xAA - 0xAA) & 0xFFF;
        func_80146DE8((s32 *)a0, 0, 0, 0xFFC00000);
        guess_SetWaitTimer_2((s32 *)a0, 0x10);
        guess_NextStep((void *)a0);
    } else {
        guess_ClearObjectAndSubObject(a0);
    }
}


void func_800CB360(Unkstruct_80126B58 *arg0) {
    s32 unk60;
    u8 mat[0x40];

    extern s32 guess_TickWaitTimer_2(void *a0);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void guess_NextStep(void *a0);
    extern void func_80013F3C(void *a0);
    extern void func_800126C4(void *a0, s32 a1);
    extern void func_800123F0(void *a0, s32 a1);
    extern void func_80012558(void *a0, s32 a1);
    extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
    extern void guess_AddVelocityToPos_2(void *a0);
    extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
    extern void func_80163328(Ent_80164930_80164930 *a0);
    extern s32 func_801632F0(Ent_80164930_80164930 *a0);
    extern void func_80013E94(void *a0, void *a1);
    extern s16 D_80126B18[];
    extern u8 D_80114EB0[];
    extern u8 D_80114EC8[];

    Unkstruct_8001C9D0 *v1 = (Unkstruct_8001C9D0 *)(CAST_SIGN(u32, (s32)arg0, 0x20));
    v1->head.unk10.w.unk14.u += 0x200;
    if (guess_TickWaitTimer_2((s32)arg0)) {
        guess_SpawnSmallObject(3, arg0, arg0->unk4.i.hi.s, arg0->unk8.i.hi.s,
                      arg0->unkC.i.hi.s, 0, 0x1C00);
    } else {
        void *r16 = mat + 0x20;
        u32 ret;
        s32 id;
        func_80013F3C(r16);
        func_800126C4(r16, arg0->unk60.s);
        func_800123F0(r16, arg0->unk62.s);
        func_80012558(r16, arg0->unk64.s);
        func_80163194((s32)arg0, 0, 0, 0, (s32)r16);
        guess_AddVelocityToPos_2((s32 *)arg0);
        func_80163408((s32)arg0, 0x2D, 0x80, 0x200);
        func_80163328(arg0);
        ret = func_801632F0(arg0);
        switch (ret) {
        case 1:
            func_80013E94(D_80114EB0, &unk60);
            id = 0x1F;
            break;
        case 2:
        case 4:
            func_80013E94(D_80114EC8, &unk60);
            id = 7;
            break;
        default:
            return;
        }
        unk60 |= 0x80000000;
        guess_SpawnSmallObject(id, arg0, D_80126B18[0], D_80126B18[1], D_80126B18[2], unk60, 0);
    }
    guess_NextStep(arg0);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_11: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_11 */
void guess_FreeObjectAndSubObject_11(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}



extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB518(Unkstruct_8011D030 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBBE8[])(void);
    if (D_80078EC1 == 0x1b) {
        u16 v0 = arg0->unk2.u;
        D_800CBBE8[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


void func_800CB574(Unkstruct_8011D030 *param_1) {
    extern Unkstruct_8001C9D0 *func_801465E4(void);
    extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
    extern void guess_ObjRotTransSV(Unkstruct_80126B58 *a0);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
    extern void func_80017DC4(void *a0, void *a1);
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void MulMatrix0(s32 a0, void *a1, s32 a2);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern void func_800CB780(Unkstruct_8011D030 *param_1);
    extern s32 D_800CCA00;
    extern s32 D_800636C8;

    s32 src;
    Unkstruct_8001C9D0 *iVar2;
    Unkstruct_8001C9D0 *iVar3;
    s16 arr[3];
    s32 mat[8];

    src = param_1->unk34.val;
    iVar2 = ((s32 (*)(void))func_801465E4)();
    *(s32 *)((s32)param_1 + 0x20) = (s32)iVar2;
    if (iVar2 != 0) {
        func_8001C810(iVar2, (s32)&D_800CCA00);
        iVar2->head.unk4.u |= 0x50000040;
        iVar2->head.unk20.s = (s32)&D_800636C8;

        arr[0] = 0;
        arr[1] = -6;
        arr[2] = (param_1->unkC.i.hi.u) - 0x24;
        ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(src, arr, arr);

        iVar3 = ((Unkstruct_80126B58 *)src)->unk20.m;
        *(Blk16 *)((s32)param_1 + 0x38) = *(Blk16 *)((u8 *)iVar3 + 0x34);
        *(Blk16 *)((s32)param_1 + 0x48) = *(Blk16 *)((u8 *)iVar3 + 0x44);
        param_1->unk38.f.unk4C = arr[0];
        param_1->unk38.f.unk50 = arr[1];
        param_1->unk38.f.unk54 = arr[2];
        guess_TransformPosByObjMatrix(src, (s32)param_1 + 4);

        arr[2] = 0x1800;
        arr[1] = 0x1800;
        arr[0] = 0x1800;
        ((void (*)(void *, void *))func_80017DC4)(arr, mat);
        RotMatrixZ(rand() & 0xFFF, mat);
        MulMatrix0(((Unkstruct_80126B58 *)src)->unk20.val + 0x34, mat, (u8 *)iVar2 + 0x34);

        guess_SpawnSmallObject(0x44, (void *)param_1,
                      param_1->unk4.i.hi.s,
                      param_1->unk8.i.hi.s,
                      param_1->unkC.i.hi.s,
                      0, 0);

        param_1->unk30.val.s = 0x80;
        func_800CB780((s32)param_1);
        param_1->unk2.u = param_1->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}


extern void func_800CB780(Unkstruct_8011D030 *param_1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB728(s32 *arg0) {
    arg0[7] = arg0[7] + 1;
    if (arg0[7] < 2) {
        *(u32 *)&arg0[12] >>= 1;
        func_800CB780((s32)arg0);
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern signed char D_800CBBD4[];

void func_800CB780(Unkstruct_8011D030 *param_1) {
    Src_80016C28 buf;
    signed char *p;
    short i;
    u8 t;

    p = D_800CBBD4;
    i = 0;
    buf.unk0.v0.v[1].vz = 0;
    buf.unk0.v0.v[1].vy = 0;
    buf.unk0.v0.v[1].vx = 0;
    buf.unk0.v0.v[3].vy = 0;
    buf.unk0.v0.v[2].vy = 0;
    buf.unk0.v0.v[0].vy = 0;
    t = param_1->unk30.b;
    ((unsigned char *)&buf)[0x22] = 0;
    ((unsigned char *)&buf)[0x21] = 0;
    ((unsigned char *)&buf)[0x20] = 0;
    ((unsigned char *)&buf)[0x2a] = 0;
    ((unsigned char *)&buf)[0x29] = 0;
    ((unsigned char *)&buf)[0x28] = 0;
    ((unsigned char *)&buf)[0x2e] = 0;
    ((unsigned char *)&buf)[0x2d] = 0;
    ((unsigned char *)&buf)[0x2c] = 0;
    buf.flags.s = 0x50000000;
    ((unsigned char *)&buf)[0x25] = t;
    ((unsigned char *)&buf)[0x26] = t;
    ((unsigned char *)&buf)[0x24] = t;
    do {
        buf.unk0.v0.v[0].vx = *p++;
        buf.unk0.v0.v[0].vz = *p++;
        buf.unk0.v0.v[2].vx = *p++;
        buf.unk0.v0.v[2].vz = *p++;
        buf.unk0.v0.v[3].vx = *p++;
        buf.unk0.v0.v[3].vz = *p--;
        guess_AddPolyG4(((unsigned char *)&buf), (void *)((u8 *)param_1 + 0x38));
        i++;
    } while (i < 4);
}



extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB8B4(Unkstruct_8011D030 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBBF0[])(void);
    if (D_80078EC1 == 0x1b) {
        u16 v0 = arg0->unk2.u;
        D_800CBBF0[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_80017E68(void *a0, void *a1);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_800CBA0C(Unkstruct_8011D030 *param_1);

void func_800CB910(Unkstruct_8011D030 *param_1)
{
    u16 sp10[3];
    u16 sp18[3];

    sp10[0] = param_1->unk4.i.hi.u;
    sp10[1] = param_1->unk8.i.hi.u;
    sp10[2] = param_1->unkC.i.hi.u;
    func_800D20C0(sp10, sp18, 7);
    func_800D23D0(sp18);
    func_80017E68(sp10, (void *)((u8 *)param_1 + 0x38));
    RotMatrixYXZ(sp18, (void *)((u8 *)param_1 + 0x38));
    param_1->unk30.val.s = 0xC0;
    func_800CBA0C(param_1);
    param_1->unk2.u = param_1->unk2.u + 1;
}


extern void func_800CBA0C(Unkstruct_8011D030 *param_1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB9B4(s32 *arg0) {
    arg0[7] = arg0[7] + 1;
    if (arg0[7] < 2) {
        *(u32 *)&arg0[12] >>= 1;
        func_800CBA0C((s32)arg0);
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern signed char D_800CBBD4[];

void func_800CBA0C(Unkstruct_8011D030 *param_1) {
    Src_80016C28 buf;
    signed char *p;
    short i;
    u8 t;

    p = D_800CBBD4;
    i = 0;
    buf.unk0.v0.v[1].vz = 0;
    buf.unk0.v0.v[1].vy = 0;
    buf.unk0.v0.v[1].vx = 0;
    buf.unk0.v0.v[3].vz = 0;
    buf.unk0.v0.v[2].vz = 0;
    buf.unk0.v0.v[0].vz = 0;
    t = param_1->unk30.b;
    ((unsigned char *)&buf)[0x22] = 0;
    ((unsigned char *)&buf)[0x21] = 0;
    ((unsigned char *)&buf)[0x20] = 0;
    ((unsigned char *)&buf)[0x2a] = 0;
    ((unsigned char *)&buf)[0x29] = 0;
    ((unsigned char *)&buf)[0x28] = 0;
    ((unsigned char *)&buf)[0x2e] = 0;
    ((unsigned char *)&buf)[0x2d] = 0;
    ((unsigned char *)&buf)[0x2c] = 0;
    buf.flags.s = 0x50000000;
    ((unsigned char *)&buf)[0x25] = t;
    ((unsigned char *)&buf)[0x24] = t;
    ((unsigned char *)&buf)[0x26] = t >> 1;
    do {
        buf.unk0.v0.v[0].vx = *p++;
        buf.unk0.v0.v[0].vy = *p++;
        buf.unk0.v0.v[2].vx = *p++;
        buf.unk0.v0.v[2].vy = *p++;
        buf.unk0.v0.v[3].vx = *p++;
        buf.unk0.v0.v[3].vy = *p--;
        guess_AddPolyG4(((unsigned char *)&buf), (void *)((u8 *)param_1 + 0x38));
        i++;
    } while (i < 4);
}

