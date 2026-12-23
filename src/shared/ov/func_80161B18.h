/* func_80161B18 — shared body (overlay slot 0x80128158, h_exact 574a62a2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_8015FA78(s32 *a0);
s32 func_80161B18(Unkstruct_80126B58 *a0) {
    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) return 0;
    if (a0->unk44.s & 0x10) {
        func_801599A4(a0);
        func_8015FA78((s32 *)a0);
        return 1;
    }
    return 0;
}
