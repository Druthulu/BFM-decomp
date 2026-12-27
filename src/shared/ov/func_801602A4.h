/* func_801602A4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801602A4(Unkstruct_80126B58 *a0) {
    if (a0->unkB8.u == 0x8000) {
        engData_801812A4[a0->unk0](a0);
        guess_SetTexAnim(a0, 0x11);
        guess_SetState(a0, 0);
        func_80159B70(a0);
    } else {
        func_80161208(a0);
    }
}
