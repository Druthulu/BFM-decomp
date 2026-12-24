/* func_8013B274 — shared body (overlay slot 0x80128158, h_exact 9e44db0b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013B274(P_TAG *a0, s32 a1, void *a2)
{
    POLY_FT4 *p;
    s32 L[10];
    s16 sa;
    s32 quot;
    s16 ang;

    p = (POLY_FT4 *)((u8 *)func_80010A08(0x28));
    *(u8 *)((u8 *)p + 0x3) = 9;
    p->code = 0x2C;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->tpage = 0x37;
    p->clut = 0x6FD6;
    p->u0 = 0xE0;
    p->v0 = 0;
    p->u1 = 0xEF;
    p->v1 = 0;
    p->u2 = 0xE0;
    p->v2 = 0xF;
    p->u3 = 0xEF;
    p->v3 = 0xF;

    sa = (s16)a1;
    if (sa == 0) {
        *(s16 *)L = 0;
    } else {
        quot = ((s32)sa << 12) / ((s16*)a2)[0];
        ang = (s16)quot;
        if (!(D_8017F20E < ang)) goto outer_else;
        if (!(ang < D_8017F214)) goto inner_else;
        if (ang < D_8017F210) { *(s16 *)L = D_8017F210; goto done; }
        if (D_8017F212 < ang) { *(s16 *)L = D_8017F212; goto done; }
        *(s16 *)L = quot;
        goto done;
    outer_else:
        if (ang < D_8017F20C) { *(s16 *)L = D_8017F20C; goto done; }
        *(s16 *)L = quot;
        goto done;
    inner_else:
        if (D_8017F216 < ang) { *(s16 *)L = D_8017F216; goto done; }
        *(s16 *)L = quot;
    done: ;
    }
    *(s16 *)((u8 *)L + 2) = D_800D45F6;

    gte_ldv0(L); gte_rtv0tr();
    gte_stlvnl((u8 *)L + 8);

    if (((s16*)a2)[1] > 0)
        *(s32 *)((u8 *)L + 0xC) -= 1;
    else
        *(s32 *)((u8 *)L + 0xC) += 2;

    *(s16 *)L = 9;
    *(s16 *)((u8 *)L + 2) = 9;
    gte_ldv0(L); gte_rtv0();
    gte_stlvnl((u8 *)L + 0x18);

    CAST_ALIAS(s16, (u8 *)p, 8) = *(s32 *)((u8 *)L + 8);
    CAST_ALIAS(s16, (u8 *)p, 0xA) = *(s32 *)((u8 *)L + 0xC);
    CAST_ALIAS(s16, (u8 *)p, 0x10) = *(volatile s32 *)((u8 *)L + 8) + *(s32 *)((u8 *)L + 0x18);
    CAST_ALIAS(s16, (u8 *)p, 0x12) = *(volatile s32 *)((u8 *)L + 0xC);
    CAST_ALIAS(s16, (u8 *)p, 0x18) = *(volatile s32 *)((u8 *)L + 8);
    CAST_ALIAS(s16, (u8 *)p, 0x1A) = *(volatile s32 *)((u8 *)L + 0xC) + *(s32 *)((u8 *)L + 0x1C);
    CAST_ALIAS(s16, (u8 *)p, 0x20) = *(volatile s32 *)((u8 *)L + 8) + *(volatile s32 *)((u8 *)L + 0x18);
    p->y3 = *(volatile s32 *)((u8 *)L + 0xC) + *(volatile s32 *)((u8 *)L + 0x1C);

    ((P_TAG *)p)->addr = a0->addr;
    a0->addr = (u32)p;
}
