/* sets the main camera: distance 0x190, pitch 0xE3, handler func_8017D0D4. The including site defines SHARED_FN. */
void SHARED_FN(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[];

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D0D4, 0);
    func_8012A094((s32)guess_g_MainCamera);
    func_8017D0D4(guess_g_MainCamera);
    func_8012A094((s32)guess_g_MainCamera);
    engData_801A0C88 = D_801269E8;
}
