/* when func_80180BDC says 0: starts the sequence SHARED_SLOT and goes to the next state. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(s32 a0) {
    s32 v0;
    v0 = func_80180BDC(a0);
    if ((v0 << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, &SHARED_SLOT);
    CAST_SIGN(u16, a0, 2) += 1;
}
