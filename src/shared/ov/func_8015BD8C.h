/* func_8015BD8C — shared body (overlay slot 0x80128158, h_exact e59dc56c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void func_8015BD8C(Unkstruct_80126B58 *a0)
{
    func_801553A8(a0);
    guess_SetTexAnim((s32)a0, 0x11);
    a0->unk44.s &= ~2;
}
