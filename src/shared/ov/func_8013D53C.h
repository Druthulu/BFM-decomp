/* func_8013D53C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
static inline void CopyLights(Rec9 *to, Rec9 *from) { *to = *from; }

void func_8013D53C(Cmd_8013D53C *arg0)
{
    s32 sr;
    s32 sg;
    s32 sb;

    if (!(engData_801A44F8 & 1)) {
        engData_801A44E0 = 1;
    } else {
        engData_801A44E0 = guess_g_DayPeriod;
    }

    engData_801A58E6 = engData_801A5872 = engData_8017F570[engData_801A44E0][0];
    engData_801A5854 = engData_801A579A = engData_8017F570[engData_801A44E0][1];
    engData_801A5799 = engData_801A5778 = engData_8017F570[engData_801A44E0][2];

    engData_801A5790 = engData_8017F538[engData_801A44E0];
    CopyLights(&engData_801A5830, &engData_801A5790);

    engData_801A5858 = 1;
    engData_801A44F4 = -1;
    engData_801A44F0 = 0;
    engData_801A44EC = -1;
    engData_801A44D8 = 0;
    engData_801A44E4 = 0;
    engData_801A44E8 = 0;

    if ((engData_801A44F8 & 2) && (engData_801A44E0 == 4)) {
        sr = engData_801A44C8[6][0];
        sg = engData_801A44C8[6][1];
        sb = engData_801A44C8[6][2];
    } else {
        sr = engData_801A44C8[engData_801A44E0][0];
        sg = engData_801A44C8[engData_801A44E0][1];
        sb = engData_801A44C8[engData_801A44E0][2];
    }

    engData_801A44D4 = arg0;
    if (arg0 != 0) {
        if (engData_801A4500 != 0) {
            engData_801A4504 = engData_801A44D0[engData_801A44E0][0];
            engData_801A4508 = engData_801A44D0[engData_801A44E0][1];
            engData_801A450C = engData_801A44D0[engData_801A44E0][2];
        } else {
            while (arg0->cmd != 0xFF) {
                if (arg0->cmd == 9) {
                    s32 n;
                    s32 i;
                    u16 *src;
                    u16 *dst;
                    n = arg0->w * arg0->h;
                    src = arg0->data;
                    dst = src + n;
                    for (i = 0; i < n; i++) {
                        u16 px;
                        s32 r, g, b, out;

                        px = *src;
                        r = ((px & 0x1F) * sr) / 2560;
                        g = (((px & 0x3E0) * sg) / 2560) & 0x3E0;
                        b = (((px & 0x7C00) * sb) / 2560) & 0x7C00;
                        out = r | g | b | (px & 0x8000);
                        if (out == 0 && px != 0) {
                            out = 0x8000;
                        }
                        *dst++ = out;
                        src++;
                    }
                }
                arg0++;
            }
        }
    }
}
