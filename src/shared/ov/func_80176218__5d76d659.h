/* func_80176218 — shared body (overlay slot 0x80128158, h_exact 5d76d659). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 ag_PlayerHp_u __asm__("g_PlayerHp");
void func_80176218(s32 param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord

    extern u16 D_8011F82A;
    extern u16 guess_g_HudShownHp; // Names ledger: config/names.tsv guess_g_HudShownHp
    extern u16 D_8011F8C4;
    extern Unkstruct_8011F7A8 guess_g_HudState;   /* st base  ($s3) */ // Names ledger: config/names.tsv guess_g_HudState
    extern u8  D_80182A14[];
    extern u8 *D_80182998[];
    Unkstruct_8011F7A8 *st = &guess_g_HudState;   /* $s3 */
    Unkstruct_80078E78 *cach = &st->unk48;     /* $s1 */
    Unkstruct_80078E78 *flag = &st->unkE0;          /* $s2 */
    Unkstruct_80078E78 *cur = (Unkstruct_80078E78 *)guess_g_PlayerRecord; /* $s5 */
    u8 buf[24];
    s32 ne;
    s32 t;
    u16 sA;

    /* ---- block 1: raw-global pair 0x3A/0x3C ---- */
    sA = g_PlayerHpMax;
    t = (sA != D_8011F82A);
    if (guess_g_HudShownHp == (ag_PlayerHp_u)) {
        ne = t;
        if (ne == 0 && D_8011F8C4 == 0) goto L340;
    } else {
        s32 d = (s16)(guess_g_HudShownHp - (ag_PlayerHp_u));
        u16 nv;
        if (d < 0) {
            if (d < -10) nv = guess_g_HudShownHp + 2;
            else         nv = guess_g_HudShownHp + 1;
        } else {
            if (d > 10)  nv = guess_g_HudShownHp - 2;
            else         nv = guess_g_HudShownHp - 1;
        }
        guess_g_HudShownHp = nv;
        flag->hp_current.u = 1;
        cach->hp_max.u = CAST_ALIAS(u16, (u8 *)cur, 0x3A);
        goto L328;
    }
    if (ne) {
        st->unk48.hp_max.u  = sA;
        st->unkE0.hp_current.u = 1;
    } else {
        st->unkE0.hp_current.u = 0;
    }
L328:
    func_80176FF4((s32)st->unk18[(s16)param_1]);
L340:

    /* ---- block 2: pair 0x3E/0x40 ---- */
    sA = cur->bp_max.u;
    t = (sA != cach->bp_max.u);
    if (cach->bp_current.u == cur->bp_current.u) {
        ne = t;
        if (ne == 0 && flag->bp_current.u == 0) goto L444;
    } else {
        s32 d = (s16)(cach->bp_current.u - cur->bp_current.u);
        u16 nc;
        if (d < 0) {
            if (d < -10) nc = cach->bp_current.u + 2;
            else         nc = cach->bp_current.u + 1;
        } else {
            if (d > 10)  nc = cach->bp_current.u - 2;
            else         nc = cach->bp_current.u - 1;
        }
        cach->bp_current.u = nc;
        flag->bp_current.u = 1;
        cach->bp_max.u = cur->bp_max.u;
        goto L3E8;
    }
    if (ne) {
        cach->bp_max.u = sA;
        flag->bp_current.u = 1;
    } else {
        flag->bp_current.u = 0;
    }
L3E8:
    {
        u16 cc;
        Sp_80175DA8 *pp;
        func_80177340((s32)&st->unk18[(s16)param_1][13]);
        cc = cach->bp_current.u;
        pp = st->unk28[(s16)param_1];
        if (cc < 100)
            pp[4].uv.t.v0 = D_80182A14[cc / 5];
        else
            pp[4].uv.t.v0 = 0;
    }
L444:

    /* ---- block 3: field 0x14 (s32) ---- */
    if (cach->gold.s == cur->gold.s) {
        if (flag->gold.s == 0) goto L4D0;
        flag->gold.s = 0;
        goto L4A8;
    } else {
        s32 d = cur->gold.s - cach->gold.s;
        s32 nd;
        if (d > 0) {
            if (d < 10) nd = cach->gold.s + 1;
            else        nd = cach->gold.s + 10;
        } else {
            if (d < -9) nd = cach->gold.s - 10;
            else        nd = cach->gold.s - 1;
        }
        cach->gold.s = nd;
        flag->gold.s = 1;
    }
L4A8:
    {
        u32 r = guess_IntToBcd(cach->gold.s, 0);
        func_80177F84((s32)&st->unk18[(s16)param_1][26], r);
    }
L4D0:

    /* ---- block 4: field 0x34 (u16) + 0x42 (u8) ---- */
    if (cur->dayCounter.u != cach->dayCounter.u) {
        cach->dayCounter.u = cur->dayCounter.u;
        flag->dayCounter.u = 1;
        cach->dayOfWeek = cur->dayOfWeek;
    } else {
        if (flag->dayCounter.u == 0) goto L558;
        flag->dayCounter.u = 0;
    }
    {
        u16 e = 999;
        s16 r;
        if (cach->dayCounter.u < 1000) e = cach->dayCounter.u;
        r = (s16)guess_IntToBcd((s16)e, 4);
        func_80177DA8(&st->unk18[(s16)param_1][33],
                      (s32)r, cach->dayOfWeek);
    }
L558:

    /* ---- block 5: field 0x1A (s16) ---- */
    if (cach->unk18.v0.unk1A != cur->unk18.v0.unk1A) {
        cach->unk18.v0.unk1A = cur->unk18.v0.unk1A;
        flag->unk18.v0.unk1A = 1;
    } else {
        if (flag->unk18.v0.unk1A == 0) goto L63C;
        flag->unk18.v0.unk1A = 0;
    }
    {
        u16 f = cach->unk18.v3.unk2;
        Sp_80175DA8 *e = st->unk18[(s16)param_1];
        s32 i6, i4, sum;
        /* L1: the store is written into BOTH arms so cross_jump merges the tail (see header). */
        if (f & 1) e[40].xy.p.y = 0x200;
        else       e[40].xy.p.y = st->unk16 + 0x65;
        {
            s32 t = (((s16)f / 15) & 3) * 15;
            i6 = guess_IntToBcd(((s16)f / 15) * 0x10000 >> 0x12, 8);
            i4 = guess_IntToBcd((t * 0x10000) >> 16, 0);
        }
        /* L2: copy temp defeats expand_binop's commutative swap; cse folds it back (see header). */
        sum = i4;
        i4 = i6 + sum;
        ((void (*)(s32, s32))func_80177AD4)((s32)&st->unk18[(s16)param_1][40],
                      i4 * 0x10000 >> 0x10);
    }
L63C:

    /* ---- block 6: field 0x4A (u8) ---- */
    if (cur->unk4A != cach->unk4A) {
        cach->unk4A = cur->unk4A & 0x7F;
        flag->unk4A = 1;
    } else {
        if (flag->unk4A == 0) return;
        flag->unk4A = 0;
    }
    {
        u8 *arg = D_80182998[cach->unk4A];
        u32 *p = &st->unk18[(s16)param_1][45].tag;
        guess_SjisToGlyphCodes(arg, buf);
        p = ((u32 * (*)(u32 *, u8 *, s32, s32))func_80178298)(p, buf,
                          (s16)(st->unk14 + 0x39),
                          (s16)(st->unk16 + 0x5B));
        func_8005A600((s32)p, 0, 0, 0x15, 0);
        *p = ((u32)((u8 *)p - 0x14) & 0xffffff) | 0x2000000;
        st->unk20[(s16)param_1] = p;
    }
}
