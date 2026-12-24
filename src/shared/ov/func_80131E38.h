/* func_80131E38 — shared body (overlay slot 0x80128158, h_exact a082860f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80131E38(Unkstruct_801202A0 *a0) {
    a0->unkC1.s = 0xF;
    if (a0->unkB4.s & 0x40000) {
        a0->unk1C.s = 6;
        a0->unk5C.h.unk5C.s = 0;
    }
    KR_AS(s32, guess_CallActorEventHandler)((int)a0, 0x39);
}
