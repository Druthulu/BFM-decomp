/* func_8013C414 — shared body (overlay slot 0x80128158, h_exact 6f066d2f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013C414(s32 param_1, RelocBlob_8013C414 *param_2)
{
    s32 base10;      /* 0x00 */
    s32 *p;           /* 0x04 */
    s32 *q;           /* 0x08 */
    s32 base4008;    /* 0x0C */
    s32 lo;          /* 0x10 */
    u32 i;           /* 0x14 */
    s32 unused;      /* 0x18 */
    s32 base8;       /* 0x1C */
    Blk12 *r;      /* 0x20 */
    Blk12 *s;      /* 0x24 */

    if (CAST_ALIAS(s32, (u8 *)param_2, 4) == 0) {
        base10 = (u8 *)param_2 + 0x10;
        base4008 = param_1 + 0x4008;
        lo = CAST_ALIAS(s32, (u8 *)param_2, 0xC) + base10;
        base8 = param_1 + 8;
        p = base10;
        for (i = 0; i < CAST_ALIAS(u32, (u8 *)param_2, 8); i++) {
            p[0] = p[0] + base8;
            if (p[1] != 0) {
                p[1] = p[1] + base10;
                q = p[1];
                q[0] = q[0] + (s32)q;
                q[5] = q[5] + (s32)q;
                r = (Blk12 *)q[5];
                q[6] = q[6] * 0xC + q[5];
                s = (Blk12 *)q[6];
                while (r < s) {
                    switch (r->unk0.v1.unk3) {
                    case 0x24:
                    case 0x2C:
                    case 0x34:
                    case 0x3C:
                        if (r->unk0.v0.a & 0x800000) {
                            r->unk0.v0.a = (r->unk0.v0.a & 0x7FFFFF) + lo;
                        } else {
                            r->unk0.v0.a = (r->unk0.v0.a & 0xFFFFFF) + base4008;
                        }
                        break;
                    case 0x26:
                    case 0x2E:
                    case 0x36:
                    case 0x3E:
                        if (r->unk0.v0.a & 0x800000) {
                            r->unk0.v0.a = (r->unk0.v0.a & 0x7FFFFF) + lo;
                        } else {
                            r->unk0.v0.a = (r->unk0.v0.a & 0xFFFFFF) + base4008;
                        }
                        break;
                    }
                    r++;
                }
            }
            p += 3;
        }
        CAST_ALIAS(s32, (u8 *)param_2, 4) = 1;
        p = (u8 *)param_2 + 0x10;
        for (i = 0; i < CAST_ALIAS(u32, (u8 *)param_2, 8); i++) {
            if (p[2] == 0) {
                p[2] = *(s32 *)p[0];
            }
            p += 3;
        }
    } else {
        p = (u8 *)param_2 + 0x10;
        for (i = 0; i < CAST_ALIAS(u32, (u8 *)param_2, 8); i++) {
            *(s32 *)p[0] = p[2];
            p += 3;
        }
    }
}
