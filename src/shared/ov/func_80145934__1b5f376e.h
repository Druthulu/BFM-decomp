/* func_80145934 — shared body (overlay slot 0x80128158, h_exact 1b5f376e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80145934(void) {
    /* §5a cross-jump alias (replaces the memory barrier that used to sit in the >=0x6A4 arm).
     * Both the >=0x6A4 and the >=0x384 arm take the address of engData_80181140, so their blocks are the
     * identical pair `la a0,engData_80181140 / j <call>` and jump2's cross-jumper merges them (jump.c:1969).
     * find_cross_jump compares the two SYMBOL_REFs with rtx_renumbered_equal_p, which tests the name
     * STRING POINTERS (jump.c:2440 `case SYMBOL_REF: return XSTR (x, 0) == XSTR (y, 0);`), so a second
     * declaration of the same symbol under its own asm label gives the first arm a distinct string and
     * the two blocks stay separate.  Same bytes, same R_MIPS_HI16/LO16 engData_80181140 relocations. */
    extern u8 aD80192964 __asm__("engData_80181140");
    s32 v;
    void *p;

    v = guess_GetStoryProgress();
    if (v >= 0x6A4) {
        p = &aD80192964;
    } else if (v >= 0x5DC) {
        p = &engData_801810B0;
    } else if (v >= 0x578) {
        p = &engData_8018108C;
    } else if (v >= 0x514) {
        p = &engData_80181068;
    } else if (v >= 0x384) {
        p = &engData_80181140;
    } else if (v >= 0x258) {
        p = &engData_8018111C;
    } else if (v >= 0xC8) {
        p = &engData_801810F8;
    } else if (v >= 0xA) {
        p = &engData_801810D4;
    } else {
        p = &engData_80181044;
    }
    ((void (*)(void *))func_800D185C)(p);
    func_80145B24();
}
