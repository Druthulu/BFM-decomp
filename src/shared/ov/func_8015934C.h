/* func_8015934C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015934C(Unkstruct_80126B58 *arg0) {
    RenderHead *temp_v1;

    if (engData_801A45B0 == 4) {
        engData_801A45B0 = 5;
    }
    if (engData_801A45B8 != 0) {
        func_80145BF8();
        guess_NextStep(arg0);
        guess_g_EventSubStep += 1;
    }
    temp_v1 = arg0->unk20.h;
    temp_v1->unk10.w.unk12.u = (u16) ((temp_v1->unk10.w.unk12.u + 0x16) & 0xFFF);
}
