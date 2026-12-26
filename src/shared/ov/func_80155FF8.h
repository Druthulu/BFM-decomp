/* func_80155FF8 — runs func_80156044 on the scratchpad stack.
 * ONE source, included by every overlay in address order; the members are recorded in config/dedup.us.yaml. */
#include "spad_stack.h"
extern void func_80156044(Unkstruct_80126B58 *, int);
void func_80155FF8(Unkstruct_80126B58 *arg, int a1) {
    SPAD_STACK_ENTER_AT(SPAD_STACK_BASE);
    func_80156044(arg, a1);
    SPAD_STACK_LEAVE();
}
