/* func_80130AC4 — shared body (overlay slot 0x80128158, h_exact d4a500b3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80130AC4(Unkstruct_801202A0 *a0) {
    s16 v0;
    v0 = (u16)a0->extE.kSC06_024_8018EDC4.unkAC - 1;
    a0->extE.kSC06_024_8018EDC4.unkAC = v0;
    if (v0 == 0) {
        a0->unkC1 = 0;
        a0->unk5C.h.unk5E = 0;
    }
}
