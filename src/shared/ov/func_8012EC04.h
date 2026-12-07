/* func_8012EC04 — shared body (overlay slot 0x80128158, h_exact 32bb75a9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, s32 *param_3)
{
    struct { s16 h[8]; } buf;
    Unkstruct_8001C9D0 *iVar4;
    s32 M;
    s32 c;
    u32 v;   /* $s1 */
    iVar4 = param_1->unk20.m;
    v = *(u32 *)((u8 *)iVar4 + 0x20);
    if (v == 0) {
        *(Blk16 *)(param_3)             = *(Blk16 *)((u8 *)iVar4 + 0x34);
        *(Blk16 *)((s32)param_3 + 0x10) = *(Blk16 *)((u8 *)iVar4 + 0x44);
    } else if ((v & 0x1000000) != 0) {
        RotKeyPk_8012EA90 *p;
        s32 w;
        p = (RotKeyPk_8012EA90 *)((s32)(v & 0xfeffffff));
        p = (RotKeyPk_8012EA90 *)((u8 *)p + param_2 * 8);
        buf.h[0] = p->rx;
        w = p->u.w;
        buf.h[1] = (s16)(p->u.b.b1 | ((w & 0xf) << 8));
        buf.h[2] = (s16)(((w >> 0x10) & 0xff) | ((w & 0xf0) << 4));
        RotMatrixZYX((s32)&buf, (s32)param_3);
        param_3[5] = p->u.b.tx;
        param_3[6] = p->ty;
        param_3[7] = p->tz;
    } else {
        RotKey_8012EA90 *q;
        v = v + param_2 * 0xc;
        q = (s32)v;
        buf.h[0] = q->rx;
        buf.h[1] = q->ry;
        buf.h[2] = q->rz;
        RotMatrixZYX((s32)&buf, (s32)param_3);
        param_3[5] = q->tx;
        param_3[6] = q->ty;
        param_3[7] = q->tz;
    }
    /* --- GTE tail --- */
    /* gte_SetRotMatrix(M) */
    M = param_1->unk20.val + 0x34;
    gte_SetRotMatrix(M);
    /* column 0: param_3 in place */
    gte_ldclmv((s32)param_3); gte_rtir();
    gte_stclmv((s32)param_3);
    /* column 1: param_3 + 2 */
    c = (s32)param_3 + 2;
    gte_ldclmv(c); gte_rtir();
    gte_stclmv(c);
    /* column 2: param_3 + 4 */
    c = (s32)param_3 + 4;
    gte_ldclmv(c); gte_rtir();
    gte_stclmv(c);
    /* gte_SetTransMatrix(M) — M reloaded */
    M = param_1->unk20.val + 0x34;
    gte_SetTransMatrix(M);
    /* gte_ldlv0(param_3->t) ; gte_rt() ; gte_stlvnl(param_3->t) */
    c = (s32)param_3 + 0x14;
    gte_ldlv0(c); gte_rtv0tr();
    gte_stlvnl(c);
}
