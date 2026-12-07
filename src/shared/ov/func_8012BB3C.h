/* func_8012BB3C — shared body (overlay slot 0x80128158, h_exact d4f9dd59). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 ratan2(s32 a0, s32 a1);
s32 func_8012BB3C(HiLo32 *arg0, HiLo32 *arg1, u32 arg2, s32 arg3) {
    s32 a;   /* $s1 */
    register s32 div __asm__("$16"); /* $s0 */  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-priority
    s32 q;    /* $v1 */
    s32 d;    /* $v0 */
    s32 ang;
    s32 diff;
    u32 cur;
    a = arg2;
    div = arg3;
    ang = ratan2(*(s16 *)((u8 *)arg0 + 0xA) - *(s16 *)((u8 *)arg1 + 0xA),
                 arg1->i.hi.s - arg0->i.hi.s);
    ang = ang - 0x400;
    __asm__ __volatile__("" : : "r"(ang));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-priority
    div = (s16)div;
    a = a & 0xFFF;
    cur = ang & 0xFFF;
    if (a == cur) {
        d = 0;
    } else {
        s32 t;
        diff = cur - a;
        if (0x800 < diff) {
            t = a + 0x1000;
            diff = cur - t;
        }
        if (diff < -0x800) {
            t = a - 0x1000;
            diff = cur - t;
        }
        if (diff >= 0) {
            q = diff / div;
            if (q == 0) {
                q = 1;
            }
        } else {
            q = diff / div;
            if (q == 0) {
                q = -1;
            }
        }
        d = q;
    }
    return (s16)d;
}
