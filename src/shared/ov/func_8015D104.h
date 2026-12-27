/* func_8015D104: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D104(Unkstruct_80126B58 *arg0) {
    func_80149FB0(arg0);
    func_8014FA04(arg0);
    if (func_8014E6A0(arg0) == 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
    } else {
        func_801725F4(arg0);
        arg0->unk234.val = 0xFF1D0000;
        arg0->unk20.h->unk10.w.unk10.u = 0x600;
        arg0->unk244.u = arg0->unk20.h->unk10.w.unk10.u;
        guess_NextStep(arg0);
    }
}
