/* func_80149E94 — shared body (overlay slot 0x80128158, h_exact 4e8df088). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 guess_GetPlayerControlScript(void);
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
s32 func_80149E94(Unkstruct_80126B58 *arg0) {
    u8 *p;
    if ((guess_GetPlayerControlScript() == 0) && (arg0->unk1C5 != 0)) {
        arg0->unk1C5 = 0;
        for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60; p += 0x10C) {
            if (func_80149F2C(arg0, (s32)p) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
