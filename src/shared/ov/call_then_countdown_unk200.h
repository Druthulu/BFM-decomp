/* calls SHARED_SLOT and counts the timer +0x200 down; at -1 func_80171990. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    SHARED_SLOT(a0);
    if (--a0->unk200 == -1) {
        func_80171990(a0);
    }
}
