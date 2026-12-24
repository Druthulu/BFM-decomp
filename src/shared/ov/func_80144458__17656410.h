/* func_80144458 — shared body (overlay slot 0x80128158, h_exact 17656410). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144458(Unkstruct_801202A0 *arg0) {
    s32 temp_s0;
    Unkstruct_800B5BD8 *temp_s2;
    void *temp_v0;

    temp_s2 = (Unkstruct_800B5BD8 *)arg0->unkCC.p;
    if (arg0->unk70.s == 0) {
        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), void **, 0x20);
        if (temp_v0 != NULL) {
            temp_s0 = (M2C_FIELD(temp_v0, s16 *, 0x12) - 0x400) & 0xFFF;
            arg0->unk10.val = (s32) (rcos(temp_s0) * D_80180BA4 * 0x10);
            arg0->unk18.val = (s32) (rsin(temp_s0) * -D_80180BA4 * 0x10);
            guess_ApplyAccelAndVelocity(arg0);
        }
    }
    temp_s2->head.unk8.w.unk8.u = (u16) arg0->unk4.i.hi.u;
    temp_s2->head.unk8.w.unkA.u = (u16) arg0->unk8.i.hi.u;
    temp_s2->head.unk8.w.unkC.u = (u16) arg0->unkC.i.hi.u;
    if (guess_StepPairSequence(&temp_s2->head, (u8 *)arg0 + 0xD0) != 0) {
        guess_ZeroMemory(temp_s2, 0x38);
        guess_FreeActor(arg0);
    }
}
