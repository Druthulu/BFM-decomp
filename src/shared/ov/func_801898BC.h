/* func_801898BC — shared body (overlay slot 0x80128158, h_exact 00c057a5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_801EAC94;
extern u8 D_801EAC95;
extern u8 D_801EAC96;
void func_801898BC(Unkstruct_801202A0 *a0) {
    RenderHead *p;
    s32 t;
    u8 v;
    p = (RenderHead *)(*(s16 **)((s32)a0 + 0x20));
    if (p->unk18.w.unk18.s > 0x800) {
        p->unk18.w.unk18.s = p->unk18.w.unk18.s - 0x200;
    }
    if (p->unk18.w.unk1A.s > 0x800) {
        p->unk18.w.unk1A.s = p->unk18.w.unk1A.s - 0x200;
    }
    t = a0->unk1C.s + 1;
    a0->unk1C.s = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_801EAC94 = v * 12;
    D_801EAC95 = v * 4;
    D_801EAC96 = v * 4;
}
