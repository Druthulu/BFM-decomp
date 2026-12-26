/* func_801285E4 — runs func_800D18DC and func_801287B8 on the scratchpad stack, func_8014607C between them on the normal
 * one; calls func_80011A3C when func_800D18DC returned nonzero.
 * ONE source for every overlay: the including site defines SHARED_FN (this function) and SHARED_SLOT (the overlay's own
 * word that keeps the callee's result) and undefines both. Members: config/dedup.us.yaml S_func_801285E4. */
#include "spad_stack.h"
extern s32 SHARED_SLOT;
extern s32 func_800D18DC(void);
extern void func_8014607C(void);
extern void func_801287B8(void);
void SHARED_FN(void)
{
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    SHARED_SLOT = func_800D18DC();
    SPAD_STACK_LEAVE();
    func_8014607C();
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    func_801287B8();
    SPAD_STACK_LEAVE();
    if (SHARED_SLOT != 0) {
        func_80011A3C();
    }
}
