/* func_80152714 — shared body (overlay slot 0x80128158, h_exact 4ba4e334). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_StartPadVibration(void *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void func_80152790(s32 a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern u8 D_80062BF4[];
extern u8 D_80078EC1;
void func_80152714(Unkstruct_80126B58 *a0) {
    s32 sp[8];
    guess_StartPadVibration((void *)D_80062BF4);
    func_80151204(a0, a0->unkF2.s);
    if (D_80078EC1 != 2) {
        a0->unk1AC.s = 0x3C0000;
        a0->unk44.s = a0->unk44.s | 0x100;
    }
    func_80152790(a0);
    func_80159B3C((void *)a0);
    func_80165718(a0);
    (void)sp;
}
