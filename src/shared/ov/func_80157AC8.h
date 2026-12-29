/* func_80157AC8 — shared body (overlay slot 0x80128158, h_exact a8971892). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80157AC8(Unkstruct_80126B58 *param_1)
{
    param_1->unk44.u = param_1->unk44.u | 2;
    guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0x10000);
    guess_ApplyVelocity(param_1);
    if (func_80161208(param_1) == 0) {
        if (param_1->unk2C.val > 0) {
            func_8016706C(4);
            func_8016706C(5);
            guess_SetAnimScript(param_1, (s32)D_800D51AC);
            guess_NextStep(param_1);
        } else {
            func_80155FF8(param_1, param_1->unk1AA);
            func_801725A4(param_1);
        }
    }
}
