/* func_80158814: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80158814(Unkstruct_80126B58 *arg0) {
    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    arg0->unkA8.s = 0;
    guess_ClearHideRequest221(arg0);
    guess_ClearHideRequest220(arg0);
    guess_ClearHideRequest222(arg0);
    guess_SetState(arg0, 0x1A);
    func_80158880(arg0);
}
