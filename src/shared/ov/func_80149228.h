/* func_80149228 — shared body (overlay slot 0x80128158, h_exact 7a1c7e78). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80149228(Unkstruct_80126B58 *a0) {
    u32 a1;
    s32 v0;
    if (a0->unk1E4.i.lo == 0) {
        *(s32*)((u8 *)a0 + 0x1DC) = 0;
        a0->unk1E0 = 0;
        a0->unk1E4.i.lo = a0->unk1E4.i.hi.u;
    }
    a1 = a0->unkAC.u;
    if (a1 != 0) {
        s32 v0t = a0->unk1E0;
        u16 v1t = a0->unk1E4.i.hi.u;
        s32 r;
        a0->unk1E0 = a1;
        r = a1 & v0t;
        a0->unk1E4.i.lo = v1t;
        *(s32*)((u8 *)a0 + 0x1DC) = r;
    }
    v0 = *(u16*)((u8 *)a0 + 0x1E4);
    v0 -= 1;
    a0->unk1E4.i.lo = v0;
    return v0;
}
