/* func_8013E4B4 — shared body (overlay slot 0x80128158, h_exact 8d40ae9b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern struct S8012C658 *D_801274C8;
extern struct S8012C658 *D_801274CC;
void func_8013E4B4(void) {
    struct S8012C658 *s0;
    s32 i;
    s0 = D_801274C8;
    if (s0 != 0) {
        if (s0->unk6.u != 0) {
            do {
                func_8012C750(s0);
                s0 += 1;
            } while (s0->unk6.u != 0);
        }
    }
    s0 = D_801274CC;
    if (s0 != 0) {
        for (; s0->unk6.u != 0; s0++) {
            s0->unkA.u &= 0x7FFF;
        }
    }
}
