#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_016.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017F03C(int param_1)
{
    s16 var;

    if (((Unkstruct_801202A0 *)param_1)->unk90 == (s32)&D_8018458C && ((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
        guess_StartActorSequence(param_1, &D_8018445C);
    }
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val == 0) {
        func_8017DD18(param_1);
    } else {
        func_8017DDA0(param_1);
    }
    var = ((Unkstruct_801202A0 *)param_1)->extD.kSC04_016_8017DCDC.unk108;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC04_016_8017DCDC.unk108 = var - 1;
    switch (var) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->extD.kSC04_016_8017DCDC.unk108 = (rand() & 0x3F) + 0x28;
        return;
    case 1:
        guess_AllocRenderWorkRecord((s32)&D_801A1280);
        break;
    case 5:
        guess_AllocRenderWorkRecord((s32)&D_801A1AA0);
        break;
    case 3:
    case 7:
        guess_AllocRenderWorkRecord((s32)&D_801A1690);
        break;
    }
}

void func_8017F140(s32 param_1) {
    s16 i;

    for (i = 0; i < 2; i++) {
        func_8017DE80(param_1, ((Unkstruct_801202A0 *)param_1)->extD.kSC04_016_8017DCDC.unk100.u + (i * 1024));
    }
    ((Unkstruct_801202A0 *)param_1)->extD.kSC04_016_8017DCDC.unk100.u += 0xE3;
}


void func_8017F1BC(void) {
}

void func_8017F1C4(int param_1)
{
    short in[3];
    short out[3];
    int temp;
    short c;

    in[0] = -0xF8;
    in[1] = -0x222;
    in[2] = 0x60;
    func_800D20C0(in, out, 6);
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = in[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = in[1];
    temp = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    c = in[2];
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = temp;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = c;
    if (temp != 0) {
        D_801A6B00 = D_801A6B02 = D_801A6B02 - 2;
        D_801A6B01 = D_801A6B01 - 2;
        CAST_SIGN(short, *(int *)(param_1 + 0x20), 0x18) -= 0x99;
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1A) -= 0xCC;
    } else {
        guess_FreeActor((void *)param_1);
    }
}

void func_8017F2AC(int param_1)
{
    s32 count;

    count = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = count + 1;
    if (count < 0x78) {
        if (func_8017E6E0((void *)param_1) == 0) {
            func_8017DF8C((void *)param_1);
        }
        KR_AS(void, func_8017E26C)(param_1);
    } else {
        func_8017EA74();
        guess_FreeActor((void *)param_1);
    }
}

void func_8017F320(void *a0) {
    D_801A35AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F35C(s32 s1)
{
    s32 s0;

    s0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;

    if (s0 != 0) {
        guess_InitModelObject(s0, D_801A35B4[((Unkstruct_801202A0 *)s1)->unk70.s]);
        func_8001D0E8(s0, 0x7FFF, 0x7FFF);
        ((Unkstruct_801202A0 *)s1)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)s1)->unk14.val = CAST_WIDTH(s32, (char *)s1, 0x8);
        func_8012AD50((void *)s1);
        return;
    }

    func_8012C098((void *)s1);
}


#define SHARED_FN func_8017F3EC
#include "../shared/ov/cls_24ef2a79c4ac.h"
#undef SHARED_FN

void func_8017F464(void *a0) {
    D_801A35BC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F4A0(void *a0) {
    register s32 s1 __asm__("$17") = a0;  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 s0;
    s32 s2;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 a0r __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 a1r __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    v0 = (s32)guess_AllocSpriteObjectHigh();
    __asm__ volatile("addu %0,%1,$0" : "=r"(s0) : "r"(v0));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
    s2 = (s32)&D_801AC130;
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;

    if (s0 != 0) {
        guess_InitObjectKind6(s0, (void *)s2);

        a0r = s2;
        a1r = 0x80;
        __asm__ volatile("addiu %0,$0,0x3000" : "=r"(v0));  // !FAKE: instruction addiu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        v0 = CAST_WIDTH(s32, s0, 4);
        v0 |= 0x50000000;
        CAST_WIDTH(s32, s0, 4) = v0;
        guess_BuildCircle12Points((void *)a0r, (unsigned short)a1r);

        func_8017F5D0((void *)s1, (void *)s2);

        ((Unkstruct_801202A0 *)s1)->extD.kSC04_016_8017F4A0.unk100 = 0;
        func_8012AD50((void *)s1);
    } else {
        func_8012C098((void *)s1);
    }
}

void func_8017F544(void *a0) {
    void *s1 = a0;
    func_8017F5D0(s1, D_801AC130);
    if (guess_g_FrameCounter & 1) {
        s32 i;
        for (i = 0; i < 4; i++) {
            func_8017F62C(s1, *(u16 *)((s32)s1 + 0x100) + (i << 10));
        }
        *(u16 *)((s32)s1 + 0x100) += 0xE3;
    }
}


void func_8017F5D0(void *a0, void *a1)
{
    s16 tmp;
    s32 ret;

    tmp = CAST_SIGN(u16, (s32)a0, 0xFC) + 0x2D;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = tmp;
    ret = rsin(tmp);
    *(s32 *)a1 = ((ret / 64) + 0x80) << 8;
    *(s32 *)((s32)a1 + 4) = 0;
}

void func_8017F62C(void *a0, s16 a1)
{
    s32 buf[4];
    u16 pos[4];
    s32 ret;
    s32 t;
    s32 u;
    s32 v;
    s32 a3;

    func_800139C8(a1, D_801A35C4, pos);
    pos[0] = pos[0] + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = rand();
    u = rand();
    v = (t & 0xF) - 0xC0;
    a3 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    a3 = a3 - v;
    a3 = a3 - (u & 0xF);
    pos[1] = pos[1] + a3;
    pos[2] = pos[2] + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    pos[3] = 8;
    func_8001382C(a1, D_801A35CC, buf);
    buf[3] = D_801A35D8;
    ret = KR_AS(s32, func_8017FED4)(pos, buf, D_801A35DC);
    if (ret != 0) {
        ((RenderHead *)*(s32 *)(ret + 0x20))->unk18.w.unk18.s = 0x200;
    }
}

void func_8017F72C(void *a0) {
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 0) {
        func_8017F82C(a0);
        return;
    }

    if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        guess_AddVelocityToPos((S800D22E4 *)a0);

        if (*(s16 *)((s32)a0 + 0x32) == 0) {
            u16 t = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u + 0x1000;
            if (t >= 0x1001) {
                func_801292C8((u8 *)a0);
                return;
            }
        }
    } else {
        func_801292C8((u8 *)a0);
        return;
    }

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += CAST_WIDTH(s32, (s32)a0, 0x34);
    *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += CAST_WIDTH(u16, (s32)a0, 0x30);
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unk8.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkA.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkC.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_8017F8A8((void *)((Unkstruct_8011DB30 *)a0)->unk20.val);
}




#define SHARED_FN func_8017F82C
#include "../shared/multi/cls_8a0abe57a31e.h"
#undef SHARED_FN


#define RD16(p) (((Unkstruct_8017F8A8 *)(p))->h)
#define RW32(p) (((PrimTag *)(p))->w)

void func_8017F8A8(void *a0)
{
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];

    u8 stk[0x60];                        /* sp+0x10 .. sp+0x6F */
    u32 flags;
    u32 idx;
    u32 ot;
    u32 t2;
    u8 *pkt;
    u8 *p1;
    u8 *p2;
    u8 *pkb;
    s32 d;
    u32 *otp;

    u8 *rotm;

    flags = ((Unkstruct_800B5BD8 *)a0)->head.unk4.u;
    rotm = &guess_g_CameraWsMatrix;

    gte_SetRotMatrix(rotm);
    gte_SetTransMatrix(rotm);
    gte_ldv0((s32)a0 + 8);
    gte_rtps();
    gte_stsxy(stk);
    gte_stflg(stk + 0x48);
    gte_stsz(stk + 0x4c);
    gte_stszotz(stk + 0x50);

    if ((((Unkstruct_8017E2EC_3 *)stk)->unk48 & 0xFFFFEFFF) == 0) {
        idx = ((Unkstruct_8017E2EC_3 *)stk)->unk50 + 1;
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        {
            u16 flags2 = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
            if ((flags2 & 0xC000) != 0) {
                if ((flags2 & 0xC000) == 0xC000) {
                    idx = idx - (flags2 & 0xFFF);
                    if ((s32)idx < 0) idx = 0;
                } else {
                    idx = idx + (flags2 & 0xFFF);
                }
            }
        }

        if (idx < 0x1000) {
            d = (s32)&stk[0x08];

            ((Unkstruct_8017E2EC_3 *)stk)->unk8 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unkA = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkC = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkE = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk10 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unk12 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk14 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk16 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk18 = 0x1000;
            ((Unkstruct_8017E2EC_3 *)stk)->unk24 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk20 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk1C = 0;

            RotMatrixZ(((Unkstruct_800B5BD8 *)a0)->head.unk10.w.unk14.s, (void *)d);
            gte_SetRotMatrix((void *)d);
            gte_SetTransMatrix((void *)d);

            ((Unkstruct_8017E2EC_3 *)stk)->unk28 = 0x20;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2A = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2C = (s16)((Unkstruct_8017E2EC_3 *)stk)->unk4C;
            gte_ldv0(stk + 0x28);
            gte_rtps();
            gte_stsxy(stk + 0x54);

            d = (u16)((s16)(RD16(stk + 0x54)) >> 3);
            d |= (s32)((s16)(RD16(stk + 0x56)) >> 3) << 16;

            pkt = D_800A5E60;
            p1 = pkt + 0x18;
            *(u8 *)(pkt + 0x3) = 5;
            *(u8 *)(pkt + 0x7) = 0x28;
            *(u8 *)(p1 + 0x3) = 5;
            t2 = flags & 0x40000000;
            *(u8 *)(p1 + 0x7) = 0x28;
            if (t2 != 0) {
                *(u8 *)(pkt + 0x7) = *(u8 *)(pkt + 0x7) | 2;
                *(u8 *)(p1 + 0x7) = *(u8 *)(p1 + 0x7) | 2;
            }
            *(u8 *)(pkt + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(pkt + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(pkt + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;
            *(u8 *)(p1 + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(p1 + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(p1 + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;

            *(s16 *)(pkt + 0x8) = RD16(stk) + RD16(stk + 0x54);
            *(s16 *)(pkt + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x56);
            *(s16 *)(pkt + 0xc) = RD16(stk) - (d >> 16);
            *(s16 *)(pkt + 0xe) = RD16(stk + 0x02) + d;
            *(s16 *)(pkt + 0x10) = RD16(stk) + (d >> 16);
            *(s16 *)(pkt + 0x12) = RD16(stk + 0x02) - d;
            *(s16 *)(pkt + 0x14) = RD16(stk) - RD16(stk + 0x54);
            *(s16 *)(pkt + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0x8) = RD16(stk) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x54);
            *(s16 *)(p1 + 0xc) = RD16(stk) - d;
            *(s16 *)(p1 + 0xe) = RD16(stk + 0x02) - (d >> 16);
            *(s16 *)(p1 + 0x10) = RD16(stk) + d;
            *(s16 *)(p1 + 0x12) = RD16(stk + 0x02) + (d >> 16);
            *(s16 *)(p1 + 0x14) = RD16(stk) + RD16(stk + 0x56);
            *(s16 *)(p1 + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x54);

            /* addPrim(otp, pkt); addPrim(otp, p1); */
            otp = (u32 *)((idx << 2) + ot);
            ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
            ((P_TAG *)otp)->addr = (u32)pkt;
            ((P_TAG *)p1)->addr = ((P_TAG *)otp)->addr;

            pkb = D_800A5E60;
            p2 = pkb + 0x30;
            D_800A5E60 = p2;
            ((P_TAG *)otp)->addr = (u32)p1;

            if (t2 != 0) {
                D_800A5E60 = pkb + 0x38;
                *(u8 *)(p2 + 3) = 1;
                RW32(p2 + 4) = ((flags >> 23) & 0x60) | 0xE1000000;
                ((P_TAG *)p2)->addr = ((P_TAG *)otp)->addr;
                ((P_TAG *)otp)->addr = (u32)p2;
            }
        }
    }
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (99 ins). short* for param_2/param_3: gcc emits lh where sign is live (<<1 for signed div), lhu where truncated to short (arith result / direct copy)

void func_8017FD48(unsigned short *param_1, short *param_2, short *param_3,
                   unsigned int param_4, int param_5)
{
    int r;
    int d;
    short buf[4];
    int p;

    if ((*param_1 & (short)((1 << param_4) - 1)) == 0) {
        r = rand();
        d = param_3[0] << 1;
        buf[0] = (param_2[0] + (r % d)) - param_3[0];
        r = rand();
        d = param_3[1] << 1;
        buf[1] = (param_2[1] + (r % d)) - param_3[1];
        r = rand();
        d = param_3[2] << 1;
        buf[2] = (param_2[2] + (r % d)) - param_3[2];
        buf[3] = param_3[3];
        p = func_8017FF08(buf, 0, param_5);
        if (p != 0) {
            ((RenderHead *)*(int *)(p + 0x20))->unk18.w.unk18.s = param_2[3];
        }
    }
    *param_1 = *param_1 + 1;
}

s32 func_8017FED4(void) {
    s32 v1 = ((s32 (*)(void))func_8017FF08)();
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk30.i.hi.s = 1;
    }
    return v1;
}

#define SHARED_FN func_8017FF08
#include "../shared/multi/cls_ac6da29da753.h"
#undef SHARED_FN






