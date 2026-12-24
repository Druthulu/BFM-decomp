/* func_8017DE8C — shared body (overlay slot 0x80128158, h_text 56bde5a7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017DE8C(Unkstruct_80126B58 *a0) { extern u16 aD80126B3A_u __asm__("D_80126B3A"); extern s32 aD8011F9C8_w __asm__("D_8011F9C8");
    u16 flags = a0->unkB8.u;

    if (flags & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x445);
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    func_80147060(a0);
    switch ((s16)(aD80126B3A_u - 2)) {
    case 0:
        guess_SetGameFlag(0x16, 1);
        func_80029514(0x85);
        break;
    case 1:
        guess_SetGameFlag(0x17, 1);
        break;
    case 2:
        guess_SetGameFlag(0x18, 1);
        break;
    case 3:
        guess_SetGameFlag(0x19, 1);
        break;
    case 4:
        guess_SetGameFlag(0x1A, 1);
        break;
    }
    (aD8011F9C8_w) = 1;
    func_80174650((s32)a0);
    func_80171A1C(a0);
}
