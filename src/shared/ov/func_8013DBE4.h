/* func_8013DBE4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013DBE4(s32 param_1)
{
    s32 x, y, z;
    s32 flag;

    if (engData_801A44D4 != 0) {
        engData_801A44E4 = 0;
        x = engData_801A44D0[param_1][0];
        y = engData_801A44D0[param_1][1];
        z = engData_801A44D0[param_1][2];
        flag = 0;
        if (engData_801A4504 != x) {
            flag = 1;
            if (engData_801A4504 < x) {
                if (x - engData_801A4504 < 5) {
                    engData_801A4504 = x;
                } else {
                    engData_801A4504 += 4;
                }
            } else {
                if (engData_801A4504 - x < 5) {
                    engData_801A4504 = x;
                } else {
                    engData_801A4504 -= 4;
                }
            }
        }
        if (engData_801A4508 != y) {
            flag = 1;
            if (engData_801A4508 < y) {
                if (y - engData_801A4508 < 5) {
                    engData_801A4508 = y;
                } else {
                    engData_801A4508 += 4;
                }
            } else {
                if (engData_801A4508 - y < 5) {
                    engData_801A4508 = y;
                } else {
                    engData_801A4508 -= 4;
                }
            }
        }
        if (engData_801A450C != z) {
            flag = 1;
            if (engData_801A450C < z) {
                if (z - engData_801A450C < 5) {
                    engData_801A450C = z;
                } else {
                    engData_801A450C += 4;
                }
            } else {
                if (engData_801A450C - z < 5) {
                    engData_801A450C = z;
                } else {
                    engData_801A450C -= 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        engData_801A44E4 = flag;
    }
}
