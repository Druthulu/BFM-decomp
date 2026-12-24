/* func_8017C528 — shared body (overlay slot 0x80128158, h_exact 7dc46946). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 aD80127058_b __asm__("D_80127058");
void func_8017C528(Unkstruct_80126B58 *param_1)
{
    s16 phi_v0;

    if ((u16)(param_1->unk20E.u - 0x44) < 0xD) {
        func_8017C6F4(param_1, param_1->unk218);
        func_801542A4(param_1, &D_800D5E18);
        aD80127058_b = param_1->unk218 + 1;
        guess_PlaySoundUnlessSkipped(0x544);
    } else {
        phi_v0 = param_1->unk20C.u - 0x10;
        param_1->unk20C.s = phi_v0;
        if (phi_v0 < 0) {
            param_1->unk20C.s = 0;
        }
    }
    func_80171A80(param_1, 0x10);
    func_80171990(param_1);
}
