/* func_80152BF0 — shared body (overlay slot 0x80128158, h_exact 1da4cc8c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 D_80062C14;
extern void guess_StartPadVibration(void *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_80152BF0(Unkstruct_80126B58 *a0)
{
    guess_StartPadVibration(&D_80062C14);
    func_80151204((int)a0, a0->unkF2.s);
    func_80149020((s32 *)a0);
    guess_NextStep(a0);
}
