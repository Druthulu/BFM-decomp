/* func_801484E8 — shared body (overlay slot 0x80128158, h_exact c4c30138). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80154358(Unkstruct_80126B58 *arg0);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
void func_801484E8(s32 a0, s32 a1) {
    s32 v0 = func_80154358(&guess_g_PlayerActor);
    func_801485B8(v0 - 0x10, a0, a1);
}
