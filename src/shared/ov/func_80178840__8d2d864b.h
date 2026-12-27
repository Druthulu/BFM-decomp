/* func_80178840 — shared body (overlay slot 0x80128158, h_exact 8d2d864b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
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
