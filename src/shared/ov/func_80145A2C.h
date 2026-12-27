/* func_80145A2C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80145A2C(void) {
    s32 v;

    v = guess_GetStoryProgress();
    if (v >= 0x6A4) {
        func_800D185C(&engData_801811D0);
    } else if (v >= 0x5DC) {
        func_800D185C(&engData_801810B0);
    } else if (v >= 0x578) {
        func_800D185C(&engData_8018108C);
    } else if (v >= 0x514) {
        func_800D185C(&engData_80181068);
    } else if (v >= 0x384) {
        func_800D185C(&engData_801811D0);
    } else if (v >= 0x258) {
        func_800D185C(&engData_801811AC);
    } else if (v >= 0xC8) {
        func_800D185C(&engData_80181188);
    } else if (v >= 0xA) {
        func_800D185C(&engData_80181164);
    } else {
        func_800D185C(&engData_80181044);
    }
    func_80145B24();
}
