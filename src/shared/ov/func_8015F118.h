/* func_8015F118: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015F118(Unkstruct_80126B58 *a0) {
    u16 flag;

    a0->unk44.s = a0->unk44.s | 2;
    flag = a0->unkB8.u;
    if (flag == 0x8000) {
        engData_801812A4[a0->unk0](a0);
        guess_SetState(a0, 0);
        func_80159B70(a0);
    } else {
        if (flag & 0x4000) {
            func_8014AB5C(0x19);
            func_8014AB5C(0x1D);
            guess_SpawnObject(0x19, a0, 0, 0, 0, 0, 0, 1);
            guess_SpawnObject(0x19, a0, 0, 0, 0, 1, 0, 1);
            guess_SpawnObject(0x1D, a0, 0, 0, 0, 0, 0, 1);
            guess_StartPadVibration(&D_80062BE8);
            guess_PlaySoundUnlessSkipped(0x9DA);
        }
        if (func_80161208(a0) == 0) {
            func_80155FF8(a0, a0->unk1AA);
        }
    }
}
