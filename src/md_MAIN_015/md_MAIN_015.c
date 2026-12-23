#include "common.h"
#include "../shared/engine_prelude.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CBB88;
    guess_AllocRenderWorkRecord(&D_800CBB88);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    extern void (*D_800CBB24[])(void);
    a0->unk44.u |= 8;
    D_800CBB24[a0->unk197]();
}


extern void func_800CAEC0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE78__a79b87ee.h"


extern s32 D_800CBAC0[];
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(s32 a0, s32 a1);

void func_800CAEC0(Unkstruct_80126B58 *a0) {
    guess_SetAnimScript((s32 *)a0, (s32)D_800CBAC0);
    guess_SetTexAnim((s32)a0, 0x15);
    a0->unk197 += 1;
}


extern s32 func_80161208(void *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern s32 D_800CBB00[];
extern s32 D_800CBAE0[];

void func_800CAF0C(s32 *a0) {
    if (KR_AS(s32, func_80161208)() == 0) {
        if (((Unkstruct_80126B58 *)a0)->unkB8.u == 0x8000) {
            if (guess_GetPadHeld(a0) & 0x20) {
                guess_SetAnimScript(a0, (s32)D_800CBB00);
                ((Unkstruct_80126B58 *)a0)->unk197 += 1;
            } else {
                guess_SetAnimScript(a0, (s32)D_800CBAE0);
                ((Unkstruct_80126B58 *)a0)->unk197 += 2;
            }
        }
    }
}


extern s32 func_80161208(void *a0);
extern s32 func_80148E54(void *a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern int func_80148AFC(void *a0);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp4, s32 sp5, s32 sp6, s32 sp7);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_801655E4(void *a0);
extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern void guess_StartPadVibration(void *a0);
extern s32 func_80165624(void *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern s32 D_800CBB00[];
extern s32 D_800CBAE0[];

void func_800CAF9C(s32 a0) {
    RenderHead *p;
    u8 v1;
    s16 value;

    p = ((Unkstruct_80126B58 *)a0)->unk20.h;
    ((Unkstruct_80126B58 *)a0)->unk44.u |= 2;
    if (KR_AS(s32, func_80161208)() != 0) {
        return;
    }

    v1 = ((Unkstruct_80126B58 *)a0)->unkA9;
    switch (v1) {
    case 0x41:
        value = func_80148E54((void *)a0);
        if (value > 0) {
            p->unk10.w.unk12.s = func_80012ABC(p->unk10.w.unk12.s, value, 4);
        }
        break;
    case 0x53:
    case 0x73:
        func_80148AFC((void *)a0);
        break;
    }

    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x4000) {
        guess_SpawnObject(2, a0, 0, -0x18, -0xF, 0, 0, 1);
        guess_SpawnSmallObject(0xF, (void *)a0, 0, -0x18, -0xF, 0, 0);
        guess_PlaySoundUnlessSkipped(0x476);
        func_801655E4(a0);
        guess_StartPadVibration(&guess_g_RumblePatternShort);
    }

    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        if (func_80165624(a0) == 0 && (guess_GetPadHeld((s32 *)a0) & 0x20)) {
            guess_SetAnimScript((s32 *)a0, (s32)D_800CBB00);
        } else {
            guess_SetAnimScript((s32 *)a0, (s32)D_800CBAE0);
            ((Unkstruct_80126B58 *)a0)->unk197 += 1;
        }
    }
}


extern s32 func_80161208(void *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
#define SHARED_FN func_800CB140
#include "../shared/slot_800CAE08/cls_f92011837a51.h"
#undef SHARED_FN


extern void guess_SetTexAnim(s32 a0, s32 a1);
#define SHARED_FN func_800CB190
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN



extern void guess_FreeObjectAndSubObject_8(void);

void func_800CB1C0(Ent_80164930_80164930 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBB38[])(void);
    if (D_80078EC1 == 0x8) {
        u16 v0 = arg0->unk2.u;
        D_800CBB38[v0]();
    } else {
        guess_FreeObjectAndSubObject_8();
    }
}


extern Unkstruct_8001C9D0 *func_8014659C(void);

void func_800CB21C(s32 a0) {
    typedef void (*Fn)(s32);
    s32 iVar1;
    s32 iVar2;

    extern void func_8001C2C4(s32 a0);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
    extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetWaitTimer_2(void *a0, s32 a1);
    extern void guess_NextStep(void *a0);
    extern void guess_ClearObjectAndSubObject(u8 *);

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        func_8001C2C4(iVar2);
        *(u32 *)(iVar2 + 4) |= 0x80000000;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        *(u16 *)(iVar2 + 0x10) = ((Unkstruct_80126B58 *)iVar1)->unk100;
        *(u16 *)(iVar2 + 0x14) = ((Unkstruct_80126B58 *)iVar1)->unk104;
        *(u16 *)(iVar2 + 0x12) = ((Unkstruct_80126B58 *)iVar1)->unk20.m->head.unk10.w.unk12.u;
        func_80146DE8((s32 *)a0, 0, 0, (s32)0xFFC00000);
        guess_SetWaitTimer_2((s32 *)a0, 0x10);
        guess_NextStep((void *)a0);
    } else {
        ((Fn)guess_ClearObjectAndSubObject)(a0);
    }
}


void func_800CB2E0(void *arg0) {
    extern s32 guess_TickWaitTimer_2(void *a0);
    extern void func_80013F3C(void *a0);
    extern void func_800126C4(s32 a0, s32 a1);
    extern void func_800123F0(s32 a0, s32 a1);
    extern void func_80012558(s32 a0, s32 a1);
    extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
    extern void guess_AddVelocityToPos_2(void *a0);
    extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
    extern void func_80163328(s32 arg0);
    extern s32 func_801632F0(void *arg0);
    extern void func_80013E94(void *a0, void *a1);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void guess_NextStep(void *a0);
    extern s16 D_80126B18[];
    extern s16 D_80126B1A[];
    extern s16 D_80126B1C;
    extern s32 D_80114EB0;
    extern s32 D_80114EC8;

    void *a0v;
    RenderHead *fp;
    u8 buf[0x40];
    s32 sp60;
    s32 cmd;

    a0v = arg0;
    fp = ((Ent_80164930_80164930 *)a0v)->unk20.h;

    if (guess_TickWaitTimer_2((s32)a0v)) {
        do { guess_SpawnSmallObject(3, a0v, ((Ent_80164930_80164930 *)a0v)->unk4.i.hi.s, ((Ent_80164930_80164930 *)a0v)->unk8.i.hi.s, ((Ent_80164930_80164930 *)a0v)->unkC.i.hi.s, 0, 0x80001C00); } while (0);
    } else {
        u8 *bp;
        bp = buf + 0x20;
        func_80013F3C(bp);
        func_800126C4((s32)bp, fp->unk10.w.unk10.s);
        func_800123F0((s32)bp, fp->unk10.w.unk14.s);
        func_80012558((s32)bp, fp->unk10.w.unk12.s);
        func_80163194((s32)a0v, 0, 0, 0, (s32)bp);
        guess_AddVelocityToPos_2((s32 *)a0v);
        func_80163408((s32)a0v, 0x10, 0x80, 0x200);
        func_80163328(a0v);
        switch ((u32)func_801632F0(a0v)) {
        case 1:
            func_80013E94(&D_80114EB0, &sp60);
            cmd = 0x1F;
            break;
        case 2:
        case 4:
            func_80013E94(&D_80114EC8, &sp60);
            cmd = 7;
            break;
        default:
            return;
        }
        sp60 |= 0x80000000;
        guess_SpawnSmallObject(cmd, a0v, D_80126B18[0], D_80126B1A[0], D_80126B1C, sp60, 0);
    }
    guess_NextStep(a0v);
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_8: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_8 */
void guess_FreeObjectAndSubObject_8(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}



extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB494(Unkstruct_8011D030 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBB58[])(void);
    if (D_80078EC1 == 0x8) {
        u16 v0 = arg0->unk2.u;
        D_800CBB58[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


void func_800CB4F0(Unkstruct_8011D030 *arg0) {
    extern Unkstruct_8001C9D0 *func_801465E4(void);
    extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
    extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
    extern void func_80017DC4(void *a0, void *a1);
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void MulMatrix0(s32 a0, void *a1, s32 a2);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern s32 rand(void);
    extern s32 D_800CC870;
    extern s32 D_800636C8;

    short sv[3];
    int mtx[8];
    Unkstruct_80126B58 *s3;
    Unkstruct_8001C9D0 *s2;
    s32 t;

    s3 = arg0->unk34.pl;
    s2 = func_801465E4();
    arg0->unk20.m = s2;
    if (s2 == 0) goto Lcall;

    func_8001C810(s2, (s32)&D_800CC870);
    s2->head.unk4.u |= 0x50000040;
    s2->head.unk20.s = (s32)&D_800636C8;

    sv[0] = 0;
    sv[1] = -6;
    sv[2] = arg0->unkC.i.hi.u - 0x24;
    KR_AS(void, guess_ObjRotTransSV)(s3, sv, sv);

    t = s3->unk20.val;
    *(Blk16 *)((char *)arg0 + 0x38) = *(Blk16 *)(t + 0x34);
    *(Blk16 *)((char *)arg0 + 0x48) = *(Blk16 *)(t + 0x44);

    arg0->unk38.f.unk4C = sv[0];
    arg0->unk38.f.unk50 = sv[1];
    arg0->unk38.f.unk54 = sv[2];
    guess_TransformPosByObjMatrix(s3, (s32)arg0 + 4);

    sv[2] = 0x1800;
    sv[1] = 0x1800;
    sv[0] = 0x1800;
    func_80017DC4(sv, mtx);

    RotMatrixZ(rand() & 0xFFF, mtx);
    MulMatrix0(s3->unk20.val + 0x34, mtx, (s32)&s2->unk34.coord);

    guess_SpawnSmallObject(0x13, arg0,
                  arg0->unk4.i.hi.s,
                  arg0->unk8.i.hi.s,
                  arg0->unkC.i.hi.s,
                  0, 0);

    arg0->unk30.val.s = 0x80;
    func_800CB6FC(arg0);
    arg0->unk2.u = arg0->unk2.u + 1;
    goto Lend;

Lcall:
    ((void (*)(void *))guess_FreeSmallObject)(arg0);
Lend:;
}


void func_800CB6A4(void *arg0) {
    extern s32 func_800CB6FC(Unkstruct_8011D030 *param_1);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

    (*(s32 *)((char *)arg0 + 0x1C))++;
    if ((*(s32 *)((char *)arg0 + 0x1C)) < 2) {
        *(u32 *)((char *)arg0 + 0x30) >>= 1;
        func_800CB6FC((s32)arg0);
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern signed char D_800CBB44[];
extern void guess_AddPolyG4(void *a0, void *a1);

/* $v0 at exit: slti $v0, $v0, 0x4 at md_MAIN_015:0x800CB808; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x114, md_MAIN_015 objdump */
s32 func_800CB6FC(Unkstruct_8011D030 *param_1) {
    unsigned char buf[0x34];
    signed char *p;
    short i;
    u8 t;

    p = D_800CBB44;
    i = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[1].vz = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[1].vy = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[1].vx = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[3].vy = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[2].vy = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[0].vy = 0;
    t = param_1->unk30.b;
    buf[0x22] = 0;
    buf[0x21] = 0;
    buf[0x20] = 0;
    buf[0x2a] = 0;
    buf[0x29] = 0;
    buf[0x28] = 0;
    buf[0x2e] = 0;
    buf[0x2d] = 0;
    buf[0x2c] = 0;
    ((Src_80016C28 *)buf)->flags.s = 0x50000000;
    buf[0x25] = t;
    buf[0x26] = t;
    buf[0x24] = t;
    do {
        ((Src_80016C28 *)buf)->unk0.v0.v[0].vx = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[0].vz = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[2].vx = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[2].vz = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[3].vx = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[3].vz = *p--;
        guess_AddPolyG4(buf, (void *)((s32)param_1 + 0x38));
        i++;
    } while (i < 4);
}



extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB830(Unkstruct_8011D030 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBB60[])(void);
    if (D_80078EC1 == 0x8) {
        u16 v0 = arg0->unk2.u;
        D_800CBB60[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(s16 *a0);
extern void func_80017E68(void *a0, void *a1);
extern void RotMatrixYXZ(void *a0, void *a1);

void func_800CB88C(s32 param_1) {
    s16 sp[8];
    sp[0] = *(u16 *)(param_1 + 0x6);
    sp[1] = *(u16 *)(param_1 + 0xA);
    sp[2] = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&sp[0], &sp[4], 7);
    func_800D23D0(&sp[4]);
    func_80017E68(&sp[0], (void *)(param_1 + 0x38));
    RotMatrixYXZ(&sp[4], (void *)(param_1 + 0x38));
    *(s32 *)(param_1 + 0x30) = 0xC0;
    func_800CB988(param_1);
    *(u16 *)(param_1 + 0x2) += 1;
}


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 func_800CB988(Unkstruct_8011D030 *param_1);

void func_800CB930(void *arg0) {
    s32 v;

    v = *(s32 *)((s32)arg0 + 0x1C);
    v++;
    *(s32 *)((s32)arg0 + 0x1C) = v;
    if (v < 2) {
        *(u32 *)((s32)arg0 + 0x30) >>= 1;
        func_800CB988((s32)arg0);
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern signed char D_800CBB44[];
extern void guess_AddPolyG4(void *a0, void *a1);

/* $v0 at exit: slti $v0, $v0, 0x4 at md_MAIN_015:0x800CBA98; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x118, md_MAIN_015 objdump */
s32 func_800CB988(Unkstruct_8011D030 *param_1) {
    unsigned char buf[0x34];
    signed char *p;
    short i;
    u8 t;

    p = D_800CBB44;
    i = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[1].vz = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[1].vy = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[1].vx = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[3].vz = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[2].vz = 0;
    ((Src_80016C28 *)buf)->unk0.v0.v[0].vz = 0;
    t = param_1->unk30.b;
    buf[0x22] = 0;
    buf[0x21] = 0;
    buf[0x20] = 0;
    buf[0x2a] = 0;
    buf[0x29] = 0;
    buf[0x28] = 0;
    buf[0x2e] = 0;
    buf[0x2d] = 0;
    buf[0x2c] = 0;
    ((Src_80016C28 *)buf)->flags.s = 0x50000000;
    buf[0x25] = t;
    buf[0x24] = t;
    buf[0x26] = t >> 1;
    do {
        ((Src_80016C28 *)buf)->unk0.v0.v[0].vx = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[0].vy = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[2].vx = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[2].vy = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[3].vx = *p++;
        ((Src_80016C28 *)buf)->unk0.v0.v[3].vy = *p--;
        guess_AddPolyG4(buf, (void *)((s32)param_1 + 0x38));
        i++;
    } while (i < 4);
}

