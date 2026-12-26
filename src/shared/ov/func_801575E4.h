/* func_801575E4 — shared body (overlay slot 0x80128158, h_exact 0e84cbe4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801575E4(Unkstruct_80126B58 *a0) {
    s32 v;
    guess_SetTexAnim((s32)a0, 0x15);
    v = a0->unk1AB ^ 1;
    a0->unk1AB = v;
    if (v != 0) {
        a0->unk1AA = 0xA;
    } else {
        a0->unk1AA = 0xB;
    }
    guess_SetAnimScript((s32 *)a0, (s32)D_800D4F14);
    guess_PlaySoundUnlessSkipped(0x455);
    guess_SetWaitTimer_2((s32 *)a0, 0);
    func_80156648((s32 *)a0);
    guess_SpawnSmallObjectAtOrigin(0x5, (s32)a0, 0, 0);
    func_8014B768((s32)a0, 0x333);
    guess_PlaySound(0x5F3);
    D_8011F730 |= 4;
    guess_NextStep(a0);
}
