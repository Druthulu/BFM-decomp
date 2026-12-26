/* func_80160A74 — shared body (overlay slot 0x80128158, h_exact 335b0014). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80160A74(s32 *a0) {
    if (D_80078EBF == 0x80) {
        KR_AS(void, func_80160B00)();
    } else {
        guess_SetState(a0, 0);
        func_80159B70(a0);
    }
}
