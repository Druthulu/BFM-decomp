/* func_8013914C — shared body (overlay slot 0x80128158, h_exact 636de43a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80139220(struct S8013A0A4 *a0);
s32 func_8013914C(struct S8013A0A4 *a0, DVECTOR *a1) {
    s32 t;
    if ((s32)a0->unk14.u >= a0->unk2C) {
        if (func_80139220(a0) != 0) {
            return 1;
        }
    }
    t = a0->unk14.u;
    a1->vx = *(u16 *)((u8 *)a0 + 0x38) + (((u32)(t * 3)) >> 1);
    t = a0->unk12.u;
    a1->vy = a0->unk3A + ((t * 3) << 2);
    a0->unk14.s = a0->unk14.u + 1;
    return 0;
}
