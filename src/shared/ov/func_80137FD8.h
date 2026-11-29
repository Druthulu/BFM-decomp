/* func_80137FD8 — shared body (overlay slot 0x80128158, h_exact 0efd6373). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80137FD8(s32 a0, CVECTOR *a1, P_TAG *a2, s32 a3) {
    s32 v;
    u16 h30;
    *(u8 *)((u8 *)a2 + 0x3) = 8;
    *(u8 *)((u8 *)a2 + 0x7) = 0x3A;
    *(u8 *)((u8 *)a2 + 0x4) = a1->r;
    *(u8 *)((u8 *)a2 + 0x5) = a1->g;
    *(u8 *)((u8 *)a2 + 0x6) = a1->b;
    *(u8 *)((u8 *)a2 + 0xC) = a1->r;
    *(u8 *)((u8 *)a2 + 0xD) = a1->g;
    *(u8 *)((u8 *)a2 + 0xE) = a1->b;
    *(u8 *)((u8 *)a2 + 0x14) = 0xFF;
    *(u8 *)((u8 *)a2 + 0x15) = 0xFF;
    *(u8 *)((u8 *)a2 + 0x16) = 0xFF;
    *(u8 *)((u8 *)a2 + 0x1C) = 0xFF;
    *(u8 *)((u8 *)a2 + 0x1D) = 0xFF;
    *(u8 *)((u8 *)a2 + 0x1E) = 0xFF;
    h30 = *(u16 *)(a0 + 0x30);
    *(u16 *)((u8 *)a2 + 0x18) = h30;
    *(u16 *)((u8 *)a2 + 0x8) = h30;
    if (*(u32 *)(a0 + 0x8) & 0x2000) {
        v = (*(u16 *)(a0 + 0x30) + *(u16 *)(a0 + 0x34)) - 0xC;
        *(u16 *)((u8 *)a2 + 0x20) = v;
        *(u16 *)((u8 *)a2 + 0x10) = v;
    } else {
        s32 w = *(u16 *)(a0 + 0x30) + *(u16 *)(a0 + 0x34);
        *(u16 *)((u8 *)a2 + 0x20) = w;
        *(u16 *)((u8 *)a2 + 0x10) = w;
    }
    if (a1->cd == 0) {
        s32 hi = a3 + 0x5;
        *(u16 *)((u8 *)a2 + 0x12) = a3;
        *(u16 *)((u8 *)a2 + 0xA) = a3;
        *(u16 *)((u8 *)a2 + 0x22) = hi;
        *(u16 *)((u8 *)a2 + 0x1A) = hi;
        return;
    }
    {
        s32 lo = a3 + 0xC;
        s32 hi = a3 + 0x5;
        *(u16 *)((u8 *)a2 + 0x12) = lo;
        do { *(u16 *)((u8 *)a2 + 0xA) = lo; } while (0);
        *(u16 *)((u8 *)a2 + 0x22) = hi;
        *(u16 *)((u8 *)a2 + 0x1A) = hi;
    }
}
