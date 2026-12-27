/* func_80138BE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80138BE0(struct S8013A0A4 *p)
{
    if (*(unsigned short *)((u8 *)p + 0xe) != 0) {
        *(unsigned short *)((u8 *)p + 0xe) -= 1;
    }
    engData_8017F20C[p->field_4]();
}
