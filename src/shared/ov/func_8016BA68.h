/* func_8016BA68 — shared body (overlay slot 0x80128158, h_exact 1e79f418). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
/* $v0 at exit: result of guess_SpawnSmallObject; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    Unkstruct_8011D030 *temp_v0;
    temp_v0 = func_8014C050(&guess_g_PlayerActor, 0x56);
    if (temp_v0 != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(temp_v0);
    }
    guess_SpawnSmallObject(0x56, arg0, arg0->unk7C.w.unk7C, arg0->unk7C.w.unk7E, (s32) arg0->unk7C.w.unk80, arg1, 0);
}
