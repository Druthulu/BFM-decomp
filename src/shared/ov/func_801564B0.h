/* func_801564B0 — shared body (overlay slot 0x80128158, h_exact bb99dfa8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 rand(void);
extern s32 func_8002A1B4(void);
extern s32 func_8002A400(void);
extern s32 func_8002A670(void);
extern s32 func_8002A8E0(void);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
s32 func_801564B0(Unkstruct_80126B58 *a0) {
    Unkstruct_80078E78 *s0 = (s32)&guess_g_PlayerRecord;
    s32 v1;
    if (a0->unk44.s & 0x200) {
        if (rand() & 0x1) {
            return 0x8000;
        }
    }
    if (func_8002A1B4() || func_8002A400() || func_8002A670() || func_8002A8E0()) {
        if ((rand() & 0x3) == 0) {
            return 0x8000;
        }
    }
    if ((rand() & 0x3) != 0) {
        return 0;
    }
    v1 = rand() % 160 & 0xFFFF;
    if ((u32)v1 < 0x51 || v1 >= s0->unk2C.v2.unk2E) {
        return 0;
    }
    return 0x8000;
}
