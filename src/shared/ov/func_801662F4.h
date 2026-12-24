/* func_801662F4 — shared body (overlay slot 0x80128158, h_exact da887e0c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_801662F4(Ent_80164930_80164930 *a0) {
    guess_SpawnSmallObject(3, a0, a0->unk4.i.hi.s,
                  (s16)(a0->unk8.i.hi.u - 0x10),
                  a0->unkC.i.hi.s, 0x8FEFFF4, 0xE000C000);
}
