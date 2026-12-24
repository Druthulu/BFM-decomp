/* func_80168A14 — shared body (overlay slot 0x80128158, h_exact 2fb7442f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80168A14(Unkstruct_8011D030 *a0) {
    func_80168BDC((s32)a0, 8, 1, 2);
    guess_SpawnSmallObject(3, (s32)a0,
                  a0->unk4.i.hi.s,
                  a0->unk8.i.hi.s,
                  a0->unkC.i.hi.s,
                  -5, 0xC0009C00);
    a0->unk2.u += 1;
}
