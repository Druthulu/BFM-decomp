/* func_8017B940 — shared body (overlay slot 0x80128158, h_exact 1c4da687). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B940(void *arg0)
{ extern s16 aD8018F9A0_s __asm__("D_8018F9A0"); extern s16 aD8018F99E_s __asm__("D_8018F99E"); extern s16 aD8018F99C_s __asm__("D_8018F99C"); extern s16 aD8018F998_s __asm__("D_8018F998"); extern s16 aD8018F996_s __asm__("D_8018F996"); extern s16 aD8018F994_s __asm__("D_8018F994");
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (aD8018F994_s);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (aD8018F996_s);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (aD8018F998_s);
    (aD8018F99C_s) = buf[0];
    (aD8018F99E_s) = buf[1];
    (aD8018F9A0_s) = buf[2];
    D_8018F98C = guess_g_StoredRefPointX + buf[0];
    D_8018F914 = 0;
    D_8018F98E = guess_g_StoredRefPointY + buf[1];
    D_8018F990 = guess_g_StoredRefPointZ + buf[2];
    D_8018F984 = guess_g_StoredViewPointX + buf[0];
    D_8018F986 = guess_g_StoredViewPointY + buf[1];
    D_8018F988 = guess_g_StoredViewPointZ + buf[2];
}
