/* func_8012C31C — shared body (overlay slot 0x80128158, h_exact 7b266c49). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aD80120194[] __asm__("D_80120194"); /* the slot before guess_g_ObjectTable (0x801202A0 - 0x10C) */
s32 func_8012C31C(void) {
    Unkstruct_801202A0 *a0;
    Unkstruct_801202A0 *v1;
    a0 = aD80120194;
    v1 = a0 + 0x60;
    if (v1 != a0) {
        do {
            if (v1->unk0 == 0) {
                return (s32)v1;
            }
            v1--;
        } while (v1 != a0);
    }
    return 0;
}
