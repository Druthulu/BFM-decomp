/* func_8014C568 — shared body (overlay slot 0x80128158, h_exact 1fad7d90). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014C568(Unkstruct_80126B58 *a0, SVECTOR *a1) {
    return ratan2((s16)a0->unk4.i.hi.u - a1->vx, (s16)a0->unkC.i.hi.u - a1->vz) & 0xFFF;
}
