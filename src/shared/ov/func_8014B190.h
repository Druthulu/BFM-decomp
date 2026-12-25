/* func_8014B190 — shared body (overlay slot 0x80128158, h_exact 4491a46e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8016F1C4(void);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s16 D_80078E96;
extern s16 D_80078EB8;
extern u16 D_80078EA6;
extern u8 D_80078EC1;
void func_8014B190(Unkstruct_80126B58 *s0) {
    Unkstruct_80078E78 *s1 = (s16 *)&guess_g_PlayerRecord;
    s32 v0;
    s0->unk68 = 0x1000;
    s0->unk6A = 0x1000;
    s0->unk6C = 0x1000;
    v0 = s0->unk44.s & -0x201;
    v0 = v0 & -0x401;
    s0->unk44.s = v0;
    v0 = func_8016F1C4();
    if (v0) {
        return;
    }
    if (s0->unk0 == 0x1E) {
        return;
    }
    if (s0->unk0 == 0x1A) {
        return;
    }
    if ((D_80078E96 & 0x8000) ||
        ((u16)D_80078EB8 < 0xB) ||
        ((s16)D_80078EA6 < 0x10) ||
        (D_80078EC1 == 0x1)) {
        s0->unk44.s |= 0x200;
    }
    if (s1->unk20.i.hi & 0x8000) {
        s0->unk68 = 0x555;
        s0->unk6A = 0x555;
        s0->unk6C = 0x555;
        s0->unk44.s |= 0x400;
    }
}
