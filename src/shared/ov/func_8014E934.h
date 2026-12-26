/* func_8014E934 — runs func_8014E98C on the scratchpad stack and returns its result.
 * ONE source for every overlay: the including site defines SHARED_FN (this function) and SHARED_SLOT (the overlay's own
 * word that keeps the callee's result) and undefines both. Members: config/dedup.us.yaml S_func_8014E934. */
#include "spad_stack.h"
extern s32 SHARED_SLOT;
extern s32 func_8014E98C(Unkstruct_80126B58 *);
s32 SHARED_FN(Unkstruct_80126B58 *a0)
{
    SPAD_STACK_ENTER_AT(SPAD_STACK_BASE);
    SHARED_SLOT = func_8014E98C(a0);
    SPAD_STACK_LEAVE();
    return SHARED_SLOT;
}
