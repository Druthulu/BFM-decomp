/* func_80164E40: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80164E40(void) {
    u8 *p = &engData_801A4680;
    if (*p != 0) {
        *p -= 0x10;
    }
    if (engData_801A4681 != 0) {
        engData_801A4681 -= 0x10;
    }
    if (engData_801A4682 != 0) {
        engData_801A4682 -= 0x10;
    }
    return *(s32 *)p == 0;
}
