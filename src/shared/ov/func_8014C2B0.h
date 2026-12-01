/* func_8014C2B0 — shared body (overlay slot 0x80128158, h_exact e369b062). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80012A60(s32 a0, s32 a1);
s32 func_8014C2B0(Unkstruct_80126B58 *a0, void *a1, s32 a2) {
    s16 r1 = (s16)func_8014C59C(a0, a1);
    RenderHead *v1 = a0->unk20.h;
    s16 r2 = (s16)func_80012A60(r1, v1->unk10.w.unk12.s);
    return r2 < (a2 & 0xFFFF);
}
