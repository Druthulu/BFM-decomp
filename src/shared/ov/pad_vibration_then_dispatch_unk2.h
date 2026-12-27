/* starts the pad vibration SHARED_SLOT and runs the handler of the state in +0x2 from the table SHARED_SLOT_B. The including site defines SHARED_FN, SHARED_SLOT and SHARED_SLOT_B. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    guess_StartPadVibration(&SHARED_SLOT);
    SHARED_SLOT_B[a0->unk2.u](a0);
}
