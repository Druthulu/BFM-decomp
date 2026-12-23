/* func_8017742C — shared body (overlay slot 0x80128158, h_exact eb5a3490). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_8011F837;
extern u8 guess_g_HudPlayerRecord; // Names ledger: config/names.tsv guess_g_HudPlayerRecord
extern u8 D_8011F7AB;
u32 *func_8017742C(u32 *param_1, s32 param_2, s32 param_3) {
    s16 sVar1;
    u32 uVar2;
    Sp_80175DA8 *a3 = (Sp_80175DA8 *)param_1;
    s32 t1 = param_2;
    Sp_80175DA8 *t0 = a3;
    u8 *base = &guess_g_HudPlayerRecord;
    a3->tag = (u32)(a3 - 1) & 0xffffff | 0x3000000;
    a3->code.c.code = 0x60;
    if (D_8011F837 < 0x80) {
        a3->code.c.r0 = 0xff;
        a3->code.c.b0 = 0x10;
        a3->code.c.g0 = 0x10;
    } else if (D_8011F837 == 0x80) {
        switch (D_8011F7AB) {
        default:
            D_8011F7AB = 0;
        case 0:
            t0->code.c.r0 = 0xff;
            t0->code.c.b0 = 0x30;
            t0->code.c.g0 = 0x30;
            break;
        case 1:
            a3->code.c.g0 = 0xff;
            a3->code.c.b0 = 0x30;
            a3->code.c.r0 = 0x30;
            break;
        case 2:
            a3->code.c.b0 = 0xff;
            a3->code.c.g0 = 0x30;
            a3->code.c.r0 = 0x30;
            break;
        }
        {
            u8 *p = &D_8011F7AB;
            *p = *p + 1;
        }
    } else {
        a3->code.c.g0 = 0xff;
        a3->code.c.b0 = 0x10;
        a3->code.c.r0 = 0x10;
    }
    a3++;
    t0->xy.p.x = t1;
    uVar2 = (u32)base[0x47];
    t0->uv.tile.w = 8;
    sVar1 = (s16)((s32)(uVar2 * 3) >> 3);
    {
        s32 d = param_3 + 0x48;
        t0->xy.p.y = d - sVar1;
    }
    t0->uv.tile.h = sVar1;
    a3->tag = (u32)(a3 - 1) & 0xffffff | 0x3000000;
    a3->code.c.code = 0x60;
    a3->code.c.g0 = 0x40;
    a3->code.c.r0 = 0x40;
    t0 = a3;
    if (base[0x47] != 0) {
        a3->code.c.b0 = 0xa0;
    } else {
        a3->code.c.b0 = 0x40;
    }
    t0->uv.tile.w = 8;
    t0->uv.tile.h = 0x48;
    t0->xy.p.x = t1;
    t0->xy.p.y = param_3;
    return (u32 *)(a3 + 1);
}
