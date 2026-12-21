/* func_80137BD8 — shared body (overlay slot 0x80128158, h_exact 06800691). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2);
extern void func_801397B0(s32 a0);
extern void func_80137DD4(struct S8013A0A4 *ent, CVECTOR *arg, GsOT *work);
extern void func_80139680(struct S8013A0A4 *arg0, u8 * arg1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern struct S8013A0A4 *D_80127524;
extern u16 D_800B99D8;
void func_80137BD8(s32 a0) {
    u8 buf[8];
    if ((*(s32 *)(a0 + 8) & 0x1000) != 0) {
        func_801392FC(a0, *(u8 *)(a0 + 0x1E),
                      &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20]);
        if (*(u8 *)(a0 + 0x20) != 0) {
            func_801397B0(a0);
        }
    }
    if ((s32)D_80127524 == a0) {
        if (*(s16 *)(a0 + 4) == 7) {
            buf[0] = 0x39;
            buf[1] = 0xFF;
            buf[2] = 0x71;
            func_80137DD4(a0, buf, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20]);
        } else if (*(s16 *)(a0 + 4) == 3) {
            if ((D_800B99D8 & 4) != 0) {
                func_80139680(a0, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20]);
            }
        }
    }
}
