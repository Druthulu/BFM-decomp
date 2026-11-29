/* func_8012AF0C — shared body (overlay slot 0x80128158, h_exact b46ce263). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012AF0C(s32 a0, s32 a1) {
    s32 s1 = a0;
    Unkstruct_801202A0 *s2 = a1;
    s16 spA[4];                /* sp+0x10 */
    SVECTOR spB;      /* sp+0x18 (src) */
    SVECTOR spC;      /* sp+0x20 (dst) */
    s16 spD[4];                /* sp+0x28 */
    spA[0] = *(u16 *)(s1 + 0x3A);
    spA[1] = *(u16 *)(s1 + 0x3E);
    spA[2] = *(u16 *)(s1 + 0x42);
    spB.vx = *(u16 *)(s1 + 0x6);
    spB.vy = *(u16 *)(s1 + 0xA);
    spB.vz = *(u16 *)(s1 + 0xE);
    spC = spB;
    if (func_80135888(s2->unk20.val, s2->unk58.s, (s32)spA, (s32)&spC) != 0) {
        s32 r0, r1;
        spD[0] = s2->unk4.i.hi.u;
        spD[1] = s2->unk8.i.hi.u;
        spD[2] = s2->unkC.i.hi.u;
        r0 = func_800132BC((s32)spD, (s32)spA);
        r1 = func_800132BC((s32)spD, (s32)&spB);
        if (r0 < r1) return 0;
        *(s32 *)(s1 + 0x4) = *(s32 *)(s1 + 0x38);
        *(s32 *)(s1 + 0x8) = *(s32 *)(s1 + 0x3C);
        *(s32 *)(s1 + 0xC) = *(s32 *)(s1 + 0x40);
        return 1;
    }
    return 0;
}
