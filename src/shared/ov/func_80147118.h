/* func_80147118 — shared body (overlay slot 0x80128158, h_exact 7336e83e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80147118(Unkstruct_80126B58 *a0) {
    s32 vec[3];
    vec[0] = ((s32)(a0->unk60.s * a0->unk68) / 4096);
    vec[0] = ((s32)(vec[0] * a0->unk70) / 4096);
    vec[1] = ((s32)(a0->unk62.s * a0->unk6A) / 4096);
    vec[1] = ((s32)(vec[1] * a0->unk72) / 4096);
    vec[2] = ((s32)(a0->unk64.s * a0->unk6C) / 4096);
    vec[2] = ((s32)(vec[2] * a0->unk74) / 4096);
    if (0xFFFF < vec[0]) {
        vec[0] = 0xFFFF;
    }
    if (0xFFFF < vec[1]) {
        vec[1] = 0xFFFF;
    }
    if (0xFFFF < vec[2]) {
        vec[2] = 0xFFFF;
    }
    *(u16 *)(a0->unk20.val + 0x18) = vec[0];
    *(u16 *)(a0->unk20.val + 0x1A) = vec[1];
    *(u16 *)(a0->unk20.val + 0x1C) = vec[2];
}
