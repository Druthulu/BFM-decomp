/* func_80147718 — shared body (overlay slot 0x80128158, h_exact 49482d9e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80147718(Unkstruct_80126B58 *a0) {
    RenderHead *s1 = a0->unk20.h;
    MATRIX *s0 = &a0->unk20.m->unk34.coord;
    func_80013F3C(s0);
    func_800126C4((s32)s0, s1->unk10.m.vx);
    func_80012558((s32)s0, s1->unk10.m.vy);
    func_800123F0((s32)s0, s1->unk10.m.vz);
    s1->unk2C.u |= 1;
}
