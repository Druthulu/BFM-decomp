/* func_80130AF0 — shared body (overlay slot 0x80128158, h_exact 8e41f83f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80131B14(u8 *a0v);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80130AF0(Unkstruct_801202A0 *param_1) {
    *(unsigned char *)((u8 *)param_1 + 0xc1) = 0x13;
    if ((*(unsigned int *)((u8 *)param_1 + 0xc4) & 2) != 0) {
        KR_AS(s32, guess_CallActorEventHandler)(param_1, 3);
        return;
    }
    if ((*(unsigned int *)((u8 *)param_1 + 0xb4) & 0x20000) != 0) {
        ((void (*)(int, void *, int, int, int, int, int))guess_SpawnSmallObject)(3, param_1, (int)param_1->unk7C.w.unk7C,
                      (int)param_1->unk7C.w.unk7E,
                      (int)param_1->unk7C.w.unk80, 0xc0cfff8, 0xf000b000);
        if (((*(unsigned int *)((u8 *)param_1 + 0xb4) & 1) != 0) ||
            ((*(unsigned int *)((u8 *)param_1 + 0xc4) & 2) == 0)) {
            ((void (*)(void *))func_80131B14)(param_1);
            if (param_1->unk76.s < 1) {
                ((void (*)(void *, int))func_80131E00)(param_1, 0xc);
                return;
            }
            if (guess_StartActorSequenceById(param_1, 4) != 0) {
                *(unsigned char *)((u8 *)param_1 + 0xc2) = 0;
            } else {
                *(unsigned char *)((u8 *)param_1 + 0xc2) = 1;
                param_1->unk98.s = 0;
                param_1->unk1C.s = 0x10;
            }
        }
        KR_AS(s32, guess_CallActorEventHandler)(param_1, 3);
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x37);
}
