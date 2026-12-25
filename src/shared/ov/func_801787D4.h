/* func_801787D4 — shared body (overlay slot 0x80128158, h_exact b406ba1f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern void func_80178840(int param_1);
void func_801787D4(void) {
    Unkstruct_801202A0 *p = guess_g_ObjectTable;
    s32 i;
    for (i = 0; i < 0x60; i++) {
        if (p->unk0 != 0 && p->unkC0.u != 0) {
            func_80178840(p);
        }
        p += 1;
    }
}
