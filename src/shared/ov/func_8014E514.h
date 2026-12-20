/* func_8014E514 — shared body (overlay slot 0x80128158, h_exact e88ac80c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_8014E514(Unkstruct_80126B58 *a0, s32 a1, s32 a2) {
    Unkstruct_801202A0 *p;
    s32 q;
    p = a0->unk17C;
    if (p->unk0 != 0 &&
        (p->unk5C.u & 0x40) != 0 &&
        (q = p->unk58.s) != 0 &&
        func_80135888(p->unk20.val, q, a1, a2) != 0) {
        goto success;
    }
    *(s32 *)((u8 *)a0 + 0x17C) = 0;
    return 0;
success:
    a0->unk4.i.hi.u = p->unk4.i.hi.u;
    a0->unkC.i.hi.u = p->unkC.i.hi.u;
    return 1;
}
