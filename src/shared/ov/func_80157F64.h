/* func_80157F64 — shared body (overlay slot 0x80128158, h_exact 4aed1621). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TestGameFlag(s32 a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_80149CB4(void *a0, s32 a1);
s32 func_80157F64(s32 *a0) {
    if ((guess_TestGameFlag(0x87) & 0xFF) != 0) {
        if ((guess_GetPadPressed(a0) & 0x80) != 0) {
            ((void (*)(s32 *, s32))func_80149CB4)(a0, 5);
            return 1;
        }
    }
    return 0;
}
