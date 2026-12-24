/* func_801525F4 — shared body (overlay slot 0x80128158, h_exact 5dc4521e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
extern void func_801472B4(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80153C18(void);
void func_801525F4(Unkstruct_80126B58 *a0)
{
    RenderHead *v1;
    func_8014BC44(a0, a0->unkF2.s);
    a0->unkA8.s = 0x20;
    guess_SetTexAnim(a0, 0x11);
    func_801553C0(a0);
    guess_ClearHideRequest222((s32 *)a0);
    func_801472B4((void *)a0);
    v1 = a0->unk20.h;
    a0->unk3E.s = 0;
    a0->unk40.s = 0;
    a0->unk42.s = 0;
    a0->unkDD = 0;
    a0->unk3C = a0->unk3C & 0xFFFE;
    v1->unk10.w.unk10.s = 0;
    a0->unk60.s = 0x1000;
    a0->unk62.s = 0x1000;
    a0->unk64.s = 0x1000;
    guess_SetVertSpeed((s32 *)a0, 0);
    KR_AS(void, func_80153C18)(a0);
}
