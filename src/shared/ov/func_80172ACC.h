/* func_80172ACC — shared body (overlay slot 0x80128158, h_exact f865f9dd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
void func_80172ACC(Unkstruct_80126B58 *a0) {
    RenderHead *p = a0->unk20.h;
    u16 v = a0->unk132.u;
    a0->unk136.s = 0;
    p->unk10.w.unk12.u = v;
    func_80171A1C(a0);
    func_80174650((s32)a0);
}
