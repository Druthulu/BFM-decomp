#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_010.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u8 D_80126B5C;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
static inline void bandsetup(SVECTOR2 *o, SVECTOR2 *out);

void func_8017F6C0(void *a0)
{
    void *a1;
    s32 dq;
    s32 v0;
    s32 v1;

    a1 = a0;

    v0 = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = v0;
    if (v0 != 0) {
        return;
    }

    dq = (s32)D_801A005C + 1;
    dq = dq % 6;
    v1 = D_8019C7D0[dq];
    D_801A005C = (s16 *)dq;

    switch (v1) {
    case 0: {
        ((Unkstruct_801202A0 *)a1)->unk1C.s = 1;
        return;
    }
    case 1: {
        s32 ret;
        ((Unkstruct_801202A0 *)a1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
        ret = -0x16D;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = ret;
        return;
    }
    case 2: {
        s32 ret;
        ((Unkstruct_801202A0 *)a1)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
        ret = -0x361;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = ret;
        return;
    }
    case 3: {
        s32 ret;
        ((Unkstruct_801202A0 *)a1)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
        ret = -0x561;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = ret;
        return;
    }
    case 4: {
        s32 ret;
        ((Unkstruct_801202A0 *)a1)->unk2.s = 7;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0x800;
        ret = -0x16D;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = ret;
        return;
    }
    case 5: {
        s32 ret;
        ((Unkstruct_801202A0 *)a1)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0x800;
        ret = -0x361;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = ret;
        return;
    }
    case 6: {
        s32 ret;
        ((Unkstruct_801202A0 *)a1)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0x800;
        ret = -0x561;
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = ret;
        return;
    }
    }
}

extern u8 D_80126B5C;

void func_8017F7E0(void *a0)
{
    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    void **p;
    s32 s0;
    s32 v1;

    ((void (*)(void *))D_8019C820[*(u16 *)((s32)a0 + 2)])((void *)a0);
    if (*(u16 *)((s32)a0 + 0) != 0) {
        func_8012DFD4((u8 *)a0);
    }
    if (*(s32 *)((s32)a0 + 0x3C) != *(s32 *)((s32)a0 + 8)) {
        s0 = (*(s16 *)&guess_g_PlayerPosY) - *(s16 *)((s32)a0 + 0xA);
        if (s0 < 0) {
            s0 = -s0;
        }
        if (s0 < 0x100) {
            s0 = 0x100;
        } else if (s0 >= 0x201) {
            s0 = 0;
        } else {
            s0 = 0x200 - s0;
        }
        p = &D_801A0050;
        *p = 0;
        D_801A0058 = 0;
        v1 = func_8012B6D4((s16 *)p, &aD80126B5C_s);
        if (v1 >= 0x801) {
            v1 = 0x1000 - v1;
        }
        if (v1 < 0x400) {
            v1 = 0x400 - v1;
        } else {
            v1 = 0;
        }
        s0 = (s0 * v1 * 127) >> 18;
        guess_RequestSound(0x547, (s0 | 0x1000) & 0xFFFF);
    } else {
        guess_RequestSound(4, 0x547);
    }
}

void func_8017F920(s32 a0) {
    s32 v0;
    s32 addr;

    addr = (s32)&D_8019C7EC;
    CAST_ALIAS(s32, a0, 0x78) = addr;
    if (D_80078EAE == 0) {
        v0 = (*(s16 *)addr * 24) / 16;
    } else {
        v0 = *(u16 *)addr;
    }
    CAST_ALIAS(s16, a0, 0x76) = v0;
    CAST_ALIAS(s16, a0, 0x5C) = D_8019C7EE;
    if (D_8019C7F0 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        func_8001C810(v0, D_8019C7F0);
    }
    if (D_8019C7F4 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = D_8019C7F4 | 0x60000000;
    }

    addr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(addr + 0x4) |= 0x8040;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    guess_StartActorSequence(a0, (void *)&D_8019D200);

    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)a0)->unk75 = 9;
    D_801A005C = (s16 *)-1;
}

#define SHARED_FN func_8017FA5C
#include "../shared/ov/cls_a49bc87c4a0e.h"
#undef SHARED_FN

#define SHARED_FN func_8017FAD4
#include "../shared/ov/cls_0aaa0aa686f1.h"
#undef SHARED_FN

#define SHARED_FN func_8017FB4C
#include "../shared/ov/cls_a4a18dc8798f.h"
#undef SHARED_FN

#define SHARED_FN func_8017FBC4
#include "../shared/ov/cls_2c6831e6ad3b.h"
#undef SHARED_FN

#define SHARED_FN func_8017FC3C
#include "../shared/ov/cls_8e7cbde12e32.h"
#undef SHARED_FN

#define SHARED_FN func_8017FCB4
#include "../shared/ov/cls_06a3588b2e1c.h"
#undef SHARED_FN

#define SHARED_FN func_8017FD28
#include "../shared/ov/cls_74cf3dd7a1fc.h"
#undef SHARED_FN


#define SHARED_FN func_8017FDC8
#include "../shared/ov/cls_73ad0cfdba1a.h"
#undef SHARED_FN

#define SHARED_FN func_8017FE14
#include "../shared/ov/cls_06a3588b2e1c.h"
#undef SHARED_FN


void func_8017FE88(s32 arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unk74 != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 1;
    }
}







