/* func_8017C0A4 — shared body (overlay slot 0x80128158, h_exact e00a4591). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C0A4(Unkstruct_8011D030 *param_1)
{
    s32 var_v0;

    param_1->unk14.val = param_1->unk14.val + 0xC000;
    ((void (*)(void))guess_AddVelocityToPos_4)();
    var_v0 = param_1->unk1C.s - 1;
    param_1->unk1C.s = var_v0;
    if (var_v0 == -1) {
        param_1->unk2C.val.s = 0;
        param_1->unk10.val = param_1->unk4.val;
        param_1->unk18.val = param_1->unkC.val;
        guess_SetWaitTimer_2(param_1, 0x14);
        param_1->unk2.u += 1;
    }
}
