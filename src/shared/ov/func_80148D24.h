/* func_80148D24 — shared body (overlay slot 0x80128158, h_exact 62313960). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80148D24(Unkstruct_80126B58 *a0, int a1) {
    RenderHead *p = a0->unk20.h;
    p->unk10.w.unk12.s = (a1 - 0x800) & 0xFFF;
    return 1;
}
