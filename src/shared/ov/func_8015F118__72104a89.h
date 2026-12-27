/* func_8015F118 — shared body (overlay slot 0x80128158, h_exact 72104a89). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015F118(Unkstruct_80126B58 *a0) {
    u16 flag;

    a0->unk44.s = a0->unk44.s | 2;
    flag = a0->unkB8.u;
    if (flag == 0x8000) {
        (*engData_801812A4[a0->unk0])(a0);
        ((void (*)(void *, s32))guess_SetState)(a0, 0);
        func_80159B70(a0);
    } else {
        if (flag & 0x4000) {
            ((void (*)(s32))func_8014AB5C)(0x19);
            ((void (*)(s32))func_8014AB5C)(0x1D);
            guess_SpawnObject(0x19, (s32)a0, 0, 0, 0, 0, 0, 1);
            guess_SpawnObject(0x19, (s32)a0, 0, 0, 0, 1, 0, 1);
            guess_SpawnObject(0x1D, (s32)a0, 0, 0, 0, 0, 0, 1);
            guess_StartPadVibration(&D_80062BE8);
            guess_PlaySoundUnlessSkipped(0x9DA);
        }
        if (((s32 (*)(void *))func_80161208)(a0) == 0) {
            func_80155FF8((int)a0, a0->unk1AA);
        }
    }
}
