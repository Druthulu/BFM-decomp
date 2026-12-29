/* func_8012EA90 — shared body (overlay slot 0x80128158, h_exact fae86808). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3)
{
    Pair16 buf;
    Unkstruct_8001C9D0 *iVar4;
    RotKey_8012EA90 *v;      /* $s1 */
    iVar4 = param_1->unk20.m;
    v = (RotKey_8012EA90 *)iVar4->head.unk20.u;
    if (v == 0) {
        *param_3 = iVar4->unk34.coord;

    } else if (((s32)v & 0x1000000) != 0) {
        RotKeyPk_8012EA90 *p;
        s32 w;
        p = (RotKeyPk_8012EA90 *)((s32)v & 0xfeffffff);
        p = (RotKeyPk_8012EA90 *)((u8 *)p + param_2 * 8);
        buf.x.vx = p->rx;
        w = p->u.w;
        buf.x.vy = (s16)(p->u.b.b1 | ((w & 0xf) << 8));
        buf.x.vz = (s16)(((w >> 0x10) & 0xff) | ((w & 0xf0) << 4));
        RotMatrixZYX(&buf.x, param_3);
        param_3->t[0] = p->u.b.tx;
        param_3->t[1] = p->ty;
        param_3->t[2] = p->tz;
    } else {
        RotKey_8012EA90 *q;
        v = (RotKey_8012EA90 *)((u8 *)v + param_2 * 0xc);
        q = v;
        buf.x.vx = q->rx;
        buf.x.vy = q->ry;
        buf.x.vz = q->rz;
        RotMatrixZYX(&buf.x, param_3);
        param_3->t[0] = q->tx;
        param_3->t[1] = q->ty;
        param_3->t[2] = q->tz;
    }
}
