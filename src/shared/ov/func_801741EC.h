/* func_801741EC — shared body (overlay slot 0x80128158, h_exact 6d4886d5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern s16 D_80126B3C;
extern s16 D_8011F9C8;
void func_801741EC(Unkstruct_80126B58 *a0) {
    Unkstruct_8001C9D0 *v0;
    s32 s1;
    Unkstruct_8001C9D0 *t;
    v0 = a0->unk20.m;
    s1 = func_80012B04(v0->head.unk10.w.unk12.s, D_80126B3C, 4);
    if ((s16)s1 == 0) {
        D_8011F9C8 = 1;
        func_80171A1C(a0);
        func_80174650((s32)a0);
    }
    t = a0->unk20.m;
    t->head.unk10.w.unk12.u = (t->head.unk10.w.unk12.u + s1) & 0xFFF;
}
