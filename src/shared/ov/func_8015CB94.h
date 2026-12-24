/* func_8015CB94 — shared body (overlay slot 0x80128158, h_exact 148ad3e9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void func_8015CB94(Unkstruct_80126B58 *a0) {
    *(s32 *)((u8 *)a0 + 0x170) = 0;
    func_801553C0(a0);
    guess_SetTexAnim(a0, 0x11);
}
