/* func_8016F0E4 — shared body (overlay slot 0x80128158, h_exact 72d01994). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8017196C(Unkstruct_80126B58 *a0, s8 a1);   /* == DEFINE_func_8017196C's own signature */
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void func_801511A8(Unkstruct_80126B58 *a0);
extern void func_80148634(Unkstruct_80126B58 *a0);
void func_8016F0E4(p)
    u8 *p;
{
    extern s16 g_PlayerHp;                       /* fleet-canonical spelling; see the &-cast below */
    extern u16 ag_PlayerHp_u __asm__("g_PlayerHp");
    extern u8 D_800B9A17;
    *(s32 *)(p + 0x1F8) = 0;
    *(s32 *)(p + 0x1FC) = 0;
    func_8017196C((s32 *)p, 0);
    func_80147060(p);
    func_801511A8(p);
    if (ag_PlayerHp_u != 0) {
        D_800B9A17 = 1;
    }
    func_80148634(p);
}
