/* func_8014C0C8 — shared body (overlay slot 0x80128158, h_exact cf112312). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014C0C8(s32 a0_unused, s32 a1, s32 a2) {
    s32 i = 0;
    s32 key = (s16)a2;
    Unkstruct_801202A0 *p = guess_g_ObjectTable;
    do {
        if (p->unk0 == a1) {
            if (p->unkFC.s == key) {
                return (s32)p;
            }
        }
        i += 1;
        p += 1;
    } while ((u32)i < 0x60);
    return 0;
}
