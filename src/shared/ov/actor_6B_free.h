/* clears the two 0x38-byte records of the first actor of kind 0x6B (+0xCC, +0xD0) and frees the actor. The including site defines SHARED_FN. */
void SHARED_FN(void) {
    Unkstruct_801202A0 *p;
    short i;
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (p->unk0 == 0x6B) {
            if (p->unkCC.val != 0) {
                guess_ZeroMemory(p->unkCC.p, 0x38);
            }
            if (p->unkD0.val != 0) {
                guess_ZeroMemory(p->unkD0.p, 0x38);
            }
            guess_FreeActor(p);
            return;
        }
        p += 1;
    }
}
