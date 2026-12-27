/* func_8013CB84: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013CB84(void) {
    s32 loc = currentLocationId;
    s32 period = guess_g_DayPeriod;
    s32 r, g, b, t;

    engData_801A5858 = 0;
    if (engData_801A44E8 == 0 && period != engData_801A44E0) {
        r = engData_8017F570[period][0];
        g = engData_8017F570[period][1];
        b = engData_8017F570[period][2];
        engData_801A44E0 = period;
        engData_801A5799 = b;
        engData_801A58E6 = r;
        engData_801A5854 = g;
        engData_801A5830 = engData_8017F538[period];
        engData_801A44E4 = 1;
        engData_801A44D8 = 1;
        if (engData_801A44F8 & 2) {
            if (period == 4) { engData_801A57C0[0].unkC = 0x100; engData_801A57C0[0].unk18 = 0x80; }
            if (period == 0) { engData_801A57C0[0].unkC = 0x100; engData_801A57C0[0].unk18 = 0; }
        }
    }
    if (engData_801A44E4 != 0) {
        t = engData_801A44D8 - 1;
        engData_801A44D8 = t;
        if (t == 0) {
            if (engData_801A44E8 == 0) {
                if ((engData_801A44F8 & 2) && period == 4) {
                    if (engData_801A4500 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (engData_801A4500 != 0) func_8013DBE4(period);
                    else func_8013D9B0(period);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                engData_801A44D8 = 2;
                if (engData_801A44E4 != 0) {
                    if (engData_801A44F8 & 2) {
                        if (period == 4) {
                            engData_801A57C0[0].unk18 -= 8;
                            if (engData_801A57C0[0].unk18 < 0) engData_801A57C0[0].unk18 = 0;
                        } else if (period == 0) {
                            engData_801A57C0[0].unk18 += 0x20;
                            if (engData_801A57C0[0].unk18 > 0x80) engData_801A57C0[0].unk18 = 0x80;
                        }
                    }
                } else if (engData_801A44F8 & 2) {
                    if (period == 4) engData_801A57C0[0].unk18 = 0;
                    if (period == 0) engData_801A57C0[0].unk18 = 0x80;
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
        if (period == 3) {
            if (engData_801A44E4 != 0) engData_801A44EC = engData_801A44DC;
            else engData_801A44EC = 0x1F;
        } else if (period == 4) {
            if (engData_801A44E4 != 0) engData_801A44EC = 0x1F - engData_801A44DC;
            else engData_801A44EC = 0;
        }
    }
}
