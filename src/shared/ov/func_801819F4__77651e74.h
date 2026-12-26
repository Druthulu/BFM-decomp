/* func_801819F4 — shared body (overlay slot 0x80128158, h_exact 77651e74). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 D_801269E8;
void func_801819F4(void) {
    s32 v0;
    u16 v1;
    v0 = 0x64;
    D_80126954 = v0;
    v0 = 0x190;
    D_8012695C = v0;
    v0 = 0x155;
    guess_g_MainCameraPitchTarget = v0;
    v0 = 0x800;
    guess_g_MainCameraYawTarget = v0;
    v0 = -0x80;
    guess_g_MainCameraRefOffsetTargetY = v0;
    v1 = guess_g_PlayerPosX;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = (0xC8);
    D_801269E4 = 0;
    D_801269E8 = 0;
    D_801274E8 = v1;
    guess_SetMainCameraHandler((s32)&func_80181D2C, 0x2);
}
