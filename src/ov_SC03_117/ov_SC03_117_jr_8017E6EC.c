#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_117.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* func_8017E6EC — ov_SC03_117 six-way state-machine dispatcher */

void func_8017E6EC(void *arg0) {
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;
    s32 c;
    s32 s0;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if ((CAST_SIGN(u32, (s32)arg0, 0x1C) & 7) == 0) {
            func_8013C9C4(&D_8018503C);
        }
        if (guess_TickWaitTimer((s32)arg0) != 0) {
            *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x24) = 0;
            s0 = 0;
            do {
                guess_SpawnActor(0x1E0, s0, (s32)arg0);
                s0 = s0 + 1;
            } while (s0 < 0xB);
            guess_StartActorSequence((s32)arg0, (s32)&D_801884F4);
            guess_RequestSound(0x866, 0);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        ((void (*)(void *))func_8017EB34)(arg0);
        break;
    case 1:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
            guess_RequestSound(0x866, 0);
        }
        c = ((Unkstruct_801202A0 *)arg0)->unk94.s;
        if (c == 0x10) {
            t1 = CAST_SIGN(u16, (s32)arg0, 0x106);
            t1 = t1 + 1;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk106 = t1;
            if ((t1 << 16) >> 16 == 2) {
                ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
                t2 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
                t2 = t2 + 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = t2;
                guess_RequestSound(0x865, 0);
            }
        }
        if ((CAST_SIGN(u32, (s32)arg0, 0x1C) & 7) == 0) {
            func_8013C9C4(&D_8018503C);
        }
        t3 = CAST_SIGN(u32, (s32)arg0, 0x1C);
        t3 = t3 + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = t3;
        ((void (*)(void *))func_8017EB34)(arg0);
        break;
    case 2:
        func_8017ECC4((s32)arg0, 0);
        ((void (*)(void *))func_8017EB34)(arg0);
        c = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
        if (c != 6) {
            break;
        }
        t4 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        c = 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = c;
        goto lab_e958;
    case 3:
        func_8017ECC4((s32)arg0, 0);
        if (guess_TickWaitTimer((s32)arg0)) {
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk108 = 1;
            ((Unkstruct_801202A0 *)arg0)->unk10A.s = 1;
            guess_SpawnActorNoArg(0x23A, (s32)arg0);
            *(u16 *)((s32)arg0 + 0xE2) = 0;
            guess_RequestSound(0x868, 0);
            goto lab_e954;
        }
        break;
    case 4:
        func_8017ECC4((s32)arg0, 1);
        if ((CAST_SIGN(u32, (s32)arg0, 0x1C) & 0xF) == 0) {
            func_8013C9C4(&D_80185018);
        }
        t5 = CAST_SIGN(u32, (s32)arg0, 0x1C);
        t5 = t5 + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = t5;
        if (*(s16 *)((s32)arg0 + 0xE2) == 0) {
            break;
        }
        guess_SetGameFlag(0xBB, 1);
        func_8002959C();
        guess_RequestSound(4, 0x868);
        func_80180C78();
    lab_e954:
        t4 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    lab_e958:
        t4 = t4 + 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = t4;
        break;
    case 5:
        break;
    }

    if (((s32 (*)(void *))func_80178970)(arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);
        func_8017E99C((s32)arg0);
    }
}

void func_8017E99C(s32 a0)
{
    func_8012AD44((s32 *)a0, 3);
}

void func_8017E9BC(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801886FC[((Unkstruct_801202A0 *)s0)->unk2.u];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->unk10A.s;
    if (v0 != 0) {
        func_8017EE78(s0);
    }
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_8017EA1C(s32 a0) {
    u8 *s0;
    s32 *s1;
    s32 *s2;
    s32 *v0;

    s2 = (s32 *)a0;
    s1 = (s32 *)((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    ((Unkstruct_801202A0 *)s2)->unkD0.val = s1;
    if (s1 != 0) {
        s0 = (u8 *)&D_801CE398;
        func_8001CD50(s1, (s32 *)s0);
        guess_BuildCircle12Points(s0, 0xE0);
        *(CVECTOR *)s0 = D_801CCEF8;
        D_801CE39C = (*(CVECTOR *)D_801CCEFC);
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0x1000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0x1000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0xC00;
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 0xC040;
        ((Unkstruct_800B5BD8 *)s1)->head.unk4.s |= 0x50000000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unk8.s = ((Unkstruct_801202A0 *)s2)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkA.s = ((Unkstruct_801202A0 *)s2)->unk8.i.hi.u - 0x30;
        ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkC.s = ((Unkstruct_801202A0 *)s2)->unkC.i.hi.u;
        ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC03_117_8017E9BC.unkE0.s = 0;
    }
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        *(u8 *)&D_801CE398 = 0xFF;
    }
}


#include "common.h"

void func_8017EB34(s32 a0) {
    s32 *work;
    s32 x;
    s16 r;
    s16 y;
    s32 t;
    s32 c;
    s32 n;

    work = (s32 *)a0;
    if (((Unkstruct_801202A0 *)work)->unkD0.val == 0) {
        return;
    }

    x = ((Unkstruct_801202A0 *)work)->unk94.s;
    y = x;
    if ((s16)x >= 0x11) {
        t = 0x20 - x;
        y = t;
        if ((s16)t < 0) {
            y = 0;
        }
    }

    c = ((Unkstruct_801202A0 *)work)->blkDC.f.extC.kSC03_117_8017E9BC.unkE0.u + 1;
    ((Unkstruct_801202A0 *)work)->blkDC.f.extC.kSC03_117_8017E9BC.unkE0.u = c;

    r = n = c + y * 3 + 0x40;
    if ((s16)n >= 0x100) {
        r = 0xFF;
    }
    *(u8 *)&D_801CE398 = r;
}


#include "common.h"

/* §41a-4 / §203: the ambient Blk8 (engine_types) and the TU's own file-scope Blk4
 * (below the splice point) both collide with a plain spelling -> address-suffixed. */

/* §202 DEF-SIDE ALIAS: this TU's carried decl layer declares
 * `extern void func_8017EBCC(void);` above the splice point (live no-arg callers in
 * ov_SC03_117_jr_8017BEBC.c), while the body must take $a0. The alias keeps both. */

void func_8017EBCC(s32 a0)
{
    u8 *p;
    u8 *q;
    s32 i;
    s32 n;

    q = (u8 *)&D_801CE2D8;
    n = 0;
    do {
        i = n * 8;
        p = q + 8;
        ((Unkstruct_8017EBCC_2 *)q)->unk0       = *(u16 *)((s32)&D_801885FC + i) + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(p - 6) = *(u16 *)((s32)&D_801885FE + i) + ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        *(u16 *)(p - 4) = *(u16 *)((s32)&D_80188600 + i) + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(Blk8_8017EBCC *)p        = *(Blk8_8017EBCC *)((s32)&D_8018862C + i);
        *(Blk4_8017EBCC *)(p + 8)  = *(Blk4_8017EBCC *)D_801CCF00;
        *(Blk4_8017EBCC *)(p + 12) = *(Blk4_8017EBCC *)D_801CCEFC;
        *(u16 *)(p + 16) = 0;
        *(u16 *)(p + 18) = 0;
        ((Unkstruct_8017EBCC_2 *)q)->unk6  = 0;
        *(s32 *)(p + 20) = 0x50000000;
        n++;
        i = n * 8;
        q += 0x20;
    } while (n < 6);
    ((Unkstruct_801202A0 *)a0)->unkFE.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_117_8017E9BC.unk100.u = 0;
}

void func_8017ECC4(s32 arg0, u16 arg1)
{
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;
    s32 n;

    n = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
    q = (u8 *)&D_801CE2D8;
    if (n < 6) {
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk100.s != 0) {
            (((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk100.s)--;
        } else {
            *(s16 *)((s32)&D_801CE2DE + (n << 5)) = 0x200;
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + 1;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk100.s = 2;
        }
    }

    for (j = 0; j < 6; j++, q += 0x20) {
        i = j * 8;
        p = q + 8;
        if (*(s16 *)(p - 2) != 0) {
            if (arg1 == 0) {
                if ((u32)*(u16 *)(p + 0x10) < 0x20) {
                    *(u16 *)(p + 0x10) = *(u16 *)(p + 0x10) + 8;
                    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + 0x20;
                }
            } else {
                if (*(u16 *)(p + 0x10) != 0) {
                    *(u16 *)(p + 0x10) = *(u16 *)(p + 0x10) - 8;
                    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) - 0x20;
                }
            }
        }
        *(u16 *)q = *(u16 *)((s32)&D_801885FC + i) + ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        *(u16 *)(p - 6) = *(u16 *)((s32)&D_801885FE + i) + ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        *(u16 *)(p - 4) = *(u16 *)((s32)&D_80188600 + i) + ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        *(Blk8 *)p = *(Blk8 *)((s32)&D_8018862C + i);
        func_80181A30((s16 *)q);
    }
}

void func_8017EE78(s32 s0) {
    u16 *ptr;
    s16 idx;
    u16 cnt;

    idx = CAST_SIGN(s16, s0, 0x102);
    MoveImage(&D_8018870C[idx * 8], 0x358, 0x1C0);
    ptr = &D_80188756;
    idx = CAST_SIGN(s16, s0, 0x102);
    *ptr = D_80188744[idx];
    MoveImage(ptr - 1, 0x170, 0x100);
    cnt = ((Unkstruct_801202A0 *)s0)->extD.kSC03_117_8017E9BC.unk102 + 1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_117_8017E9BC.unk102 = cnt;
    if ((s16)cnt >= 7) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_117_8017E9BC.unk102 = 0;
    }
}


extern s32 guess_TestGameFlag(s32 arg);
    s32 func_8017EF14(void) {
        return guess_TestGameFlag(0xBB) & 0xFF;
    }

    void func_8017EF34(void) {
        func_800D0CE0();
    }

void func_8017EF54(s32 param_1)
{
    func_8012B200((void *)param_1);
    CAST_WIDTH(s32, param_1, 0x10) =
        (CAST_SIGN(s16, param_1, 0x6) - ((Unkstruct_801202A0 *)param_1)->unk64->unk4.i.hi.s) << 13;
    CAST_WIDTH(s32, param_1, 0x18) =
        (CAST_SIGN(s16, param_1, 0xE) - ((Unkstruct_801202A0 *)param_1)->unk64->unkC.i.hi.s) << 13;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = -(((rand() & 7) + 0x18) << 16);
    ((Unkstruct_801202A0 *)param_1)->extD.kcls_9151cf12b140.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kcls_9151cf12b140.unk108 = rand() & 0xF0;
    ((void (*)(s32 *, s16))func_8012AD44)((s32 *)param_1, 2);
}

#define SHARED_FN func_8017EFF0
#include "../shared/ov/cls_9151cf12b140.h"
#undef SHARED_FN


void func_8017F02C(s32 arg0) {
    s32 var_s1;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        *(u16 *)(arg0 + 0x52) = *(u16 *)(arg0 + 0x52) - 0x80;
        if (((s32)*(u16 *)(arg0 + 0x52) << 0x10) < 0) {
            *(u16 *)(arg0 + 0x52) = 0;
        }
        var_s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(s16 *)(var_s1 + 0xA) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u + *(u16 *)(arg0 + 0x52);
        if (*(s16 *)(arg0 + 0x52) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        func_8017F410(arg0);
        break;
    case 1:
        if (func_8017F474(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x70;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            guess_SpawnActorNoArg(0x2B0, arg0);
        }
        break;
    case 2:
        if (guess_TickWaitTimer(arg0) != 0) {
            var_s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            if ((var_s1 != 0) && (*(s16 *)(var_s1 + 0x18) != 0)) {
                *(s16 *)(var_s1 + 0x18) -= 0x100;
                *(u16 *)(var_s1 + 0x1C) -= 0x100;
            }
            if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) != 0) {
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) -= 0x100;
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) -= 0x100;
            }
            if ((*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) < 0x800) && (func_8017F4C4(arg0) != 0)) {
                if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) == 0) {
                    *(s32 *)(var_s1 + 4) |= 0x80000000;
                    *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x80000000;
                    ((Unkstruct_801202A0 *)arg0)->unk64->blkDC.f.extC.kSC03_117_8017E9BC.unkE2 = 1;
                    guess_ZeroMemory(var_s1, 0x84);
                    guess_FreeActor(arg0);
                    return;
                }
            }
        }
        break;
    }
    func_8017F2D8(&D_801CE3D8, 0x160, 0x153);
    func_8017F2D8(&D_801CE3F8, 0x160, 0x155);
}

#define SHARED_FN func_8017F25C
#include "../shared/ov/cls_f3e1a9c78e18.h"
#undef SHARED_FN




void func_8017F298(void *a0, u16 a1, u16 a2) {
    u16 buf[4];

    buf[2] = 0x10;
    buf[0] = a1;
    buf[1] = a2;
    buf[3] = 1;
    StoreImage((s32)&buf, (void *)a0);
}


extern void func_800599B8(u16 *, s32 *);

void func_8017F2D8(s32 *a0, u16 a1, u16 a2) {
    s32 t;
    s32 i;
    u16 buf[4];

    t = a0[7];

    i = 7;
    do {
        a0[i] = a0[i - 1];
        i--;
    } while (i > 0);

    a0[i] = t;

    buf[2] = 0x10;
    buf[0] = a1;
    buf[1] = a2;
    buf[3] = 1;

    func_800599B8(buf, a0);
}

void func_8017F344(s32 s2) {
    s32 s1;
    u8 *s0;

    s1 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)s2)->unkD0.val = s1;
    if (s1 != 0) {
        s0 = D_801CE418;
        guess_InitObjectKind6(s1, s0);
        guess_BuildCircle12Points(D_801CE418, 0xE0);
        *(Blk4 *)D_801CE418 = *(Blk4 *)D_801CCF04;
        *(Blk4 *)D_801CE41C = *(Blk4 *)D_801CCEFC;
        *(u16 *)(s1 + 0x18) = 0x1000;
        *(u16 *)(s1 + 0x2C) = 0x40;
        *(s32 *)(s1 + 4) |= 0x50000000;
        func_8017F410(s2);
    }
}


void func_8017F410(s32 a0) {
    s32 a1;
    u16 h;
    u16 w;

    a1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    if (a1 != 0) {
        ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        h = *(u16 *)(a0 + 0x52);
        w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unkA.u = w + (((s16)h >> 1) - 0x1C0);
        ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = (0x380 - (s16) *(u16 *)(a0 + 0x52)) * 8 + 0x1000;
    }
}


s32 func_8017F474(void *a0) {
    s32 *w = CAST_SIGN(s32 *, (s32)a0, 0xD0);

    if (w == 0) {
        return 1;
    }
    if (CAST_SIGN(s16, (s32)w, 0x18) < 0x4000) {
        CAST_SIGN(s16, (s32)w, 0x18) += 0x400;
        ((Unkstruct_800B5BD8 *)w)->head.unk18.w.unk1A.u += 0x180;
        return 0;
    }
    return 1;
}

s32 func_8017F4C4(void *param) {
    void *h;
    u8 *p;
    u16 c;
    s16 t;
    s16 x;

    h = CAST_SIGN(void *, (s32)param, 0xD0);
    if (h == 0) {
        return 1;
    }
    p = D_801CE418;
    c = *p;
    if (c != 0) {
        t = c - 0x10;
        c = t;
        if (t < 0) {
            c = 0;
        }
        *p = (u8)c;
    }
    x = *(s16 *)((s32)h + 0x18);
    if (x > 0) {
        *(s16 *)((s32)h + 0x18) = x - 0x400;
        *(u16 *)((s32)h + 0x1A) -= 0x200;
        if (*(s16 *)((s32)h + 0x18) <= 0) {
            *(s16 *)((s32)h + 0x18) = 0;
        } else {
            return 0;
        }
    }
    guess_ZeroMemory(h, 0x38);
    ((Unkstruct_801202A0 *)param)->unkD0.val = 0;
    return 1;
}

#define SHARED_FN func_8017F568
#include "../shared/ov/cls_e761677fd9c1.h"
#undef SHARED_FN


#include "common.h"

s16 func_8017F5A4(s32 a0) {
    s32 code;
    s32 flags;
    s16 diff;
    s32 s0;
    s32 v1;
    s16 vol;
    u16 *p;

    flags = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    CAST_ALIAS(s32, a0, 0x1C) = flags;
    diff = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff >= 0x181) {
        return diff;
    }
    if (flags & 1) {
        s0 = (s32)func_80132EF4(a0, 0x22);
        if (s0 != 0) {
            func_80129374(s0, a0);
            v1 = ((Unkstruct_8011DB30 *)s0)->unk20.val;
            ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = 0x4000;
            ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = 0x4000;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk104 = CAST_SIGN(u16, a0, 0x102);
        ((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk102 = 0;
        if (diff < 0x180) {
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
                vol = (0x2FF - diff * 2) / 6;
                if (vol < 0) {
                    vol = 0;
                }
                if (((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk106 != 0) {
                    vol >>= 1;
                }
                guess_RequestSound(0x756, (vol | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk102 = 1;
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk104 != 0) {
                guess_RequestSound(4, 0x756);
            }
        }
    }
    if (func_8017F78C(a0)) {
        u16 t;
        p = &D_80126B96;
        t = *p;
        code = 0xC;
        D_80126B98 = code;
        t |= 0x4000;
        *p = t;
    }
    return diff;
}

#define SHARED_FN func_8017F750
#include "../shared/ov/cls_817cdb5a1717.h"
#undef SHARED_FN

s32 func_8017F78C(s32 a0) {
    Vec4h_F78C p1;
    Vec4h_F78C p2;
    s32 result;

    p1.vz = D_801887B0;
    p2.vz = D_801887B2;
    p1.vy = p2.vy = D_801887AC;
    p1.vx = p2.vx = (s16)D_801887A8 >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vx = p2.vx = (s16)D_801887AA >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vy = p2.vy = D_801887AE;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vx = p2.vx = (s16)D_801887A8 >> 1;
    result = func_8012DEB8(a0, (s32)&p1, (s32)&p2) != 0;

save:
    return result;
}

extern s32 guess_TestGameFlag(s32 arg);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F894(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801B8F08);
        func_8017E99C((s32)a0);
        func_8017EA1C((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        guess_SpawnActorNoArg(0x2B0, (s32)a0);
        return;
    }
    func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801BAA88);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1000100;
    v0 = (s32)guess_SpawnActorNoArg(0x1D7, (s32)a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    }
    func_8012AD50((s32)a0);
}


void func_8017F97C(void) {
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F984(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_8018875C[((Unkstruct_801202A0 *)a0)->unk70.s]);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1000100;
    func_8012AD50((s32)a0);
}

void func_8017FA00(s32 param_1) {
    s32 s0 = param_1;
    if (((Unkstruct_801202A0 *)s0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0;
        func_80132784(s0, ((Unkstruct_801202A0 *)s0)->unk64, CAST_SIGN(u16, s0, 0x70));
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk48;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk4C;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk50;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)s0)->unk64 + 0x108) != 0) {
            ((void (*)(void *))func_8017EF54)(s0);
        }
    }
}

void func_8017FA90(s32 param_1) {
    s32 s0 = param_1;
    s32 v0;

    guess_ApplyAccelAndVelocity(s0);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(v0 + 0x10) = *(u16 *)(v0 + 0x10) + CAST_SIGN(u16, s0, 0x106);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(v0 + 0x14) = *(u16 *)(v0 + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kcls_9151cf12b140.unk108;
    if (CAST_SIGN(s16, s0, 0xA) < -0x800) {
        guess_FreeActor((void *)s0);
    }
}


void func_8017FB04(s32 s1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 s0;
    u32 s2;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto L_8017FB7C;
    }
    guess_InitModelObject(s0, (s32)D_801BEB68);
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u -= 0x10;
    CAST_WIDTH(u32, s0, 0x28) = 0x1800180;
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
    *(u16 *)(s1 + 0x52) = 0x380;
    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 != 0) {
        goto L_8017FB8C;
    }

L_8017FB7C:
    guess_FreeActorDuringSpawn((void *)s1);
    return;

L_8017FB8C:
    guess_InitModelObject(s0, (s32)D_801BD738);
    CAST_WIDTH(u32, s0, 0x28) = 0x1800180;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u + *(u16 *)(s1 + 0x52);
    ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
    ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.u = 0x100;
    ((Unkstruct_801202A0 *)s1)->unkCC.val = s0;
    func_8017F344(s1);
    func_8017F298(D_801CE3D8, 0x160, 0x153);
    func_8017F298(D_801CE3F8, 0x160, 0x154);

L_8017FC14:
    func_8012AD50(s1);
}

void func_8017FC30(void *param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    func_8001C810(v0, (s32)D_801C0F18);
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x28) = 0x2000300;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk2C.u |= 0x10;
    CAST_ALIAS(s16, (s32)param_1, 0xA) = -0x680;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x15C0;
    func_8012AD50((s32)param_1);
}


void func_8017FCD4(s32 param_1) {
    *(u16 *)(*(s32 *)(param_1 + 0x20) + 0x12) += 2;
}

void func_8017FCF0(void *a0) {
    s32 v0;
    s32 s0;
    s32 p;
    s32 buf[3];

    if ((u32)(v0 = guess_GetStoryProgress()) >= 1000 ||
        (u32)(v0 = guess_GetStoryProgress()) < 900 ||
        (v0 = ((s32 (*)(void))guess_AllocModelObject)(), ((Unkstruct_801202A0 *)a0)->unk20.p = v0, v0 == 0)) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C2C4(v0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x400;
    guess_UpdateActorModelMatrix(a0);
    buf[1] = 0;
    buf[0] = 0;
    buf[2] = 0xC0000;
    guess_SetLocalVelocity(a0, buf);
    p = a0;
    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)p)->unk58.s = (s32)&D_801887A4 | 0x40000000;
    func_8012AD50(p);
}

void func_8017FDB4(void *arg0) {
    s16 v0;

    v0 = func_8017F5A4((s32)arg0);
    if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
        return;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        goto L_state0;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 1) {
        goto L_state1;
    }
    return;

L_state0:
    if (v0 >= 0x60) {
        return;
    }
    func_80178B18((s32)arg0, (s32)&D_801887B4);
    ((Unkstruct_801202A0 *)arg0)->extD.kcls_817cdb5a1717.unk106 = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
    return;

L_state1:
    if (((s32 (*)(void *))func_80178970)(arg0) == 0) {
        return;
    }
    ((void (*)(void *))func_80178D18)(arg0);
    ((Unkstruct_801202A0 *)arg0)->extD.kcls_817cdb5a1717.unk106 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
}

void func_8017FE68(void *a0) {
    D_801887DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017FEA4
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

/* func_8017FED8 — jitter the caller's world position by a random signed offset
 * and spawn entity 0x52 there.
 *
 * Two byte-load-bearing spellings (both cost zero instructions):
 *
 * 1. `s16 adj` — NOT s32.  Cookbook §194-B/§209: an s32 second local lets
 *    local-alloc coalesce `adj = m` away (nop in the beqz delay slot); the
 *    HImode declaration makes it a mode-changing set that cprop cannot fold,
 *    so the `addu $a0,$v1,$zero` copy survives in the delay slot and `negu`
 *    writes $a0, not $v1, in place.
 *
 * 2. `m = rand(); m = m % K;` — NOT `m = rand() % K;`.  expmed.c:2745
 *    (expand_divmod) zeroes `target` when `rem_flag && reg_mentioned_p(target,
 *    op0)`, i.e. only when the destination variable also appears in the
 *    DIVIDEND.  The one-statement form lets gcc use m's own pseudo as the
 *    quotient temp too, stretching m's live range across the whole magic-number
 *    expansion so it conflicts with hard $v1 and gets evicted to $a0 (and the
 *    changed $a0 liveness then lets reorg steal `li $a0,0x52` into the
 *    `beqz` delay slot).  Splitting the statement gives the quotient its own
 *    block-local pseudo -> quotient in $a0, m in $v1, adj in $a0.
 */
void func_8017FED8(s32 a0) {
    u16 sp10[4];
    u8 *ent;
    s32 m1;
    s16 adj1;
    s32 m2;
    s16 adj2;

    if (guess_TickWaitTimer(a0)) {
        guess_CopyVec3HighHalves(a0 + 4, (s32 *)sp10);
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val != 0) {
            m1 = rand();
            m1 = m1 % 352;
            adj1 = m1;
            if (m1 & 1) {
                adj1 = -m1;
            }
            sp10[0] = sp10[0] + adj1;
            m2 = rand();
            m2 = m2 % 256;
            adj2 = m2;
            if (m2 & 1) {
                adj2 = -m2;
            }
            sp10[2] = sp10[2] + adj2;
        }
        ent = func_801290DC(0x52, (u8 *)sp10);
        if (ent != 0) {
            guess_SetWaitTimer((s32 *)a0, (rand() & 0x3F) + 0x20);
            *(u16 *)(ent + 0xA) -= 0x200;
            *(u16 *)(ent + 0x2E) = CAST_SIGN(u16, a0, 0xFC);
        }
    }
}

void func_80180010(void *a0) {
    D_801887E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_8018004C
#include "../shared/ov/cls_7fb34a62d78c.h"
#undef SHARED_FN

extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);

void func_80180064(s32 arg0) {
    u16 sp10[4];
    u8 *p;

    func_8018012C(arg0);
    /* velocity add: (0, 0xC000, 0) -- the two zero terms still emit lw/sw */
    CAST_WIDTH(s32, arg0, 0x10) += 0;
    ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += 0xC000;
    CAST_WIDTH(s32, arg0, 0x18) += 0;
    guess_AddVelocityToPos((S800D22E4 *)arg0);
    if (CAST_SIGN(s16, arg0, 0x2E) < CAST_SIGN(s16, arg0, 0xA)) {
        ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = CAST_SIGN(s16, arg0, 0x2E);
        guess_CopyVec3HighHalves(arg0 + 4, (s32 *)sp10);
        p = func_801290DC(0x53, (u8 *)sp10);
        if (p != 0) {
            CAST_WIDTH(s32, p, 0x2C) = D_801887E4++ & 7;
        }
        func_8012E5CC((s32)sp10, 0x834, 0);
        func_801292C8((u8 *)arg0);
    }
}


/* func_8018012C — projected 4-way mirrored triangle fan (banked twin ov_SC01_084:func_80185C0C) */

/* NOTE: shared DEFINE_func_8012EF34() spells `void func_8012EF34(s32,s32)`;
 * this call site consumes the leaked $v0, so declare s32 return here. */

/* === macros below spelled EXACTLY as destination TU lines 2693-2795 === */








                     /* 0x08 */

                    /* 0x28 */

                     /* 0x06 -> 8-byte frame stride */

                     /* 0x08 */

                     /* 0x20 */

void func_8018012C(s32 arg0)
{
    Src_800173DC prim;             /* sp+0x10 */
    Pos_8018012C wpos;              /* sp+0x38 */
    Pos_8018012C spos;              /* sp+0x40 */
    Sxy_8018012C sxy[4];            /* sp+0x48 */
    Mtx_8018012C mtx;               /* sp+0x68 */
    s32 otz;                        /* sp+0x88 */
    s32 flag;                       /* sp+0x8C */
    s32 t;
    Src_800173DC *p = &prim;

    guess_CopyVec3HighHalves(arg0 + 4, (s32 *)&wpos);
    if ((func_8012EF34((s32)&wpos, (s32)&spos) & ~0x1000) == 0) {
        gte_stszotz(&otz);
        D_801887F4 = spos.z;
        D_801887FC = spos.z;
        D_80188804 = spos.z;
        func_80017D98(&mtx);
        /* emitted 0x84/0x80/0x7C -> source runs t[2] first */
        mtx.t[2] = 0;
        mtx.t[1] = 0;
        mtx.t[0] = 0;
        gte_SetRotMatrix(&mtx);
        gte_SetTransMatrix(&mtx);
        gte_ldv3(&D_801887F0, &D_801887F8, &D_80188800);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_stflg(&flag);
        if (flag >= 0) {
            p->unk18.v1.unk2 = 0xC0;
            p->unk18.v1.unk1 = 0xC0;
            p->unk18.v1.unk0 = 0xC0;
            p->unk1C.v1.unk2 = 0x40;
            p->unk1C.v1.unk1 = 0x20;
            p->unk1C.v1.unk0 = 0x20;
            p->unk20.v1.unk2 = 0x40;
            p->unk20.v1.unk1 = 0x20;
            p->unk20.v1.unk0 = 0x20;
            p->attr = 0x50000000;
            p->unk0.v1.unk0[0].vx = sxy[0].unk0.v1.unk0 + spos.x;
            p->unk0.v1.unk0[0].vy = sxy[0].unk0.v1.unk2 + spos.y;
            p->unk0.v1.unk0[1].vx = sxy[1].unk0.v1.unk0 + spos.x;
            p->unk0.v1.unk0[1].vy = sxy[1].unk0.v1.unk2 + spos.y;
            p->unk0.v1.unk0[2].vx = sxy[2].unk0.v1.unk0 + spos.x;
            p->unk0.v1.unk0[2].vy = sxy[2].unk0.v1.unk2 + spos.y;
            p->unk0.v1.unk0[0].vz = otz;
            func_8001739C(p);
            t = sxy[1].unk0.v1.unk2;
            p->unk0.v1.unk0[1].vy = spos.y - t;
            func_8001739C(p);
            t = sxy[2].unk0.v1.unk0;
            p->unk0.v1.unk0[2].vx = spos.x - t;
            func_8001739C(p);
            p->unk0.v1.unk0[1].vy = sxy[1].unk0.v1.unk2 + spos.y;
            func_8001739C(p);
        }
    }
}

#define SHARED_FN func_80180358
#include "../shared/ov/cls_3d581feb49a6.h"
#undef SHARED_FN

void func_80180394(void *a0)
{
    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801CE458 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x20);
    p[5] = 0x40;
    p[4] = 0x40;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}

void func_80180454(s32 a0) {
    s32 s1;
    u8 *v1;
    s32 v0;

    s1 = *(s32 *)(a0 + 0x20);
    v1 = D_801CE458 + *(s32 *)(a0 + 0x2C) * 0x40;

    *(s32 *)(a0 + 0x1C) -= 1;
    if (*(s32 *)(a0 + 0x1C) != -1) {
        v0 = (0x10 - *(s32 *)(a0 + 0x1C)) << 8;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0;
        v0 = *(s32 *)(a0 + 0x1C) << 2;
        v1[5] = v0;
        v1[4] = v0;
        v0 = *(s32 *)(a0 + 0x1C) << 3;
        v1[6] = v0;
    } else {
        func_801292C8((u8 *)a0);
    }
}

#define SHARED_FN func_801804DC
#include "../shared/ov/cls_bff9baf721d8.h"
#undef SHARED_FN


void func_80180518(void *a0) {
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        func_8012AD50((s32)a0);
    }
}

void func_80180558(s32 param_1)
{
    u16 sp10[3];
    s32 i;
    s32 r;

    if ((guess_g_FrameCounter & 3) == 0) {
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        for (i = 0; i < 2; i++) {
            r = rand();
            {
                s32 t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 0x20;
                sp10[0] = t + (r & 0x3F);
            }
            r = rand();
            {
                s32 u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0x20;
                sp10[2] = u + (r & 0x3F);
            }
            func_801290DC(0x66, (u8 *)sp10);
        }
    }
}

#define SHARED_FN func_801805EC
#include "../shared/ov/cls_64065c7df6f5.h"
#undef SHARED_FN

void func_80180628(int param_1)
{
    int p;
    s32 r1;
    s32 r2;
    s16 r3, r4, r5;
    s16 v;
    s16 v2;
    s32 unk_frame_pad[4];

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    *(u8 **)(p + 0x20) = D_800D387C;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x9c;
    ((Unkstruct_800B5BD8 *)p)->head.unk4.u = ((Unkstruct_800B5BD8 *)p)->head.unk4.u | 0x60000000;

    guess_StartPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, param_1 + 0x24, (s32)D_800D3888);

    ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0xFFFC0000;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_8011DB30 *)param_1)->unk10.val.s = ((Unkstruct_8011DB30 *)param_1)->unk4.val.s;
    ((Unkstruct_8011DB30 *)param_1)->unk18.val.s = ((Unkstruct_8011DB30 *)param_1)->unkC.val.s;

    r1 = rand();
    r2 = rand();
    r3 = rand();
    v = (r1 & 3) * 1024;
    v += (r2 & 3) * 250;
    v += (r3 & 3) * 68;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.s = v;
    r4 = rand();
    v2 = (r4 & 3) * 2048 + 0x1000;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = v2;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = v2;
    r5 = rand();
    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.hi.s = (r5 & 3) + 1;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

#define SHARED_FN func_80180748
#include "../shared/ov/cls_ae1124e6e4cc.h"
#undef SHARED_FN

#define SHARED_FN func_80180874
#include "../shared/ov/cls_09a53f90806a.h"
#undef SHARED_FN

void func_801808B0(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_80180AB4(param_1, D_80188820, 0x300, 0x180, 0x84);
    if (((Unkstruct_801202A0 *)param_1)->unkCC.val == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = func_80180AB4(param_1, D_80188820, 0x310, 0x180, 0x85);
    if (((Unkstruct_801202A0 *)param_1)->unkD0.val == 0) {
        guess_ZeroMemory(CAST_SIGN(void *, param_1, 0xcc), 0x38);
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}







extern s32 guess_TestGameFlag(s32 arg);

void func_8018094C(s32 a0) {
    if ((guess_TestGameFlag(0x8C) & 0xFF) != 0) {
        if (func_8012BD14(a0) < 0x1FA5) {
            func_801809C8(a0);
        } else {
            ((Unkstruct_8018094C_4 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x84;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xD0))->head.unk24.b.unk27.u = 0x85;
        }
    }
}


void func_801809C0(void) {
}

void func_801809C8(s32 a0) {
    u16 t;

    t = ((Unkstruct_801202A0 *)a0)->unkFC.u;
    ((Unkstruct_8018094C_4 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x86;
    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xD0))->head.unk24.b.unk27.u = 0x87;
    guess_AllocRenderWorkRecord((s32)&D_801C4F44 + (((u8 *)D_80188B20)[(s16)t] << 4));
    guess_AllocRenderWorkRecord((s32)&D_801C4F44 + 0x100 + (((u8 *)D_80188B20)[(s16)t] << 4));
    ((Unkstruct_801202A0 *)a0)->unkFC.u = (t + 1) & 0x1F;
}

void func_80180A70(s32 param_1) {
    guess_ZeroMemory(CAST_SIGN(void *, param_1, 0xCC), 0x38);
    guess_ZeroMemory(CAST_SIGN(void *, param_1, 0xD0), 0x38);
    func_8012C098(param_1);
}

s32 func_80180AB4(s32 a0, s32 a1, s16 a2, s16 a3, s32 a4) {
    s32 obj;

    obj = (s32)guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0xC00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = a4;
    ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC008;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x24;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    return obj;
}

#define SHARED_FN func_80180B88
#include "../shared/ov/cls_5892b1e3a142.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180BC4(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    func_8012AD50((s32)a0);
}


extern s32 guess_TestGameFlag(s32 arg);

void func_80180C18(void *a0) {
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80188B4C;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x80;
        func_8012AD50((s32)a0);
    }
}


void func_80180C68(s32 *arg0) {
}


#define SHARED_FN func_80180C70
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN

#define SHARED_FN func_80180C78
#include "../shared/ov/cls_b6fa1cb50ad1.h"
#undef SHARED_FN

void func_80180C98(void) {
    if (D_801CE8BC == 0) {
        if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
            func_8013373C(0);
        }
        D_801CE8BC += 1;
    }
}

void func_80180CF0(void *a0) {

    D_801C0F9C[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_801819C4(a0);
        }
    }
}

void func_80180D6C(void *arg0) {

    s32 t;

    if (guess_InitActorModel(arg0, &D_801C0F30)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_801C0F74;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801C348C);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}

void func_80180E2C(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}

void func_80180F54(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_80181900)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_801819AC)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}

void func_801810C4(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}

void func_80181258(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_801814AC(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    ((void (*)(s32 *, s32, s32))func_80181900)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_801815B8(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_80181900)(sp10, a0, (s32)D_801C0F6C);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_801818D4(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}

void func_80181754(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801C348C);
        }
    }
}

void func_80181810(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_8018189C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(unsigned short *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence((int)arg0, (int)&D_801C348C);
    }

    s32 func_801818D4(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801C0FBC[0], &D_801C0FBC[8], 5) != 0;
    }




/* func_80181900 — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_80181900(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */

Rot1CDC func_80181900(s32 a1, s32 a2) {

    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}

    s32 func_801819AC(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_801819C4
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN


#include "common.h"

/* func_80181A30 (ov_SC03_117, ov_SC03_117_jr_8017BEBC) — MATCH (148 ins)
 *
 * Tapered-beam / laser quad renderer.  Builds a 4-vertex SVECTOR quad in local
 * space (x = 0 .. arg0->len, y = -/+ half-width, the near half-width at 0x18 and
 * the far one at 0x1A), rotates it with the caller's angle triple (0x08) through
 * RotMatrixZYX + func_80017E8C, allocates ONE 0x24-byte POLY_G4 out of
 * func_80010A08, projects the quad straight into the packet's four xy slots with
 * RotTransPers4, and links the packet into the current double-buffer OT with the
 * inline PSY-Q addPrim pair.  If arg0->flags (0x1C) has bit 30, it also emits a
 * 1-word 0xE1000200 DR_TPAGE prim carrying the semi-transparency mode
 * ((flags >> 23) & 0x60) and chains that in front of the poly.
 *
 * FRAME 0x88 = 0x28 outgoing args (RotTransPers4 takes 10) + v[4] (0x20) +
 * mtx (0x20) + opz/flag (8) + 6 saved regs (0x18).  Locals are declared in
 * increasing-address order, so v/mtx/opz/flag land at 0x28/0x48/0x68/0x6C.
 *
 * LEVERS (each byte-checked against asm/.../func_80181A30.s)
 *
 *  - `ot` is computed BEFORE the `len == 0` early return: sched1 never moves an
 *    insn across a bb boundary, and the target has the whole
 *    lui/lhu/lui/addiu/sll run plus `addu $s4,$v0,$v1` (the beqz delay slot)
 *    ahead of the branch.  Computing it after the guard costs 5 insns of drift.
 *
 *  - `(otz << 2) + (u32)ot`, NOT `ot + otz`: gcc keeps the written operand order
 *    for the `addu`, and the target is `addu $s0, $v0, $s4` (offset first).
 *    Same reason `&D_800A6610[idx << 14]` gives `addu $s4, $v0, $v1`.
 *
 *  - `mp` (a pointer local bound to &mtx) is what puts the matrix address in a
 *    callee-saved register ($s0) and turns both call-site setups into `addu
 *    $aN,$s0,$zero` moves.  Passing &mtx directly re-materialises
 *    `addiu $aN,$sp,0x48` at each site.  The mtx.t[] stores stay sp-relative
 *    because they are written through the array, not through mp.
 *
 *  - Every `*(u16 *)(arg0 + N)` / `*(u32 *)(arg0 + N)` is spelled out at each
 *    use instead of being cached in a local: the quad stores take the address of
 *    v[], and poly is a heap pointer, so gcc cannot disambiguate them from the
 *    arg0 loads and re-loads each one — which is exactly the target's two
 *    `lhu 0x18($s2)`, two `lhu 0x1A($s2)`, two `lw 0x10($s2)`, two
 *    `lw 0x14($s2)`.  `len` IS a local (one `lhu 0x6($s2)`, three uses).
 *
 *  - `u16` reads + `>> 1`: `lhu` then `srl` (combine rewrites the ashiftrt to
 *    lshiftrt because the zero_extend proves the sign bit clear), then `negu`.
 *
 *  - `otz` is u32 so the 0x1000 bound test emits `sltiu`, and the `+ 1` is a
 *    separate statement AFTER the flag test so dbr can steal it for the `bnez`
 *    delay slot (the target keeps `addu $a0,$v0,$zero` and `addiu $a0,$a0,1` as
 *    two insns; `ret + 1` in one expression folds them into one `addiu`).
 *
 *  - THE TAIL CLUSTER (the last 9 mismatches).  Two facts decide it:
 *      (a) `q[3] = 1` (byte 3) OVERLAPS the word at q[0], so sched sees a real
 *          memory dependence and the `lw 0($v0)` MUST be written after the sb —
 *          reading `*(u32 *)q` before it inverts the dep into an anti-edge and
 *          drags the load above `sb`/`lw 0x1C($s2)` (2 mismatches, var_e).
 *      (b) With the load after the sb, its dest is a single-set pseudo, so
 *          `adjust_priority`'s BIRTHING BOOST (sched.md §1.7) raises it to
 *          0x7f000001, it wins every tie the moment it is ready, and it sinks
 *          past `or`/`sw 4($v0)` (9 mismatches).  The target has it competing
 *          normally at priority 2 and winning the T-16 tie against the `ori`
 *          only on `potential_hazard` (memory beats ALU).
 *    `register u32 qt __asm__("$4")` fixes BOTH the boost and the allocation in
 *    one zero-byte edit: it is the whole residual.  (A dead
 *    `__asm__ volatile("":"=r"(qt))` boost-kill also reorders correctly but
 *    leaves the $a0/$a1 pair swapped — 5 mismatches; sharing ONE temp across
 *    both addPrim halves kills the boost too but makes it a global allocno that
 *    loses $v1 in the FIRST addPrim — 7 mismatches.  The pin alone is minimal.)
 *
 * DECLARATIONS / integration surface: `RotMatrixZYX` and `guess_g_DoubleBufferIndex` are
 * spelled VERBATIM as the destination TU already has them at file scope
 * (ov_SC03_117_jr_8017BEBC.c L2643 and L2464/L2466), so they merge silently.
 * `D_800A6610`, `func_80010A08`, `func_80017E8C` and `RotTransPers4` have NO
 * file-scope declaration anywhere in that TU, so they are block-scoped here to
 * keep the blast radius on the rest of the TU at zero.  The two local typedefs
 * do not collide with any name in the TU.
 */

   /* 0x20 bytes */

void func_80181A30(s16 *arg0)
{
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    SV_1A30 v[4];        /* sp+0x28 */
    MTX_1A30 mtx;        /* sp+0x48 */
    s32 opz;             /* sp+0x68 */
    s32 flag;            /* sp+0x6C */

    u32 *ot;
    u32 *otp;
    u8 *poly;
    u8 *q;
    void *mp;
    u16 len;
    u32 otz;
    register u32 qt __asm__("$4");   /* §17 pin — kills the birthing boost AND  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
                                        keeps the $a0/$a1 pair in target order */

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    len = CAST_MISALIGNED(u16, arg0, 3);
    if (len == 0) {
        return;
    }

    v[0].vx = 0;
    v[0].vy = -(*(u16 *)(arg0 + 0xC) >> 1);
    v[0].vz = 0;
    v[1].vx = 0;
    v[1].vy = *(u16 *)(arg0 + 0xC) >> 1;
    v[1].vz = 0;
    v[2].vx = len;
    v[2].vy = -(CAST_MISALIGNED(u16, arg0, 0xD) >> 1);
    v[2].vz = 0;
    v[3].vx = len;
    v[3].vy = CAST_MISALIGNED(u16, arg0, 0xD) >> 1;
    v[3].vz = 0;

    mp = &mtx;
    RotMatrixZYX((s32)(arg0 + 4), (s32)mp);

    mtx.t[0] = arg0[0];
    mtx.t[1] = arg0[1];
    mtx.t[2] = arg0[2];

    poly = (u8 *)func_80010A08(0x24);
    LOWU(((POLY_G4 *)poly)->r0) = *(u32 *)(arg0 + 8);
    LOWU(((POLY_G4 *)poly)->r1) = *(u32 *)(arg0 + 8);
    LOWU(((POLY_G4 *)poly)->r2) = CAST_MISALIGNED(u32, arg0, 0xA);
    LOWU(((POLY_G4 *)poly)->r3) = CAST_MISALIGNED(u32, arg0, 0xA);
    poly[3] = 8;        /* setlen(poly, 8)  */
    poly[7] = 0x38;     /* setcode POLY_G4  */

    func_80017E8C(mp);

    otz = RotTransPers4(&v[0], &v[1], &v[2], &v[3],
                        (s32 *)(poly + 0x08), (s32 *)(poly + 0x10),
                        (s32 *)(poly + 0x18), (s32 *)(poly + 0x20),
                        &opz, &flag);

    if ((flag & 0xFFFFEFFF) != 0) {
        return;
    }
    otz = otz + 1;
    if (otz >= 0x1000) {
        return;
    }

    otp = (u32 *)((otz << 2) + (u32)ot);

    /* addPrim(otp, poly) */
    ((POLY_G4 *)poly)->tag = (((POLY_G4 *)poly)->tag & 0xFF000000) | (*otp & 0xFFFFFF);
    *otp = (*otp & 0xFF000000) | ((u32)poly & 0xFFFFFF);

    if (CAST_MISALIGNED(u32, arg0, 0xE) & 0x40000000) {
        poly[7] |= 2;                       /* semi-transparent */
        q = (u8 *)func_80010A08(8);
        q[3] = 1;                           /* setlen(q, 1) */
        qt = *(u32 *)q;
        *(u32 *)(q + 4) = ((CAST_MISALIGNED(u32, arg0, 0xE) >> 23) & 0x60) | 0xE1000200;
        /* addPrim(otp, q) */
        *(u32 *)q = (qt & 0xFF000000) | (*otp & 0xFFFFFF);
        *otp = (*otp & 0xFF000000) | ((u32)q & 0xFFFFFF);
    }
}


