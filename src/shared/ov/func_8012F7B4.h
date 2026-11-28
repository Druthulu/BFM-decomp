/* func_8012F7B4 — shared body (overlay slot 0x80128158, h_exact f2c10f62). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(int);
void func_8012F7B4(s32 a0) {
    if (*(s32 *)(a0 + 0xB4) & 4) {
        guess_TickWaitTimer(a0);
        if (*(s32 *)(a0 + 0x1C) == 1) {
            if (guess_StartActorSequenceById(a0, 8) == 0) {
                guess_StartActorSequenceById(a0, 0x20);
            }
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 7);
}
