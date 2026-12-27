/* func_8017B238 — shared body (overlay slot 0x80128158, h_exact de082e57). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_8012694C;


    SVECTOR buf[2];
    SVECTOR *src;

    if (((u32)param_2) >= 0xB) {
        src = (SVECTOR *)param_2;
        buf[0] = src[0];
        buf[1] = src[1];
    } else {
        s32 a2addr;

        src = engData_80182548[param_2];
        a2addr = (s32)&engData_80182548[param_2][1];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[1]);
    }
    {
        SVECTOR *p794 = &engData_801A56EC;
        SVECTOR *p78C = &engData_801A56E4;
        *p794 = buf[0];
        *p78C = buf[1];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        engData_801A5870 = 1;
        engData_801A5674 = 0;
    }
}
