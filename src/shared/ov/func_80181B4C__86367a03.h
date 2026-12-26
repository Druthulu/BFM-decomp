/* func_80181B4C — shared body (overlay slot 0x80128158, h_exact 86367a03). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 D_801269E8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
void func_80181B4C(void)
{
    u16 v1;
    D_80126954 = 0x12C;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0x80;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    v1 = guess_g_PlayerPosX;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = -0xC8;
    D_801269E4 = 0;
    D_801269E8 = 0;
    D_801274E8 = v1;
    guess_SetMainCameraHandler((s32)func_80181D2C, 0x2);
    guess_g_MainCameraPitchTarget = 0x120;
    func_8012A094(((u8 *)guess_g_MainCamera));
    guess_UpdateCamera();
}
