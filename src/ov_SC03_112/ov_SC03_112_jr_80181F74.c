#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_112.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_80181F74(s32 param_1)
{
    extern void func_80182858(s32);
    extern s32 func_8012CC64(s32 a0, void *a1);

    s32 iVar1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        ((void (*)(void *))func_80182858)((void *)param_1);
        return;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u -= 0x100;
        iVar1 = func_8012CC64(param_1, &D_801A8340);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT;
        }
        if ((iVar1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u = 0;
            goto TAIL;
        }
        if ((iVar1 & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u = 0;
            guess_ClearVelocityAndSetGravity(param_1);
            goto TAIL;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x3c) {
            goto TAIL;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        goto TAIL;

    case 1:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        iVar1 = func_8012CC1C(param_1, &D_801A8340);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT;
        }
        if ((iVar1 & 0x6000) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            guess_ClearVelocityAndSetGravity(param_1);
            goto TAIL;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x10) {
            goto C78;
        }
        goto TAIL;

    case 2:
        iVar1 = func_8012CC64(param_1, &D_801A8340);
        if ((iVar1 & 0x2000) != 0) {
            guess_SpawnActorType1C(param_1, 1);
            goto C78;
        }
        if ((iVar1 & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
            guess_SpawnActorType1C(param_1, 1);
            guess_ClearVelocityAndSetGravity(param_1);
            goto TAIL;
        }
        goto L22C;

    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x10) {
            goto TAIL;
        }
        goto C78;

    case 4:
        iVar1 = func_8012CC1C(param_1, &D_801A8340);
        if ((iVar1 & 0xff) != 0x1a) {
            goto F8;
        }
    EXIT:
        ((void (*)(void *))func_80182858)((void *)param_1);
        return;
    F8:
        if ((iVar1 & 0x2000) == 0) {
            goto L210;
        }
    C78:
        func_80131C78(param_1);
        goto TAIL;
    L210:
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
    L22C:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x3c) {
            goto TAIL;
        }
        func_80131E00(param_1, 0xd);
    }

TAIL:
    ((s32 (*)(s32))func_80182944)(param_1);
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
}

void func_80182284(s32 *a0) {
    ((void (*)(s32 *))func_80182708)(a0);
    ((s32 (*)(s32))func_80182944)((s32)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, &D_801A82E8);
    guess_RequestSound(0xA74, 0);
}

void func_801822D0(s32 a0) {
    KR_AS(void, func_80182708)();
    ((void (*)(s32))func_80182944)(a0);
}

void func_80182300(s32 param_1) {
    s32 s0 = param_1;

    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    KR_AS(void, func_80182708)();
    if (((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u == 9 || ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u == 0x1C) {
        guess_SetLocalVelocity(s0, (s32)D_801A8440);
    } else {
        guess_SetLocalVelocity(s0, (s32)D_801A8450);
    }
    ((void (*)(s32, void *))guess_StartActorSequence)(s0, &D_801A82E8);
    ((void (*)(s32))func_80182944)(s0);
}



void func_80182384(s32 param_1) {
    extern void func_80182858(s32);
    extern s32 func_8012CC64(s32 a0, void *a1);

    u8 bVar1;
    s32 uVar3;
    s32 pad[2];

    if (0xf < CAST_SIGN(s16, param_1, 0xa)) {
        ((void (*)(void *))func_80182858)((void *)param_1);
        return;
    }

    if ((CAST_WIDTH(s32, param_1, 0x10) != 0) || (CAST_WIDTH(s32, param_1, 0x18) != 0)) {
        func_8012DBD0(param_1, 0x50,
                      *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    bVar1 = ((Unkstruct_801202A0 *)param_1)->unkC2.u;
    switch (bVar1) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (0x28 < ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            goto LAB_80180730;
        }
        uVar3 = func_8012CC64(param_1, &D_801A8340);
        if ((uVar3 & 0x4000) != 0) {
            goto LAB_80180644;
        }
        if ((uVar3 & 0x2000) != 0) {
            if ((uVar3 & 0xff) == 0x1a) {
                goto LAB_8018066C;
            }
            ((Unkstruct_801202A0 *)param_1)->unkC2.u = 2;
            guess_SpawnActorType1C(param_1, 1);
            ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        }
        goto LAB_80180740;

    case 2: {
        s32 saved14;

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (0x28 < ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            goto LAB_80180730;
        }
        saved14 = ((Unkstruct_801202A0 *)param_1)->unk14.val;
        uVar3 = func_8012CC64(param_1, &D_801A8340);
        if ((uVar3 & 0x4000) != 0) {
            goto LAB_80180644;
        }
        if ((uVar3 & 0x2000) != 0) {
            if ((uVar3 & 0xff) == 0x1a) {
                goto LAB_8018066C;
            }
            guess_SpawnActorType1C(param_1, 1);
            ((Unkstruct_801202A0 *)param_1)->unk14.val = saved14;
            ((Unkstruct_801202A0 *)param_1)->unkC2.u = 3;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        }
        goto LAB_80180740;
    }

    case 3:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        if ((((Unkstruct_801202A0 *)param_1)->unkC3 & 1) == 0) {
            goto CASE3_CC64;
        }
        uVar3 = func_8012CC1C(param_1, &D_801A8340);
        if ((uVar3 & 0x6000) != 0) {
            goto CASE3_TAIL;
        }
        goto LAB_80180730;

    CASE3_CC64:
        uVar3 = func_8012CC64(param_1, &D_801A8340);
        if ((uVar3 & 0x4000) == 0) {
            goto CASE3_NO4000;
        }
    LAB_80180644:
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkC2.u = 4;
        goto LAB_80180740;

    CASE3_NO4000:
        if ((uVar3 & 0x2000) == 0) {
            goto CASE3_TAIL;
        }
        if ((uVar3 & 0xff) != 0x1a) {
            goto CASE3_SETFLAG;
        }
    LAB_8018066C:
        ((void (*)(void *))func_80182858)((void *)param_1);
        return;

    CASE3_SETFLAG:
        ((Unkstruct_801202A0 *)param_1)->unkC3 = ((Unkstruct_801202A0 *)param_1)->unkC3 | 1;

    CASE3_TAIL:
        if ((CAST_SIGN(u32, param_1, 0x1c) & 3) == 3) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x11) {
            goto LAB_80180740;
        }
        if ((uVar3 & 0x6000) == 0) {
            goto LAB_80180730;
        }
        goto CASE34_TAIL;

    case 4:
        uVar3 = func_8012CBA4(param_1);
        if ((uVar3 & 0x2000) == 0) {
            goto CASE4_COUNTER;
        }

    CASE34_TAIL:
        func_80131C78(param_1);
        goto LAB_80180740;

    CASE4_COUNTER:
        if ((CAST_SIGN(u32, param_1, 0x1c) & 3) == 3) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x3d) {
            goto LAB_80180740;
        }
        goto LAB_80180730;

    default:
        goto LAB_80180740;
    }

LAB_80180730:
    func_80131E00(param_1, 0xd);
    return;

LAB_80180740:
    ((s32 (*)(s32))func_80182944)(param_1);
    return;
}


#define SHARED_FN func_80182708
#include "../shared/ov/cls_31a29cf9a909.h"
#undef SHARED_FN




void func_8018276C(s32 param_1) {
    extern s32 D_80185A54;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 2);
    guess_StartActorSequence(param_1, &D_80185A54);
    guess_SnapActorToGround((u8 *)param_1);
}



#define SHARED_FN func_801827B8
#include "../shared/ov/cls_9dd967666e6b.h"
#undef SHARED_FN

extern void func_80182858(s32);

void func_801827D0(s32 a0) {
    s32 s0 = a0;
    func_8012E8C4(s0);
    if (guess_TickWaitTimer(s0)) {
        ((void (*)(void *))func_80182A28)((void *)s0);
        ((s32 (*)(void *))func_8002A04C)((void *)s0);
        ((void (*)(void *))func_80182858)((void *)s0);
    }
}

    extern void func_80182858(s32 arg0);
    void func_80182820(s32 arg0) {
        func_80182A28(arg0);
        ((void (*)(s32))func_8002A04C)(arg0);
        func_80182858(arg0);
    }




void func_80182858(s32 a0)
{

    u16 flags = CAST_SIGN(u16, a0, 0x70);

    if ((flags & 2) != 0) {
        if ((flags & 0x10) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            CAST_WIDTH(s16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
            guess_HideObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
            guess_UpdateActorModelMatrix(a0);
            {
                s32 temp = ((Unkstruct_801202A0 *)a0)->unkCC.val;
                if (temp != 0) {
                    func_801439C0((u8 *)temp);
                }
            }
            return;
        }
    }
    func_8018290C(a0);
}

#define SHARED_FN func_8018290C
#include "../shared/ov/cls_21267b84115c.h"
#undef SHARED_FN

void func_80182944(void *arg0) {
    s32 v0;
    s32 s0;
    s32 s1 = (s32)arg0;
    u8 *s2 = (u8 *)((u8 *)guess_g_RenderWork);
    SVECTOR out;

    v0 = ((Unkstruct_801202A0 *)s1)->unkD0.val;
    if (v0 != 0) {
        s0 = v0;
        guess_RotTransSVWithObjMatrix((s32)arg0, (s32)&D_801A8338, (s32)&out);
        CAST_WIDTH(SVECTOR, s0, 8) = out;

        if (*(u32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) & 0x80000000) {
            CAST_WIDTH(s32, s0, 4) |= 0x80000000;
        } else {
            CAST_WIDTH(s32, s0, 4) &= 0x7FFFFFFF;
        }

        {
            u16 x = *(u16 *)(s2 + 0xA3AA);
            s16 r = (rsin(((x * 7) << 3) & 0x7F8) >> 4) + 0x455;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = r;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = r;
        }
    }
}

void func_80182A28(s32 arg0) {
    s16 f[10];
    long long buf;
    u32 *p;
    s32 i;

    i = 0;
    p = (u32 *)&buf;
    f[3] = 0x33;
    f[5] = 0;
    f[4] = 0;
    *(s32 *)&f[8] = 0;
    f[7] = 0;
    f[6] = 0x7FFF;

    for (; i < 5; i++) {
        func_8012B0B4(p, rand() % 4096, rand() % 64);
        f[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + *(s32 *)&buf;
        f[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 0x60;
        f[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + (*(s32 *)&buf >> 16);
        func_8012C51C(f, arg0);
    }
}

extern u8 D_801A82F8;

void func_80182B20(arg0)
s32 arg0;
{
    s32 r;
    s32 x;
    s32 col0;
    s32 col1;
    s32 col2;
    u8 *p;
    s32 i;
    s32 off;

    r = rsin((((guess_g_FrameCounter << 3) - guess_g_FrameCounter) << 3) & 0x7F8);
    x = (((((r << 1) + r) << 3) + r) << 2) >> 12;
    col0 = x + 100;
    col1 = x - 126;
    col2 = ((((((r << 3) - r) << 3) - r) << 1) >> 12) + 100;
    i = 0;
    p = &D_801A82BE;
    off = 0;
    do {
        i++;
        p[off - 2] = col0;
        p[off - 1] = col1;
        p[off] = col2;
        off += 16;
    } while (i < 3);
    D_801A82F8 = col0 - 50;
    D_801A82F9 = col1 - 50;
    D_801A82FA = col2 - 50;
    CAST_ALIAS(s32, arg0, 0x1C) += 1;
}



