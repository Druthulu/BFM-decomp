/* func_80130AF0 — shared body (overlay slot 0x80128158, h_exact 8e41f83f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
void func_80130AF0(Unkstruct_801202A0 *param_1) {
    param_1->unkC1 = 0x13;
    if ((param_1->unkC4 & 2) != 0) {
        guess_CallActorEventHandler(param_1, 3);
        return;
    }
    if ((param_1->unkB4 & 0x20000) != 0) {
        guess_SpawnSmallObject(3, param_1, param_1->unk7C.w.unk7C,
                      param_1->unk7C.w.unk7E,
                      param_1->unk7C.w.unk80, 0xc0cfff8, 0xf000b000);
        if (((param_1->unkB4 & 1) != 0) ||
            ((param_1->unkC4 & 2) == 0)) {
            func_80131B14(param_1);
            if (param_1->unk76 < 1) {
                func_80131E00(param_1, 0xc);
                return;
            }
            if (guess_StartActorSequenceById(param_1, 4) != 0) {
                param_1->unkC2 = 0;
            } else {
                param_1->unkC2 = 1;
                param_1->unk98 = 0;
                param_1->unk1C = 0x10;
            }
        }
        guess_CallActorEventHandler(param_1, 3);
    }
    guess_CallActorEventHandler(param_1, 0x37);
}
