/* func_80147514 — shared body (overlay slot 0x80128158, h_exact 875787c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_800129CC(s32 a0, s32 a1);
void func_80147514(SVECTOR *arg0) {
    SVECTOR buf; s32 tail[2];
    buf = *(SVECTOR *)((u8 *)arg0 + 0x120);
    if (((u16)buf.vx | (u16)buf.vy | (u16)buf.vz) == 0) {
        buf.vy = -0xFFF;
    }
    if (*(s16 *)((u8 *)arg0 + 0x12E) != 0) {
        buf.vx = (u16)buf.vx + *(u16 *)((u8 *)arg0 + 0x128);
        buf.vy = (u16)buf.vy + *(u16 *)((u8 *)arg0 + 0x12A);
        buf.vz = (u16)buf.vz + *(u16 *)((u8 *)arg0 + 0x12C);
    }
    *(s16 *)((u8 *)arg0 + 0x118) = guess_EaseToward(*(s16 *)((u8 *)arg0 + 0x118), buf.vx, 8);
    *(s16 *)((u8 *)arg0 + 0x11A) = guess_EaseToward(*(s16 *)((u8 *)arg0 + 0x11A), buf.vy, 8);
    *(s16 *)((u8 *)arg0 + 0x11C) = guess_EaseToward(*(s16 *)((u8 *)arg0 + 0x11C), buf.vz, 8);
    buf.vx = *(u16 *)((u8 *)arg0 + 0x118);
    buf.vy = *(u16 *)((u8 *)arg0 + 0x11A);
    buf.vz = *(u16 *)((u8 *)arg0 + 0x11C);
    func_800129CC((s32)&buf, (u8 *)arg0 + 0x100);
}
