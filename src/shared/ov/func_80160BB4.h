/* func_80160BB4 — shared body (overlay slot 0x80128158, h_exact 002c706b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);
void func_80160BB4(Unkstruct_80126B58 *a0) {
    RenderHead *v1;
    a0->unk44.s |= 0x80;
    func_801553A8(a0);
    func_80155440(a0);
    guess_SetAnim((s32)a0, 0x26);
    guess_SetTexAnim((s32)a0, 0x1E);
    v1 = (s32 *)a0->unk20.h;
    a0->unk234.val = 0;
    v1->unk10.w.unk10.s = 0xFE9;
    a0->unk238.val = 0;
    guess_NextStep(a0);
}
