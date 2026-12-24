/* func_801301E8 — shared body (overlay slot 0x80128158, h_exact 48ada76c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_801301E8(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x2000) {
        if (a0->unkC3 != 0) {
            if (a0->unk72 & 0x4000) {
                func_80130D48((s32)a0);
                func_801319E0((s32)a0);
            }
        } else if (guess_TickWaitTimer((s32)a0) != 0) {
            func_80130D48((s32)a0);
            func_801319E0((s32)a0);
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)((int)a0, 0x26);
}
