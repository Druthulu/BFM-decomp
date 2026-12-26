/* func_80128714 — runs func_800D19F0 on the scratchpad stack. On 0: func_8014607C, then func_801287B8 on the scratchpad
 * stack; otherwise func_8001903C and func_80018FC8.
 * ONE source for every overlay: the including site defines SHARED_FN (this function) and SHARED_SLOT (the overlay's own
 * word that keeps the callee's result) and undefines both. Members: config/dedup.us.yaml S_func_80128714. */
#include "spad_stack.h"
extern s32 SHARED_SLOT;
extern s32 func_800D19F0(void);
extern void func_8014607C(void);
extern void func_801287B8(void);
void SHARED_FN(void)
{
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    SHARED_SLOT = func_800D19F0();
    SPAD_STACK_LEAVE();
    if (SHARED_SLOT == 0) {
        func_8014607C();
        SPAD_STACK_ENTER(SPAD_STACK_BASE);
        func_801287B8();
        SPAD_STACK_LEAVE();
    } else {
        func_8001903C();
        func_80018FC8();
    }
}
