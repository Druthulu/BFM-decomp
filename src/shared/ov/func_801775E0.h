/* func_801775E0 — shared body (overlay slot 0x80128158, h_exact 5b683ae4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_8011F83B;
extern u8 D_8011F837;
extern u8 guess_g_HudPlayerRecord; // Names ledger: config/names.tsv guess_g_HudPlayerRecord
extern void func_801776EC(u8 *a0);
void func_801775E0(s32 param_1, s32 param_2) {
    Sp_80175DA8 *s0 = (Sp_80175DA8 *)param_1;
    s32 pp = param_2;
    u8 *base = &guess_g_HudPlayerRecord;
    s16 sVar1; s32 t; s32 v;
    s32 c = D_8011F83B;
    if (c != 0) {
        if (c < 0) goto store;
        if (c >= 0xf7) goto store;
        if (c < 0xf3) goto store;
        goto docall;
    }
    if (D_8011F837 != 0x80) {
        s0->code.c.r0 = 0xff;
        s0->code.c.b0 = 0x10;
        s0->code.c.g0 = 0x10;
        goto L684;
    }
    func_801776EC((u8 *)s0);
    goto L684;
docall:
    func_801776EC((u8 *)s0);
    goto L684;
store:
    s0->code.c.g0 = 0xff;
    s0->code.c.b0 = 0x10;
    s0->code.c.r0 = 0x10;
L684:
    sVar1 = (s16)((u32)(base[0x47] * 9) >> 4);
    t = pp + 0x48;
    s0->uv.tile.h = sVar1;
    s0->xy.p.y = t - sVar1;
    if (base[0x47] != 0) { s0 = (Sp_80175DA8 *)param_1 + 1; v = 0xa0; } else { s0 = (Sp_80175DA8 *)param_1 + 1; v = 0x40; }
    s0->code.c.b0 = v;
    s0->xy.p.y = pp;
}
