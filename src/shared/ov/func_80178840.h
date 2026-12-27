/* func_80178840: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80178840(int param_1)
{
    int p;
    int s1byte;
    p = param_1;
    if (((*((unsigned short *) (p + 0x5c))) & 1) != 0)
    {
        s1byte = *((unsigned char *) (p + 0x5e));
        if (s1byte == 0xc)
        {
            ((void (*)(int)) guess_StartPadVibration)((int) (&engData_8018244C));
        }
        ((void (*)(int, int)) func_80131E00)(p, engData_80182458[s1byte]);
        p = param_1;
    }
}
