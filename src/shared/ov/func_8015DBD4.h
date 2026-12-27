/* func_8015DBD4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015DBD4(Unkstruct_80126B58 *arg0) {
    if (arg0->unkB8.u & 0x4000) {
        func_8015DD74(arg0);
    }
    if (arg0->unkB8.u == 0x8000) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (arg0->unk178 != 0) {
            func_8015DCB8(arg0);
        }
        func_80161208(arg0);
    }
}
