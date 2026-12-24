/* func_80128DB4 — shared body (overlay slot 0x80128158, h_exact ea0b6163). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80018450(RenderHead *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1) {
    PairSeqEnt_80128EA8 *base = a1->table;
    s16 cnt = a1->cnt;
    if (cnt == 0) {
        return 1;
    }
    cnt = cnt - 1;
    a1->cnt = cnt;
    if (cnt > 0) {
        return 0;
    }
    {
        s16 idx = a1->idx;
        u32 flags = *(u32 *)((u8 *)base + idx * 8 + 4);
        if ((flags & 0xC0) == 0xC0) {
            a1->cnt = 0;
            return 1;
        }
        if ((flags & 0x80) != 0) {
            a1->idx = 0;
        } else {
            a1->idx = idx + 1;
        }
        a1->cnt =
            *(u32 *)((u8 *)base + a1->idx * 8 + 4) & 0x3F;
        if (a0 != 0) {
            func_80018450(a0, *(s32 *)((u8 *)base + a1->idx * 8));
        } else {
            guess_AllocRenderWorkRecord(*(s32 *)((u8 *)base + a1->idx * 8));
        }
        return 0;
    }
}
