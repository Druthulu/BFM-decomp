/* func_80139D04 — shared body (overlay slot 0x80128158, h_exact 38fb7f4a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
u16 func_80139D04(s32 a0, u16 a1) {
    u8 *p = (u8 *)a0;
    u16 div = 10000;
    u16 acc = 0;
    u16 flag = 0;
    s32 cnt = 5;
    u16 q;

    do {
        q = a1 / div;
        acc = q | (acc << 4);
        if (flag == 0 && acc != 0) {
            flag = cnt;
        }
        if (flag != 0) {
            *p++ = q;
        }
        a1 = a1 % div;
        div = div / 10;
        cnt--;
    } while (cnt > 0);
    if (flag == 0) {
        *p = 0;
        flag++;
    }
    return flag;
}
