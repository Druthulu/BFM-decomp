/* func_8013CB84 — shared body (overlay slot 0x80128158, h_exact 8d303dd8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013CB84(void) {

    extern s32 engData_801A5858;

    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    engData_801A5858 = 0;
    if (engData_801A44E8 == 0 && s0 != engData_801A44E0) {
        ta = engData_8017F570[s0].unk0.v1.unk0;
        tb = engData_8017F570[s0].unk4.v1.unk0;
        tc = engData_8017F570[s0].unk8.v1.unk0;
        engData_801A44E0 = s0;
        engData_801A5799 = tc;
        engData_801A58E6 = ta;
        engData_801A5854 = tb;
        engData_801A5830 = engData_8017F538[s0];
        engData_801A44E4 = 1;
        engData_801A44D8 = 1;
        if (engData_801A44F8 & 2) {
            if (s0 == 4) { engData_801A57CC[0] = 0x100; D_8018FA18 = 0x80; }
            if (s0 == 0) { engData_801A57CC[0] = 0x100; D_8018FA18 = 0; }
        }
    }
    if (engData_801A44E4 != 0) {
        t = engData_801A44D8 - 1;
        engData_801A44D8 = t;
        if (t == 0) {
            if (engData_801A44E8 == 0) {
                if ((engData_801A44F8 & 2) && s0 == 4) {
                    if (engData_801A4500 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (engData_801A4500 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                engData_801A44D8 = 2;
                if (engData_801A44E4 != 0) {
                    if (engData_801A44F8 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_8018FA18;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_8018FA18;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (engData_801A44F8 & 2) {
                    if (s0 == 4) D_8018FA18 = 0;
                    if (s0 == 0) D_8018FA18 = 0x80;
                }
            } else {
                if (engData_801A4500 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                engData_801A44D8 = 1;
            }
        }
    }
    engData_801A44EC = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (engData_801A44E4 != 0) engData_801A44EC = engData_801A44DC;
            else engData_801A44EC = 0x1F;
        } else if (s0 == 4) {
            if (engData_801A44E4 != 0) engData_801A44EC = 0x1F - engData_801A44DC;
            else engData_801A44EC = 0;
        }
    }
}
