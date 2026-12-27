/* is SHARED_SLOT 1. The including site defines SHARED_FN and SHARED_SLOT. */
s32 SHARED_FN(void) {
    return !(SHARED_SLOT ^ 1);
}
