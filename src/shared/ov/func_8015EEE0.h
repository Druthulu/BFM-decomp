/* func_8015EEE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015EEE0(Unkstruct_80126B58 *arg0)
{
    guess_AddVertSpeed(arg0, 0x10000);
    guess_ApplyVertSpeed(arg0);
    guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0x1000);
    guess_ApplyVelocity(arg0);
    if (arg0->unkB8.u & 0x8000) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (func_80161418(arg0) == 0) {
            func_801725A4(arg0);
        }
    }
}
