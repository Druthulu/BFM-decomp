/* func_8016EF78 — shared body (overlay slot 0x80128158, h_exact 9b7ba736). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016EFC8(s32 *a0, s32 a1);
extern void func_801726D0(void *a0);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
void func_8016EF78(s32 a0) {
    KR_AS(s32, func_8016EFC8)(a0);
    func_801726D0(&guess_g_PlayerActor);
}
