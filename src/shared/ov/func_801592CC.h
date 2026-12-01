/* func_801592CC — shared body (overlay slot 0x80128158, h_exact ec9e7430). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_SetStep(Unkstruct_80126B58 *a0, s16 a1);
extern u8 guess_g_StartPromptText[]; // Names ledger: config/names.tsv guess_g_StartPromptText
void func_801592CC(s32 *a0) {
    s32 *s0 = a0;
    s32 *v1 = (s32 *)s0[0x20 / 4];
    *(s16 *)((char *)v1 + 0x12) = (*(u16 *)((char *)v1 + 0x12) + 0x16) & 0xFFF;
    if (guess_GetTextWindowResult(s0[0x198 / 4]) != 0) {
        guess_CloseTextWindow(s0[0x198 / 4]);
        s0[0x198 / 4] = guess_OpenTextWindow((s32)guess_g_StartPromptText);
        guess_SetStep(s0, 9);
    }
}
