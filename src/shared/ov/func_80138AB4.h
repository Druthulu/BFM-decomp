/* func_80138AB4 — shared body (overlay slot 0x80128158, h_exact edbc3bbd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_80127540[4];
extern s32 func_80139D04(s32 a0, s32 a1);
extern s32 func_80138DE0(struct S8013A0A4 *arg0, u8 arg1, s32 arg2);
extern void func_80139B18(struct S8013A0A4 *a0);
void func_80138AB4(struct S8013A0A4 *a0, s32 arg1) {
    u8 sp10[8];
    struct S8013A0A4 *s0 = a0;
    s32 s1;
    s32 a0v;
    s1 = func_80139D04((s32)sp10, (u16)D_80127540[*(u16 *)((u8 *)s0 + 0x48)]) & 0xFFFF;
    do {
        s32 v1 = *(u16 *)((u8 *)s0 + 0x44);
        a0v = 0;
        if ((s32)v1 < s1) {
            s32 a1v = (sp10[v1] + 0x30) & 0xFF;
            a0v = func_80138DE0(s0, a1v, 0);
            if (s0->field_8 & 0x80220) {
                /* a0v stays */
            } else {
                a0v = 0;
            }
        } else {
            s32 t = *(u16 *)((u8 *)s0 + 0x48);
            if ((u32)t < 3) {
                s0->unk48 = t + 1;
            }
            s0->field_4 = 2;
        }
    } while (a0v != 0);
    func_80139B18(s0);
}
