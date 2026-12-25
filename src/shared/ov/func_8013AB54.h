/* func_8013AB54 — shared body (overlay slot 0x80128158, h_exact ff32a6ba). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern s32 D_800A5E60;
s32 func_8013AB54(s32 a0, s32 a1, RECT *a2, s32 a3) {
    DVECTOR pts[32]; s8 ofs[0x40]; MATRIX m; DVECTOR sc;          /* spans 0x10 .. 0xF4 */
    s32 neg;
    s32 a, b;
    s32 t4, t6;
    t4 = a2->w * 12;
    sc.vx = t4 + 0x10;   /* sp+0xF0 */
    neg = a3 & 0x8000;
    t6 = CAST_ALIAS(s16, (u8 *)a2, 6) * 12 + (a2->h - 1) * 2;
    sc.vy = t6 + 8;
    if (neg == 0) {
        sc.vx = t4 + 0x38;
        sc.vy = t6 + 0x10;
    }
    a = ((s32)sc.vx << 12) / 154;
    b = ((s32)sc.vy << 12) / 42;
    sc.vx = a;
    sc.vy = b;
    if (neg != 0) {
        sc.vx = -a;
    }
    m.m[1][1] = b;          /* 0xD8 */
    m.m[0][1] = 0;          /* 0xD2 */
    m.m[0][2] = 0;          /* 0xD4 */
    m.m[1][0] = 0;          /* 0xD6 */
    m.m[1][2] = 0;          /* 0xDA */
    m.m[2][0] = 0;          /* 0xDC */
    m.m[2][1] = 0;          /* 0xDE */
    m.m[2][2] = 0x1000;     /* 0xE0 */
    m.m[0][0] = sc.vx;   /* 0xD0 */
    m.t[0] = CAST_ALIAS(s16, (u8 *)a2, 0);       /* 0xE4 */
    m.t[1] = CAST_ALIAS(s16, (u8 *)a2, 2);       /* 0xE8 */
    m.t[2] = 0;                       /* 0xEC */
    {
        MATRIX *p = &m;
        gte_SetRotTransMatrix(p);
    }
    func_8013AD38(&sc, 0, pts, ofs);
    D_800A5E60 = a0;
    if (a3 != 0) {
        func_8013B274(a1, 0x80, &sc);
    }
    func_8013AF20(a1, a2, pts, ofs);
    return D_800A5E60;
}
