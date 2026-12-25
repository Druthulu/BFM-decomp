/* func_80169E44 — shared body (overlay slot 0x80128158, h_exact a2923d0d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80169E44(Unkstruct_8011D030 *a0) {
    s32 r;
    Unkstruct_8011D030 *p;
    if (guess_StepPairSequence((void *)*(s32 *)((u8 *)a0 + 0x20), (void *)((u8 *)a0 + 0x24)) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
        return;
    }
    r = a0->unk1C.s;
    a0->unk1C.s = r + 1;
    if (r < 3) {
        p = guess_SpawnSmallObject(9, (void *)a0, a0->unk4.i.hi.s,
                          a0->unk8.i.hi.s,
                          a0->unkC.i.hi.s,
                          a0->unk1C.s & 1, 0);
        if (p != 0) {
            p->unk10.i.hi.s = a0->unk10.i.hi.u;
            p->unk14.i.hi.s = a0->unk14.i.hi.u;
            p->unk18.i.hi.s = a0->unk18.i.hi.u;
        }
    }
}
