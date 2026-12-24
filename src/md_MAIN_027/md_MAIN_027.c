#include "common.h"

void func_800CAE0C(void) {
    extern s32 guess_AllocRenderWorkRecord(s32 a0);
    extern s32 D_800CC22C;
    extern s32 D_800CC1EC;
    ((void (*)(void *))guess_AllocRenderWorkRecord)(&D_800CC22C);
    ((void (*)(s32))guess_AllocRenderWorkRecord)((s32)&D_800CC1EC);
}




void func_800CAE44(Unkstruct_80126B58 *a0) {

    extern void (*D_800CC134[])(void);
    a0->unk44.u |= 8;
    D_800CC134[a0->unk197]();
}


extern void func_800CAEC0(s32 a0);
#include "../shared/slot_800CAE08/func_800CAE88__3eeb9c91.h"


extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_800CAF5C(s32 *a0);
extern s32 func_80165910(void);
extern void func_801655E4(void *a0);

void func_800CAEC0(s32 a0) {
    func_801599A4((void *)a0);
    func_800CAF5C((s32 *)a0);
    if (KR_AS(s32, func_80165910)(a0) == 0) {
        func_801655E4(a0);
    }
    ((Unkstruct_80126B58 *)a0)->unk197 += 1;
}


void func_800CAF18(void) {
}

void func_800CAF20(void) {
}

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CAFEC(s32 *a0);
void func_800CAF28(s32 *a0) {
    guess_SetState(a0, 32);
    ((void (*)(void *))func_800CAFEC)(a0);
}


extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CAF90(Unkstruct_80126B58 *a0);
void func_800CAF5C(s32 *a0) {
    guess_SetState(a0, 32);
    func_800CAF90(a0);
}




void func_800CAF90(Unkstruct_80126B58 *a0) {

    extern void (*D_800CC140[])(void);
    D_800CC140[a0->unk2.u]();
}


extern void func_800CAFEC(s32 *a0);
void func_800CAFCC(void) {
    KR_AS(void, func_800CAFEC)();
}


void func_800CAFEC(s32 *a0) {
    s32 *v1;
    extern s32 func_80161208(void *a0);
    extern s32 func_80165A20(s32);
    extern void func_801553A8(s32 *a0);
    extern void func_80155440(s32 *a0);
    extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_NextStep(void *a0);

    if (func_80161208(a0) != 0) {
        ((void (*)(s32))func_80165A20)((s32)a0);
        return;
    }
    func_801553A8(a0);
    func_80155440(a0);
    guess_SetAnim((s32)a0, 0x26);
    guess_SetTexAnim((s32)a0, 0x1E);
    v1 = (s32 *)a0[0x20 / 4];
    *(s16 *)((u8 *)v1 + 0x10) = 0xFE9;
    a0[0x238 / 4] = 0;
    guess_NextStep(a0);
}


extern s32 func_80161208(void *a0);
extern s32 func_80165A20(s32 a0);
extern void guess_NextStep(void *a0);

void func_800CB06C(void *arg0) {
    s32 p;
    s32 q;
    void *a;
    if (func_80161208(arg0) != 0) {
        func_80165A20(arg0);
        return;
    }
    *(s32 *)((u8 *)arg0 + 0x238) += 0x1c000;
    p = *(s32 *)((u8 *)arg0 + 0x20);
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u =
        (((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u - *(u16 *)((u8 *)arg0 + 0x23a)) & 0xfff;
    q = *(s32 *)((u8 *)arg0 + 0x20);
    if (CAST_SIGN(s16, (u8 *)q, 0x10) < 0xc00) {
        a = arg0;
        ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk10.u = 0xc00;
        *(u16 *)((u8 *)a + 0xb8) = 1;
        guess_NextStep(a);
    }
}


extern s32 func_80161208(void *a0);
extern s32 func_80165A20(s32 a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);

void func_800CB108(s32 a0) {
    if (KR_AS(s32, func_80161208)()) {
        func_80165A20(a0);
    } else if (((Unkstruct_80126B58 *)a0)->unkB8.u == 0x8000) {
        guess_SetAnim(a0, 0x27);
        guess_SetTexAnim(a0, 0x1F);
        guess_SpawnObject(0xD, a0, 0, -0x40, 0, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x6E2);
        guess_NextStep((void *)a0);
    }
}


#include "common.h"

extern s32 func_80161208(void *a0);
extern s32 func_80165A20(s32 a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_8012A62C(s32 a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 D_80078EC8;

void func_800CB1A0(s32 a0) {
    if (func_80161208(a0) != 0) {
        func_80165A20(a0);
        return;
    }
    if ((guess_GetPadPressed(a0) & 0x20) != 0 || D_80078EC8 == 0) {
        func_8012A62C(0x10);
        func_80165A20(a0);
        func_801599A4(a0);
        func_80159B3C(a0);
    } else {
        ((Unkstruct_80126B58 *)a0)->unk15A = 1;
    }
}


extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

void func_800CB234(Unkstruct_80126B58 *a0) {
    a0->unk20.m->head.unk10.w.unk10.u = 0;
    func_801553C0((s32)a0);
    guess_SetTexAnim((s32)a0, 0x11);
}


extern u8 D_80078EC1;
extern void (*D_800CC180[])();
extern void func_800CB7FC(s32 a0);

void func_800CB270(Ent_80164930_80164930 *param_1)
{
    if (D_80078EC1 != 24) {
        KR_AS(void, func_800CB7FC)();
    } else {
        D_800CC180[param_1->unk2.u]();
    }
}


extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_8001C2C4(s32 a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
extern void func_801466B4(u16 a0, void *a1, s32 a2, s32 a3, s32 a4);
extern void guess_NextStep(void *a0);
extern void func_800CB7FC(s32 a0);

extern u8 D_800CC150[];
extern u8 D_800CC298[];

void func_800CB2CC(s32 arg0) {
    s32 s2;
    s32 s0;
    RenderHead *v;
    u16 h;

    s2 = *(s32 *)(arg0 + 0x4C);
    s0 = func_8014659C();
    ((Unkstruct_80126B58 *)arg0)->unk20.val = s0;
    if (s0 != 0) {
        func_8001C2C4(s0);
        v = ((Unkstruct_80126B58 *)s2)->unk20.h;
        h = v->unk10.w.unk12.u;
        *(u16 *)(s0 + 0x1A) = 0;
        *(u16 *)(s0 + 0x18) = 0;
        *(u16 *)(s0 + 0x1C) = 0x1000;
        *(u16 *)(s0 + 0x12) = h;
        guess_SetWaitTimer_2((s32 *)arg0, 0x20);
        guess_TransformPosByObjMatrix(s2, arg0 + 4);
        ((Unkstruct_80126B58 *)arg0)->unk58 = (u32)&D_800CC150[0];
        ((Unkstruct_80126B58 *)arg0)->unk60.u = 0;
        ((Unkstruct_80126B58 *)arg0)->unk62.u = 0;
        ((Unkstruct_80126B58 *)arg0)->unk64.u = 0;
        func_801466B4(0x28, arg0, 0, 0, 1);
        func_801466B4(0x28, arg0, 1, 0, 1);
        memcpy(&D_800CC298[0], (void *)(s2 + 0x154), 8);
        guess_NextStep((void *)arg0);
    } else {
        func_800CB7FC(arg0);
    }
}


extern void func_800CB82C(Unkstruct_80126B58 *a0, Base_CBA44_t *a1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_ClearMoveVector(void *a0);
extern void guess_NextStep(void *a0);

void func_800CB3E0(s32 a0) {
    u8 *s0;
    u16 w;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_800CB82C(a0, ((Unkstruct_80126B58 *)a0)->unk58);

    CAST_SIGN(u16, a0, 0xA) -= 1;

    w = *(u16 *)(s0 + 0x18);
    w += 0x100;
    *(u16 *)(s0 + 0x18) = w;
    if ((s16)w >= 0x1CCD) {
        *(u16 *)(s0 + 0x18) = 0x1CCC;
    }

    w = *(u16 *)(s0 + 0x1A);
    w += 0x100;
    *(u16 *)(s0 + 0x1A) = w;
    if ((s16)w >= 0x1CCD) {
        *(u16 *)(s0 + 0x1A) = 0x1CCC;
    }

    if (guess_TickWaitTimer_2(a0) != 0) {
        *(u16 *)(s0 + 0x18) = 0x1CCC;
        *(u16 *)(s0 + 0x1A) = 0x1CCC;
        guess_ClearMoveVector(a0);
        guess_NextStep((void *)a0);
    }
}


extern s32 D_80078EC8;
extern void func_800CB82C(Unkstruct_80126B58 *a0, Base_CBA44_t *a1);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *a0);
extern s32 func_80148D44(s32 a0);
extern void func_80162FF4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_800134FC(s32 a0, void *a1, void *a2);
extern void func_8001599C(void *a0, VECTOR *a1);
extern void guess_AddVelocityToPos_2(void *a0);
extern void func_800CBCB4(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern s16 currentLocationId;
extern u8 D_800CC298[];
extern s16 D_800CC29A;
extern s16 D_800CC29C;


void func_800CB4A4(s32 a0) {
    u8 *ap;
    s32 s1;
    s32 s3;
    s32 *s2;
    s32 v0;
    s32 d;
    s32 flag;
    Blk16_956C bak[2];
    s16 *dig;

    s1 = a0;
    s3 = ((Ent_80164930_80164930 *)s1)->unk4C.val;
    ap = *(u8 **)(s1 + 0x20);
    if (D_80078EC8 < 0x28) {
        ((RenderHead *)ap)->unk18.w.unk18.u = ((RenderHead *)ap)->unk18.w.unk18.u - 0x40;
        ((RenderHead *)ap)->unk18.w.unk1A.u = ((RenderHead *)ap)->unk18.w.unk1A.u - 0x40;
    }
    func_800CB82C(s1, ((Ent_80164930_80164930 *)s1)->unk58.w.unk58);
    if (guess_IsDirectionHeld(s3) != 0) {
        bak[1] = CAST_WIDTH(Blk16_956C, s1, 0x10);
        guess_ClearMoveVector(s1);
        ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = 0;
        ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = 0;
        v0 = func_80148D44((((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = 0, s1));
        ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u = v0;
        func_80162FF4(s1, 0, 0, 0xFFFE4000);
        s2 = (s32 *)(s1 + 0x10);
        if (currentLocationId == 0x3038) {
            bak[0] = *(Blk16_956C *)s2;
            func_800134FC(0x400, &bak[0], &bak[0]);
            func_8001599C(&bak[0], s2);
        }
        ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 += bak[1].a;
        ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 += bak[1].b;
        ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 += bak[1].c;
        if (((Ent_80164930_80164930 *)s1)->unk10.w.unk10 > 0xE0000) {
            ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = 0xE0000;
        } else if (((Ent_80164930_80164930 *)s1)->unk10.w.unk10 < -0xE0000) {
            ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = -0xE0000;
        }
        if (((Ent_80164930_80164930 *)s1)->unk10.w.unk14 > 0xE0000) {
            ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = 0xE0000;
        } else if (((Ent_80164930_80164930 *)s1)->unk10.w.unk14 < -0xE0000) {
            ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = -0xE0000;
        }
        if (((Ent_80164930_80164930 *)s1)->unk10.w.unk18 > 0xE0000) {
            ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = 0xE0000;
        } else if (((Ent_80164930_80164930 *)s1)->unk10.w.unk18 < -0xE0000) {
            ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = -0xE0000;
        }
    } else {
        flag = 0;
        if (((Ent_80164930_80164930 *)s1)->unk10.w.unk10 != 0) {
            flag = 1;
            if (((Ent_80164930_80164930 *)s1)->unk10.w.unk10 >= 0) {
                d = ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 - 0x8000;
                ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = d;
                if (d < 0) {
                    ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = 0;
                }
            } else {
                d = ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 + 0x8000;
                ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = d;
                if (d >= 0) {
                    ((Ent_80164930_80164930 *)s1)->unk10.w.unk10 = 0;
                }
            }
        }
        if (((Ent_80164930_80164930 *)s1)->unk10.w.unk14 != 0) {
            flag = 1;
            if (((Ent_80164930_80164930 *)s1)->unk10.w.unk14 >= 0) {
                d = ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 - 0x8000;
                ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = d;
                if (d < 0) {
                    ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = 0;
                }
            } else {
                d = ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 + 0x8000;
                ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = d;
                if (d >= 0) {
                    ((Ent_80164930_80164930 *)s1)->unk10.w.unk14 = 0;
                }
            }
        }
        if (((Ent_80164930_80164930 *)s1)->unk10.w.unk18 != 0) {
            flag = 1;
            if (((Ent_80164930_80164930 *)s1)->unk10.w.unk18 >= 0) {
                d = ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 - 0x8000;
                ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = d;
                if (d < 0) {
                    ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = 0;
                }
            } else {
                d = ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 + 0x8000;
                ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = d;
                if (d >= 0) {
                    ((Ent_80164930_80164930 *)s1)->unk10.w.unk18 = 0;
                }
            }
        }
        if (flag == 0) {
            goto tail;
        }
    }
    guess_AddVelocityToPos_2(s1);
tail:
    func_800CBCB4((void *)s1);
    dig = (s16 *)D_800CC298;
    v0 = func_80012F74(dig[0], ((Ent_80164930_80164930 *)s1)->unk4.i.hi.s, 0xA, 1);
    dig[0] = v0;
    v0 = func_80012F74(D_800CC29A, ((Ent_80164930_80164930 *)s1)->unk8.i.hi.s, 0xA, 1);
    D_800CC29A = v0;
    v0 = func_80012F74(D_800CC29C, CAST_ALIAS(s16, s1, 0xE), 0xA, 1);
    D_800CC29C = v0;
    memcpy((void *)(s3 + 0x154), &D_800CC298[0], 8);
}


extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
void func_800CB7FC(s32 a0) {
    KR_AS(void, func_801662F4)();
    ((void (*)(s32))guess_ClearObjectAndSubObject)(a0);
}








extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 func_8012EF34(s32, Vec3s *);
extern void func_80017DC4(void *, void *);
extern s32 func_800CBA44(SV_CBA44_t *out, P2_CBA44_t *in, Base_CBA44_t *b, P2_CBA44_t *off, s32 *res, s32 *d);
extern void func_800CBBF8(Src_80017930 *a0, DVECTOR *a1);
extern s32 rcos(s32);

extern BlockData D_800CC290[];
extern u8 D_800CC190[];
extern u8 D_800CC1C0[];
extern u8 D_800CC1B0[];
extern u8 D_800CC1A0[];




void func_800CB82C(Unkstruct_80126B58 *a0, Base_CBA44_t *a1)
{
    Src_80017930 q; /* T21.c21: was u8 lo[0x30] + struct Mid mid (its +0x30 tail) */
    u8 src[8];
    u8 dstc[8];
    SV_CBA44_t out1[4];
    MATRIX mz; /* T21.c18: was MZ (packed u8 mat[0x14] + u32 zz[3]: the rotation and translation of one MATRIX) */
    RECT hb;
    u8 fpad[8];
    s32 g8;
    s32 c1;
    s32 *p;
    s32 *plo;
    s32 *p6;
    s32 s5v;
    s32 chk;
    s32 w;
    s32 bm;
    s32 cn;

    plo = (s32 *)&q;
    p = CAST_SIGN(s32 *, (s8 *)a0, 0x20);
    guess_CopyVec3HighHalves((s32)((s8 *)a0 + 4), (s32 *)src);
    chk = func_8012EF34((s32)src, (s32)D_800CC290);
    if ((chk & ~0x1000) == 0) {
        *(Blk8_md_MAIN_027 *)dstc = *(Blk8_md_MAIN_027 *)D_800CC290;
        s5v = *(u16 *)((s8 *)a1 + 0x16) + 3;
        func_80017DC4((void *)((s8 *)p + 0x18), &mz);
        p = (s32 *)dstc;
        mz.t[2] = 0;
        mz.t[1] = 0;
        mz.t[0] = 0;
        gte_SetRotMatrix(&mz);
        gte_SetTransMatrix(&mz);
        p6 = (s32 *)D_800CC1C0;
        w = *(u16 *)(dstc + 4);
        out1[3].vz = w;
        out1[2].vz = w;
        out1[1].vz = w;
        out1[0].vz = w;
        bm = *(u16 *)((s8 *)a1 + 0x14);
        q.flags.u = 0x50000000;
        q.clut = bm;
        c1 = a0->unk60.s;
        g8 = 0x808080;
        q.unk30.v0.rgb[0] = g8;
        q.unk30.v0.rgb[1] = g8;
        q.unk30.v0.rgb[2] = g8;
        q.unk30.v0.rgb[3] = g8;
        cn = (c1 + 1) & 3;
        c1 <<= 2;
        a0->unk60.u = cn;
        cn = (s32)D_800CC1B0;
        c1 += cn;
        if (func_800CBA44(out1, (P2_CBA44_t *)D_800CC190, (Base_CBA44_t *)a1, (P2_CBA44_t *)p6,
                          plo, (s32 *)c1) != 0) {
            return;
        }
        q.unk0.v1.unk0[0].vz = s5v;
        func_800CBBF8(plo, p);
        a1 = (void *)((s8 *)a1 + 0x18);
        hb.x = rcos((a0->unk62.s) << 8) / 1024;
        a0->unk62.u = (a0->unk62.u + 1) & 0xF;
        hb.y = 0;
        if (func_800CBA44(out1, (P2_CBA44_t *)D_800CC1A0, (Base_CBA44_t *)a1, (P2_CBA44_t *)&hb.x,
                          plo, p6) != 0) {
            return;
        }
        func_800CBBF8(plo, p);
    }
}



s32 func_800CBA44(SV_CBA44_t *out, P2_CBA44_t *in, Base_CBA44_t *b, P2_CBA44_t *off, s32 *res, s32 *d)
{
    long flag;

    out[0].vx = in[0].vx + b->o.vx;
    out[0].vy = in[0].vy + b->o.vy;
    out[1].vx = in[1].vx + b->o.vx;
    out[1].vy = in[1].vy + b->o.vy;
    out[2].vx = off->vx + (in[2].vx + b->o.vx);
    out[2].vy = off->vy + (in[2].vy + b->o.vy);
    out[3].vx = off->vx + (in[3].vx + b->o.vx);
    out[3].vy = off->vy + (in[3].vy + b->o.vy);
    gte_ldv3(&out[0], &out[1], &out[2]);
    gte_rtpt();
    gte_stsxy3(res, res + 2, res + 4);
    gte_stflg(&flag);
    if (flag & ~0x1000)
        return 1;
    gte_ldv0(&out[3]);
    gte_rtps();
    gte_stsxy(res + 6);
    gte_stflg(&flag);
    if (flag & ~0x1000)
        return 1;
    res[8] = b->w[0] + *d;
    res[9] = b->w[1] + *d;
    res[10] = b->w[2] + *d;
    res[11] = b->w[3] + *d;
    return 0;
}


#include "common.h"

extern void func_800178EC(s32 a0);

void func_800CBBF8(Src_80017930 *a0, DVECTOR *a1) {
    a0->unk0.v0.unk0.v1.unk0 += a1->vx;
    a0->unk0.v0.unk0.v1.unk2 += a1->vy;
    a0->unk0.v0.unk0.v1.unk8 += a1->vx;
    a0->unk0.v0.unk0.v1.unkA += a1->vy;
    a0->unk0.v0.unk0.v1.unk10 += a1->vx;
    a0->unk0.v0.unk0.v1.unk12 += a1->vy;
    a0->unk0.v0.unk0.v1.unk18 += a1->vx;
    a0->unk0.v0.unk0.v1.unk1A += a1->vy;
    func_800178EC((s32)a0);
}


extern s16 currentLocationId;

void func_800CBCB4(void *a0) {
    s16 sp[4];

    guess_CopyVec3HighHalves((s32)a0 + 4, sp);
    switch (currentLocationId) {
    case 0x3035:
        if (sp[0] < -0x93E) {
            sp[0] = -0x93E;
        }
        if (sp[0] >= -0x3C1) {
            sp[0] = -0x3C2;
        }
        if (sp[2] < 0x3C2) {
            sp[2] = 0x3C2;
        }
        if (sp[2] >= 0xCBF) {
            sp[2] = 0xCBE;
            goto after;
        }
        break;
    case 0x3037:
        if (sp[0] < 0x4C2) {
            sp[0] = 0x4C2;
        }
        if (sp[0] >= 0xA3F) {
            sp[0] = 0xA3E;
        }
        if (sp[2] < 0xAC2) {
            sp[2] = 0xAC2;
        }
        if (sp[2] >= 0x13BF) {
            sp[2] = 0x13BE;
            goto after;
        }
        break;
    case 0x3038:
        if (sp[0] < -0xF3E) {
            sp[0] = -0xF3E;
        }
        if (sp[0] >= -0x9C1) {
            sp[0] = -0x9C2;
        }
        if (sp[1] < -0xA00) {
            sp[1] = -0xA00;
        }
        if (sp[1] >= -0x201) {
            sp[1] = -0x202;
            goto after;
        }
        break;
    case 0x3039:
        if (sp[0] < -0x153E) {
            sp[0] = -0x153E;
        }
        if (sp[0] >= -0xFC1) {
            sp[0] = -0xFC2;
        }
        if (sp[2] < 0x3C2) {
            sp[2] = 0x3C2;
        }
        if (sp[2] >= 0xFBF) {
            sp[2] = 0xFBE;
        }
        break;
    }
after:
    func_80015954(sp, (s32)a0 + 4);
}


extern u8 D_80078EC1;
extern void (*D_800CC1C4[])();
extern void guess_FreeObjectAndSubObject_18(void);

void func_800CBECC(Ent_80164930_80164930 *param_1)
{
    if (D_80078EC1 != 24) {
        guess_FreeObjectAndSubObject_18();
    } else {
        D_800CC1C4[param_1->unk2.u]();
    }
}


extern u32 D_800CC250;
extern u32 D_800CC254;
extern s32 func_80146578(void);
extern void func_8001CD04(s32, s32);
extern void guess_BuildCircle12Points(s32, s32);
extern void func_800CC024(s32 a0p);

void func_800CBF28(s32 p1)
{
    s32 v0;
    s32 r;
    s32 base;  /* $s1 */

    base = (s32)&D_800CC250;
    v0 = ((s32 (*)(void))func_80146578)();
    r = v0;
    ((Unkstruct_80126B58 *)p1)->unk20.val = v0;
    if (v0 != 0) {
        func_8001CD04(v0, base);
        if (((Unkstruct_80126B58 *)p1)->unk50 == 0) {
            guess_BuildCircle12Points(base, 0x20);
            D_800CC254 = 0;
            *(u32 *)base = 0x202000;
        }
        ((Unkstruct_80126B58 *)p1)->unk60.u = 0;
        *(u32 *)(r + 4) |= 0x50000000;
        func_800CC024(p1);
        guess_NextStep((void *)p1);
    } else {
        KR_AS(void, guess_FreeObjectAndSubObject_18)(p1);
    }
}


extern void func_800CC024(s32 a0p);
void func_800CBFE4(s32 a0) {
    func_800CC024(a0);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_18: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_18 */
void guess_FreeObjectAndSubObject_18(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_800CC024(s32 a0p) {
    extern BlockData D_800CC290[];
    s32 s2;
    Unkstruct_800B5BD8 *s3;
    s32 m;
    s32 ang;
    s32 r;
    s16 d[2];
    u16 v;
    u16 t;
    Ent_80164930_80164930 *obj;

    {
        obj = a0p;
    }

    s2 = obj->unk4C.val;
    s3 = obj->unk20.s;
    if (s2 == 0) {
        return;
    }

    func_80015954((s32)D_800CC290, (u8 *)obj + 4);

    v = obj->unk60.u;
    t = obj->unk8.i.hi.u;
    do { m = v & 0x1F; ang = ((m << 8) & 0x7F00) >> 1; } while (0);  // !FAKE: do-while
    obj->unk8.i.hi.u = t - 0x10;
    obj->unk60.u = v + 1;

    if (obj->f50.val == 0) {
        r = rcos(m << 7);
    } else {
        r = 0x1000 - rcos(m << 7);
    }
    d[0] = r / 1024;
    d[1] = rsin(ang) / 512;

    obj->unk4.i.hi.u += d[0];
    obj->unk8.i.hi.u += d[1];
    s3->head.unk18.val = ((Unkstruct_8001C9D0 *)*(s32 *)(s2 + 0x20))->head.unk18.val;
}

