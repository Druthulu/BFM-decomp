#include "common.h"

#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);

void func_800CAE0C(void) {
    extern s32 D_800CB964;
    extern s32 D_800CB924;

    guess_AllocRenderWorkRecord(&D_800CB964);
    guess_AllocRenderWorkRecord(&D_800CB924);
}




void func_800CAE44(void *a0) {

    extern void (*D_800CB8A4[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CB8A4[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAED0(u8 *a0);
#include "../shared/slot_800CAE08/func_800CAE88__34360208.h"


extern void guess_SetAnimScript(s32 *a0, s32 a1);
extern void func_801655E4(s32 a0);
extern void func_80156648(s32 *a0);
extern u8 D_800CB858;

void func_800CAED0(u8 *a0) {
    guess_SetAnimScript((s32 *)a0, (s32)&D_800CB858);
    func_801655E4((s32)a0);
    func_80156648((s32 *)a0);
    ((Unkstruct_80126B58 *)a0)->unk1AA = 1;
    ((Unkstruct_80126B58 *)a0)->unk197 = ((Unkstruct_80126B58 *)a0)->unk197 + 1;
}


void func_800CAF24(void *a0) {
    extern void func_801599A4(void *a0);
    extern void func_80159B3C(void *a0);
    extern s32 func_80161208(void *a0);
    extern s32 func_80155FF8(s32 a0, s32 a1);
    extern s32 func_80146608(s32 a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    u16 flag;
    CAST_SIGN(s32, (u8 *)a0, 0x44) |= 2;
    flag = ((Unkstruct_80126B58 *)a0)->unkB8.u;
    if (!(flag & 0x4000)) {
        if (flag == 0x8000) {
            func_801599A4(a0);
            func_80159B3C(a0);
            return;
        }
    } else {
        func_80146608(0x21, (s32)a0, 0, -0x18, 0, 0, 0, 8, 1);
    }
    if (func_80161208(a0) == 0) {
        func_80155FF8((s32)a0, ((Unkstruct_80126B58 *)a0)->unk1AA);
    }
}


#define SHARED_FN func_800CAFD4
#include "../shared/slot_800CAE08/cls_a0930d00ac46.h"
#undef SHARED_FN


void func_800CAFE8(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB8BC[])(void);
    extern void func_800CB3A4(void *arg0);
    extern void guess_FreeObjectAndSubObject_5(void);
    if (D_80078EC1 == 0xb) {
        D_800CB8BC[*(u16 *)((s32)arg0 + 2)]();
        ((void (*)(s32))func_800CB3A4)(arg0);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject_5)(arg0);
    }
}


void func_800CB058(s32 arg0)
{
    extern u8 D_800CB8B0[];
    extern s32 D_800CB984;
    extern u8 D_800CB988[];
    extern s32 func_80146578(void);
    extern void guess_FreeObjectAndSubObject_5(void);
    extern void func_8001CB6C(u8 *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
    extern void func_80146DE8(s32 *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
    extern void guess_NextStep(void *a0);
    extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void guess_PlaySoundUnlessSkipped(s32 a0);
    s32 s1a;
    s32 s2a;
    s32 s0a;
    s32 maska;
    s32 fptr;
    s32 q;
    s32 p;
    s32 v0w;
    s32 cnt;
    s32 arg02;
    arg02 = arg0;

    s1a = arg02;
    s2a = *(s32 *)(s1a + 0x4C);
    s0a = ((s32 (*)(void))func_80146578)();
    *(s32 *)(s1a + 0x20) = s0a;
    if (s0a == 0) goto fail;
    func_8001CB6C((u8 *)s0a, (s32)D_800CB8B0, 0x1A0, 0x100);
    maska = 0x50001000;
    p = s2a;
    q = (s32)(s1a + 4);
    v0w = CAST_WIDTH(u32, s0a, 4);
    ((Unkstruct_800B5BD8 *)s0a)->head.unk24.b.unk27.u = 0x19;
    CAST_WIDTH(u32, s0a, 4) = (v0w | maska) & ~0x40;
    fptr = *(s32 *)(p + 0x20);
    cnt = D_800CB984++;
    ((Unkstruct_800B5BD8 *)s0a)->head.unk10.w.unk12.u = *(s16 *)(fptr + 0x12);
    ((Unkstruct_800B5BD8 *)s0a)->head.unk10.w.unk10.u = 0x400;
    CAST_WIDTH(s32, s0a, 0x34) = (s32)D_800CB988 + ((cnt & 7) * 32);
    guess_TransformPosByObjMatrix(p, q);
    func_80146DE8(s1a, 0, 0, -0x100000);
    guess_SetWaitTimer_2(s1a, 0x3C);
    guess_NextStep(s1a);
    guess_SpawnSmallObject(0x4A, s1a, *(s16 *)(s1a + 6), *(s16 *)(s1a + 0xA), *(s16 *)(s1a + 0xE), 0, 0);
    guess_PlaySoundUnlessSkipped(0x8EF);
    return;
fail:
    ((void (*)(s32))guess_FreeObjectAndSubObject_5)(s1a);
}


void func_800CB190(void *arg0) {
    extern void guess_PlaySoundUnlessSkipped(s32);
    extern void guess_NextStep(s32 *);
    extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *);
    extern void func_8001382C(s32, void *, void *);
    extern s32 func_80012ABC(s32, s32, s32);
    extern void guess_AddVelocityToPos_2(s32 *);
    extern u8 D_800CB8CC;

    void *p;
    void *ptr;
    s32 color;
    u16 w;
    s32 out[3];
    s32 i;
    s32 acc;

    ptr = *(void **)((u8 *)arg0 + 0x4C);
    p = CAST_SIGN(void *, (u8 *)arg0, 0x20);
    color = (((Unkstruct_80126B58 *)arg0)->unk1C & 1) ? 0x80 : 0x40;

    w = (*(u16 *)((u8 *)p + 0x1A) += 0x100);

    *(u8 *)((u8 *)p + 0x26) = color;
    *(u8 *)((u8 *)p + 0x25) = color;
    *(u8 *)((u8 *)p + 0x24) = color;

    *(u16 *)((u8 *)p + 0x18) = w;
    if (*(s16 *)((u8 *)p + 0x1A) >= 0x2001) {
        w = 0x2000;
        *(u16 *)((u8 *)p + 0x1A) = w;
        *(u16 *)((u8 *)p + 0x18) = w;
    }

    {
        s32 r = func_80012ABC(*(s16 *)((u8 *)p + 0x12),
                              *(s16 *)(CAST_SIGN(void *, (u8 *)ptr, 0x20) + 0x12), 0x10);
        *(s16 *)((u8 *)p + 0x12) = r;
        func_8001382C((s16)r, (u8 *)arg0 + 0x24, out);
    }

    ((Unkstruct_80126B58 *)arg0)->unk10.val = out[0];
    ((Unkstruct_80126B58 *)arg0)->unk14 = out[1];
    ((Unkstruct_80126B58 *)arg0)->unk18.val = out[2];

    guess_AddVelocityToPos_2((s32 *)arg0);
    if (guess_TickWaitTimer_2((s32)arg0) == 0) {
        acc = 0;
        for (i = 0; i < 3; i++) {
            acc |= func_800CB3D8((s32)arg0, (s32)&D_800CB8CC + i * 8);
        }
        if (acc != 0) {
            guess_PlaySoundUnlessSkipped(0x8F0);
            guess_NextStep((s32 *)arg0);
        }
    } else {
        guess_NextStep((s32 *)arg0);
    }
}


void func_800CB2C8(void *arg0) {
    extern void guess_NextStep(s32 *);
    extern s32 func_80012ABC(s32, s32, s32);
    extern void func_8001382C(s32, void *, void *);
    extern void guess_AddVelocityToPos_2(s32 *);

    void *s1;
    void *p;
    s32 raw;
    s32 t;

    s32 r;
    s32 buf[3];

    s1 = CAST_SIGN(void *, (u8 *)arg0, 0x20);
    p = CAST_SIGN(void *, (u8 *)arg0, 0x4C);
    raw = *(u8 *)((u8 *)s1 + 0x24);
    t = raw - 0x10;
    do { raw = t; } while (0);  // !FAKE: do-while
    if (t < 0) {
        guess_NextStep((s32 *)arg0);
        return;
    }
    t = raw;
    *(u8 *)((u8 *)s1 + 0x24) = *(u8 *)((u8 *)s1 + 0x25) = *(u8 *)((u8 *)s1 + 0x26) = t;
    r = func_80012ABC(*(s16 *)((u8 *)s1 + 0x12),
                      *(s16 *)(CAST_SIGN(void *, (u8 *)p, 0x20) + 0x12), 0x10);
    *(s16 *)((u8 *)s1 + 0x12) = r;
    func_8001382C((s16)r, (u8 *)arg0 + 0x24, buf);
    ((Unkstruct_80126B58 *)arg0)->unk10.val = buf[0];
    ((Unkstruct_80126B58 *)arg0)->unk14 = buf[1];
    ((Unkstruct_80126B58 *)arg0)->unk18.val = buf[2];
    guess_AddVelocityToPos_2((s32 *)arg0);
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_5: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_5 */
void guess_FreeObjectAndSubObject_5(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern MATRIX *RotMatrixZYX(s32 arg0, s32 arg1);

void func_800CB3A4(void *arg0) {
    s32 temp_v0 = *(s32 *)((s32)arg0 + 0x20);

    if (temp_v0 != 0) {
        RotMatrixZYX(temp_v0 + 0x10, *(s32 *)(temp_v0 + 0x34));
    }
}


s32 func_800CB3D8(s32 arg0, s32 arg1) {
    extern void guess_RotTransSVWithMatrix(s32, s32, s32);
    extern void guess_CopyVec3HighHalves(s32, s32 *);
    extern void func_80015954(s32, s32);
    extern s32 func_800CB4EC(s32 a0);

    MATRIX st;
    s32 out1[2];
    u16 out2[3];
    u8 *ptr;
    s32 ret;

    ptr = CAST_SIGN(u8 *, arg0, 0x20);
    guess_CopyVec3HighHalves(arg0 + 4, out1);
    st = *((Unkstruct_800B5BD8 *)ptr)->unk34.mat;
    st.t[0] = 0;
    st.t[1] = 0;
    st.t[2] = 0;
    guess_RotTransSVWithMatrix((s32)&st, arg1, (s32)out2);
    CAST_SIGN(u16, arg0, 6) += out2[0];
    CAST_SIGN(u16, arg0, 0xA) += out2[1];
    CAST_SIGN(u16, arg0, 0xE) += out2[2];
    ret = func_800CB4EC(arg0);
    func_80015954((s32)out1, arg0 + 4);
    return ret;
}


s32 func_800CB4EC(s32 a0) {
    extern s32 func_80163408(s32 a1, s32 a2, s32 a3, s32 a4);
    extern void func_80163328(s32 arg0);
    extern s32 func_801632F0(void *arg0);
    extern void func_80013E94(void *a1, void *a2);
    extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern s16 D_80126B18[];
    extern s16 D_80126B1A[];
    extern s16 D_80126B1C[];
    extern s32 D_80114EB0;

    s32 sp20;
    s32 ret;

    func_80163408(a0, 0x28, 0, 0x1000);
    func_80163328(a0);
    if (func_801632F0(a0) == 0) {
        ret = 0;
    } else {
        func_80013E94(&D_80114EB0, &sp20);
        guess_SpawnSmallObject(0xB, a0, D_80126B18[0], D_80126B1A[0], D_80126B1C[0], sp20, 0);
        ret = 1;
    }
    return ret;
}



extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB580(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB8F0[])(void);
    if (D_80078EC1 == 0xb) {
        u16 v0 = *(u16 *)((u8 *)arg0 + 2);
        D_800CB8F0[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


extern void *guess_AllocSpriteObject(void);
extern void func_8001CD50(s32 a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, u16 a1);
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB5DC(void *arg0) {

    extern u8 D_800CBA88;
    extern u8 D_800CBA89;
    extern u8 D_800CBA8A;
    extern u8 D_800CBA8C;
    extern u8 D_800CBA8D;
    extern u8 D_800CBA8E;
    void *s3;
    void *s1;
    void *s0;
    u16 v1;

    s3 = ((Unkstruct_8011D030 *)arg0)->unk34.val;
    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_8011D030 *)arg0)->unk20 = s1;

    if (s1 != NULL) {
        s0 = &D_800CBA88;
        func_8001CD50((s32)s1, (s32)s0);
        guess_BuildCircle12Points(s0, 0x20);

        *(u8 *)s0 = 0x20;
        D_800CBA89 = 0x40;
        D_800CBA8A = 0x80;
        D_800CBA8E = 0;
        D_800CBA8D = 0;
        D_800CBA8C = 0;

        CAST_ALIAS(s32, (u8 *)s1, 4) |= 0x50000000;

        v1 = *(u16 *)(*(void **)((u8 *)s3 + 0x20) + 0x12);
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
        ((Unkstruct_800B5BD8 *)s1)->unk34.s = (s32)((u8 *)arg0 + 0x38);
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk12.s = v1;

        ((Unkstruct_8011D030 *)arg0)->unk2.u = ((Unkstruct_8011D030 *)arg0)->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}


void func_800CB6D4(void *a0)
{
    extern void func_800CB76C(void *arg0);

    if (*(u16 *)((Unkstruct_8011D030 *)a0)->unk34.val == 0) {
        ((Unkstruct_8011D030 *)a0)->unk2.u = ((Unkstruct_8011D030 *)a0)->unk2.u + 1;
    } else {
        func_800CB76C(a0);
    }
}


extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB720(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x20);
    s16 x = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u - 0x300;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = x;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = x;
    if (x < 0) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}


void func_800CB76C(void *arg0) {
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void func_800139C8(s32 a0, void *a1, void *a2);
    extern u8 D_800CB8FC[];
    s32 s2 = (s32)arg0;
    s32 s3;
    s32 s0;
    s32 s1;
    u16 sp10[3];
    s32 v;
    s32 q;

    s3 = ((Unkstruct_8011D030 *)s2)->unk34.val;
    s0 = (s32)((Unkstruct_8011D030 *)s2)->unk20;
    s1 = ((Ent_80164930_80164930 *)s3)->unk20.val;
    if (s0 != 0) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk12.u = *(u16 *)(s1 + 0x12);
        RotMatrixZYX((s32)s0 + 0x10, ((Unkstruct_800B5BD8 *)s0)->unk34.s);
        v = *(s16 *)(s1 + 0x1A);
        q = (v * 180) / 100;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.s = q;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.s = q;
        func_800139C8(CAST_SIGN(s16, s0, 0x12), D_800CB8FC, (s32)&sp10[0]);
        ((Unkstruct_8011D030 *)s2)->unk4.i.hi.u = ((Ent_80164930_80164930 *)s3)->unk4.i.hi.s + sp10[0];
        ((Unkstruct_8011D030 *)s2)->unk8.i.hi.u = ((Ent_80164930_80164930 *)s3)->unk8.i.hi.s + sp10[1];
        ((Unkstruct_8011D030 *)s2)->unkC.i.hi.u = ((Ent_80164930_80164930 *)s3)->unkC.i.hi.s + sp10[2];
    }
}

