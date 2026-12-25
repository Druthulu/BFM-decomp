/* func_8017B490 — shared body (overlay slot 0x80128158, h_exact b7e0e84d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_126:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_126 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, Unkstruct_8017BB34 *param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SVECTOR D_8018F934;
    extern SVECTOR D_8018F93C;
    extern SVECTOR D_8018F98C;
    extern SVECTOR D_8018F984;
    extern SVECTOR D_80182BB8[][2];
    extern s16 D_8018F914;
    extern s16 D_8018FAB0;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    SVECTOR *n = &D_8018F934;

    ((void (*)(void))func_8017BA3C)();

    if ((u32)n >= 0xB) {
        loc0 = *n;
        loc1 = D_8018F93C;
    } else {
        s32 ax = D_80182BB8[(u32)n];
        s32 ay = &D_80182BB8[(u32)n][1];
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    D_8018F98C = loc0;
    D_8018F984 = loc1;
    D_8018FAB0 = 1;
    D_8018F914 = 0x1E;
    guess_g_MainCameraRefPointX = D_8018F98C.vx;
    guess_g_MainCameraRefPointY = D_8018F98C.vy;
    guess_g_MainCameraRefPointZ = D_8018F98C.vz;
    guess_g_MainCameraViewPointX = D_8018F984.vx;
    guess_g_MainCameraViewPointY = D_8018F984.vy;
    guess_g_MainCameraViewPointZ = D_8018F984.vz;
}
