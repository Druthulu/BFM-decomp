/* func_8012D664: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8012D664(SVECTOR *arg0, s32 arg1, s32 arg2) {

    SVECTOR s;
    int ret;
    int t;

    s.vx = guess_g_PlayerPosX;
    s.vy = guess_g_PlayerPosY - 0x40;
    s.vz = guess_g_PlayerPosZ;
    ret = func_800132BC(arg0, &s);
    t = arg1 + 0x20;
    if (ret < t * t) {
        guess_SetPlayerHit(1, 1, 0, arg2, (s32)arg0, &engData_8017EF44);
        return 1;
    }
    return 0;
}
