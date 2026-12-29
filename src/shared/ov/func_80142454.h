/* func_80142454 — shared body (overlay slot 0x80128158, h_exact ea50e5b5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
void func_80142454(s32 a0) {
    s32 s0 = a0;
    u16 *s1 = &guess_g_PlayerPosX;
    Unkstruct_801202A0 *ret;
    struct S8012C658 st;
    st.unk6.s = 0x13;
    st.unk0.s = *s1;
    st.unk2.s = guess_g_PlayerPosY;
    st.unk4.s = guess_g_PlayerPosZ;
    st.unk8.s = 1;
    st.unkA.s = 0;
    st.unkE.s = 0;
    st.unk10 = 0;
    ret = ((Unkstruct_801202A0 *(*)(void *, s32))func_8012C51C)(&st, 0);
    if (ret != 0) {
        ret->unk50.w.unk52 = s0;
        ret->unk64 = (Unkstruct_801202A0 *)((s32)s1 - 6);
    }
}
