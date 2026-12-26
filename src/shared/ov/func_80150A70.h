/* func_80150A70 — when the actor's position differs from its copy at +0x88, runs func_8014FA70 on the scratchpad
 * stack (unless bit 0x40000 of +0x44 is set) and refreshes the copy.
 * ONE source for every overlay: the including site defines SHARED_FN (this function) and SHARED_SLOT (the overlay's own
 * word that keeps the callee's result) and undefines both. Members: config/dedup.us.yaml S_func_80150A70. */
#include "spad_stack.h"
extern s32 SHARED_SLOT;
extern s32 func_8014FA70(Unkstruct_80126B58 *);
void SHARED_FN(Unkstruct_80126B58 *a0)
{
    if (a0->unk4.i.hi.s != a0->unk88.v.vx || a0->unk8.i.hi.s != a0->unk88.v.vy || a0->unkC.i.hi.s != a0->unk88.v.vz) {
        if (!(a0->unk44.s & 0x40000)) {
            SPAD_STACK_ENTER_AT(SPAD_STACK_BASE);
            SHARED_SLOT = func_8014FA70(a0);
            SPAD_STACK_LEAVE();
        }
        guess_CopyVec3HighHalves(&a0->unk4, &a0->unk88.v);
    }
}
