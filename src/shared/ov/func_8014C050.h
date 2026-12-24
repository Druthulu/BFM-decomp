/* func_8014C050 — shared body (overlay slot 0x80128158, h_exact d9a7e628). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1) {
    u32 i = 0;
    Unkstruct_8011D030 *p = (Unkstruct_8011D030 *)((s32)&guess_g_SmallObjectPool);
    for (; i < 0x1E; i++) {
        if (p->unk0 == a1) {
            return (void *)p;
        }
        p += 1;
    }
    return 0;
}
