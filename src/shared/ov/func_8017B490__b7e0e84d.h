/* func_8017B490 — shared body (overlay slot 0x80128158, h_exact b7e0e84d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_126:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_126 objdump */
s32 func_8017B490(s32 param)
{

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    SVECTOR *n = &engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if ((u32)n >= 0xB) {
        loc0 = *n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = engData_80182548[(u32)n];
        s32 ay = &engData_80182548[(u32)n][1];
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    engData_801A56EC = loc0;
    engData_801A56E4 = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = engData_801A56EC.vx;
    guess_g_MainCameraRefPointY = engData_801A56EC.vy;
    guess_g_MainCameraRefPointZ = engData_801A56EC.vz;
    guess_g_MainCameraViewPointX = engData_801A56E4.vx;
    guess_g_MainCameraViewPointY = engData_801A56E4.vy;
    guess_g_MainCameraViewPointZ = engData_801A56E4.vz;
}
