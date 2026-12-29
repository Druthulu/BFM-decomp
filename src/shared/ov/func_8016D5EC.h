/* func_8016D5EC — shared body (overlay slot 0x80128158, h_exact 53a6e34a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016D5EC(Unkstruct_8011D030 *a0) {
    RenderHead *rec = a0->unk20.h;   /* lw 0x20(s0) */
    rec->unk18.w.unk18.u -= 0x60;          /* 0x18 */
    rec->unk18.w.unk1A.u -= 0x60;          /* 0x1A */
    if ((s16)func_8016CF04(a0, 2) != 0) {
        guess_FreeSmallObject(a0);
    }
}
