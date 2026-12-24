/* func_80175014 — shared body (overlay slot 0x80128158, h_exact 097427f4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80175014(Unkstruct_80126948 *a0, Unkstruct_80180FE8 *a1, s32 a2) {
    a2 = (s16)a2;
    a1 = (u8 *)a1 + a2 * 14;
    if (a1->unkC == 0x7FFF) {
        return 1;
    }
    a0->unk3C.w.unk3C = a1->unk0.s;
    a0->unk3C.w.unk40 = a1->unk2.s;
    a0->unk3C.w.unk44 = a1->unk4.s;
    a0->unk3C.w.unk48 = a1->unk6.s;
    a0->unk3C.w.unk4C = a1->unk8.s;
    a0->unk3C.w.unk50 = a1->unkA.s;
    a0->unk3C.w.unk54 = a1->unkC << 5;
    return 0;
}
