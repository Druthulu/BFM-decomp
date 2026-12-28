/* func_8016216C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016216C(void)
{
    Unkstruct_800B5BD8 **p;
    int i;

    func_800291C8(8, 0);
    i = 0;
    p = engData_801A45C8;
    do {
        guess_ZeroMemory(*p, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}
