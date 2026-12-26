#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern char D_8018E68C[];
extern char D_801A648C[];

// @class: struct
// @unstuck(P36): none — MATCH (switch on entity state at 0x34, inner jtbl on (s8)(u70>>8))

extern char D_8018E68C[];
extern char D_801A648C[];






void func_8017FB24(int arg0)
{
    int idx;
    s32 frame_pad[2];
    (void)&frame_pad;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        func_8012CBCC(arg0);
        if (guess_TickWaitTimer(arg0) != 0) {
            CAST_WIDTH(u16, arg0, 0x5e) = 0;
            ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)arg0)->unk2.s  = 1;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = (rand() & 0x1f) + 0x46;
            CAST_WIDTH(u16, arg0, 0xe0) = 0;
            *(u16 *)(arg0 + 0xe2) = ((Unkstruct_8001C9D0 *)*(int *)(arg0 + 0x20))->head.unk10.w.unk12.u;
            idx = (int)((u32)CAST_SIGN(u16, arg0, 0x70) << 16) >> 24;
            switch (idx) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if ((CAST_SIGN(u16, arg0, 0xfe) & 2) != 0) {
                    *(u16 *)(arg0 + 0xe2) = 0;
                }
                break;
            case 5:
                ((void (*)(int))func_801803B0)(arg0);
                return;
            case 4:
            case 6:
            default:
                break;
            }
            CAST_WIDTH(u16, arg0, 0xe4) = 0x1e;
            CAST_WIDTH(u16, arg0, 0x5e) = 0;
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0xaa10;
            guess_UpdateActorModelMatrix(arg0);
            guess_ClearVelocityAndSetGravity(arg0);
            ((void (*)(int, void *))guess_SetLocalVelocity)(arg0, D_8018E68C);
            guess_StartActorSequence(arg0, D_801A648C);
        }
        break;
    case 1:
        func_8012CBF4(arg0);
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0x1e || ((Unkstruct_801202A0 *)arg0)->unk1C.s == 0xd) {
            ((void (*)(int, int))guess_SpawnActorType1C)(arg0, 0);
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            ((void (*)(int))func_80180394)(arg0);
        }
        break;
    }
}

#define SHARED_FN func_8017FC9C
#include "../shared/ov/cls_7de2e2a3e307.h"
#undef SHARED_FN






