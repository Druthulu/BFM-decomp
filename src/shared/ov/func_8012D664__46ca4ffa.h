/* func_8012D664 — shared body (overlay slot 0x80128158, h_exact 46ca4ffa). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_8012D664(int arg0, int arg1, int arg2) {

    Vec3s s;
    int ret;
    int t;

    s.x = (*(unsigned short*)&guess_g_PlayerPosX);
    s.y = (*(unsigned short*)&guess_g_PlayerPosY) - 0x40;
    s.z = (*(unsigned short*)&guess_g_PlayerPosZ);
    ret = ((int(*)())func_800132BC)(arg0, &s);
    t = arg1 + 0x20;
    if (ret < t * t) {
        guess_SetPlayerHit(1, 1, 0, arg2, arg0, &engData_8017EF44);
        return 1;
    }
    return 0;
}
