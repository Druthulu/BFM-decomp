/* func_801654A8 — shared body (overlay slot 0x80128158, h_exact e4f6570f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801654A8(Unkstruct_80126B58 *arg0)
{
    u8 *s1 = &guess_g_PlayerRecord;

    if (arg0->unk0 == 0x16) {
        return;
    }
    if (arg0->unk0 != 0x1A) {
        if ((arg0->unk1F8.s & 0x80FFFFFF) == 0) {
            if (func_80165658(arg0, D_80078EC1) & 0x80) {
                ((void (*)(s32))engData_8018186C[D_80078EC1 & 0x7F])(arg0);
            }
        }
    }
    if (arg0->unk0 == 0x16) {
        return;
    }
    if (arg0->unk0 == 0x1A) {
        return;
    }
    if (s1[0x49] == 0x19) {
        func_800CAE0C(arg0);
    }
}
