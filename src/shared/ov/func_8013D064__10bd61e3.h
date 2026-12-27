/* func_8013D064 — shared body (overlay slot 0x80128158, h_exact 10bd61e3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013D064(void)
{
    if (engData_801A44F0 != 0) {
        if (engData_801A44F0 != 2) {
            if (((engData_801A44F0 < 3) && (engData_801A44F0 == 1)) &&
                (engData_801A44F4 = engData_801A44F4 + 1, 0x23a < engData_801A44F4)) {
                engData_801A44D8 = engData_801A44F0;
                engData_801A44F0 = 2;
            }
        } else {
            engData_801A44D8 = engData_801A44D8 + -1;
            if (engData_801A44D8 == 0) {
                engData_801A44D8 = engData_801A44F0;
                ((void (*)(s32))func_8013D9B0)(2);
                if (engData_801A44E4 == 0) {
                    engData_801A44F0 = engData_801A44F0 + 1;
                }
            }
        }
    }
    return;
}
