/* func_80159434 — shared body (overlay slot 0x80128158, h_exact e278b8df). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80159434(Unkstruct_80126B58 *a0, s32 a1) {
    RenderHead *a2 = a0->unk20.h;
    u16 v1 = a0->unk238.i.hi;
    u16 v0 = a2->unk10.w.unk10.u;
    a2->unk10.w.unk10.u = (v0 - v1) & 0xFFF;
    return (a0->unk238.val += a1);
}
