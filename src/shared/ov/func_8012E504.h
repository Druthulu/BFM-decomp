/* func_8012E504 — shared body (overlay slot 0x80128158, h_exact 71744d84). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1) {
    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *end;
    p = aGObjectTable;
    end = aGObjectTable + 0x60;
    for (; p != end; p++) {
        if ((s32)p != (s32)a0) {
            if (p->unk0 == a1) {
                return (s32)p;
            }
        }
    }
    return 0;
}
