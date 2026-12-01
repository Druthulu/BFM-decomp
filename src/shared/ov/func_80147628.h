/* func_80147628 — shared body (overlay slot 0x80128158, h_exact f659c94d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
void func_80147628(Unkstruct_80126B58 *a0) {
    RenderHead *s2 = a0->unk20.h;
    s32 s1 = (u8 *)s2 + 0x34;
    func_80013F3C(s1);
    func_80012558(s1, *(s16 *)((u8 *)a0 + 0x102));
    func_800126C4(s1, *(s16 *)((u8 *)a0 + 0x100));
    func_800123F0(s1, *(s16 *)((u8 *)a0 + 0x104));
    if (a0->unk136.u & 2) {
        func_80012558(s1, a0->unk132.s);
    } else {
        func_80012558(s1, s2->unk10.w.unk12.s);
    }
    if (a0->unk136.u & 1) {
        func_800126C4((u8 *)s2 + 0x34, *(s16 *)((u8 *)a0 + 0x130));
    } else {
        func_800126C4((u8 *)s2 + 0x34, s2->unk10.w.unk10.s);
    }
    if (a0->unk136.u & 4) {
        func_800123F0((u8 *)s2 + 0x34, *(s16 *)((u8 *)a0 + 0x134));
    } else {
        func_800123F0((u8 *)s2 + 0x34, s2->unk10.w.unk14.s);
    }
}
