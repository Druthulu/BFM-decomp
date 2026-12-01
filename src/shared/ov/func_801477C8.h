/* func_801477C8 — shared body (overlay slot 0x80128158, h_exact 89d8e94a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801477C8(Unkstruct_80126B58 *a0, s32 a1) {
    RenderHead *v1 = a0->unk20.h;
    v1->unk10.w.unk14.s = (v1->unk10.w.unk14.u + a1) & 0xFFF;
}
