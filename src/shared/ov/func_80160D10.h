/* func_80160D10: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80160D10(Unkstruct_80126B58 *arg0) {
    if (arg0->unk44.u & 0x10) {
        engData_801812A4[arg0->unk0](arg0);
    } else {
        if (arg0->unk1AC.s == 0) {
            if ((guess_GetPadPressed(arg0) & 0xF0) == 0) {
                goto dd0;
            }
        } else {
            arg0->unk1AC.s -= 0xAAA8;
            if (arg0->unk1AC.s >= 0) {
                goto dd0;
            }
        }
        engData_801812A4[arg0->unk0](arg0);
    }
    guess_SetState(arg0, 0);
    func_80159B70(arg0);
    return;
dd0:
    func_80161208(arg0);
}
