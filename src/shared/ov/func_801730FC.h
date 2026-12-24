/* func_801730FC — shared body (overlay slot 0x80128158, h_exact 5beb8dad). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern SVECTOR D_80126B30;
void func_801730FC(Unkstruct_80126B58 *a0) {
    if (a0->unkB8.u & 0x8000) {
        func_80171A1C((u8 *)a0);
        if (D_80126B30.vx != 0) {
            func_80147060(a0);
            guess_SetAnim(a0, 0);
        }
        func_80174650((s32)a0);
    }
}
