/* func_8012B8A4 — shared body (overlay slot 0x80128158, h_exact f56e3f4e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 ratan2(s32 a0, s32 a1);
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
s32 func_8012B8A4(Unkstruct_801202A0 *a0) {
    s16 cx = a0->unkC.i.hi.s;
    s16 dx = guess_g_PlayerPosZ;
    s16 dy = guess_g_PlayerPosX;
    s16 cy = a0->unk4.i.hi.s;
    return (ratan2(cx - dx, dy - cy) - 0x400) & 0xFFF;
}
