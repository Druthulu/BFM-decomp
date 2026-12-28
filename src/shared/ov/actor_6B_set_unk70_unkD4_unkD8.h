/* stores a2, a0 and a1 in +0x70, +0xD4 and +0xD8 of the first actor of kind 0x6B. The including site defines SHARED_FN. */
void SHARED_FN(s32 a0, s32 a1, s32 a2) {
    Unkstruct_801202A0 *p;
    short i;
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (p->unk0 == 0x6B) {
            p->unk70 = a2;
            p->unkD0.w.unkD4.val = a0;
            p->unkD8.val = a1;
            return;
        }
        p += 1;
    }
}
