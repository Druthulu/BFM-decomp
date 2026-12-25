/* func_80161A90 — shared body (overlay slot 0x80128158, h_exact 7604e5da). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8014AC10(s32 arg0);
void func_80161A90(Unkstruct_80126B58 *a0)
{
    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_80078EC0;
    u8 *p = &guess_g_PlayerRecord;
    s32 t;
    if (a0->unk1C8.s == 0) {
        t = 0;
    } else {
        t = ((D_80078EC0 & 0x7F) == 6);
    }
    if (t != 0) {
        a0->unk1C8.u -= 1;
    }
    if ((p[0x48] & 0x7F) == 6) {
        if (a0->unk1C8.s == 0) {
            func_8014AC10(0x3B);
        }
    }
}
