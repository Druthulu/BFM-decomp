/* func_8013C414: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013C414(s32 param_1, RelocBlob_8013C414 *param_2)
{
    RelocEnt_8013C414 *base10;      /* 0x00 */
    RelocEnt_8013C414 *p;           /* 0x04 */
    Unkstruct_8013C414_3 *q;           /* 0x08 */
    s32 base4008;    /* 0x0C */
    s32 lo;          /* 0x10 */
    u32 i;           /* 0x14 */
    s32 unused;      /* 0x18 */
    s32 base8;       /* 0x1C */
    Blk12 *r;      /* 0x20 */
    Blk12 *s;      /* 0x24 */

    if (*(&param_2->done) == 0) {
        base10 = param_2->ent;
        base4008 = param_1 + 0x4008;
        lo = *(&param_2->ofs) + (s32)base10;
        base8 = param_1 + 8;
        p = base10;
        for (i = 0; i < *(&param_2->count); i++) {
            *(&p->dst.ofs) = *(&p->dst.ofs) + base8;
            if (*(&p->unk4.val) != 0) {
                *(&p->unk4.val) = *(&p->unk4.val) + (s32)base10;
                q = *(&p->unk4.q);
                *(&q->unk0.ofs) = *(&q->unk0.ofs) + (s32)q;
                *(&q->unk14.ofs) = *(&q->unk14.ofs) + (s32)q;
                r = *(&q->unk14.p);
                *(&q->unk18.ofs) = *(&q->unk18.ofs) * 0xC + *(&q->unk14.ofs);
                s = *(&q->unk18.p);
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
            p += 1;
        }
        *(&param_2->done) = 1;
        p = param_2->ent;
        for (i = 0; i < *(&param_2->count); i++) {
            if (*(&p->saved) == 0) {
                *(&p->saved) = **(&p->dst.p);
            }
            p += 1;
        }
    } else {
        p = param_2->ent;
        for (i = 0; i < *(&param_2->count); i++) {
            **(&p->dst.p) = *(&p->saved);
            p += 1;
        }
    }
}
