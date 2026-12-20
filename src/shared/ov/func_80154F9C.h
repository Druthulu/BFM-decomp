/* func_80154F9C — shared body (overlay slot 0x80128158, h_exact 9fb7a0c8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s16 D_80078E96;
extern s16 D_80078E9E;
extern u16 D_80078EA6;
extern u8 D_800D8D10[];
extern s32 guess_GetPlayerControlScript(void);
extern void func_801550FC(s32 a0);
void func_80154F9C(Unkstruct_80126B58 *a0) {
    Unkstruct_80078E78 *base = guess_g_PlayerRecord;
    if (a0->unkC8.w & 0x1000000) {
        if ((D_80078E96 & 0x8000) || D_80078E9E < 0x10 || (s16)D_80078EA6 < 0x10) {
            if (guess_GetPlayerControlScript() == 0) {
                return;
            }
        }
        a0->unkC8.w = a0->unkC8.w & 0xC0FFFFFF;
        func_801550FC(a0->unkC8.w);
    } else {
        if ((D_80078E96 & 0x8000) && guess_GetPlayerControlScript() == 0) {
            a0->unkC8.w = a0->unkC8.w | 0x1000000;
            func_801550FC((s32)D_800D8D10);
            return;
        }
        if (!(*(s16 *)((u8 *)base + 0x26) < 0x10) && !(*(s16 *)((u8 *)base + 0x2E) < 0x10)) {
            return;
        }
        if (a0->unk44.s & 0xC0) {
            return;
        }
        if (guess_GetPlayerControlScript() != 0) {
            return;
        }
        a0->unkC8.w = a0->unkC8.w | 0x1000000;
        func_801550FC(0x40000002);
    }
}
