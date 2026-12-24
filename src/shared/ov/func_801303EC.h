/* func_801303EC — shared body (overlay slot 0x80128158, h_exact bb3308c0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_801303EC(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x10) {
        func_801319E0((s32)a0);
    }
    KR_AS(s32, guess_CallActorEventHandler)((int)a0, 0xC);
}
