#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_002.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_80181BCC(void *a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        func_801789AC((s32)a0);
        if (func_80128C98(3) != 0) {
            (((Unkstruct_801202A0 *)a0)->unk34)++;
        }
        break;
    case 1:
        if (func_801789AC((s32)a0) != 0) {
            (((Unkstruct_801202A0 *)a0)->unk34) += 1;
            func_80178CBC((s32)a0, (s32)&D_80189ADC);
        }
        break;
    case 2:
        ((s32 (*)(s32))func_80178970)((s32)a0);
        if ((guess_TestGameFlag(0x10A) & 0xFF) != 0) {
            (((Unkstruct_801202A0 *)a0)->unk34)++;
        }
        break;
    case 3:
        ((s32 (*)(s32))func_80178970)((s32)a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x1E0, 8);
        break;
    case 4:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            func_80029514(0x87);
            func_800D0CA0(1);
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            (((Unkstruct_801202A0 *)a0)->unk34)++;
        }
        break;
    case 5:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            (((Unkstruct_801202A0 *)a0)->unk34)++;
        }
        break;
    case 6:
        if (func_800D0CE0() == 1) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            func_80183264(a0, (s32)D_80189A40);
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
        }
        break;
    }
}

#define SHARED_FN func_80181D3C
#define SHARED_SLOT D_80189BEC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

