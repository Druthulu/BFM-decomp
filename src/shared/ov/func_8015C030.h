/* func_8015C030 — shared body (overlay slot 0x80128158, h_exact 6ff3d32f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_8015C030(Unkstruct_80126B58 *a0, Vec3s *a1)
{
    s32 t = a1->x << 7;
    a0->unk238.val = 0x80000;
    a0->unk234.val = t;
    a0->unk23C = a1->z << 7;
    guess_SetAnim((s32)a0, 0x11);
    func_801553A8(a0);
    guess_NextStep((void *)a0);
}
