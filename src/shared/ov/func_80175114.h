/* func_80175114 — shared body (overlay slot 0x80128158, h_exact 12d06a32). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80175184(Unkstruct_80126B58 *a0);
void func_80175114(Unkstruct_80126B58 *a0) {
    guess_SetState(a0, 8);
    a0->unk2.s = 1;
    func_80175184(a0);
}
