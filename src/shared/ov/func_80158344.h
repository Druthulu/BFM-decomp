/* func_80158344 — shared body (overlay slot 0x80128158, h_exact 46109ea7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80158344(Unkstruct_80126B58 *a0) {
    s32 spill[4];
    a0->unk44.s |= 2;
    if (KR_AS(s32, func_80161208)() == 0) {
        if (func_801585AC(a0) != 0) {
            func_80156648(a0);
            a0->unk1AA = 0x11;
            guess_SetAnimScript(a0, (s32)D_800D52E8);
            a0->unk234.val = 0;
            guess_PlaySoundUnlessSkipped(0x455);
            guess_SpawnSmallObjectAtOrigin(4, (s32)a0, 9, 0);
            guess_SpawnSmallObjectAtOrigin(5, (s32)a0, 0xD, 0);
            guess_SetWaitTimer_2(a0, 0x12C);
            guess_NextStep(a0);
        }
        if (a0->unkB8.u & 0x8000) {
            func_801599A4(a0);
            func_80159B3C(a0);
        } else {
            func_80155FF8((int)a0, a0->unk1AA);
        }
    }
}
