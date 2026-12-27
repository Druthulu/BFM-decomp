/* func_80145A2C — shared body (overlay slot 0x80128158, h_exact 530ca2ff). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80145A2C(void) {
    extern u8 aD801929F4 __asm__("engData_801811D0");
    s32 v;
    void *p;

    v = guess_GetStoryProgress();
    if (v >= 0x6A4) {
        p = &aD801929F4;
    } else if (v >= 0x5DC) {
        p = &engData_801810B0;
    } else if (v >= 0x578) {
        p = &engData_8018108C;
    } else if (v >= 0x514) {
        p = &engData_80181068;
    } else if (v >= 0x384) {
        p = &engData_801811D0;
    } else if (v >= 0x258) {
        p = &engData_801811AC;
    } else if (v >= 0xC8) {
        p = &engData_80181188;
    } else {
        p = &engData_80181044;
        if (v >= 0xA) {
            p = &engData_80181164;
        }
    }
    ((void (*)(void *))func_800D185C)(p);
    func_80145B24();
}
