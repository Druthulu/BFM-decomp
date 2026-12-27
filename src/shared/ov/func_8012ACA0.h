/* func_8012ACA0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012ACA0(Unkstruct_801202A0 *arg0) {
    arg0->unk90 = engData_8017EF34;
    arg0->unk94 = 0;
    arg0->unk9C = 0;
    arg0->unk9A = 0;
    arg0->unk72 = arg0->unk72 & 0xF9FF;
    func_8012AAAC(arg0);
}
