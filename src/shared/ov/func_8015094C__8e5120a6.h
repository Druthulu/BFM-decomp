/* func_8015094C — shared body (overlay slot 0x80128158, h_exact 8e5120a6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8015094C(Unkstruct_80126B58 *param_1) {
    struct { s32 x, mid, y; s32 _pad[9]; } arg;   /* 0x30 @ 0x10 */
    S16 local;                                     /* 0x10 @ 0x40 */
    s32 pad1[4];                                    /* 0x10 @ 0x50 */
    Unkstruct_80126948 *cam = ((u8 *)guess_g_MainCamera);
    s32 ret;

    local = engData_801A3BC8;
    arg.x = param_1->unk4.i.hi.s;
    arg.mid = guess_g_MainCameraRefPointY;
    arg.y = param_1->unkC.i.hi.s;
    ret = func_80021174(engData_80180880, (s32)&arg);
    if (ret == 0) {
        {
            short cur = param_1->unk4.i.hi.s;
            s32 diff = guess_g_MainCameraRefPointX - cur;
            s32 av = (diff < 0) ? -diff : diff;
            if (av >= 5) {
                param_1->unk4.i.hi.s = (diff >= 0) ? cur + 4 : cur - 4;
            }
        }
        {
            short cur = param_1->unkC.i.hi.s;
            s32 diff = cam->unk3C.w.unk50 - cur;
            s32 av = (diff < 0) ? -diff : diff;
            if (av >= 5) {
                param_1->unkC.i.hi.s = (diff >= 0) ? cur + 4 : cur - 4;
            }
        }
        (void)&pad1;
        return 1;
    }
    return 0;
}
