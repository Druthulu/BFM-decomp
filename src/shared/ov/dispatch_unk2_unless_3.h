/* runs the handler of the state in +0x2 from the table SHARED_SLOT, except while D_801270C0 is 3. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern s16 aD801270C0_s __asm__("D_801270C0");

    if (aD801270C0_s != 3) {
        SHARED_SLOT[a0->unk2]();
    }
}
