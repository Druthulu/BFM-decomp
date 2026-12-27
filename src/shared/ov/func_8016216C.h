/* func_8016216C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016216C(void)
{

    extern int engData_801A45C8[];
    int *p;
    int i;

    func_800291C8(8, 0);
    i = 0;
    p = engData_801A45C8;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}
