/* func_80142778 — shared body (overlay slot 0x80128158, h_exact 9e5c3ca7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80142778(Unkstruct_801202A0 *a1) {
    RenderHead *a0 = a1->unk20.h;
    a0->unk18.w.unk18.u = a0->unk18.w.unk18.u - 0x800;
    a0->unk18.w.unk1A.u = a0->unk18.w.unk1A.u - 0x800;
    a1->unk8.i.hi.u = a1->unk8.i.hi.u + 0x10;
    if (a0->unk18.w.unk18.s <= 0) {
        guess_FreeActor(a1);
    }
}
