/* func_80147514 — shared body (overlay slot 0x80128158, h_exact 875787c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_800129CC(s32 a0, s32 a1);
void func_80147514(SVECTOR *arg0) {
    s16 buf[8];
    *(SVECTOR *)buf = *(SVECTOR *)((u8 *)arg0 + 0x120);
    if (((u16)buf[0] | (u16)buf[1] | (u16)buf[2]) == 0) {
        buf[1] = -0xFFF;
    }
    if (*(s16 *)((u8 *)arg0 + 0x12E) != 0) {
        buf[0] = (u16)buf[0] + *(u16 *)((u8 *)arg0 + 0x128);
        buf[1] = (u16)buf[1] + *(u16 *)((u8 *)arg0 + 0x12A);
        buf[2] = (u16)buf[2] + *(u16 *)((u8 *)arg0 + 0x12C);
    }
    *(s16 *)((u8 *)arg0 + 0x118) = guess_EaseToward(*(s16 *)((u8 *)arg0 + 0x118), buf[0], 8);
    *(s16 *)((u8 *)arg0 + 0x11A) = guess_EaseToward(*(s16 *)((u8 *)arg0 + 0x11A), buf[1], 8);
    *(s16 *)((u8 *)arg0 + 0x11C) = guess_EaseToward(*(s16 *)((u8 *)arg0 + 0x11C), buf[2], 8);
    buf[0] = *(u16 *)((u8 *)arg0 + 0x118);
    buf[1] = *(u16 *)((u8 *)arg0 + 0x11A);
    buf[2] = *(u16 *)((u8 *)arg0 + 0x11C);
    func_800129CC((s32)buf, (u8 *)arg0 + 0x100);
}
