/* func_80137D08: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
int func_80137D08(int arg0, int arg1, short arg2)
{

    extern int D_800A5E60;
    unsigned char buf[3];

    D_800A5E60 = arg0;
    D_80126A0A = arg2;
    ((void (*)(void *, int, int))func_801392FC)(guess_g_TextBoxes, D_80126A0E, arg1);
    if (D_801269F4[0][0] == 7) {
        buf[0] = 0x39;
        buf[1] = 0xFF;
        buf[2] = 0x71;
        ((void (*)(void *, void *, int))func_80137DD4)(guess_g_TextBoxes, buf, arg1);
    } else if (D_801269F4[0][0] == 3) {
        if (engData_8017F208 & 4) {
            ((void (*)(void *, int))func_80139680)(guess_g_TextBoxes, arg1);
        }
    }
    return D_800A5E60;
}
