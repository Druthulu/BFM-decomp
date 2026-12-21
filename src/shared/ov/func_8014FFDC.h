/* func_8014FFDC — shared body (overlay slot 0x80128158, h_exact 8e65f9ef). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135D20(s32 a0, s32 a1, void *a2);
s32 func_8014FFDC(s32 e, void *a1, void *a2) {
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern u8 guess_g_BoxHitCenterX[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    SVECTOR save;
    SVECTOR test;
    s32 found;
    u8 *p;
    found = 0;
    __builtin_memcpy(&save, a1, 8);
    *(s16 *)((s32)a1 + 2) = 0x7fff;
    p = guess_g_ObjectTable;
    if (p < p + 0x6480) {
        do {
            if (*(u16 *)p != 0) {
                if ((*(u16 *)(p + 0x5C) & 0x400) != 0) {
                    if (*(s32 *)(p + 0x58) != 0) {
                        test = save;
                        if (func_80135D20(*(s32 *)(p + 0x20), *(s32 *)(p + 0x58), &test) != 0) {
                            found = 1;
                            if (test.vy < *(s16 *)((s32)a1 + 2)) {
                                __builtin_memcpy(a1, &test, 8);
                                __builtin_memcpy(a2, &guess_g_BoxHitNormalX, 8);
                            }
                        }
                    }
                }
            }
            p += 0x10C;
        } while (p < guess_g_BoxHitCenterX);
    }
    return found;
}
