#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern u8 D_801B65AC[];
extern u8 D_801B65B8[];

void func_801828EC(void *a0)
{
    extern u8 D_801B65AC[];
    extern u8 D_801B65B8[];

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801858E0(4) == 0) {
            return;
        }
        func_80184BD4((s32)a0, (s32)D_801B65AC, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_801858E0(4);
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        func_80184BD4((s32)a0, (s32)D_801B65B8, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80184CA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_801858E0(4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80184BD4((s32)a0, (s32)D_801B65AC, 1, 0x40);
        return;
    case 4:
        func_801858E0(4);
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        func_801849B8((s32 *)a0, (s32)&D_80191C44);
        return;
    }
}

void func_80182A28(arg0)
s32 *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
}


