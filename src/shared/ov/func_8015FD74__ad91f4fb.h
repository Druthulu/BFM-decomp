/* func_8015FD74 — shared body (overlay slot 0x80128158, h_exact ad91f4fb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FD74(Unkstruct_80126B58 *param_1)
{
    ((int (*)(int))guess_PlaySoundUnlessSkipped)(0x18);
    param_1->unk198 = guess_OpenTextWindow(D_801814BC[*(unsigned char *)((u8 *)param_1 + 0x1a0)]);
    ((int (*)(void *))guess_NextStep)(param_1);
}
