/* func_80130AF0 — shared body (overlay slot 0x80128158, h_exact 8e41f83f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80131B14(u8 *a0v);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(int);
void func_80130AF0(int param_1) {
    *(unsigned char *)(param_1 + 0xc1) = 0x13;
    if ((*(unsigned int *)(param_1 + 0xc4) & 2) != 0) {
        KR_AS(s32, guess_CallActorEventHandler)(param_1, 3);
        return;
    }
    if ((*(unsigned int *)(param_1 + 0xb4) & 0x20000) != 0) {
        ((void (*)(int, int, int, int, int, int, int))guess_SpawnSmallObject)(3, param_1, (int)*(short *)(param_1 + 0x7c),
                      (int)*(short *)(param_1 + 0x7e),
                      (int)*(short *)(param_1 + 0x80), 0xc0cfff8, 0xf000b000);
        if (((*(unsigned int *)(param_1 + 0xb4) & 1) != 0) ||
            ((*(unsigned int *)(param_1 + 0xc4) & 2) == 0)) {
            ((void (*)(int))func_80131B14)(param_1);
            if (*(short *)(param_1 + 0x76) < 1) {
                ((void (*)(int, int))func_80131E00)(param_1, 0xc);
                return;
            }
            if (guess_StartActorSequenceById(param_1, 4) != 0) {
                *(unsigned char *)(param_1 + 0xc2) = 0;
            } else {
                *(unsigned char *)(param_1 + 0xc2) = 1;
                *(short *)(param_1 + 0x98) = 0;
                *(int *)(param_1 + 0x1c) = 0x10;
            }
        }
        KR_AS(s32, guess_CallActorEventHandler)(param_1, 3);
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x37);
}
