/* func_80128D60 — shared body (overlay slot 0x80128158, h_exact e08b51c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80018450(RenderHead *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2) {
    *(s32 *)((u8 *)a1 + 0x0) = (s32)a2;
    a1->idx = 0;
    a1->cnt = a2[1] & 0x3F;
    if (a0 != 0) {
        func_80018450(a0, a2[0]);
    } else {
        guess_AllocRenderWorkRecord(a2[0]);
    }
}
