/* func_801716AC — shared body (overlay slot 0x80128158, h_exact 357e4888). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80012FC8(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
void func_801716AC(s32 a0, void * a1, s32 * a2)
{
    s32 d;
    GsF_LIGHT *p;
    a0 = a0 * 0x10;
    p = (GsF_LIGHT *)(a0 + (s32)a1);
    d = (s16)func_80012FC8(p->r, (&D_800A5E94)[a0], 10, 1);
    *a2 += d;
    p->r = p->r + d;
    d = (s16)func_80012FC8(p->g, (&D_800A5E95)[a0], 10, 1);
    *a2 += d;
    p->g = p->g + d;
    d = (s16)func_80012FC8(p->b, (&D_800A5E96)[a0], 10, 1);
    *a2 += d;
    p->b = p->b + d;
}
