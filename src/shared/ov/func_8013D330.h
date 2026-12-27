/* func_8013D330: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013D330(void) {
    if (engData_801A5872 != engData_801A58E6) {
        if (engData_801A5872 < engData_801A58E6) engData_801A5872++; else engData_801A5872--;
    }
    if (engData_801A579A != engData_801A5854) {
        if (engData_801A579A < engData_801A5854) engData_801A579A++; else engData_801A579A--;
    }
    if (engData_801A5778 != engData_801A5799) {
        if (engData_801A5778 < engData_801A5799) engData_801A5778++; else engData_801A5778--;
    }
    engData_801A5858 = 1;
}
