/* func_8012E57C — shared body (overlay slot 0x80128158, h_exact f24a0b0c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
Unkstruct_801202A0 *func_8012E57C(s32 a0, s32 a1) {
    Unkstruct_801202A0 *p = aGObjectTable;
    Unkstruct_801202A0 *end = aGObjectTable + 0x60;
    if (p != end) {
        s32 key = (s16)a1;
        do {
            if (p->unk0 == a0) {
                if (p->unk70 == key) {
                    return p;
                }
            }
            p++;
        } while (p != end);
    }
    return 0;
}
