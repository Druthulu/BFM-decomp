/* func_8014FA04 — runs func_8014FA70 on the scratchpad stack and returns its result, or 0 when bit 0x40000 of +0x44 is set.
 * ONE source for every overlay: the including site defines SHARED_FN (this function) and SHARED_SLOT (the overlay's own
 * word that keeps the callee's result) and undefines both. Members: config/dedup.us.yaml S_func_8014FA04. */
#include "spad_stack.h"
extern s32 SHARED_SLOT;
extern s32 func_8014FA70(Unkstruct_80126B58 *);
s32 SHARED_FN(Unkstruct_80126B58 *a0)
{
    if (a0->unk44.s & 0x40000) {
        return 0;
    }
    SPAD_STACK_ENTER_AT(SPAD_STACK_BASE);
    SHARED_SLOT = func_8014FA70(a0);
    SPAD_STACK_LEAVE();
    return SHARED_SLOT;
}
