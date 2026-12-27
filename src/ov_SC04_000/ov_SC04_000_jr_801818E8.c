#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_801818E8(s32 param_1, s32 param_2) {
    u8 *pb;
    s32 pd;
    s32 stack[6];
    Blk32 m;
    s32 q;
    s32 r;

    pb = &guess_g_PlayerRecord;
    stack[1] = 0;
    stack[0] = 0;
    if (D_80078EAE != 0) {
        stack[2] = -0x60000;
    } else {
        stack[2] = -0x80000;
    }
    switch (param_2) {
    case 0:
        if (pb[0x36] != 0 && (rand() & 1) != 0) {
            break;
        }
    case 1:
        CAST_WIDTH(s16, param_1, 0xDC) = func_8012B864(param_1);
        break;
    case 2:
        CAST_WIDTH(u16, param_1, 0xDC) += 0x800;
        break;
    case 3:
        do {
            r = rand() % 4096;
        } while (CAST_WIDTH(s16, param_1, 0xDC) == (s16)r);
        break;
    case 4:
        CAST_WIDTH(s16, param_1, 0xDC) = (func_8012B864(param_1) + 0x800) & 0xFFF;
        break;
    case 5:
        pd = (s32)D_800D3918;
        *(s16 *)&stack[4] = CAST_WIDTH(s32, param_1, 0x10) >> 8;
        *(s16 *)&stack[5] = CAST_WIDTH(s32, param_1, 0x18) >> 8;
        q = func_8012B70C((s16 *)pd, &D_801152B0);
        CAST_WIDTH(s16, param_1, 0xDC) = (q * 2 - func_8012B70C((s16 *)&stack[4], (s16 *)pd)) & 0xFFF;
        break;
    }
    m = D_800AE620;
    RotMatrixY(CAST_WIDTH(s16, param_1, 0xDC), &m);
    ApplyMatrixLV(&m, stack, param_1 + 0x10);
}

void func_80181ABC(s32 a0, void* _arg1, s32 _arg2, s32 _arg3)
{
    s32 s0 = (s32)a0;
    s32 p20a;

    ((Unkstruct_801202A0 *)s0)->unk76 = 0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_000_80180FBC.unkE4 == 0) {
        p20a = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_801202A0 *)s0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        CAST_WIDTH(s32, p20a, 0x4) |= 0x80000000;

        {
            s32 p20b = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(s16, s0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0;
            CAST_WIDTH(s16, p20b, 0x14) = 0;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk12.u = 0;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk10.u = 0;
        }

        {
            s32 p20c = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(u16, p20c, 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)p20c)->head.unk18.w.unk1A.u = 0x1000;
            ((Unkstruct_8001C9D0 *)p20c)->head.unk18.w.unk18.u = 0x1000;
        }

        {
            u16 t88 = ((Unkstruct_801202A0 *)s0)->unk88;
            *(s16 *)(s0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)s0)->unkAA = 0;
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = t88;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = (((Unkstruct_801202A0 *)s0)->unk8A);
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8C;
            guess_StartActorSequence(s0, (s32)&D_801A69B8);
        }
        guess_UpdateActorModelMatrix(s0);
        func_8002A04C(s0);

        if (((Unkstruct_801202A0 *)s0)->unkCC.val != 0) {
            func_801439C0(CAST_SIGN(u8 *, s0, 0xCC));
        }
    } else {
        func_8012C098(a0);
    }
}




#define SHARED_FN func_80181BA4
#include "../shared/ov/cls_e675e1e100d0.h"
#undef SHARED_FN

#define SHARED_FN func_80181C1C
#define SHARED_SLOT D_801A6E0C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181C58(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_80182178(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801A6DC0, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801A6DCC);
        func_801821D0(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2 = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.h = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80181D54(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.h == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C == (((Unkstruct_801202A0 *)arg0)->unk1C / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_801821D0(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_8018224C((void *)arg0);
}

void func_80181FE4(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_801821D0(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_8018224C((void *)arg0);
}



/* func_80182178 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_80182178
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_801821D0
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_8018224C — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_8018224C
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_80182290
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN

void func_801822F0(s32 a0) {
    s16 tag = ((Unkstruct_801202A0 *)a0)->unk70;

    switch (tag) {
        case 0: {
            u16 idx = ((Unkstruct_801202A0 *)a0)->unk2;
            D_801A6E58[idx]();
            break;
        }
        case 1: {
            u16 idx = ((Unkstruct_801202A0 *)a0)->unk2;
            D_801A6E68[idx]();
            break;
        }
    }
}


#define SHARED_FN func_8018236C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80182374(s32 a0)
{
    void *s0;
    s32 s1;
    void *s2;
    s16 *v0_ptr;
    s32 v0;
    s32 *temp;

    s2 = (void *)a0;
    s0 = &D_801A9DA8;
    guess_ZeroMemory(s0, 0x1100);

    s1 = 0;
    v0_ptr = (s16 *)((u8 *)s2 + 0xFC);
    v0 = (*v0_ptr) << 5;
    temp = (s32 *)((u8 *)s2 + 0xDC);
    *temp = v0 + (s32)&D_801A6E8C;

    for (s1 = 0; s1 < 0x40; s1++) {
        s32 *offset_ptr = (s32 *)((u8 *)s2 + 0xDC);
        func_80182564(s0, (void *)(*offset_ptr));
        s0 = (void *)((u8 *)s0 + 0x44);
    }

    ((void (*)(s32 *, s32))guess_SetWaitTimer)((s32 *)s2, 0xA);
    ((s32 (*)(void *))func_8012AD50)(s2);
}

void func_80182408(s32 a0) {
    s32 s0 = a0;

    if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
        guess_RequestSound(*(u16 *)(D_801A6E48 + *(s16 *)(s0 + 0xFC) * 8), 0);
        ((s32 (*)(void *))func_8012AD50)((void *)s0);
    }
}

void func_80182564(int param_1, int param_2);
void func_801827B4(s32 a0, void *a1);
void func_80182724(Unkstruct_80182564 *a0);

void func_80182460(s32 arg0) {
    s32 i;
    u8 *p;
    s16 t;

    for (i = 0; i < 0x40; i++) {
        p = (u8 *)&D_801A9DA8 + i * 0x44;
        switch (*(s16 *)p) {
        case 0:
            t = *(u16 *)(p + 2) - 1;
            *(u16 *)(p + 2) = t;
            if (t == -1) {
                *(u16 *)p += 1;
                *(u16 *)(p + 2) = 10;
            }
            break;
        case 1:
            t = *(u16 *)(p + 2) - 1;
            *(u16 *)(p + 2) = t;
            if (t == -1) {
                func_80182564(p, *(s32 *)(arg0 + 0xDC));
            } else {
                func_801827B4(arg0, p);
                func_80182724(p);
            }
            break;
        }
    }
}


#include "common.h"

void func_80182564(int param_1, int param_2)
{
    s16 dx;
    s16 dz;

    ((Unkstruct_80182564 *)param_1)->unk4 = 0x100;
    ((Unkstruct_80182564 *)param_1)->unk6 = 0x100;
    ((Unkstruct_80182564 *)param_1)->unk0 = 0;
    ((Unkstruct_80182564 *)param_1)->unk2 = (rand() & 7) + 1;

    dx = rand() % CAST_SIGN(s16, param_1, 0x4);
    if (rand() & 1) {
        dx = -dx;
    }
    ((Unkstruct_80182564 *)param_1)->unk3C.s = dx;

    dz = rand() % CAST_SIGN(s16, param_1, 0x6);
    if (rand() & 1) {
        dz = -dz;
    }
    ((Unkstruct_80182564 *)param_1)->unk3E.s = dz;

    ((Unkstruct_80182564 *)param_1)->unk40 = 0;
    ((Unkstruct_80182564 *)param_1)->unkC = -CAST_SIGN(u16, param_1, 0x3E);
    ((Unkstruct_80182564 *)param_1)->unkE = (0x800 - CAST_SIGN(u16, param_1, 0x3C)) & 0xFFF;

    ((Unkstruct_80182564 *)param_1)->unk8 = D_801A6E28[rand() & 7];
    func_800134FC(((Unkstruct_80182564 *)param_1)->unkC, (void *)param_2, (void *)(param_1 + 0x1C));
    func_8001382C(((Unkstruct_80182564 *)param_1)->unkE, (void *)(param_1 + 0x1C), (void *)(param_1 + 0x1C));

    func_800134FC(((Unkstruct_80182564 *)param_1)->unkC, (void *)(param_2 + 0x10), (void *)(param_1 + 0x2C));
    func_8001382C(((Unkstruct_80182564 *)param_1)->unkE, (void *)(param_1 + 0x2C), (void *)(param_1 + 0x2C));

    ((Unkstruct_80182564 *)param_1)->unk16 = 0x1000;
    if (rand() & 1) {
        ((Unkstruct_80182564 *)param_1)->unk14 = 0x1000;
        ((Unkstruct_80182564 *)param_1)->unk18 = 0x7000;
    } else {
        ((Unkstruct_80182564 *)param_1)->unk18 = 0x2000;
        ((Unkstruct_80182564 *)param_1)->unk14 = 0x2000;
    }
}




#define SHARED_FN func_80182724
#include "../shared/ov/cls_534c6ebf26eb.h"
#undef SHARED_FN

void func_801827B4(s32 a0, void *a1) {
    s32 sp18[2];

    guess_CopyVec3HighHalves(a0 + 4, sp18);
    func_80182800((s8 *)a1 + 0x14, (s8 *)a1 + 0xC, (void *)sp18, (s8 *)a1 + 8, (s8 *)a1 + 0x3C);
}


#include "common.h"

/* Local layout typedefs for standalone match_one compilation.
 * SVECTOR: {s16 vx,vy,vz,pad;} 8 bytes, align 2.
 * MATRIX_L: {s16 m[3][3]; s32 t[3];} 0x20 bytes, align 4.
 * Prim_L:  {SVECTOR v[4]; s16 k30..k3e (8 shorts); u32 bcast; s32 tag; u8 code; u8 pad[7];} 0x40 bytes.
 * Byte-identical sibling of func_8018DA64 (ov_SC04_011, banked): only the
 * D_* data-symbol addresses differ (D_80194DD0/DD8/DE0/DE8 -> D_801A6ECC/
 * ED4/EDC/EE4).
 */

void func_80182800(void *a0, void *a1, SVECTOR_80182800 *a2, s32 *a3, SVECTOR_80182800 *a4) {
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    MATRIX_80182800 mtx;

    prim.attr = 0x50000000;
    prim.clut = 0x9B;

    prim.v[0] = D_801A6ECC;
    prim.v[1] = D_801A6ED4;
    prim.v[2] = D_801A6EDC;
    prim.v[3] = D_801A6EE4;

    {
        s32 rK30 = 0x010009C0;   /* $t1 */
        s32 rK34 = 0x010009DF;   /* $t0 */
        s32 rK38 = 0x011F09C0;   /* $a2 */
        s32 rK3c = 0x011F09DF;   /* $v1 */

        prim.unk30.v0.rgbc = *(u32 *)a3;

        prim.unk20.v1.unk0 = rK30;
        prim.unk20.v1.unk4 = rK34;
        prim.unk20.v1.unk8 = rK38;
        prim.unk20.v1.unkC = rK3c;
    }

    func_80017DC4(a0, &mtx);
    func_80017E30(a1, &mtx);

    mtx.t[0] = a2->vx + a4->vx;
    mtx.t[1] = a2->vy + a4->vy;
    mtx.t[2] = a2->vz + a4->vz;

    func_80016EF8(&prim, &mtx);
}


#define SHARED_FN func_80182984
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018298C(s32 a0) {
    register s32 s1 __asm__("$17") = a0;  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 s0;
    s32 s2;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 a0r __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 a1r __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    v0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    s2 = (s32)&D_801AAEA8;
    __asm__ volatile("addu %0,%1,$0" : "=r"(s0) : "r"(v0));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
    *(s32 *)(s1 + 0x20) = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
    } else {
        guess_InitObjectKind6(s0, (void *)s2);

        a0r = s2;
        a1r = 0x80;
        __asm__ volatile("addiu %0,$0,3" : "=r"(v0));  // !FAKE: instruction addiu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = v0;
        v0 = CAST_WIDTH(s32, s0, 4);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
        v0 |= 0x50000000;
        CAST_WIDTH(s32, s0, 4) = v0;
        guess_BuildCircle12Points((void *)a0r, (unsigned short)a1r);

        D_801AAEAC = 0;

        ((void (*)(void *))func_80182D78)((void *)s1);
        ((s32 (*)(void *))func_8012AD50)((void *)s1);
    }
}

void func_80182A38(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_80182D78();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val16 += 0x200;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val16;

    {
        s16 temp = (s16)val16;
        if (temp >= 0x1001) {
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1000;
        }
    }

    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;

    if (CAST_SIGN(s16, s0, 0x18) == 0x1000) {
        guess_SetWaitTimer((s32 *)a0, 0x78);
        func_8012AD50(a0);
    }
}

void func_80182AC0(s32 a0) {
    s32 s0 = a0;

    func_80182D78();
    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)s0) != 0) {
        guess_RequestSound(*(u16 *)(D_801A6E4C + *(s16 *)(s0 + 0xFC) * 8), 0);
        ((s32 (*)(void *))func_8012AD50)((void *)s0);
    }
}


#include "common.h"

void func_80182B20(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_80182D78();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val16 += 0x200;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val16;

    {
        s16 temp = (s16)val16;
        if (temp >= 0x7001) {
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x7000;
        }
    }

    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;

    if (CAST_SIGN(s16, s0, 0x18) == 0x7000) {
        func_80016940(0x4);
        func_8012AD50(a0);
    }
}

void func_80182BA8(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 s0 = a0;
    s32 s1;
    s32 v0;

    func_80182D78();

    do { v0 = func_80016978(4); } while (0);
    s1 = (s32)&guess_g_PlayerActor;
    v0 &= 0xFFFF;

    if (v0 != 0) {
        v0 = func_8012E57C(0x3AF, 0);
        if (v0 != 0) {
            func_8012C098((void *)v0);
        }

        if (((Unkstruct_801202A0 *)s0)->unkFC.h == 0) {
            func_8014708C((void *)s1);
            func_801472C8((Unkstruct_80126B58 *)s1);
        } else {
            guess_ClearHideRequest221((s32 *)s1);
            func_801472B4((void *)s1);
        }

        do { func_8012AD50((void *)s0); } while (0);
    }
}

void func_80182C4C(s32 a0) {
    s32 s0 = a0;
    u16 var;

    func_80182D78();
    var = func_80016978(0);
    if (var != 0) {
        func_8012AD50(s0);
    }
}

void func_80182C90(s32 a0) {
    u8 *s0;
    u16 val;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_80182D78();

    val = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u;
    val -= 0x800;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = val;

    if ((s16)val < 0x100) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x100;
    }

    if (CAST_SIGN(s16, s0, 0x1A) == 0x100) {
        func_8012AD50(a0);
    }
}

void func_80182D08(s32 a0) {
    u8 *s0;
    u16 val;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_80182D78();

    val = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val -= 0x800;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val;

    if ((s16)val < 0) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
    }

    if (CAST_SIGN(s16, s0, 0x18) == 0) {
        func_8012C098((void *)a0);
    }
}

void func_80182D78(void) {
    s32 *ptr;

    ptr = &D_801AAEA8;

    if (guess_g_FrameCounter & 1) {
        *ptr = 0xE0E0E0;
    } else {
        *ptr = 0xFFFFFF;
    }
}

#define SHARED_FN func_80182DAC
#define SHARED_SLOT D_801A700C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182DE8(s32 param_1) {

    s32 v;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(
            param_1, &D_801A6F0C[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 0x34]) != 0) {
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) == 0) {
            v = (s32)guess_SpawnActor(0x1E3, 1, param_1);
            ((Unkstruct_801202A0 *)param_1)->unk6C = v;
            if (v == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                ((Unkstruct_801202A0 *)param_1)->unkCC.val =
                    ((s32 (*)(s32, void *))func_801788B8)(param_1, func_801830E4);
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC04_000_80182DAC.unk100 = ((Unkstruct_801202A0 *)param_1)->unk64->unk36;
            ((void (*)(s32, void *))guess_StartActorSequence)(param_1, D_8019D7F0);
        }
    }
}




#define SHARED_FN func_80182EC0
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_80182EE8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_80182EF0(void *a0) {
        *(short *)((char *)a0 + 0x2) = 0x4;
        func_80178CBC(a0, &D_801A6FBC);
    }

#define SHARED_FN func_80182F1C
#include "../shared/ov/cls_7d38b9d997d7.h"
#undef SHARED_FN

void func_80182F5C(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC04_000_80182DAC.unk100 != (s16)((Unkstruct_801202A0 *)a0)->unk64->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_8019D800);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_8019D908);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8C00;
    }
}

void func_8018301C(a0)
void *a0;
{
    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 2) {
            guess_RequestSound(0x888, 0);
            guess_StartActorSequence((s32)a0, D_8019D7F0);
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    }
}


#define SHARED_FN func_80183088
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80183098
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN





#define SHARED_FN func_801830A8
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801830C0
#include "../shared/ov/cls_07edf16b34a0.h"
#undef SHARED_FN

extern void func_80178BF8(void);

/* §71 sibling: identical shape to func_8018F390 (same TU, this file, guess_g_PlayerModelPtr/RotTransSV/
 * func_80135888/func_8012BDBC/func_80178BF8/func_80172710 idiom) already MATCHED -- only the
 * per-overlay data symbol (D_801A7028 vs D_801E33F0) differs. §37 asm-label alias avoids the
 * `conflicting types` clash with the fleet's `extern void func_801830E4(void *arg0);` used elsewhere
 * in this TU as a state-handler function pointer. */

s32 aF801904E0(void *) __asm__("func_801830E4");

s32 aF801904E0(param_1)
    void *param_1;
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    MATRIX m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    obj = *(s32 *)((s32)param_1 + 0x64);
    m = guess_g_PlayerModelPtr->unk34.coord;

    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);

    RotTransSV(D_801A7028, sv0, &flag);
    RotTransSV(D_801A7028 + 8, sv1, &flag);

    if (func_80135888(*(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x20),
                       *(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x58),
                       (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    *(s16 *)(obj + 0x2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}






