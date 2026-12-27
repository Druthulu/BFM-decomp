/* adds the step SHARED_SLOT[a1] to +0x20C, 0x60 at most. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0, s32 a1) {
    a0->unk20C.s = a0->unk20C.u + SHARED_SLOT[a1];
    if (a0->unk20C.s > 0x60) {
        a0->unk20C.s = 0x60;
    }
}
