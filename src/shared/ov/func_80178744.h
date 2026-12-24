/* func_80178744 — shared body (overlay slot 0x80128158, h_exact f083aa8e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80178744(Unkstruct_801202A0 *a0, s32 a1);
void func_80178744(Unkstruct_801202A0 *a0, s32 a1) {
    RenderHead *v0;
    s16 sv;
    if (a0->unk6C != 0) {
        func_80178744(((s32)a0->unk6C), a1);
    }
    v0 = (RenderHead *)a0->unk20.val;
    sv = a1;
    v0->unk18.w.unk1C.s = sv;
    v0->unk18.w.unk1A.s = sv;
    v0->unk18.w.unk18.s = sv;
    if (a1 == 0x1000) {
        RenderHead *v1 = (RenderHead *)a0->unk20.val;
        v1->unk2C.u = v1->unk2C.u & 0xFFEF;
    } else {
        RenderHead *v1 = (RenderHead *)a0->unk20.val;
        v1->unk2C.u = v1->unk2C.u | 0x10;
    }
}
