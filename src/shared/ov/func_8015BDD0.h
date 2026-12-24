/* func_8015BDD0 — shared body (overlay slot 0x80128158, h_exact 05039a2d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
void func_8015BDD0(Unkstruct_80126B58 *a0) {
    guess_SetState(a0, 3);
    ((s32 (*)(void *))func_8015BE94)(a0);
}
