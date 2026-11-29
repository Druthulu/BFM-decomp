/* func_8012FCC4 — shared body (overlay slot 0x80128158, h_exact b0691021). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_CallActorEventHandler or result of func_80131E00; no byte-neutral return: `return 0;` moved `beqz v0,<func_8012FCC4+0x3c>` at +0x20, ov_SC03_126 objdump */
s32 func_8012FCC4(Unkstruct_801202A0 *param_1) {
    extern int D_8017F600;

    int v1 = param_1->unkC4;
    param_1->unkC1.s = 8;
    if (v1 & 2) {
        param_1->unkC1.s = 1;
        KR_AS(s32, guess_CallActorEventHandler)(((int)param_1), 3);
        return;
    }
    if (v1 & 1) {
        ((void (*)(int, int))func_80131E00)(((int)param_1), 1);
        return;
    }
    if (param_1->unkB4.s & 0x100) {
        ((void (*)(int))func_80131B14)(((int)param_1));
        if (param_1->unk76.s <= 0) {
            ((void (*)(int, int))func_80131E00)(((int)param_1), 0xC);
            return;
        }
        if (((s32(*)(s32, s32))guess_StartActorSequenceById)(((int)param_1), 4) != 0) {
            param_1->unkC2.s = 0;
        } else {
            param_1->unk98.s = 0;
            param_1->unkC2.s = 1;
        }
        ((void (*)(int, void *))guess_SetLocalVelocity)(((int)param_1), &D_8017F600);
        param_1->unk1C.s = 0;
        KR_AS(s32, guess_CallActorEventHandler)(((int)param_1), 0x1C);
        return;
    }
    KR_AS(s32, guess_CallActorEventHandler)(((int)param_1), 0x1C);
}
