/* func_8012E544 — shared body (overlay slot 0x80128158, h_exact f280934f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
Unkstruct_801202A0 *func_8012E544(s32 a0) {
    Unkstruct_801202A0 *a1;
    Unkstruct_801202A0 *v1;
    v1 = aGObjectTable;
    a1 = v1 + 0x60;
    if (v1 != a1) {
        do {
            if (v1->unk0 == a0) {
                return v1;
            }
            v1++;
        } while (v1 != a1);
    }
    return 0;
}
