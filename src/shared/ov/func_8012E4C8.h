/* func_8012E4C8 — shared body (overlay slot 0x80128158, h_exact c42e890e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012E4C8(Unkstruct_801202A0 *a0) {
    RenderHead *v1;
    s32 t;
    v1 = a0->unk20.h;
    v1->unk18.w.unk1C.s = 0x1000;
    v1->unk18.w.unk18.s = 0x1000;
    a0->unk5C.h.unk60.s = 0;
    a0->unk5C.h.unk5C.u = a0->unk5C.h.unk5C.u | 1;
    t = *(u16 *)(a0->unk20.val + 0x12);
    a0->unk5C.h.unk5E.s = 1;
    a0->unk5C.h.unk62 = t + 0x800;
}
