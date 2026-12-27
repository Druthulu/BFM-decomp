/* func_8015F89C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015F89C(Unkstruct_80126B58 *arg0) {
    u16 flags = arg0->unkB8.u;
    if (!(flags & 0x4000)) {
        if (flags & 0x8000) {
            engData_801812A4[arg0->unk0](arg0);
            guess_SetState(arg0, 0);
            func_80159B70(arg0);
            return;
        }
    } else {
        guess_SpawnObject(1, arg0, 0, -0x1E, 0, 0, 0, 0);
    }
    func_80161208(arg0);
}
