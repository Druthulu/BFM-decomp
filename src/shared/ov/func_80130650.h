/* func_80130650 — shared body (overlay slot 0x80128158, h_exact 3767c011). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32);
extern s32 guess_HandleActorEventDefault(s32 a0, s32 a1);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80130650(Unkstruct_801202A0 *a0) {
    s32 s1;
    if (a0->unkB4.s & 0x1000) {
        if (a0->unk8.i.hi.s >= 0x10) {
            func_801319E0(a0);
            return;
        }
        if (guess_TickWaitTimer(a0) != 0) {
            func_801319E0(a0);
            return;
        }
        if (a0->unkC4 & 0x4) {
            RenderHead *v1 = a0->unk20.h;
            v1->unk10.w.unk10.s = v1->unk10.w.unk10.u - 0x100;
        }
        s1 = ((s32 (*)(void *))func_8012CBF4)(a0);
        if (guess_HandleActorEventDefault(a0, s1) == 1) {
            return;
        }
        if (s1 & 0x2000) {
            func_80131C78(a0);
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x23);
}
