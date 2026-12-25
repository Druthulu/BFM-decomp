/* func_80176734 — shared body (overlay slot 0x80128158, h_exact 6bc42112). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80176734(s32 param_1)
{
    extern Unkstruct_8011F7A8 guess_g_HudState;      /* st base  ($s3) */ // Names ledger: config/names.tsv guess_g_HudState
    extern Unkstruct_80078E78 guess_g_PlayerRecord;    /* cur base ($s4) */ // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern s16 D_801152BA;
    extern u8  D_8011F7B0;      /* == st->unk8, read absolutely (mixed addressing) */
    extern u8  D_80115214;
    extern u8  D_80182A34[];
    extern u16 D_80182986[];
    extern u16 D_80182994;
    extern u8  D_80182A28[];
    extern s32 D_80182A40[];
    extern u8  D_800D43D4;
    extern u8  D_800D4414;
    extern u8  D_800D45D4;
    extern u8  guess_g_ActiveMenu; // Names ledger: config/names.tsv guess_g_ActiveMenu
    extern s16 D_80126CE0; extern u16 aD80126CE0_u __asm__("D_80126CE0");
    extern s16 D_80126D20;
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 guess_AllocRenderWorkRecord(s32 a0);
    extern s32 func_801619D0(Unkstruct_80126B58 *a0);
    extern s32 func_80161A00(Unkstruct_80126B58 *a0);
    extern s32 func_80161A30(Unkstruct_80126B58 *a0);
    extern s32 func_80161A60(Unkstruct_80126B58 *a0);
    extern void func_801775E0(s32 param_1, s32 param_2);

    Unkstruct_8011F7A8 *st;
    Unkstruct_80078E78 *cach;
    Unkstruct_80078E78 *flag;
    Unkstruct_80078E78 *cur;
    s16 chg;        /* s16: every `(s32)chg` is a sign extension that combine reduces to a copy ($v1) */
    s16 amp;        /* s16, and reused as block I's change flag (the target keeps both in $s0) */
    u16 tgt;
    s32 pv;                                  /* the param copy that owns $s6 */
    Unkstruct_8011F7A8 *ix;                                 /* block A's index, hoisted out of the block */
    u8  dum[8];                              /* dead frame slot (target .frame vars=8) */
    Sp_80175DA8 *p;        /* ONE sprite-list pointer for blocks A, B and C: its conflicts leave it $a1 */

    st  = &guess_g_HudState;
    ix  = (Unkstruct_8011F7A8 *)(((param_1 << 16) >> 14) + (s32)st);
    pv  = param_1;
    cach = &st->unk48;
    flag = &st->unkE0;
    cur  = &guess_g_PlayerRecord;

    /* ---- block A: pulse byte ---- */
    {
        Sp_80175DA8 *q;
        p = ix->unk28[0];
        q = p + 3;              /* must live in the entry BB */
        if (D_801152BA != 0) {
            u8 b = D_8011F7B0;
            u8 v;
            if (b < 0x80) v = b - 0x80;
            else          v = ~b - 0x80;
            q->code.c.r0 = v;
            p->code.c.r0 = v;
            st->unk8 = st->unk8 + D_80115214;
        } else {
            p[3].code.c.r0 = 0x80;
            p->code.c.r0 = 0x80;
        }
    }

    /* ---- block B: 0x48 animation already running ---- */
    if (flag->unk48 != 0) {
        p = st->unk28[(s16)pv];
        p->uv.t.v0 = D_80182A34[flag->unk48];
        if (flag->unk48 < 4) {
            flag->unk48 = flag->unk48 + 1;
        } else {
            u8 c = cach->unk48;
            s32 arg;
            p = st->unk28[(s16)pv];
            if (c & 0x80) {
                p[1].uv.tile.w = D_80182994;
                arg = (s32)&D_800D45D4;
            } else if (c != 0) {
                p[1].uv.tile.w = D_80182986[c];
                arg = D_80182A40[cach->unk48];
            } else {
                goto Lskip;
            }
            guess_AllocRenderWorkRecord(arg);
        Lskip:
            if (flag->unk48 == 5) {
                if (cach->unk48 == 0) flag->unk48 = 0;
                else flag->unk48 = flag->unk48 + 1;
            } else if (flag->unk48 == 10) {
                flag->unk48 = 0;
            } else {
                flag->unk48 = flag->unk48 + 1;
            }
        }
    /* ---- block C: 0x48 changed -> start the animation ---- */
    } else if (cach->unk48 != cur->unk48) {
        u8 k;                                /* gives the `andi $v1,$v1,0xFF` index mask */
        if (cach->unk48 == 0 && cur->unk48 != 0)
            flag->unk48 = 5;
        else
            flag->unk48 = 0;
        cach->unk48 = cur->unk48;
        p = st->unk28[(s16)pv];
        k = flag->unk48;
        flag->unk48 = k + 1;
        p->uv.t.v0 = D_80182A34[k];
    }

    /* ---- block D: field 0x2E (equality-first: the ne-arm must be out of line) ---- */
    if (cach->unk2C.v2.unk2E == cur->unk2C.v2.unk2E) {
        if (flag->unk2C.v2.unk2E == 0) goto L9C0;
        flag->unk2C.v2.unk2E = 0;
    } else {
        cach->unk2C.v2.unk2E = cur->unk2C.v2.unk2E;
        flag->unk2C.v2.unk2E = 1;
    }
    {
        Sp_80175DA8 *pp = st->unk28[(s16)pv];
        s32 t = (s32)(cach->unk2C.v0.tiredness_raw.i.hi << 16);
        if (t != 0) pp[3].uv.t.v0 = D_80182A28[t >> 20];
        else        pp[3].uv.t.v0 = 0xA0;
    }
L9C0:

    /* ---- block E: field 0x1E sign flip ---- */
    {
        s32 fa = cach->unk1C.v0.unk1C.i.hi & 0x8000;
        s32 fb = cur->unk1C.v0.unk1C.i.hi & 0x8000;
        if (fa != fb) {
            s32 arg;
            if (fa != 0) {
                cach->unk1C.v0.unk1C.i.hi = 0;
                arg = (s32)&D_800D43D4;
            } else {
                cach->unk1C.v0.unk1C.i.hi = -0x8000;
                arg = (s32)&D_800D4414;
            }
            guess_AllocRenderWorkRecord(arg);
        }
    }

    /* ---- block F: mode byte -> chg ---- */
    {
        u8 m = guess_g_ActiveMenu;
        if (m != 3) {                        /* inverted: `chg = 0` belongs out of line */
            chg = (st->unk7 != m);
            if (chg != 0) st->unk7 = m;
        } else {
            chg = 0;
        }
    }

    /* ---- block G: switch on cur[0x48] (cases 3/4/5 cross-jump onto one tail) ---- */
    amp = 0;
    switch (cur->unk48) {
    case 3:
        if (func_801619D0(&guess_g_PlayerActor) != 0) amp = 0xFF;
        break;
    case 4:
        if (func_80161A00((s32)&guess_g_PlayerActor) != 0) amp = 0xFF;
        break;
    case 5:
        if (func_80161A30((s32)&guess_g_PlayerActor) != 0) amp = 0xFF;
        break;
    case 6:
        if (func_80161A60((s32)&guess_g_PlayerActor) != 0) amp = 0xBA;
        break;
    }

    /* ---- block H: amp != 0 short-circuit ---- */
    {
        if (amp != 0) {
            flag->unk47 = 1;
            cach->unk4B = cur->unk48 | 0xF0;
            cach->unk47 = ((s32)D_80126D20 << 7) / amp;
            goto Ltail;
        }
    }

    if (cach->unk4B >= 0xF0) cach->unk4B = 0;

    /* ---- block I: target level + change flag.  The lhu is unconditional (target loads
       both the signed and the unsigned view of D_80126CE0 up front). ---- */
    tgt = aD80126CE0_u;
    if (D_80126CE0 != 0) {
        u8 v;                                /* u8: a SUBREG copy cse keeps; masked in place at the compare */
        v = tgt;
        cach->unk4B = v;
        amp = (cach->unk47 != v);
    } else {
        u32 cv = cach->unk47;       /* one load, two compares, no re-mask */
        tgt = cur->unk47;
        amp = 0;
        if (cv != tgt || cv == 0x80) amp = 1;
        if (cur->unk47 != 0 && cach->unk4B != 0) {
            cach->unk4B = 0;
            cach->unk47 = cur->unk47;
        }
    }

    /* ---- block J/K: slew cach[0x47] toward tgt when anything changed.  The inner test re-reads
       chg after the flag load (cse cannot see through the label), jump threading sends the outer
       `chg != 0` past it. ---- */
    if (amp != 0 || chg != 0 || flag->unk47 != 0) {
        if (amp != 0 || chg != 0) {
            u32 c = cach->unk47;
            s32 sv = (s16)tgt;
            if ((s32)c < sv) {
                cach->unk47 = tgt;
            } else {
                if (sv != 0) cach->unk47 = c - 3;   /* store in BOTH arms */
                else         cach->unk47 = c - 8;
                c = cach->unk47;        /* stays a real lbu because of the two stores */
                if (c == 0 || c > 0x80) {
                    cach->unk47 = 0;
                    cach->unk4B = 0;
                } else if ((s32)c < (s16)tgt) {  /* fresh EBB -> the sll/sra is recomputed */
                    cach->unk47 = tgt;
                }
            }
            flag->unk47 = 1;
        } else {
            flag->unk47 = 0;
        }
    }
Ltail:

    /* ---- block L: tail.  m+5 / m+9 are separate temps: `lhu + (m+5)`, not `(lhu + m) + 5`. ---- */
    {
        Unkstruct_8011F7A8 *b = (Unkstruct_8011F7A8 *)(((pv << 16) >> 14) + (s32)st);
        s32 m = (st->unk7 != 0) << 8;
        s32 m5 = m + 5;
        s32 m9 = m + 9;
        b->unk28[0][2].xy.p.y = st->unk12 + m5;
        func_801775E0((s32)&b->unk28[0][5], (s16)(st->unk12 + m9));
    }
}
