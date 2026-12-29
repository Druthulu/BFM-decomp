/* func_8012B864 — shared body (overlay slot 0x80128158, h_exact e576eec4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_80126CB8;
extern SVECTOR D_80126CB4;
s32 func_8012B864(Unkstruct_801202A0 *a0) {
    s32 dx = a0->unkC.i.hi.s - D_80126CB8;
    s32 dy = D_80126CB4.vx - a0->unk4.i.hi.s;
    return (ratan2(dx, dy) - 0x400) & 0xFFF;
}
