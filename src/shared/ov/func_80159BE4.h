/* func_80159BE4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80159BE4(Unkstruct_80126B58 *arg0)
{
    guess_SetMoveVector(arg0, engData_80181208);
    if ((arg0->unk44.u & 0x200) != 0) {
        guess_SetAnim(arg0, 5);
        guess_SetTexAnim(arg0, 0x1C);
    } else {
        guess_SetAnim(arg0, 4);
        guess_SetTexAnim(arg0, 0x11);
    }
    arg0->unk234.val = 0;
    arg0->unk238.val = 0;
    func_801553C0(arg0);
    func_801553A8(arg0);
    func_80172590(arg0);
    guess_NextStep(arg0);
}
