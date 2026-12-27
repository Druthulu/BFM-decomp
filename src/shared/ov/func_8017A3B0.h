/* func_8017A3B0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8017A3B0(void) {
    switch (engData_801A5670) {
    case 0:
        return 1;
    case 1:
        return 0;
    default:
        return 1;
    }
}
