/* func_8014C5FC — shared body (overlay slot 0x80128158, h_exact e2aa596f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80047D3C(s32 a0);
extern s32 ratan2(s32 a0, s32 a1);
s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2)
{
    s32 dx;
    s32 dz;
    s32 dy;
    s32 r;
    dz = (s16)(a1->unkC.i.hi.u + *(u16 *)((s32)a2 + 0x4) - a0->unkC.i.hi.u);
    dx = (s16)(a1->unk4.i.hi.u + *(u16 *)((s32)a2 + 0x0) - a0->unk4.i.hi.u);
    r = func_80047D3C(dz * dz + dx * dx);
    dy = a1->unk8.i.hi.s + a2->vy - a0->unk8.i.hi.s;
    return ratan2(dy, (s16)r) & 0xFFF;
}
