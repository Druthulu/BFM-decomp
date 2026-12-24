/* func_80172BC8 — shared body (overlay slot 0x80128158, h_exact 13280ca2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern s16 D_80126B32;
void func_80172BC8(Unkstruct_80126B58 *a0) {
    RenderHead *v0p = a0->unk20.h;
    s32 r = func_80012B04(v0p->unk10.w.unk12.s, D_80126B32, 4);
    RenderHead *v1;
    if (((r << 16) >> 16) == 0) {
        func_80171A1C((u8 *)a0);
        func_80174650((s32)a0);
    }
    v1 = a0->unk20.h;
    v1->unk10.w.unk12.s = (v1->unk10.w.unk12.u + r) & 0xFFF;
}
