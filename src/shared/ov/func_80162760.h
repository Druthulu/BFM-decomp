/* func_80162760: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80162760(void)
{
    Unkstruct_800B5BD8 **p;
    int i;

    func_800291C8(0x12, 0);
    i = 0;
    p = engData_801A4620;
    do {
        Unkstruct_800B5BD8 *item = *p;
        guess_ZeroMemory(item, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}
