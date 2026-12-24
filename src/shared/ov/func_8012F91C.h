/* func_8012F91C — shared body (overlay slot 0x80128158, h_exact fdb55867). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80131340(Unkstruct_801202A0 *a0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012F91C(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x80) {
        func_80131340(a0);
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x17);
}
