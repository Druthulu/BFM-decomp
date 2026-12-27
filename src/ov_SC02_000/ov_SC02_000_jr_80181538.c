#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
#define SHARED_FN func_80181538
#include "../shared/ov/actor_blink_then_free_by_unk70.h"
#undef SHARED_FN

void func_801815F4(s32 param_1) {
    ((s32 (*)(s32))guess_ApplyAccelAndVelocity)(param_1);
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        ((s32 (*)(s32))func_8012C098)(param_1);
        return;
    case 3:
    case 7:
        ((s32 (*)(s32))guess_FreeActor)(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC + -1;
        ((s32 (*)(s32))guess_FreeActor)(param_1);
        return;
    default:
        return;
    }
}
