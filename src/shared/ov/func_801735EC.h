/* func_801735EC — shared body (overlay slot 0x80128158, h_exact 7a5663ab). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s16 D_80126B40;
extern s16 D_80126B32;
void func_801735EC(void *a0) {
    if (D_80126B40 != 0) {
        *(s32 *)((u8 *)a0 + 0x44) |= 0x40000;
    }
    guess_SetVertSpeed((s32 *)a0, D_80126B32 << 16);
    func_80171A1C((u8 *)a0);
}
