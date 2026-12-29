#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern char D_8018E68C[];
extern char D_801A648C[];

// @class: struct
// @unstuck(P36): none — MATCH (switch on entity state at 0x34, inner jtbl on (s8)(u70>>8))

extern char D_8018E68C[];
extern char D_801A648C[];






void func_8017FB24(Unkstruct_801202A0 *arg0)
{
    int idx;
    s32 frame_pad[2];
    (void)&frame_pad;

    switch (arg0->unk34) {
    case 0:
        func_8012CBCC(arg0);
        if (guess_TickWaitTimer(arg0) != 0) {
            arg0->unk5C.h.unk5E = 0;
            arg0->unkC1 = 0;
            arg0->unk2  = 1;
            arg0->unk34 = 0;
            arg0->unk1C = (rand() & 0x1f) + 0x46;
            arg0->unkDC.w.unkE0.i.lo = 0;
            arg0->unkDC.w.unkE0.i.hi = arg0->unk20.m->head.unk10.m.vy;
            idx = (int)((u32)(u16)arg0->unk70 << 16) >> 24;
            switch (idx) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if (((u16)arg0->unkFE.h & 2) != 0) {
                    arg0->unkDC.w.unkE0.i.hi = 0;
                }
                break;
            case 5:
                ((void (*)(void *))func_801803B0)(arg0);
                return;
            case 4:
            case 6:
            default:
                break;
            }
            CAST_WIDTH(u16, (u8 *)arg0, 0xe4) = 0x1e;
            arg0->unk5C.h.unk5E = 0;
            arg0->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(arg0);
            guess_ClearVelocityAndSetGravity(arg0);
            ((void (*)(void *, void *))guess_SetLocalVelocity)(arg0, D_8018E68C);
            guess_StartActorSequence(arg0, D_801A648C);
        }
        break;
    case 1:
        func_8012CBF4(arg0);
        if (arg0->unk1C == 0x1e || arg0->unk1C == 0xd) {
            ((void (*)(void *, int))guess_SpawnActorType1C)(arg0, 0);
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            ((void (*)(void *))func_80180394)(arg0);
        }
        break;
    }
}

#define SHARED_FN func_8017FC9C
#include "../shared/ov/cls_7de2e2a3e307.h"
#undef SHARED_FN






