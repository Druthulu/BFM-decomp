/* func_80146AFC — shared body (overlay slot 0x80128158, h_exact ee1ca268). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80146AFC(D_87298 *arg0)
{
    Unkstruct_8011D030 *p;
    register u8 *q __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_hdr1) wall:loop-iv
    u8 *end;
    p = (Unkstruct_8011D030 *)((u8 *)&guess_g_SmallObjectPool);
    end = (u8 *)p + 0xA50;
    if ((u32)p < (u32)end) {
        q = (u8 *)p + 0x30;
        do {
            if (p->unk0 == 0) {
                *(s32 *)(q + 0x4) = arg0->vx;
                p->unk0 = arg0->x;
                *(s16 *)(q - 0x2A) = arg0->unk2;
                *(s16 *)(q - 0x26) = arg0->z;
                *(s16 *)(q - 0x22) = arg0->unk6;
                *(s32 *)(q - 0x4) = arg0->vy;
                *(s32 *)(q + 0x0) = arg0->vz;
                return (s32)p;
            }
            p += 1;
            q += 0x58;
        } while ((u32)p < (u32)end);
    }
    return 0;
}
