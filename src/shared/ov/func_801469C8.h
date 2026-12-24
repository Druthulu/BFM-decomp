/* func_801469C8 — shared body (overlay slot 0x80128158, h_exact 887af675). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
s32 func_801469C8(int a0, void *a1, int a2, int a3, u16 arg5, int arg6, int arg7, int arg8) {
    int count;
    Unkstruct_8011D030 *p;
    int end;
    count = 0;
    p = (Unkstruct_8011D030 *)((int)&guess_g_SmallObjectPool);
    end = (u8 *)p + 0xA50;
    if ((u32)p < (u32)end) {
        int key = a0 & 0xFFFF;
        do {
            if (p->unk0 == key) {
                count++;
            }
            p += 1;
        } while ((u32)p < (u32)end);
    }
    if ((u32)count < (u32)arg8) {
        return (s32)guess_SpawnSmallObject(a0 & 0xFFFF, a1, (s16)a2, (s16)a3, (s16)arg5, arg6, arg7);
    }
    return 0;
}
