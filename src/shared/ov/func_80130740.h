/* func_80130740 — shared body (overlay slot 0x80128158, h_exact f04c89c6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80130740(Unkstruct_801202A0 *a0, u16 *a1) {
    guess_SpawnSmallObject(0x10, a0,
                  (s16)(a0->unk4.i.hi.u + a1[0]),
                  (s16)(a0->unk8.i.hi.u + a1[1]),
                  (s16)(a0->unkC.i.hi.u + a1[2]),
                  0, 0);
}
