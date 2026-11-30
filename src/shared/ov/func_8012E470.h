/* func_8012E470 — shared body (overlay slot 0x80128158, h_exact 7d21c7fa). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012E470(Unkstruct_801202A0 *a0) {
    RenderHead *a1 = a0->unk20.h;
    s32 v1 = a1->unk18.w.unk18.s;
    s32 v0 = v1 + (0x1000 - v1) / 4;
    a1->unk18.w.unk18.s = (a1->unk18.w.unk1C.s = v0);
    v0 = a0->unk1C.s;
    if (v0 != 0) {
        v0 -= 1;
        a0->unk1C.s = v0;
        v1 = v0;
        return (u32)v1 < 1;
    }
    return 1;
}
