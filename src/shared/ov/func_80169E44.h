/* func_80169E44 — shared body (overlay slot 0x80128158, h_exact a2923d0d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80169E44(s32 a0) {
    s32 r;
    Unkstruct_8011D030 *p;
    if (guess_StepPairSequence((void *)*(s32 *)(a0 + 0x20), (void *)(a0 + 0x24)) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
        return;
    }
    r = *(s32 *)(a0 + 0x1C);
    *(s32 *)(a0 + 0x1C) = r + 1;
    if (r < 3) {
        p = guess_SpawnSmallObject(9, (void *)a0, *(s16 *)(a0 + 0x6),
                          *(s16 *)(a0 + 0xA),
                          *(s16 *)(a0 + 0xE),
                          *(s32 *)(a0 + 0x1C) & 1, 0);
        if (p != 0) {
            p->unk10.i.hi.s = *(u16 *)(a0 + 0x12);
            p->unk14.i.hi.s = *(u16 *)(a0 + 0x16);
            p->unk18.i.hi.s = *(u16 *)(a0 + 0x1A);
        }
    }
}
