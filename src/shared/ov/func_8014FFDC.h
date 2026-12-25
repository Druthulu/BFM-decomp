/* func_8014FFDC — shared body (overlay slot 0x80128158, h_exact 8e65f9ef). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135D20(s32 a0, s32 a1, void *a2);
s32 func_8014FFDC(s32 e, SVECTOR *a1, void *a2) {
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    SVECTOR save;
    SVECTOR test;
    s32 found;
    Unkstruct_801202A0 *p;
    found = 0;
    __builtin_memcpy(&save, a1, 8);
    a1->vy = 0x7fff;
    p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    if (p < p + 96) {
        do {
            if (p->unk0 != 0) {
                if ((p->unk5C.h.unk5C.u & 0x400) != 0) {
                    if (p->unk58.s != 0) {
                        test = save;
                        if (func_80135D20(p->unk20.val, p->unk58.s, &test) != 0) {
                            found = 1;
                            if (test.vy < a1->vy) {
                                __builtin_memcpy(a1, &test, 8);
                                __builtin_memcpy(a2, &guess_g_BoxHitNormalX, 8);
                            }
                        }
                    }
                }
            }
            p++;
        } while (p < (Unkstruct_801202A0 *)&guess_g_BoxHitCenterX);
    }
    return found;
}
