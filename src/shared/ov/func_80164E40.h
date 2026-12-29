/* func_80164E40: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80164E40(void) {
    Poly12Obj *p = &engData_801A4680;
    if (p->c0.r != 0) {
        p->c0.r -= 0x10;
    }
    if (engData_801A4681 != 0) {
        engData_801A4681 -= 0x10;
    }
    if (engData_801A4682 != 0) {
        engData_801A4682 -= 0x10;
    }
    return LOW(p->c0) == 0;
}
