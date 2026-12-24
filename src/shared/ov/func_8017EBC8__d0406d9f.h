/* func_8017EBC8 — shared body (overlay slot 0x80128158, h_exact d0406d9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern void func_80171928(Unkstruct_80126B58 *a0);
void func_8017EBC8(Unkstruct_80126B58 *a0) {
    if ((a0->unkB8.u & 0x8000) == 0) {
        return;
    }
    if (guess_GetTextWindowResult(a0->unk198) != 0) {
        guess_CloseTextWindow(a0->unk198);
        a0->unk198 = 0;
        func_80171928(a0);
    }
}
