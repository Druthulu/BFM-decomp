/* func_8013D330 — shared body (overlay slot 0x80128158, h_exact 3ba2802e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013D330(void) {
    if ((engData_801A5872 & 0xff) != engData_801A58E6) {
        engData_801A5872 = ((engData_801A5872 & 0xff) < engData_801A58E6) ? (engData_801A5872 + 1) : (engData_801A5872 - 1);
    }
    if ((engData_801A579A & 0xff) != engData_801A5854) {
        engData_801A579A = ((engData_801A579A & 0xff) < engData_801A5854) ? (engData_801A579A + 1) : (engData_801A579A - 1);
    }
    if ((engData_801A5778 & 0xff) != engData_801A5799) {
        engData_801A5778 = ((engData_801A5778 & 0xff) < engData_801A5799) ? (engData_801A5778 + 1) : (engData_801A5778 - 1);
    }
    engData_801A5858 = 1;
}
