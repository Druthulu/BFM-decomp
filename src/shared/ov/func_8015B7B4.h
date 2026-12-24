/* func_8015B7B4 — shared body (overlay slot 0x80128158, h_exact 0c167617). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void func_80156648(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_PlaySound(u16 arg0);
extern u8 D_800D4F8C[];
s32 func_8015B7B4(s32 a0) {
    s32 s0 = a0;
    if (guess_IsTrianglePressed((s32 *)s0) != 0) {
        func_80156648((s32 *)s0);
        *(s8 *)(s0 + 0x1AA) = 0xC;
        *(s32 *)(s0 + 0x44) = *(s32 *)(s0 + 0x44) | 0x2;
        *(s32 *)(s0 + 0x23C) = *(s32 *)(s0 + 0xB4);
        *(s8 *)(s0 + 0x244) = *(u8 *)(s0 + 0xBC);
        guess_SetAnimScript((s32 *)s0, (s32)D_800D4F8C);
        guess_SetTexAnim(s0, 0x22);
        *(s8 *)(s0 + 0xDA) = 0;
        guess_SpawnSmallObjectAtOrigin(5, s0, 5, 0);
        guess_PlaySoundUnlessSkipped(0x455);
        guess_PlaySound(0x5F3);
        return 1;
    }
    return 0;
}
