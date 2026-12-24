/* func_801305CC — shared body (overlay slot 0x80128158, h_exact 9a49b315). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_801305CC(Unkstruct_801202A0 *a0) {
    a0->unkC1.u = 0xC;
    if (a0->unkB4.s & 0x1000) {
        a0->unk1C.s = 0x3C;
        a0->unkC4 = a0->unkC4 & ~4;
        if (guess_StartActorSequenceById((s32)a0, 0x20)) {
            a0->unkC4 = a0->unkC4 | 4;
        } else {
            a0->unk98.u = 0;
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)((int)a0, 0x22);
}
