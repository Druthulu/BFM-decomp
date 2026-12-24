/* func_8012FF98 — shared body (overlay slot 0x80128158, h_exact bcfabc23). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012FF98(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x20) {
        RenderHead *p = a0->unk20.h;
        if (p != 0) {
            p->unk4.u ^= 0x80000000;
        }
        if (guess_TickWaitTimer((s32)a0)) {
            func_80130D48((s32)a0);
            func_801319E0((s32)a0);
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)((int)a0, 0x10);
}
