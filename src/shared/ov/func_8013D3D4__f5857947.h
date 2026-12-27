/* func_8013D3D4 — shared body (overlay slot 0x80128158, h_exact f5857947). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013D3D4(int param_1, int param_2)
{
    u8 *p = &guess_g_PlayerRecord;

    engData_801A44F8 = param_2;
    engData_801A44FC = (param_2 >> 2) & 3;
    engData_801A4500 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        engData_801A44C8 = engData_8017F448;
        engData_801A44CC = engData_8017F4F0;
        engData_801A44D0 = engData_8017F3A0;
    } else {
        engData_801A44C8 = engData_8017F49C;
        engData_801A44CC = engData_8017F51C;
        engData_801A44D0 = engData_8017F3F4;
    }
    KR_AS(void, func_8013D53C)();
    if ((param_2 & 1) != 0) {
        if (engData_801A4500 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((engData_801A44F8 & 2) != 0) {
            engData_801A57CC[0] = 0x140;
            engData_801A57CC[3] = 0x80;
            if (p[0x37] == 4) {
                engData_801A57CC[0] = 0x140;
                engData_801A57CC[3] = 0;
            }
            if (p[0x37] == 0) {
                engData_801A57CC[0] = 0x140;
                engData_801A57CC[3] = 0x80;
            }
        }
    }
}
