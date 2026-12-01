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
    a0->unk20.h->unk18.w.unk18.u = vec[0];
    a0->unk20.h->unk18.w.unk1A.u = vec[1];
    a0->unk20.h->unk18.w.unk1C.u = vec[2];
}
