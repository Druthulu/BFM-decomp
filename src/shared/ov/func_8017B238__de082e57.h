/* func_8017B238 — shared body (overlay slot 0x80128158, h_exact de082e57). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B238(s32 param_1, s32 param_2)
{
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void func_8017BE60(Unkstruct_80126948 *a0);
    extern SVECTOR D_80182BB8[][2];
    extern s16 D_8018F98C;
    extern s16 D_8018F984;
    extern u8 D_8012694C;


    SVECTOR buf[2];
    SVECTOR *src;

    if (((u32)param_2) >= 0xB) {
        src = (SVECTOR *)param_2;
        buf[0] = src[0];
        buf[1] = src[1];
    } else {
        s32 a2addr;

        src = D_80182BB8[param_2];
        a2addr = (s32)&D_80182BB8[param_2][1];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[1]);
    }
    {
        SVECTOR *p794 = (SVECTOR *)(&D_8018F98C);
        SVECTOR *p78C = (SVECTOR *)(&D_8018F984);
        *p794 = buf[0];
        *p78C = buf[1];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_8018FAB0 = 1;
        D_8018F914 = 0;
    }
}
