/* func_8012A6D0 — shared body (overlay slot 0x80128158, h_exact 9aca37ff). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80047D3C(s32 a0);
extern s32 ratan2(s32 a0, s32 a1);
s32 func_8012A6D0(void* a0, void* a1)
{
    SVECTOR *s0 = a0;
    SVECTOR *s1 = a1;
    s32 dy = s0->vz - s1->vz;
    s32 dx = s0->vx - s1->vx;
    s32 d;
    d = func_80047D3C(dy * dy + dx * dx);
    return (s16)ratan2(s0->vy - s1->vy, (s16)d);
}
