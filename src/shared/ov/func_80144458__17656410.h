/* func_80144458 — shared body (overlay slot 0x80128158, h_exact 17656410). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144458(Unkstruct_801202A0 *arg0) {
    s32 temp_s0;
    Unkstruct_800B5BD8 *temp_s2;
    RenderHead *temp_v0;

    temp_s2 = arg0->unkCC.s;
    if (arg0->unk70 == 0) {
        temp_v0 = arg0->unk64->unk20.h;
        if (((void *)temp_v0) != NULL) {
            temp_s0 = (temp_v0->unk10.w.unk12.s - 0x400) & 0xFFF;
            arg0->unk10.val = (s32) (rcos(temp_s0) * engData_80180534 * 0x10);
            arg0->unk18.val = (s32) (rsin(temp_s0) * -engData_80180534 * 0x10);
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
