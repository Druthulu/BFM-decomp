/* func_8017B940 — shared body (overlay slot 0x80128158, h_exact 1c4da687). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B940(void *arg0)
{ extern s16 aD8018F9A0_s __asm__("engData_801A5700"); extern s16 aD8018F99E_s __asm__("engData_801A56FE"); extern s16 aD8018F99C_s __asm__("engData_801A56FC"); extern s16 aD8018F998_s __asm__("engData_801A56F8"); extern s16 aD8018F996_s __asm__("engData_801A56F6"); extern s16 aD8018F994_s __asm__("engData_801A56F4");
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (s16)guess_g_PlayerPosX - (aD8018F994_s);
    buf[1] = (s16)guess_g_PlayerPosY - (aD8018F996_s);
    buf[2] = (s16)guess_g_PlayerPosZ - (aD8018F998_s);
    (aD8018F99C_s) = buf[0];
    (aD8018F99E_s) = buf[1];
    (aD8018F9A0_s) = buf[2];
    engData_801A56EC.vx = guess_g_StoredRefPointX + buf[0];
    engData_801A5674 = 0;
    engData_801A56EE = guess_g_StoredRefPointY + buf[1];
    engData_801A56F0 = guess_g_StoredRefPointZ + buf[2];
    engData_801A56E4.vx = guess_g_StoredViewPointX + buf[0];
    engData_801A56E6 = guess_g_StoredViewPointY + buf[1];
    engData_801A56E8 = guess_g_StoredViewPointZ + buf[2];
}
