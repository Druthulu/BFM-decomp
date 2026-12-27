/* func_8017A3D8 — shared body (overlay slot 0x80128158, h_exact 0aff4a64). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_8017A3D8(void)
{
    switch (engData_801A56AC) {
    case 0:
        func_800D0CA0(1);
        engData_801A56AC = engData_801A56AC + 1;
        return 0;
    case 100:
    {
        int a;
        a = engData_801A56A8;
        if (a != -1) {
            return ((int (*)(int))func_8001AAA0)(a) != 0;
        }
        return func_800D0CE0() == 1;
    }
    default:
        engData_801A56AC = engData_801A56AC + 1;
        if (engData_801A56AC < 0x1E) {
            return 0;
        }
        engData_801A56AC = 100;
        return 0;
    }
}
