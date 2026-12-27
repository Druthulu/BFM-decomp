/* func_8016BCC0 — shared body (overlay slot 0x80128158, h_exact 04061c8b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016BCC0(Unkstruct_8011D030 *arg0) {
    u16 temp_a2;
    u16 temp_v0;
    RenderHead *temp_s0;

    temp_s0 = arg0->unk20.h;
    guess_UpdateAttachedPos((s32)arg0);
    temp_a2 = arg0->unk10.i.lo.u + 0x60;
    arg0->unk10.i.lo.u = temp_a2;
    temp_v0 = temp_s0->unk18.w.unk1A.u + temp_a2;
    temp_s0->unk18.w.unk1A.u = temp_v0;
    temp_s0->unk18.w.unk18.u = temp_v0;
    temp_s0->unk10.w.unk12.u = (u16) ((temp_s0->unk10.w.unk12.u + 0x71) & 0xFFF);
    func_8016BFA8(arg0, &engData_801A4B1C, &engData_801A4B20, ((void *)temp_s0) + 0x18);
    if ((s16) temp_s0->unk18.w.unk1A.u >= 0x1001) {
        temp_s0->unk18.w.unk18.u = 0x1000U;
        temp_s0->unk18.w.unk1A.u = 0x1000U;
        guess_SetWaitTimer_2(arg0, arg0->unk30.val.s);
        arg0->unk2.u = (u16) (arg0->unk2.u + 1);
    }
}
