/* func_801325B8 — shared body (overlay slot 0x80128158, h_exact 8fd22bf4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *memcpy(void *, const void *, u32);
void func_801325B8(ModelBlk_80132288 *dst, ModelBlk_80132288 *src, Unkstruct_801325B8 *m0, Unkstruct_801325B8 *mm, int arg5)
{
    register ModelBlk_80132288 *p __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
    Unkstruct_801325B8 *m;
    int n;
    register SVECTOR *dv __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
    SVECTOR *sv;
    int ofs;
    int c;
    m = m0;
    p = src;
    if (p->mode == 1) {
        sv = p->vtx.p;
    } else {
        ofs = (int)((p->vtx.ofs >> 2) << 2) + 0xC;
        sv = (SVECTOR *)((u8 *)p + ofs);
    }
    p = dst;
    sv += m->first;
    if (p->mode == 1) {
        dv = p->vtx.p;
    } else {
        ofs = (int)((p->vtx.ofs >> 2) << 2) + 0xC;
        dv = (SVECTOR *)((u8 *)p + ofs);
    }
    c = m->first;
    dv += c;
    n = m->count;
    (s32)m += 0x10;
    memcpy(dv, sv, n * 8);
    gteMIMefunc(dv, (SVECTOR *)m, n, arg5);
    if (mm != 0) {
        m = mm;
        p = src;
        if (p->mode == 1) {
            sv = p->vtx2.p;
        } else {
            ofs = (int)((p->vtx2.ofs >> 2) << 2) + 0xC;
            sv = (SVECTOR *)((u8 *)p + ofs);
        }
        p = dst;
        sv += m->first;
        if (p->mode == 1) {
            dv = p->vtx2.p;
        } else {
            ofs = (int)((p->vtx2.ofs >> 2) << 2) + 0xC;
            dv = (SVECTOR *)((u8 *)p + ofs);
        }
        c = m->first;
        dv += c;
        n = m->count;
        (s32)m += 0x10;
        memcpy(dv, sv, n * 8);
        gteMIMefunc(dv, (SVECTOR *)m, n, arg5);
    }
}
