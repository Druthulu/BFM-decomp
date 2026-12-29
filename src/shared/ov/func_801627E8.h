/* func_801627E8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801627E8(void)
{
    Unkstruct_80162870 *p = D_8011F750;
    s32 idx;

    idx = p->unk0;
    if (idx != 0) {
        idx = idx - 1;
        engData_801817AC[idx](p);
    }
}
