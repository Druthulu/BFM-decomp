/* func_801457A4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void *func_801457A4(s32 param_1) {
    switch (param_1) {
    case 0x1010:
    case 0x1052:
    case 0x1077:
    case 0x1094:
    case 0x2013:
    case 0x2015 ... 0x201a:
    case 0x2055 ... 0x205b:
    case 0x207a ... 0x2080:
    case 0x2097 ... 0x209d:
        return engData_8017EBBC[param_1 & 0xffff0fff];
    default:
        return engData_8017EBBC[0];
        break;
    }
}
