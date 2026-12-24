/* func_8013B274 — shared body (overlay slot 0x80128158, h_exact 28562738). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013B274(P_TAG *a0, s32 a1, DVECTOR *a2)
{
    POLY_FT4 *p;
    Unkstruct_8013B274 L;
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
        L.unk0 = 0;
    } else {
        quot = ((s32)sa << 12) / a2->vx;
        ang = (s16)quot;
        if (!(D_8017F9C2 < ang)) goto outer_else;
        if (!(ang < D_8017F9C8)) goto inner_else;
        if (ang < D_8017F9C4) { L.unk0 = D_8017F9C4; goto done; }
        if (D_8017F9C6 < ang) { L.unk0 = D_8017F9C6; goto done; }
        L.unk0 = quot;
        goto done;
    outer_else:
        if (ang < D_8017F9C0) { L.unk0 = D_8017F9C0; goto done; }
        L.unk0 = quot;
        goto done;
    inner_else:
        if (D_8017F9CA < ang) { L.unk0 = D_8017F9CA; goto done; }
        L.unk0 = quot;
    done: ;
    }
    L.unk2 = D_800D45F6;

    gte_ldv0(((s32 *)&L)); gte_rtv0tr();
    gte_stlvnl((u8 *)((s32 *)&L) + 8);

    if (a2->vy > 0)
        L.unkC -= 1;
    else
        L.unkC += 2;

    L.unk0 = 9;
    L.unk2 = 9;
    gte_ldv0(((s32 *)&L)); gte_rtv0();
    gte_stlvnl((u8 *)((s32 *)&L) + 0x18);

    CAST_ALIAS(s16, (u8 *)p, 8) = L.unk8;
    CAST_ALIAS(s16, (u8 *)p, 0xA) = L.unkC;
    CAST_ALIAS(s16, (u8 *)p, 0x10) = *(volatile s32 *)((u8 *)((s32 *)&L) + 8) + L.unk18;
    CAST_ALIAS(s16, (u8 *)p, 0x12) = *(volatile s32 *)((u8 *)((s32 *)&L) + 0xC);
    CAST_ALIAS(s16, (u8 *)p, 0x18) = *(volatile s32 *)((u8 *)((s32 *)&L) + 8);
    CAST_ALIAS(s16, (u8 *)p, 0x1A) = *(volatile s32 *)((u8 *)((s32 *)&L) + 0xC) + L.unk1C;
    CAST_ALIAS(s16, (u8 *)p, 0x20) = *(volatile s32 *)((u8 *)((s32 *)&L) + 8) + *(volatile s32 *)((u8 *)((s32 *)&L) + 0x18);
    p->y3 = *(volatile s32 *)((u8 *)((s32 *)&L) + 0xC) + *(volatile s32 *)((u8 *)((s32 *)&L) + 0x1C);

    ((P_TAG *)p)->addr = a0->addr;
    a0->addr = (u32)p;
}
