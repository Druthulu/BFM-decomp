/* func_8016FAC0 — shared body (overlay slot 0x80128158, h_exact 81a39fc4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016FB10(void *a0);
void func_8016FAC0(Unkstruct_80126B58 *a0) {
    RenderHead *v1;
    a0->unk136.s = 2;
    v1 = a0->unk20.h;
    a0->unk132.s = v1->unk10.w.unk12.u;
    func_801719A4((int)a0, 2);
    func_80171990(a0);
    func_8016FB10(a0);
}
