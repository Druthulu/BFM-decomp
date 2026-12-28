/* func_80131E38 — shared body (overlay slot 0x80128158, h_exact a082860f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80131E38(Unkstruct_801202A0 *a0) {
    a0->unkC1 = 0xF;
    if (a0->unkB4 & 0x40000) {
        a0->unk1C = 6;
        a0->unk5C.h.unk5C = 0;
    }
    guess_CallActorEventHandler((Unkstruct_801202A0 *)a0, 0x39);
}
