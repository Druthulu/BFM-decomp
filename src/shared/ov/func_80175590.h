/* func_80175590 — shared body (overlay slot 0x80128158, h_exact c797fafa). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801757A0(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_80175590(Unkstruct_8011F7A8 *arg0) {
    u8 temp_a0;
    s16 temp_v1;
    s16 temp_v0;
    temp_a0 = arg0->unk5;
    temp_v0 = arg0->unk6 - temp_a0;
    temp_v1 = -(temp_v0 & 0xFF);
    arg0->unk6 = (u8)temp_v0;
    arg0->unk5 = (u8)(temp_a0 + 0xFF);
    temp_v0 = arg0->unk6;
    { u16 *q = &arg0->unk10; *q = temp_v1; }
    { u16 *q = &arg0->unkC; *q = temp_v1; }
    { u16 *q = &arg0->unk16; *q = (s16)temp_v0; }
    { u16 *q = &arg0->unk12; *q = (s16)temp_v0; }
    { u16 *q = &arg0->unkE; *q = (s16)temp_v0; }
    { u16 *q = &arg0->unk14; *q = (s16)temp_v0; }
    func_801757A0((s32)guess_g_DoubleBufferIndex);
    if (arg0->unk5 == 0) {
        arg0->unk8 = 0;
        arg0->unk1 = (u8)(arg0->unk1 + 1);
    }
}
