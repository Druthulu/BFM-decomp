/* func_80146DF8 — shared body (overlay slot 0x80128158, h_exact 5d87d779). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80146DF8(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3, s32 t0) {
    if (a1 < 0) {
        if (a1 < -t0) a1 = -t0;
    } else {
        if (t0 < a1) a1 = t0;
    }
    if (a2 < 0) {
        if (a2 < -t0) a2 = -t0;
    } else {
        if (t0 < a2) a2 = t0;
    }
    if (a3 < 0) {
        if (a3 < -t0) a3 = -t0;
    } else {
        if (t0 < a3) a3 = t0;
    }
    a0->unk24.val = a1;
    a0->unk28 = a2;
    a0->unk2C.val = a3;
}
