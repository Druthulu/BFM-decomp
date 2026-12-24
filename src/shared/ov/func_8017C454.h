/* func_8017C454 — shared body (overlay slot 0x80128158, h_exact eb57b5e4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C454(Unkstruct_80126B58 *param_1)
{
    guess_RequestSound(0x1A, 0);
    param_1->unk204.s = 0;
    func_8014706C((void *)param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5DF4);
    param_1->unk20C.s = 0;
    param_1->unk20E.s = 0;
    func_8017BEBC((u8 *)param_1 + 0x20C, (u8 *)param_1 + 0x20E);
    func_80171990((u8 *)param_1);
    func_8017C4C4((void *)param_1);
}
