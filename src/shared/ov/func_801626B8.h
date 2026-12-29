/* guess_GetTimeUntilGameVar12 — shared body (overlay slot 0x80128158, h_exact c9b29013). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_GetTimeUntilGameVar12: returns the time left (hours * 100 + minutes) until the hour:minute stored at byte 0x12 of the game-variable table
 * Confidence medium, xref chain: func_800D0E30(func_800291DC(0x12) & 0x7FFF): stored hour/minute minus D_80078EB1/guess_g_ClockMinute, wrapped; hi * 100 + lo
 * Names ledger: config/names.tsv guess_GetTimeUntilGameVar12 */
int guess_GetTimeUntilGameVar12(void) {
    HourMinute local;
    int lo;
    local.w = func_800291DC(0x12) & 0x7FFF;
    local.w = func_800D0E30(&local.hm.minute);
    lo = local.hm.minute;
    return (short)(local.hm.hour * 100 + lo);
}
