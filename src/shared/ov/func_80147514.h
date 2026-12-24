/* func_80147514 — shared body (overlay slot 0x80128158, h_exact 875787c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_800129CC(s32 a0, s32 a1);
void func_80147514(Unkstruct_80126B58 *arg0) {
    SVECTOR buf; s32 tail[2];
    buf = *(SVECTOR *)((u8 *)arg0 + 0x120);
    if (((u16)buf.vx | (u16)buf.vy | (u16)buf.vz) == 0) {
        buf.vy = -0xFFF;
    }
    if (arg0->unk12E != 0) {
        buf.vx = (u16)buf.vx + arg0->unk128.u;
        buf.vy = (u16)buf.vy + arg0->unk12A.u;
        buf.vz = (u16)buf.vz + arg0->unk12C.u;
    }
    arg0->unk118.s = guess_EaseToward(arg0->unk118.s, buf.vx, 8);
    arg0->unk11A.s = guess_EaseToward(arg0->unk11A.s, buf.vy, 8);
    arg0->unk11C.s = guess_EaseToward(arg0->unk11C.s, buf.vz, 8);
    buf.vx = arg0->unk118.u;
    buf.vy = arg0->unk11A.u;
    buf.vz = arg0->unk11C.u;
    func_800129CC((s32)&buf, (u8 *)arg0 + 0x100);
}
