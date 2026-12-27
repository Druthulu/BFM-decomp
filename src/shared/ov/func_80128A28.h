/* func_80128A28: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80128A28(void) {

    s16 temp_v0;

    switch (D_800B99F6) {                           /* irregular */
    case 1:
        engData_8017EBDC();
        /* fallthrough */
    case 0:
        func_80011C10();
        return;
    case 2:
        temp_v0 = engData_8017EBE0();
        if (temp_v0 != 0) {
            if (temp_v0 < 0) {
                func_80011B7C(0);
                D_800B9A00 = 1;
                return;
            }
            func_80010DE0();
        } else {
            return;
        }
        break;
    }
}
