/* func_80175014 — shared body (overlay slot 0x80128158, h_exact 097427f4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80175014(Unkstruct_80126948 *a0, u8 *a1, s32 a2) {
    a2 = (s16)a2;
    a1 = a1 + a2 * 14;
    if (*(s16 *)(a1 + 0xC) == 0x7FFF) {
        return 1;
    }
    a0->unk3C.w.unk3C = *(s16 *)(a1 + 0);
    a0->unk3C.w.unk40 = *(s16 *)(a1 + 2);
    a0->unk3C.w.unk44 = *(s16 *)(a1 + 4);
    a0->unk3C.w.unk48 = *(s16 *)(a1 + 6);
    a0->unk3C.w.unk4C = *(s16 *)(a1 + 8);
    a0->unk3C.w.unk50 = *(s16 *)(a1 + 0xA);
    a0->unk3C.w.unk54 = *(s16 *)(a1 + 0xC) << 5;
    return 0;
}
