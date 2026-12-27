/* func_8015FAE8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015FAE8(Unkstruct_80126B58 *arg0) {
    s32 v;

    v = func_801612B8(arg0, 0);
    if (v == 0 || v == 0x8000) {
        func_8016007C(arg0);
        arg0->unk184.u |= 0x80000000;
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 3);
        func_8015BE94(arg0);
    } else if ((v & 0x4000) != 0) {
        func_8016007C(arg0);
        arg0->unk184.u |= 0x80000000;
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 4);
        func_8015C0C4(arg0);
    } else {
        func_8015FBE0(arg0);
    }
}
