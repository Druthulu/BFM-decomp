/* func_8016FBB8 — shared body (overlay slot 0x80128158, h_exact 714e5f8a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016FC24(s32 a0);
void func_8016FBB8(Unkstruct_80126B58 *a0) {
    RenderHead *p;
    a0->unk136.s = 2;
    p = (RenderHead *)(*(u8 **)((u8 *)a0 + 0x20));
    a0->unk132.s = p->unk10.w.unk12.u;
    p = (RenderHead *)(*(u8 **)((u8 *)a0 + 0x20));
    p->unk10.w.unk12.s = (p->unk10.w.unk12.u + 0x800) & 0xFFF;
    func_801719A4(a0, 1);
    func_80171B44((s32 *)a0);
    func_80171990((u8 *)a0);
    func_8016FC24(a0);
}
