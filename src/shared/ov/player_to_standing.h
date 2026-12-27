/* returns the player to the standing state with the data SHARED_SLOT. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&SHARED_SLOT, 0x1000000);
}
