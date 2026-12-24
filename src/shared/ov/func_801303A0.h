/* func_801303A0 — shared body (overlay slot 0x80128158, h_exact 2699b517). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8012E364(s32 arg0_);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_801303A0(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x2) {
        ((void (*)(void *))func_8012E364)(a0);
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 2);
}
