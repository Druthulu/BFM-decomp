/* func_801312D0 — shared body (overlay slot 0x80128158, h_exact aedb85b0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801312D0(s32 param_1, M8_801312D0 *param_2)
{
    extern s32 guess_LookupIdValue(s32 *a0, s32 a1);
    extern M8_801312D0 D_8017EF7C;

    int iVar5;

    iVar5 = guess_LookupIdValue(*(int *)(((int)param_1) + 0xBC), 0x2E);
    if (iVar5 != 0) {
        param_2->unk0.v1.unk4 = 0;
        param_2->unk0.v1.unk0 = 0;
        param_2->unk0.v1.unk2 = (short)iVar5;
    } else {
        *(M8_801312D0 *)((short *)param_2) = D_8017EF7C;
    }
}
