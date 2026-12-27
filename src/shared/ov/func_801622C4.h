/* func_801622C4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801622C4(void)
{

    extern int engData_801A45C8[];
    int *p;
    int i;

    ((int (*)(int, int))guess_SetGameFlag)(0x141, 1);
    ((int (*)(int, int))func_800291C8)(8, 0);
    i = 0;
    p = &engData_801A45C8;
    do {
        ((int (*)(int, int))guess_ZeroMemory)(*p, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}
