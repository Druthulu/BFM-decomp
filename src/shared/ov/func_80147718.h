/* func_80147718 — shared body (overlay slot 0x80128158, h_exact 49482d9e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80013F3C(s32 a0);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
void func_80147718(Unkstruct_80126B58 *a0) {
    RenderHead *s1 = a0->unk20.h;
    s32 s0 = (u8 *)s1 + 0x34;
    func_80013F3C(s0);
    func_800126C4(s0, s1->unk10.w.unk10.s);
    func_80012558(s0, s1->unk10.w.unk12.s);
    func_800123F0(s0, s1->unk10.w.unk14.s);
    s1->unk2C.u |= 1;
}
