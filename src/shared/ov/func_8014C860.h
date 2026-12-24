/* func_8014C860 — shared body (overlay slot 0x80128158, h_exact 2750c2a2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014C860(Unkstruct_80126B58 *a0, SVECTOR *a1) {
    s32 r = 1;
    *(S8_tag *)((u8 *)a0 + 0x154) = *(S8_tag *)a1;
    a0->unk15A.u = r;
    return r;
}
