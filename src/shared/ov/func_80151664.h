/* func_80151664 — shared body (overlay slot 0x80128158, h_exact 6b5a009a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80151664(s32 a0v) {
    Unkstruct_80126B58 *s0;
    RenderHead *v1;

    s0 = a0v;
    guess_SetTexAnim(s0, 0x11);
    func_801553C0(s0);
    guess_ClearHideRequest222((s32 *)s0);
    func_801472B4((void *)s0);
    v1 = s0->unk20.h;
    s0->unk3E.s = 0;
    s0->unk40.s = 0;
    s0->unk42.s = 0;
    s0->unkDD = 0;
    s0->unk3C = s0->unk3C & 0xFFFE;
    v1->unk10.w.unk10.s = 0;
    s0->unk60.s = 0x1000;
    s0->unk62.s = 0x1000;
    s0->unk64.s = 0x1000;
    guess_SetVertSpeed((s32 *)s0, 0);
    KR_AS(void, func_80153C18)(s0);
}
