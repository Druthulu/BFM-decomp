/* func_8012D664: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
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
