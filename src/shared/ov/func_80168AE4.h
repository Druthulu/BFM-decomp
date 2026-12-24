/* func_80168AE4 — shared body (overlay slot 0x80128158, h_exact 8ee12b1d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80168AE4(Unkstruct_8011D030 *a0) {
    Unkstruct_8011D030 *s0 = a0;
    func_80168BDC(s0, 9, 3, 2);
    func_80168BDC(s0, 9, 2, 1);
    guess_SpawnSmallObject(3, (void *)s0, s0->unk4.i.hi.s, s0->unk8.i.hi.s,
                  s0->unkC.i.hi.s, -5, 0xC0009C00);
    s0->unk1C.s = 1;
    s0->unk2.s = s0->unk2.u + 1;
}
