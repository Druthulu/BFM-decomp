/* func_801505FC — shared body (overlay slot 0x80128158, h_exact 4370c660). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
s32 func_801505FC(s32 a0) {
    Unkstruct_801202A0 *p = guess_g_ObjectTable;
    if ((s32)p < guess_g_ObjectTable + 0x60) {
        u8 *end = guess_g_ObjectTable + 0x60;
        do {
            if (p->unk0 != 0) {
                if (p->unk5C.h.unk5C.u & 0x100) {
                    if (func_8014C278(a0, (s32)p, 0x30) != 0) {
                        func_801506A4(a0, (s32)p);
                        return 1;
                    }
                }
            }
            p += 1;
        } while ((s32)p < end);
    }
    return 0;
}
