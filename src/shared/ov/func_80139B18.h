/* func_80139B18 — shared body (overlay slot 0x80128158, h_exact fb9dd8ca). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_8012752C;
extern s32 func_80014E80(s32 a0, s32 a1);
extern void func_8001931C(void);
void func_80139B18(struct S8013A0A4 *a0) {
    s32 m;
    s32 p;
    if (a0->field_8 & 0x6000) {
        return;
    }
    if ((s16)func_80014E80(0, 0x10) == 0) {
        return;
    }
    m = a0->field_8;
    if (m & 0x10000) {
        a0->field_8 = m & 0xFFFEFFFF;
        func_8001931C();
        D_8012752C = 0;
    }
    if (a0->field_8 & 0x2000) {
        a0->field_4 = 0xD;
        return;
    }
    a0->field_4 = 0xC;
    p = *(s32 *)((u8 *)a0 + 0x40);
    a0->field_8 = a0->field_8 & 0xFFFFEFFF;
    if (p == 0) {
        return;
    }
    if (a0->unk18.u == 0) {
        return;
    }
    *(s16 *)p = 3;
}
