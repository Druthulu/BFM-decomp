#include "common.h"



extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8017F364(void);

void func_8017EEEC(void *a0) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern void *D_80126CC8;
    extern u8 D_8019FDD4[];
    extern s16 D_801A0774;
    u16 state = *(u16 *)((s32)a0 + 0x34);

    switch (state) {
    case 4:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)&D_801A0774);
                *(u16 *)((s32)a0 + 0x5C) = 0x8800;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 3;
            }
        }
        /* fall through */
    }
    case 0:
        if (D_80126CC8 == a0) {
            u16 t0 = *(u16 *)((s32)a0 + 0x88);
            u16 t1 = *(u16 *)((s32)a0 + 0x8A);
            u16 t2 = *(u16 *)((s32)a0 + 0x8C);

            *(s16 *)((s32)a0 + 0x34) = 1;
            *(s16 *)((s32)a0 + 0x5C) = 0;
            *(u16 *)((s32)a0 + 0x6) = t0;
            *(u16 *)((s32)a0 + 0xA) = t1;
            *(u16 *)((s32)a0 + 0xE) = t2;
            func_8017F364();
        }
        break;
    case 1:
        break;
    case 2:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_8019FDD4);
                *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x4) |= 0x60000040;
                *(u16 *)((s32)a0 + 0x5C) = 0x9000;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 0;
            }
        }
        break;
    }
    case 3:
        break;
    default:
        break;
    }
}




extern void (*D_8019E268[])(void);

void func_8017F09C(void *a0) {
    D_8019E268[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern void (*D_8019E2A4[])(void);

void func_8017F0D8(void *a0) {
    D_8019E2A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_8019E1B8;
extern u8 D_8018077C[];

void func_8017F114(void *a0) {
    if (guess_InitActorModel((s32)a0, (s32)&D_8019E1B8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017ED68.unkAE = -1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018077C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0xE00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xE00;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xE00;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x300;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern u8 D_8018077C[];
extern u8 D_8019E270[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017F1BC(arg0)
s32 arg0;
{

    extern u8 D_8019E270[];
    s32 s0 = arg0;

    if (guess_InitActorModel(s0, (s32)D_8019E270) != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)s0, (s32)D_8018077C);
        ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0xAAA;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0xAAA;
    }
}




extern void func_8017E5D0(void *a0);
    void func_8017F240(s32 *a0) {
        s32 *p = a0;
        KR_AS(void, func_8017E5D0)();
        p[0x1C / 4] += 1;
    }



/* func_8017F278 — exact mirror of the already-MATCHED func_800D33E0
 * (src/resident/resident.c:827), differing only in the global it passes
 * (&D_801A077C here vs &D_800D3AB0 there). guess_ReturnPlayerToStandingState takes (u8*, s32).
 * asm: lui/addiu a0=&D_801A077C ; jal guess_ReturnPlayerToStandingState ; lui a1=0x1000000 (delay). */
extern u8 D_801A077C;
extern void guess_ReturnPlayerToStandingState(s32 _arg0, s32 _arg1, s32 _arg2);

void func_8017F278(void) {
    KR_AS(void, guess_ReturnPlayerToStandingState)(&D_801A077C, 0x1000000);
}




extern void (*D_801A0794[])(void);

void func_8017F2A0(void *a0) {
    D_801A0794[((Unkstruct_80126B58 *)a0)->unk216]();
}




extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8017F5F0(s32);

void func_8017F2DC(a0)
s32 a0;
{
    s32 t;

    ((void (*)(s32))func_8017F5F0)(a0);
    t = ((Unkstruct_80126B58 *)a0)->unk210.s;
    if (t >= 0) {
        t = 0x30;
    } else {
        t = -0x30;
    }
    ((Unkstruct_80126B58 *)a0)->unk210.s = t;
    func_80171990((u8 *)a0);
}





extern s32 func_8017F6CC(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80171928(Unkstruct_80126B58 *a0);

void func_8017F324(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017F6CC)() != 0) {
        guess_RequestSound(0x8B1, 0);
        func_80171928(s0);
    }
}



/* func_8017F364 — exact mirror of the already-MATCHED func_800D33E0
 * (src/resident/resident.c:827), differing only in the global it passes
 * (&D_801A079C here vs &D_800D3AB0 there). guess_ReturnPlayerToStandingState takes (u8*, s32).
 * asm: lui/addiu a0=&D_801A079C ; jal guess_ReturnPlayerToStandingState ; lui a1=0x1000000 (delay). */
extern u8 D_801A079C;
extern void guess_ReturnPlayerToStandingState(s32 _arg0, s32 _arg1, s32 _arg2);

void func_8017F364(void) {
    KR_AS(void, guess_ReturnPlayerToStandingState)(&D_801A079C, 0x1000000);
}



extern void (*D_801A07A8[])(void);

void func_8017F38C(void *a0) {
    D_801A07A8[((Unkstruct_80126B58 *)a0)->unk216]();
}



extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern s32 D_801ABBD8;

void func_8017F3C8(void *a0)
{
    void *s2 = ((Unkstruct_80126B58 *)a0)->unk20.m;
    void *p;
    s32 rot;
    s32 flag;
    s32 angle;
    s32 a;
    s32 b;

    func_8017F5F0(a0);
    p = (void *)D_801ABBD8;
    if (p != 0) {
        rot = ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u + 0x800;
        p = ((Unkstruct_801202A0 *)p)->unk20.p;
        flag = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u & 0x400;
        angle = rot & 0xFFF;
        if (flag) {
            a = func_80012A60(angle, 0x400);
            b = func_80012A60(angle, 0xC00);
            if ((s16)a <= (s16)b) {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0x400;
            } else {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0xC00;
            }
        } else {
            a = func_80012A60(angle, 0);
            b = func_80012A60(angle, 0x800);
            if ((s16)a <= (s16)b) {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0;
            } else {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0x800;
            }
        }
    }
    func_80171990((u8 *)a0);
}





extern s32 func_8017F6CC(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

void func_8017F4D0(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017F6CC)() != 0) {
        guess_RequestSound(0x8B1, 0);
        ((void (*)(void *))func_80171990)(s0);
    }
}


extern s32 func_80013328(s32 a0, s32 a1);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern void func_800D1724(s32 a0);
extern void func_80171928(Unkstruct_80126B58 *a0);

void func_8017F510(arg0)
void *arg0;
{
    u8 *p;
    u8 *found;
    s32 i;
    s32 best;
    s16 t;

    found = 0;
    best = 0x7FFFFFFF;
    for (i = 0; i < 0x60; i++) {
        p = &guess_g_ObjectTable[i];
        if ((((Unkstruct_801202A0 *)p)->unk0 != 0) && ((((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u & 0x80) != 0)) {
            t = (s16)func_80013328((s32)arg0 + 4, (s32)p + 4);
            if (t < best) {
                best = t;
                found = p;
            }
        }
    }
    if (found != 0) {
        func_800D1724(((Unkstruct_801202A0 *)found)->blkDC.f.unkDC.val);
    }
    func_80171928(arg0);
}


extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 D_801ABBD8;
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_80013328(s32 a0, s32 a1);
extern void func_8012F2E8(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

void func_8017F5F0(s32 arg0)
{
    s16 v;
    s32 i;
    s32 best;
    unsigned short *p;
    s32 buf[2];

    best = 0x7FFFFFFF;
    i = 0;
    p = (unsigned short *)guess_g_ObjectTable;
    D_801ABBD8 = 0;
loop:
    if (*p == 0x26E) {
        v = (s16)func_80013328(arg0 + 4, (s32)(p + 2));
        if (v < best) {
            do { best = v; } while (0);
            D_801ABBD8 = (s32)p;
        }
    }
    i++;
    p += 0x86;
    if (i < 0x60) {
        goto loop;
    }
    ((Unkstruct_80126B58 *)arg0)->unk208.i.lo = 0;
    guess_CopyVec3HighHalves(arg0 + 4, buf);
    func_8012F2E8(D_801ABBD8, (s32)buf, arg0 + 0x20C);
    ((Unkstruct_80126B58 *)arg0)->unk204.s = D_801ABBD8;
    guess_RequestSound(0x8B0, 0);
}




s32 func_8017F6CC(s32 a0) {
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern void func_80015954(SVECTOR *a0, s32 a1);
    s32 t;
    s16 out[4];
    u16 w;

    t = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x204))->unk20.val;
    if (((Unkstruct_80126B58 *)a0)->unk204.s != 0) {
        ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u += 0x80;
        guess_RotTransSVWithMatrix(t + 0x34, a0 + 0x20C, (s32)out);
        func_80015954((s32)out, a0 + 4);
    }
    t = (s32)((Unkstruct_80126B58 *)a0)->unk20.m;
    ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u += 0x80;
    w = ((Unkstruct_80126B58 *)a0)->unk208.i.lo;
    w = w + 0x80;
    ((Unkstruct_80126B58 *)a0)->unk208.i.lo = w;
    return (s16)w == 0x800;
}



extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

#define SHARED_FN func_8017F760
#include "../shared/ov/cls_01aff3bded90.h"
#undef SHARED_FN



void func_8017F7D4(s32 a0) {
    SVECTOR_800 in;
    SVECTOR_800 out;
    s32 v0;

    in.vx = CAST_SIGN(s16, a0, 0x6);
    in.vy = CAST_SIGN(s16, a0, 0xA);
    in.vz = CAST_SIGN(s16, a0, 0xE);
    out = in;
    out.vy += 8;

    if ((func_80133784(1, &in, (s32)&out) & 0x6000) != 0) {
        v0 = 1;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        v0 = 0;
    }

    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        func_8017F8AC(a0);
    } else {
        func_8017F8F8(a0);
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_8017F8AC(int param_1)
{

    extern unsigned char D_801A8F00[];
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    *(unsigned short *)(param_1 + 0x5C) = 0xAA10;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801A8F00);
    ((void (*)(s32))guess_ClearVelocityAndSetGravity)(param_1);
}


#include "common.h"

extern s32 rand(void);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void Square0(s32 *a0, s32 *a1);
extern u8 D_801A8AE8[];

void func_8017F8F8(void *param_1) {
    s32 d[3];
    void *target;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1F) + 0x24;

    target = (void *)((s32)param_1 + 0x88);

    d[0] = CAST_SIGN(s16, (s32)param_1, 0x6) - *(s16 *)target;
    d[1] = 0;
    d[2] = CAST_SIGN(s16, (s32)param_1, 0xE) - CAST_SIGN(s16, (s32)param_1, 0x8C);
    Square0(&d[0], &d[0]);

    if (d[0] + d[2] > 0x8FFFF) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = guess_YawToPoint((void *)((s32)param_1 + 4), target);
    } else {
        s32 t = rand() & 0x3FF;
        s32 v1 = t - 0x200;
        if (v1 < 0) {
            v1 = t - 0x500;
        } else {
            v1 = t + 0x100;
        }
        ((Unkstruct_801202A0 *)param_1)->unkFC.s =
            (((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u + v1) & 0xFFF;
    }

    guess_ClearVelocityAndSetGravity(param_1);
    guess_StartActorSequence((s32 *)param_1, (s32)&D_801A8AE8);
}






extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801A89A0;
    void func_8017FA00(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801A89A0);
    }


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern short D_801A8B90;
extern short D_801A8C18;

void func_8017FA30(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801A8B90);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801A8C18);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
    }
}


#include "common.h"

extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32  func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80142414(s32 a0, s16 a1);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8017F8F8(void *param_1);
extern void func_8017FC7C(int param_1);

extern s16 D_801A8B90;
extern s16 D_801A8C18;
extern s32 D_801A07B8;

void func_8017FAB4(s32 a0)
{
    s32 s0 = a0;
    u16 st;
    s32 v;
    unsigned short *p;
    s16 t;

    st = ((Unkstruct_801202A0 *)s0)->unk34.u;
    switch (st) {
    case 0:
        v = guess_TurnStepToTarget(s0, 4);
        p = (unsigned short *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12);
        *p = *p + v;

        if (((Unkstruct_801202A0 *)s0)->unk1C.s == 0xF) {
            func_80142414(s0, -0x78);
            guess_RequestSound(0x6A9, 0);
        }

        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
            if ((((Unkstruct_801202A0 *)s0)->unk86.u & 0x2) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x28;
                guess_StartActorSequence((s32 *)s0, (s32)&D_801A8B90);
                ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
                guess_StartActorSequence((s32 *)s0, (s32)&D_801A8C18);
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x19;
                ((Unkstruct_801202A0 *)s0)->unk86.u = ((Unkstruct_801202A0 *)s0)->unk86.u | 0x2;
            }
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)s0)->unk1C.s >= 0x16) {
            v = guess_TurnStepToTarget(s0, 6);
            p = (unsigned short *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12);
            *p = *p + v;
        }

        guess_SetForwardVelocity(s0, D_801A07B8);

        if (((s32 (*)(s32))func_8012CBA4)(s0) != 0x2000) {
            func_8012ADE4((u8 *)s0);
        }

        t = CAST_SIGN(u16, s0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)s0)->unkFE.s = t;
        if (t <= 0) {
            guess_SpawnActorType1C(s0, 0);
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 8;
        }

        if (guess_TickWaitTimer(s0) != 0) {
            func_8017F8F8(s0);
        }

        if (func_8012BD3C(s0, 0x200, 0x1000) != 0) {
            func_8017FC7C(s0);
        }
        break;
    }
}


extern char D_801A8CE8[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017FC7C(param_1)
int param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    guess_StartActorSequence(param_1, &D_801A8CE8);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x14;
}




void func_8017FCC0(void *a0) {
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
    extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
    extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern u8 D_801A0848[];
    extern u8 D_801A88F8[];
    extern u8 D_801A8DB0[];
    extern short D_801A89A0;
    s32 base = (s32)a0;
    s32 ptr;
    s32 ret;

    switch (((Unkstruct_801202A0 *)base)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)base)->unk1C.s == 7) {
            func_8012D5E4(base, (s32)D_801A0848, (s32)D_801A0848 + 8, 0xB);
        }
        break;
    case 1:
        ret = guess_TurnStepToTarget(base, 6);
        ptr = ((Unkstruct_801202A0 *)base)->unk20.p;
        *(u16 *)(ptr + 0x12) += ret;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)base)->unk1C.s == 0xA) {
            func_8012D5E4(base, (s32)D_801A0848, (s32)D_801A0848 + 8, 0xB);
        }
        break;
    }

    if (guess_TickWaitTimer(base) == 0) {
        return;
    }

    switch (((Unkstruct_801202A0 *)base)->unk34.u) {
    case 0:
        if (func_8012BD3C(base, 0x400, 0x4000) == 0) {
            goto state_off;
        }
        ((Unkstruct_801202A0 *)base)->unk34.u = 1;
        guess_StartActorSequence((s32 *)base, (s32)D_801A88F8);
        ((Unkstruct_801202A0 *)base)->unk1C.s = 0xA;
        break;
    case 1:
        ((Unkstruct_801202A0 *)base)->unk34.u = 2;
        ((Unkstruct_801202A0 *)base)->unk1C.s = 0x18;
        guess_StartActorSequence((s32 *)base, (s32)D_801A8DB0);
        break;
    case 2:
    state_off:
        ((Unkstruct_801202A0 *)base)->unk2.s = 2;
        ((Unkstruct_801202A0 *)base)->unk34.u = 0;
        guess_StartActorSequence((s32 *)base, (s32)&D_801A89A0);
        break;
    }
}


extern s32 D_801A085C[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_8017FE34(s32 arg0) {
    s32 *tbl = D_801A085C;

    if ((CAST_SIGN(u16, arg0, 0x70) & 0x2000) == 0) {
        tbl += 3;
    }
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
    guess_StartActorSequence((s32 *)arg0, tbl[0]);
    guess_UpdateActorModelMatrix(arg0);
    func_8012B200((u8 *)arg0);
    guess_SetForwardVelocity(arg0, tbl[1]);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = tbl[2];
}


#include "common.h"

extern s32 D_801A0874[];
extern s32 func_8012C044(s32 arg0);
extern void func_8002AC00(s32 arg0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_8017FEB4(s32 arg0) {
    void (*handler)(s32);
    u8 val;

    handler = (void (*)(s32))D_801A0874[((u16 *)arg0)[1]];
    handler(arg0);

    if (((Unkstruct_801202A0 *)arg0)->unk0 == 0)
        return;

    if (func_8012C044(arg0) == 0)
        return;

    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_031_801815EC.unk100.s = 1;

    val = ((u8 *)arg0)[0xC1];
    if (val == 5 || val == 0xD || val == 0xB || val == 0xE) {
        func_8002AC00(0x7);
    }

    func_8012C098((void *)arg0);
}




extern void guess_RequestSound(s32 arg0, s32 arg1);
#define SHARED_FN func_8017FF58
#include "../shared/ov/cls_4e9c3afddc2b.h"
#undef SHARED_FN




extern void guess_RequestSound(s32 arg0, s32 arg1);
#define SHARED_FN func_8017FF7C
#include "../shared/ov/cls_32c6b6a7019d.h"
#undef SHARED_FN


extern s32 func_8012CBF4(s32 a0);
extern void func_8017F8F8(void *param_1);

void func_8017FFAC(s32 a0)
{
    func_8012CBF4(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        func_8017F8F8(a0);
    }
}






extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8017FA00(short *a0);
extern s32 D_801A07B4;

void func_8017FFF0(s32 a0) {
    s32 ret;
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 4) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ret = guess_GetAngleStepToward(CAST_SIGN(s16, v0, 0x12), ((Unkstruct_801202A0 *)a0)->unkFC.s, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += ret;
    }
    guess_SetForwardVelocity(a0, D_801A07B4);
    if (((s32 (*)(s32))func_8012CBA4)(a0) != 0x2000) {
        func_8012ADE4((u8 *)a0);
    }
    if (guess_TickWaitTimer(a0) != 0) {
        func_8017FA00((short *)a0);
    }
}


extern void Square0(s32 *a0, s32 *a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_8017FA30(s32 a0);
extern void func_8017F8F8(void *param_1);

void func_80180098(s32 a0)
{
    s32 s0 = a0;
    s32 d[3];

    if (((Unkstruct_801202A0 *)s0)->unk34.u == 0 && (((Unkstruct_801202A0 *)s0)->unk72 & 0x4000)) {
        d[0] = CAST_SIGN(s16, s0, 0x6) - CAST_SIGN(s16, s0, 0x88);
        d[1] = 0;
        d[2] = CAST_SIGN(s16, s0, 0xE) - CAST_SIGN(s16, s0, 0x8C);
        Square0(d, d);
        if (d[0] + d[2] <= 0x8FFFF && guess_DistSqToPlayer(s0) <= 0x10000) {
            func_8017FA30(s0);
        } else {
            func_8017F8F8(s0);
        }
    }
}



extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_8017FE34(s32 a0);
extern s32 D_801A0858;

void func_8018015C(void *a0) {
    s32 s0 = (s32)a0;
    s32 v0 = guess_DistSqToPlayer(s0);
    if (v0 < D_801A0858) {
        guess_ShowObjectModel(s0);
        func_8017FE34(s0);
    }
}



extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

extern s16 D_801A8B90;
extern s16 D_801A8C18;

void func_801801AC(s32 a0) {
    s32 v0;

    guess_ApplyAccelAndVelocity(a0);
    if (CAST_SIGN(u16, a0, 0x70) & 0x2000) {
        v0 = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = v0;
        if ((s16)v0 <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }
    }
    if (guess_TickWaitTimer(a0)) {
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A8B90);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A8C18);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
            ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        }
    }
}




extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 func_8012CBF4(s32 a0);
extern void func_8017F8F8(void *param_1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80180298(s32 a0) {
    u8 val;
    s16 field_a;
    s16 field_100;
    s32 result;

    field_a = CAST_SIGN(s16, a0, 0xA);
    if (field_a >= 0x10) {
        field_100 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_031_801815EC.unk100.s;
        if (field_100 == 0) {
            func_8002A04C(a0);
        }
        val = ((u8 *)a0)[0xC1];
        if (val == 5 || val == 0xD || val == 0xB || val == 0xE) {
            func_8002AC00(0x7);
        }
        ((void (*)(s32))func_8012C098)(a0);
    } else {
        result = ((s32 (*)(s32))func_8012CBF4)(a0);
        if ((result & 0x2000) != 0) {
            if ((result & 0x1000) != 0) {
                func_80131E00((Unkstruct_801202A0 *)a0, 0x12);
            } else {
                func_8017F8F8(a0);
            }
        }
    }
}


extern s32 D_801A07CC;
extern u8 D_801A0800[];
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern short D_801A89A0;
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_8017F8F8(void *param_1);

void func_80180360(void *a0) {
    if (guess_InitActorModel((s32)a0, (s32)&D_801A07CC) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A0800;
        func_80143970((s32)a0);
        guess_SnapActorToGround((u8 *)a0);
        if (CAST_SIGN(u16, (s32)a0, 0x70) & 0x6000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            guess_StartActorSequence((s32 *)a0, (s32)&D_801A89A0);
            guess_HideObjectModel(a0);
        } else {
            func_8017F8F8(a0);
        }
    }
}

