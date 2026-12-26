/* func_80128678 — runs func_80029444, func_801287B8 and func_800D1754 on the scratchpad stack, func_8014607C on the
 * normal one.
 * ONE source, included by every overlay in address order; the members are recorded in config/dedup.us.yaml. */
#include "spad_stack.h"
extern void func_8014607C(void);
extern void func_801287B8(void);
extern void func_800D1754(void);
void func_80128678(void) {
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    func_80029444();
    SPAD_STACK_LEAVE();
    func_8014607C();
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    func_801287B8();
    SPAD_STACK_LEAVE();
    SPAD_STACK_ENTER(SPAD_STACK_BASE);
    func_800D1754();
    SPAD_STACK_LEAVE();
}
