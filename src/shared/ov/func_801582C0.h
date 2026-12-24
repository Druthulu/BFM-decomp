/* func_801582C0 — shared body (overlay slot 0x80128158, h_exact 5694cb60). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_800D52A8[];
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801585A4(Unkstruct_80126B58 *a0);
extern void func_8016706C(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);
void func_801582C0(void *a0) {
    s32 s0 = (s32)a0;
    *(s32 *)(s0 + 0x44) = *(s32 *)(s0 + 0x44) | 2;
    *(s8 *)(s0 + 0x1AA) = 0x10;
    guess_SetAnimScript((s32 *)s0, (s32)D_800D52A8);
    guess_SetTexAnim(s0, 0x15);
    func_801585A4((s32 *)s0);
    func_8016706C(5);
    guess_SpawnSmallObjectAtOrigin(4, s0, 8, 0);
    guess_PlaySoundUnlessSkipped(0x446);
    guess_NextStep((void *)s0);
}
