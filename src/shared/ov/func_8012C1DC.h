/* func_8012C1DC — shared body (overlay slot 0x80128158, h_exact a7397612). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_800B3DF0[];
s32 func_8012C1DC(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *p;
    Unkstruct_8001C9D0 *end;
    p = a0->unk20.m + 1;
    end = D_800B3DF0;
    if (p != end) {
        do {
            if (p->head.unk0.u == 0) {
                return (s32)p;
            }
            p++;
        } while (p != end);
    }
    return 0;
}
