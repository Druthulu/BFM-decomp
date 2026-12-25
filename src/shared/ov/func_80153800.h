/* func_80153800 — shared body (overlay slot 0x80128158, h_exact 22b73ecc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void (*D_8011DB28)(s32 a0);
extern u8 D_80126DB0[];
extern u16 D_80126DB6;
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 func_80153978(s32 a0, u16 *src);
extern void *memcpy(void *dst, const void *src, u32 n);
s32 func_80153800(s32 a0) {
    Unkstruct_80126B58 *s1 = (Unkstruct_80126B58 *)a0;
    s32 s0;
    u16 s2;
    u8 bVar1;
    s16 buf1[4];
    s16 buf2[4];
    if (D_8011DB28 != 0) {
        ((void (*)(s32, s32))guess_CopyVec3HighHalves)((s32)s1 + 4, (s32)s1 + 0x88);
        memcpy((void *)((s32)s1 + 0x90), (void *)((s32)s1 + 0x88), 8);
ret0:
        return 0;
    }
    bVar1 = s1->unkDE.u;
    if (bVar1 >= 0x21) {
        s32 base = (s32)D_80126DB0;
        func_80015954(base, (s32)s1 + 4);
        memcpy((void *)((s32)s1 + 0x88), (void *)base, 8);
        memcpy((void *)((s32)s1 + 0x90), (void *)((s32)s1 + 0x88), 8);
        s1->unk20.h->unk10.w.unk12.s = D_80126DB6;
        return 0;
    }
    {
        s32 m = bVar1 * 4;
        s2 = m;
        buf2[1] = s1->unkA2.u - m;
    }
    for (s0 = 0; s0 < 0x80; s0++) {
        s32 ang = s0 * 0x200000;
        buf1[0] = 0;
        buf1[1] = 0;
        buf1[2] = s2;
        func_800139C8(ang >> 0x10, buf1, buf1);
        buf2[0] = s1->unkA0.u + buf1[0];
        buf2[2] = s1->unkA4.u + buf1[2];
        if (((s32 (*)(s32, void *))func_80153978)((s32)s1, buf2) == 0) {
            goto ret0;
        }
    }
    s1->unkDE.u = s1->unkDE.u + 1;
    return 1;
}
