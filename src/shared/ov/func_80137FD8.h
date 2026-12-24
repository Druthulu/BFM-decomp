/* func_80137FD8 — shared body (overlay slot 0x80128158, h_exact 0efd6373). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80137FD8(struct S8013A0A4 *a0, CVECTOR *a1, POLY_G4 *a2, s32 a3) {
    s32 v;
    u16 h30;
    *(u8 *)((u8 *)a2 + 0x3) = 8;
    a2->code = 0x3A;
    a2->r0 = a1->r;
    a2->g0 = a1->g;
    a2->b0 = a1->b;
    a2->r1 = a1->r;
    a2->g1 = a1->g;
    a2->b1 = a1->b;
    a2->r2 = 0xFF;
    a2->g2 = 0xFF;
    a2->b2 = 0xFF;
    a2->r3 = 0xFF;
    a2->g3 = 0xFF;
    a2->b3 = 0xFF;
    h30 = a0->unk30;
    a2->x2 = h30;
    a2->x0 = h30;
    if (*(u32 *)((u8 *)a0 + 0x8) & 0x2000) {
        v = (a0->unk30 + a0->unk34.u) - 0xC;
        a2->x3 = v;
        a2->x1 = v;
    } else {
        s32 w = a0->unk30 + a0->unk34.u;
        a2->x3 = w;
        a2->x1 = w;
    }
    if (a1->cd == 0) {
        s32 hi = a3 + 0x5;
        a2->y1 = a3;
        a2->y0 = a3;
        a2->y3 = hi;
        a2->y2 = hi;
        return;
    }
    {
        s32 lo = a3 + 0xC;
        s32 hi = a3 + 0x5;
        a2->y1 = lo;
        do { a2->y0 = lo; } while (0);
        a2->y3 = hi;
        a2->y2 = hi;
    }
}
