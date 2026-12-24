/* func_8016E1CC — shared body (overlay slot 0x80128158, h_exact cef71d90). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_8016E1CC(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *s1;
    s32 v;
    s1 = (Unkstruct_800B5BD8 *)(((s32)a0->unk20.s));
    func_8016E3CC(a0);
    v = a0->unk1C.s - 1;
    a0->unk1C.s = v;
    if (v != 0) {
        guess_SpawnSmallObject(0x48, (void *)a0, 0, 0, 0, 0x8000, 0);
        s1->head.unk18.w.unk18.s = s1->head.unk18.w.unk18.u + 0x100;
        s1->head.unk18.w.unk1A.s = s1->head.unk18.w.unk1A.u + 0x140;
        return;
    }
    a0->unk1C.s = 0x20;
    a0->unk2.s = a0->unk2.u + 1;
}
