/* func_8013D064: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013D064(void)
{
    if (engData_801A44F0 == 0) {
        return;
    }
    switch (engData_801A44F0) {
    case 1:
        engData_801A44F4++;
        if (engData_801A44F4 > 0x23a) {
            engData_801A44D8 = 1;
            engData_801A44F0 = 2;
        }
        break;
    case 2:
        engData_801A44D8--;
        if (engData_801A44D8 == 0) {
            engData_801A44D8 = 2;
            func_8013D9B0(2);
            if (engData_801A44E4 == 0) {
                engData_801A44F0++;
            }
        }
        break;
    case 3: /* finished */
        break;
    }
}
