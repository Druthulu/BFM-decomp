/* func_80172560 — shared body (overlay slot 0x80128158, h_exact 4ee31a22). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80013450(s32);
s32 func_80172560(Unkstruct_80126B58 *a0, SVECTOR *a1) {
    a1->vy = a0->unk8.i.hi.u;
    return func_80013450((s32)((u8 *)a0 + 4)) < 0x10;
}
