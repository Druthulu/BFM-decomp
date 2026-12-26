/* func_8017B614 — shared body (overlay slot 0x80128158, h_exact 2d7795bc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_8012694C[];

    SVECTOR buf[2];
    SVECTOR *src;

    if (((u32)param_2) >= 0xB) {
        src = (SVECTOR *)((u32)param_2);
        buf[0] = src[0];
        buf[1] = src[1];
    } else {
        s32 a2addr;

        src = D_80182BB8[(u32)param_2];
        a2addr = (s32)&D_80182BB8[(u32)param_2][1];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[1]);
    }
    D_8018F98C = buf[0];
    D_8018F984 = buf[1];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_8018FAB0 = 1;
    D_8018F914 = 0x1E;
    guess_g_MainCameraRefPointX = D_8018F98C.vx;
    guess_g_MainCameraRefPointY = D_8018F98E;
    guess_g_MainCameraRefPointZ = D_8018F990;
    guess_g_MainCameraViewPointX = D_8018F984.vx;
    guess_g_MainCameraViewPointY = D_8018F986;
    guess_g_MainCameraViewPointZ = D_8018F988;
    guess_UpdateCamera();
}
