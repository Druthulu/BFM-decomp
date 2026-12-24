/* func_801298F4 — shared body (overlay slot 0x80128158, h_exact 66d5a6ea). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern unsigned short D_800B99F0;
void func_801298F4(void *arg0) {
    register Ent_956C *a __asm__("$7");  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    s32 base4C;
    register u32 b __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register u16 f38 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register u16 f3E __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    u32 sh;
    u8 *p;
    a = (u8 *) arg0;
    base4C = a->unk4C;
    p = a->unk50;
    f38 = a->f38;
    f3E = *(u16 *)((u8 *)a + 0x3E);
    base4C += 8;
    p += 4;
    b = *p++; a->map.ncellw = (u16) b;
    b = *p++; a->map.ncellh = (u16) b;
    b = *p++; a->map.cellw = b;
    b = *p++; *(s32 *)((u8 *)a + 0x8) = base4C;
    *(s32 *)((u8 *)a + 0xC) = (s32) p;
    a->map.cellh = b;
    sh = ((u32)(u8) *(u8 *)(base4C + 0x6) >> 7) << 0x18;
    base4C = a->f3A.u;
    b = *(u16 *)((u8 *)a + 0x3C);
    CAST_ALIAS(s16, (u8 *)a, 0x14) = f38;
    CAST_ALIAS(s16, (u8 *)a, 0x1A) = f3E;
    CAST_ALIAS(s16, (u8 *)a, 0x16) = base4C;
    CAST_ALIAS(s16, (u8 *)a, 0x18) = b;
    CAST_ALIAS(s32, (u8 *)a, 0x10) = sh | 0x08000000;
    if (D_800B99F0 == 0) {
        a->bg.scrolly = 0;
        a->bg.scrollx = 0;
    }
    a->bg.b = 0x80;
    a->bg.g = 0x80;
    a->bg.r = 0x80;
    a->bg.mx = 0xA0;
    a->bg.my = 0x78;
    *(s32 *)((u8 *)a + 0x24) = (s32) a;
    a->bg.scaley = 0x1000;
    a->bg.scalex = 0x1000;
    a->bg.rotate = 0;
}
