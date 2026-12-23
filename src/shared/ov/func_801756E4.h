/* func_801756E4 — shared body (overlay slot 0x80128158, h_exact 55dfa77c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80175DA8(s32 a0);
extern void func_80175AB8(s32 a0);
extern void func_80176144(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_801756E4(Unkstruct_8011F7A8 *arg0) {
    Unkstruct_8011F7A8 *a = arg0;
    short *p;
    s32 f5;
    s32 sum;
    s16 neg;
    s32 b6;
    p = &guess_g_DoubleBufferIndex;
    f5 = a->unk5;
    sum = a->unk6 + f5;
    neg = -(s16)(sum & 0xFF);
    a->unk6 = sum;
    a->unk5 = (u8)f5 + 0xFF;
    b6 = a->unk6;
    a->unk10 = neg;
    a->unkC = neg;
    a->unk16 = b6;
    a->unk12 = b6;
    a->unkE = b6;
    a->unk14 = b6;
    func_80175DA8(*p);
    func_80175AB8(*p);
    func_80176144(*p);
    if (a->unk5 == 0) {
        a->unk8 = 0;
        a->unk1 = a->unk1 + 1;
    }
}
