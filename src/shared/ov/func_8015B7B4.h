/* func_8015B7B4 — shared body (overlay slot 0x80128158, h_exact 0c167617). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8015B7B4(s32 a0) {
    Unkstruct_80126B58 *s0 = a0;
    if (guess_IsTrianglePressed((s32 *)s0) != 0) {
        func_80156648((s32 *)s0);
        s0->unk1AA = 0xC;
        s0->unk44.s = s0->unk44.s | 0x2;
        s0->unk23C = s0->unkB4.val;
        s0->unk244.b.lo = s0->unkBC;
        guess_SetAnimScript((s32 *)s0, (s32)D_800D4F8C);
        guess_SetTexAnim(s0, 0x22);
        s0->unkDA = 0;
        guess_SpawnSmallObjectAtOrigin(5, s0, 5, 0);
        guess_PlaySoundUnlessSkipped(0x455);
        guess_PlaySound(0x5F3);
        return 1;
    }
    return 0;
}
