/* func_8014607C — runs func_80146128 on the scratchpad stack and, when it returned nonzero, func_80146360 and
 * func_801463A0 there too.
 * ONE source for every overlay: the including site defines SHARED_FN (this function) and SHARED_SLOT (the overlay's own
 * word that keeps the callee's result) and undefines both. Members: config/dedup.us.yaml S_func_8014607C. */
#include "spad_stack.h"
extern s32 SHARED_SLOT;
extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);
void SHARED_FN(void)
{
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    SHARED_SLOT = func_80146128();
    SPAD_STACK_LEAVE();
    if (SHARED_SLOT != 0) {
        SPAD_STACK_ENTER(SPAD_STACK_BASE);
        func_80146360();
        SPAD_STACK_LEAVE();
        SPAD_STACK_ENTER(SPAD_STACK_BASE);
        func_801463A0();
        SPAD_STACK_LEAVE();
    }
}
