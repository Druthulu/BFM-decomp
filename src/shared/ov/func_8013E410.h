/* func_8013E410 — shared body (overlay slot 0x80128158, h_exact 734fbf89). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8013E410(void) {
    s32 a0;
    Unkstruct_801202A0 *v1;
    v1 = aGObjectTable;
    for (a0 = 0; a0 < 0x60; a0++, v1++) {
        if (v1->unk0 == 0) {
            return (s32)v1;
        }
    }
    return 0;
}
