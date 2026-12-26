/* func_8015E22C — shared body (overlay slot 0x80128158, h_exact abafb4f2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015E22C(Unkstruct_80126B58 *a0) {
    guess_SetAnimScript((s32 *)a0, (s32)D_800D4FF4);
    a0->unk234.val = 0;
    guess_SpawnSmallObjectAtOrigin(5, a0, 0xA, 0);
    a0->unk44.s |= 2;
    guess_NextStep((void *)a0);
}
