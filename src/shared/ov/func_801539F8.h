/* func_801539F8 — shared body (overlay slot 0x80128158, h_exact c9a06d9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern void *memcpy(void *dst, const void *src, u32 n);
s32 func_801539F8(Unkstruct_80126B58 *a0, void * a1)
{
    SVECTOR buf1;
    SVECTOR buf2;
    u8 buf3[8];
    s32 r1, r2, r3;
    memcpy(((u8 *)&buf1), (void *)((s32)a0 + 0xA0), 8);
    memcpy(((u8 *)&buf2), a1, 8);
    buf1.vy -= 4;
    r1 = func_80133784(0, ((u8 *)&buf1), ((u8 *)&buf2));
    if (r1 != 0x2000) {
        return 1;
    }
    memcpy((void *)((u8 *)&buf1), (void *)(s32)((u8 *)&buf2), 8);
    buf2.vy += 8;
    r2 = func_80133784(0, ((u8 *)&buf1), ((u8 *)&buf2));
    if (r2 != r1) {
        return 1;
    }
    r3 = func_80133784(2, ((u8 *)&buf2), buf3);
    if (r3 != r2) {
        return 1;
    }
    a0->unk88.v.vx = buf2.vx;
    a0->unk88.v.vy = buf2.vy;
    a0->unk88.v.vz = buf2.vz;
    memcpy((void *)((s32)a0 + 0x90), (void *)((s32)a0 + 0x88), 8);
    return 0;
}
