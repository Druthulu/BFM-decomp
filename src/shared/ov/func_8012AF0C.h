/* func_8012AF0C — shared body (overlay slot 0x80128158, h_exact b46ce263). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012AF0C(Unkstruct_801202A0 *a0, s32 a1) {
    Unkstruct_801202A0 *s1 = a0;
    Unkstruct_801202A0 *s2 = a1;
    s16 spA[4];                /* sp+0x10 */
    SVECTOR spB;      /* sp+0x18 (src) */
    SVECTOR spC;      /* sp+0x20 (dst) */
    s16 spD[4];                /* sp+0x28 */
    spA[0] = s1->unk38.h.unk3A.u;
    spA[1] = s1->unk38.h.unk3E.u;
    spA[2] = s1->unk38.h.unk42.u;
    spB.vx = s1->unk4.i.hi.u;
    spB.vy = s1->unk8.i.hi.u;
    spB.vz = s1->unkC.i.hi.u;
    spC = spB;
    if (func_80135888(s2->unk20.val, s2->unk58.s, (s32)spA, (s32)&spC) != 0) {
        s32 r0, r1;
        spD[0] = s2->unk4.i.hi.u;
        spD[1] = s2->unk8.i.hi.u;
        spD[2] = s2->unkC.i.hi.u;
        r0 = func_800132BC((s32)spD, (s32)spA);
        r1 = func_800132BC((s32)spD, (s32)&spB);
        if (r0 < r1) return 0;
        s1->unk4.val = s1->unk38.w.w38;
        s1->unk8.val = s1->unk38.w.w3C;
        s1->unkC.val = s1->unk38.w.w40;
        return 1;
    }
    return 0;
}
