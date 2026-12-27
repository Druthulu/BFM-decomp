/* func_8013DBE4 — shared body (overlay slot 0x80128158, h_exact 036a62a6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013DBE4(int param_1)
{
    int *p;
    int x, y, z;
    int flag;

    if (engData_801A44D4 != 0) {
        engData_801A44E4 = 0;
        p = (int *)(param_1 * 12 + (int)engData_801A44D0);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (engData_801A4504 != x) {
            flag = 1;
            if (engData_801A4504 < x) {
                if (x - engData_801A4504 < 5) {
                    engData_801A4504 = x;
                } else {
                    engData_801A4504 = engData_801A4504 + 4;
                }
            } else {
                if (engData_801A4504 - x < 5) {
                    engData_801A4504 = x;
                } else {
                    engData_801A4504 = engData_801A4504 - 4;
                }
            }
        }
        if (engData_801A4508 != y) {
            flag = 1;
            if (engData_801A4508 < y) {
                if (y - engData_801A4508 < 5) {
                    engData_801A4508 = y;
                } else {
                    engData_801A4508 = engData_801A4508 + 4;
                }
            } else {
                if (engData_801A4508 - y < 5) {
                    engData_801A4508 = y;
                } else {
                    engData_801A4508 = engData_801A4508 - 4;
                }
            }
        }
        if (engData_801A450C != z) {
            flag = 1;
            if (engData_801A450C < z) {
                if (z - engData_801A450C < 5) {
                    engData_801A450C = z;
                } else {
                    engData_801A450C = engData_801A450C + 4;
                }
            } else {
                if (engData_801A450C - z < 5) {
                    engData_801A450C = z;
                } else {
                    engData_801A450C = engData_801A450C - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        engData_801A44E4 = flag;
    }
}
