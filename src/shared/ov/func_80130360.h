/* func_80130360 — shared body (overlay slot 0x80128158, h_exact 24a27bf0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80130360(Unkstruct_801202A0 *a0) {
    a0->unkC1.u = 2;
    if (a0->unkB4.s & 2) {
        a0->unk5C.h.unk5C.s = 0;
        a0->unk98.s = 0;
        a0->unk1C.s = 0;
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 1);
}
