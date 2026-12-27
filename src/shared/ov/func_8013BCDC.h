/* func_8013BCDC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013BCDC(void) {
    s32 pad[4];
    if (engData_8017F35C != 0) {
        ((void (*)(void))engData_8017F35C)();
    }
}
