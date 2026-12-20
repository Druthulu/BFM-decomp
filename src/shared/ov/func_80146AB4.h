/* func_80146AB4 — shared body (overlay slot 0x80128158, h_exact 0c04108e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80146B9C(D_87298 *arg0);
s32 func_80146AB4(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6) {
    D_87298 sp; s32 tail[1];
    sp.x = a0;
    sp.vx = a1;
    sp.pad_2 = a2;
    sp.z = a3;
    sp.pad_6 = a4;
    sp.vy = a5;
    sp.vz = a6;
    return func_80146B9C(&sp);
}
