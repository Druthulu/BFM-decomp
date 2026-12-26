/* func_801592CC — shared body (overlay slot 0x80128158, h_exact ec9e7430). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801592CC(Unkstruct_80126B58 *a0) {
    Unkstruct_80126B58 *s0 = a0;
    RenderHead *v1 = s0->unk20.h;
    v1->unk10.w.unk12.s = (v1->unk10.w.unk12.u + 0x16) & 0xFFF;
    if (guess_GetTextWindowResult(s0->unk198) != 0) {
        guess_CloseTextWindow(s0->unk198);
        s0->unk198 = guess_OpenTextWindow((s32)guess_g_StartPromptText);
        guess_SetStep(s0, 9);
    }
}
