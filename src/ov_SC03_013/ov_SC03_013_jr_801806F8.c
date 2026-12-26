#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_013.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u8 D_80126B5C;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
static inline void bandsetup(SVECTOR2 *o, SVECTOR2 *out);

void func_801806F8(void *a0)
{
    void *a1;
    register s32 idx __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:expand-hardreg-var

    a1 = a0;

    if (--((Unkstruct_801202A0 *)a1)->unk1C.s == 0) {
        idx = ((s32)D_801AD3E4 + 1) % 6;
        D_801AD3E4 = (s16 *)idx;
        switch (D_801A52C8[idx]) {
        case 0:
            ((Unkstruct_801202A0 *)a1)->unk1C.s = 1;
            return;
        case 1:
            ((Unkstruct_801202A0 *)a1)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = -0x16D;
            break;
        case 2:
            ((Unkstruct_801202A0 *)a1)->unk2.s = 3;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = -0x361;
            break;
        case 3:
            ((Unkstruct_801202A0 *)a1)->unk2.s = 4;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = -0x561;
            break;
        case 4:
            ((Unkstruct_801202A0 *)a1)->unk2.s = 7;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0x800;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = -0x16D;
            break;
        case 5:
            ((Unkstruct_801202A0 *)a1)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0x800;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = -0x361;
            break;
        case 6:
            ((Unkstruct_801202A0 *)a1)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0x800;
            ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC03_010_8017F7E0.unkE2 = -0x561;
            break;
        default:
            return;
        }
    }
}


void func_80180818(void *a0)
{
    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    void **p;
    s32 s0;
    s32 v1;

    ((void (*)(void *))D_801A5318[*(u16 *)((s32)a0 + 2)])((void *)a0);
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
        p = &D_801AD3D8;
        *p = 0;
        D_801AD3E0 = 0;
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

void func_80180958(s32 a0) {
    s32 v0;
    s32 addr;

    addr = (s32)&D_801A52E4;
    CAST_ALIAS(s32, a0, 0x78) = addr;
    if (D_80078EAE == 0) {
        v0 = (*(s16 *)addr * 24) / 16;
    } else {
        v0 = *(u16 *)addr;
    }
    CAST_ALIAS(s16, a0, 0x76) = v0;
    CAST_ALIAS(s16, a0, 0x5C) = D_801A52E6;
    if (D_801A52E8 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        func_8001C810(v0, D_801A52E8);
    }
    if (D_801A52EC != 0) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = D_801A52EC | 0x60000000;
    }

    addr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(addr + 0x4) |= 0x8040;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    guess_StartActorSequence(a0, (void *)&D_801A5CF8);

    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)a0)->unk75 = 9;
    D_801AD3E4 = (s16 *)-1;
}

#define SHARED_FN func_80180A94
#include "../shared/ov/cls_a49bc87c4a0e.h"
#undef SHARED_FN

#define SHARED_FN func_80180B0C
#include "../shared/ov/cls_0aaa0aa686f1.h"
#undef SHARED_FN

#define SHARED_FN func_80180B84
#include "../shared/ov/cls_a4a18dc8798f.h"
#undef SHARED_FN

#define SHARED_FN func_80180BFC
#include "../shared/ov/cls_2c6831e6ad3b.h"
#undef SHARED_FN

#define SHARED_FN func_80180C74
#include "../shared/ov/cls_8e7cbde12e32.h"
#undef SHARED_FN

#define SHARED_FN func_80180CEC
#include "../shared/ov/cls_06a3588b2e1c.h"
#undef SHARED_FN

#define SHARED_FN func_80180D60
#include "../shared/ov/cls_74cf3dd7a1fc.h"
#undef SHARED_FN


#define SHARED_FN func_80180E00
#include "../shared/ov/cls_73ad0cfdba1a.h"
#undef SHARED_FN

#define SHARED_FN func_80180E4C
#include "../shared/ov/cls_06a3588b2e1c.h"
#undef SHARED_FN


void func_80180EC0(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
    }
}







