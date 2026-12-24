/* func_80130974 — shared body (overlay slot 0x80128158, h_exact 69c020fd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80130974(Unkstruct_801202A0 *param_1) {
    short sVar1;
    if ((param_1->unkB4.u & 0x8000) != 0) {
        sVar1 = param_1->unk20.h->unk18.w.unk18.s;
        if (sVar1 < 0x1000) {
            param_1->unk20.h->unk18.w.unk18.s = sVar1 + 0x400;
            param_1->unk20.h->unk18.w.unk1C.s =
                param_1->unk20.h->unk18.w.unk1C.u + 0x400;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((void (*)(void *))func_80166244)(param_1);
            func_801319E0(param_1);
            return;
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x2b);
}
