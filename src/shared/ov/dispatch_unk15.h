/* runs the handler of the state in +0x15 from the table SHARED_SLOT. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Dst *a0) {
    SHARED_SLOT[a0->unk15]();
}
