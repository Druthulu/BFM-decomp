/* points D_801274C8 and D_801274CC to SHARED_SLOT and SHARED_SLOT_B and calls SHARED_SLOT_C(0). The including site defines SHARED_FN, SHARED_SLOT, SHARED_SLOT_B and SHARED_SLOT_C. */
void SHARED_FN(void) {
    extern struct S8012C658 *D_801274C8;
    extern struct S8012C658 *D_801274CC;

    D_801274C8 = SHARED_SLOT;
    D_801274CC = SHARED_SLOT_B;
    SHARED_SLOT_C(0);
}
