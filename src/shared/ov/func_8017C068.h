/* func_8017C068 — shared body (overlay slot 0x80128158, h_exact e4701d13). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C068(void) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern void guess_ZeroMemory(void *a0, s32 a1);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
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
