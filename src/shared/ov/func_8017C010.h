/* func_8017C010 — shared body (overlay slot 0x80128158, h_exact 60e98391). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C010(s32 a0, s32 a1, s32 a2) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    Unkstruct_801202A0 *p;
    short i;
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (p->unk0 == 0x6B) {
            p->unk70.s = a2;
            p->unkD4.val = a0;
            p->unkD8.val = a1;
            return;
        }
        p += 1;
    }
}
