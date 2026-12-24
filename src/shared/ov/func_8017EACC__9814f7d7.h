/* func_8017EACC — shared body (overlay slot 0x80128158, h_exact 9814f7d7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017EACC(Unkstruct_80126B58 *a0) {
    Unkstruct_80126B58 *s0 = a0;
    s32 result;
    u16 temp;

    func_8017EC2C((s32)a0);

    if ((s0->unkB8.u & 0x8000) != 0) {
        if (guess_GetTextWindowResult(s0->unk198) != 0) {
            guess_CloseTextWindow(s0->unk198);
            result = guess_OpenTextWindow((s32)D_80183080);
            temp = s0->unkBA;
            s0->unk198 = result;
            s0->unkB8.u = temp;
            func_80171990((u8 *)s0);
        }
    }
}
