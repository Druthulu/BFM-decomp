/* func_801627E8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801627E8(void)
{
    u8 *p = (u8 *)&D_8011F750;
    s32 idx;

    idx = *p;
    if (idx != 0) {
        idx = idx - 1;
        ((void (*)(u8 *))engData_801817AC[idx])(p);
    }
}
