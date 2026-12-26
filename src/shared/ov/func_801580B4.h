/* func_801580B4 — shared body (overlay slot 0x80128158, h_exact f8ce1b8a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801580B4(Unkstruct_80126B58 *a0) {
    s32 reserved[4];
    (void)reserved;
    a0->unk44.s |= 2;
    if ((a0->unkB8.u & 0x4000) != 0) {
        guess_SetVertSpeed((s32 *)a0, 0xFFF40000);
        a0->unk234.val += 1;
    }
    if (a0->unk234.val != 0) {
        guess_AddVertSpeed(a0, 0x10000);
        guess_ApplyVertSpeed(a0);
    }
    guess_AddMoveVectorThenSetVelocity(a0, 0, 0, 0);
    guess_ApplyVelocity((s32 *)a0);
    if (((s32 (*)(void *))func_80161418)((void *)a0) != 0) {
        return;
    }
    if (a0->unkB8.u == 0x8000) {
        func_80156648((s32 *)a0);
        a0->unk1AA = 0xF;
        guess_SetAnimScript((s32 *)a0, (s32)D_800D524C);
        guess_PlaySoundUnlessSkipped(0x455);
        guess_NextStep((void *)a0);
    } else {
        func_80155FF8(a0, a0->unk1AA);
    }
}
