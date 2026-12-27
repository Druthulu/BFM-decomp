/* func_8013D53C — shared body (overlay slot 0x80128158, h_exact 93ed5239). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013D53C(void *arg0v) {

    Cmd_8013D53C *arg0 = arg0v;

    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(engData_801A44F8 & 1)) {
        engData_801A44E0 = 1;
    } else {
        engData_801A44E0 = guess_g_DayPeriod;
    }

    b0 = engData_8017F570[engData_801A44E0].unk0.v0.unk0.v2.b0;
    engData_801A5872 = b0;
    engData_801A58E6 = b0;
    b1 = D_8017FBE4[engData_801A44E0 * 12];
    engData_801A579A = b1;
    engData_801A5854 = b1;
    b2 = D_8017FBE8[engData_801A44E0 * 12];
    engData_801A5778 = b2;
    engData_801A5799 = b2;

    engData_801A5790 = engData_8017F538[engData_801A44E0];
    engData_801A5830 = *(Rec9 *)(&engData_801A5778 + 0x18);  /* same addr as (*(S9 *)&engData_801A5790); distinct sym defeats cse, keeps %hi/%lo */

    engData_801A5858 = 1;
    engData_801A44F4 = -1;
    engData_801A44F0 = 0;
    engData_801A44EC = -1;
    engData_801A44D8 = 0;
    engData_801A44E4 = 0;
    engData_801A44E8 = 0;

    if ((engData_801A44F8 & 2) && (engData_801A44E0 == 4)) {
        s0v = (*(s32 * *)&engData_801A44C8)[18];
        t9v = (*(s32 * *)&engData_801A44C8)[19];
        t8v = (*(s32 * *)&engData_801A44C8)[20];
    } else {
        s32 *p = (s32 *)(engData_801A44E0 * 12 + (s32) (*(s32 * *)&engData_801A44C8));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&engData_801A44D4) = arg0;
    if (arg0 != 0) {
        if (engData_801A4500 != 0) {
            s32 *p = (s32 *)(engData_801A44E0 * 12 + (s32) (*(s32 * *)&engData_801A44D0));
            engData_801A4504 = p[0];
            engData_801A4508 = p[1];
            engData_801A450C = p[2];
        } else {
            while ((arg0->cmd & 0xFFFF) != 0xFF) {
                if ((arg0->cmd & 0xFFFF) == 9) {
                    s32 n;
                    s32 i;
                    u16 *src;
                    u16 *dst;
                    n = arg0->w * arg0->h;
                    i = 0;
                    src = arg0->data;
                    dst = src + n;
                    if (n > 0) {
                        do {
                            u16 px;
                            s32 r, g, b, out;
                            px = *src;
                            r = ((px & 0x1F) * s0v) / 2560;
                            g = (((px & 0x3E0) * t9v) / 2560) & 0x3E0;
                            b = (((px & 0x7C00) * t8v) / 2560) & 0x7C00;
                            out = r | g | b | (px & 0x8000);
                            if (out == 0 && px != 0) {
                                out = 0x8000;
                            }
                            *dst = out;
                            dst++;
                            do { i++; } while (0);
                            src++;
                        } while (i < n);
                    }
                }
                arg0++;
            }
        }
    }
}
