/* func_80147DC0 — shared body (overlay slot 0x80128158, h_exact 423ef84e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80147DC0(Unkstruct_80126B58 *a0, s32 a1) {
    s32 pad[4];
    MATRIX buf;
    RenderHead *q = a0->unk20.h;
    func_80013F3C(&buf);
    func_800126C4((s32)&buf, q->unk10.m.vx);
    func_80012558((s32)&buf, q->unk10.m.vy);
    func_800123F0((s32)&buf, q->unk10.m.vz);
    ApplyMatrixLV(&buf, (VECTOR *)&a0->unk24, a1);
}
