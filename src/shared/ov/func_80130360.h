/* func_80130360 — shared body (overlay slot 0x80128158, h_exact 24a27bf0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80130360(Unkstruct_801202A0 *a0) {
    a0->unkC1 = 2;
    if (a0->unkB4 & 2) {
        a0->unk5C.h.unk5C = 0;
        a0->unk98 = 0;
        a0->unk1C = 0;
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 1);
}
