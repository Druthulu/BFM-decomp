/* func_80172FEC — shared body (overlay slot 0x80128158, h_exact 8f22a7fc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8017303C(void *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern u8 D_800D5C6C[];
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR D_80126B30;
void func_80172FEC(void) {
    func_8017303C(D_800D5C6C);
    guess_SetTexAnim((s32)&guess_g_PlayerActor, 0x11);
    D_80126B30.vx = 0;
    func_80174650((s32)&guess_g_PlayerActor);
}
