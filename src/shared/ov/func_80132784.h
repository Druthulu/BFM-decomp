/* func_80132784 — shared body (overlay slot 0x80128158, h_exact 040f7b51). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80132784(Unkstruct_801202A0 *a0, Unkstruct_801202A0 *a1, u32 a2)
{
  COORD2_8001EFE0 base; /* the parent's frame */
  MATRIX lw;
  MATRIX key;
  MATRIX part;
  SVECTOR rot;
  s32 unused[2]; /* the frame holds 8 bytes more, never touched */
  Unkstruct_8001C9D0 *m;
  u32 v;
  s16 t;
  if (a0->unk20.m != 0 || a1->unk20.m != 0)
  {
    m = a1->unk20.m;
    v = m->head.unk20.u;
    if (v != 0)
    {
      base.super = m->unk78;
      base.flg.s = 0;
      if ((m->head.unk2C.u & 1) != 0)
      {
        base.coord = m->unk34.coord;
      }
      else
      {
        RotMatrixZYX(&m->head.unk10.m, &base.coord);
        t = a1->unk4.i.hi.s + a1->unk50.m.vx;
        m->head.unk8.sv.vx = t;
        base.coord.t[0] = t;
        t = a1->unk8.i.hi.s + a1->unk50.m.vy;
        m->head.unk8.sv.vy = t;
        base.coord.t[1] = t;
        t = a1->unkC.i.hi.s + a1->unk50.m.vz;
        m->head.unk8.sv.vz = t;
        base.coord.t[2] = t;
        m->unk34.coord = base.coord;
        m->head.unk2C.u |= 1;
      }
      if ((m->head.unk2C.u & 0x10) != 0)
      {
        func_80020F34((s32)&base.coord, (s32)&m->head.unk18.m);
      }
      GsGetLw((s32)&base, (s32)&lw);
      if ((v & 0x1000000) == 0 && (m->head.unk2C.u & 0x40) == 0)
      {
        RotKey_8012EA90 *k;
        v += (a2 & 0xFFFF) * sizeof(RotKey_8012EA90);
        k = (RotKey_8012EA90 *)v;
        RotMatrixZYX((SVECTOR *)&k->rx, &key);
        key.t[0] = k->tx;
        key.t[1] = k->ty;
        key.t[2] = k->tz;
      }
      else
      {
        RotKeyPk_8012EA90 *k = (RotKeyPk_8012EA90 *)(v & 0xFEFFFFFF) + (a2 & 0xFFFF);
        u32 w;
        rot.vx = k->rx;
        w = k->u.w;
        rot.vy = k->u.b.b1 | ((w & 0xF) << 8);
        rot.vz = (w >> 0x10) & 0xFF;
        rot.vz |= (w & 0xF0) << 4;
        RotMatrixZYX(&rot, &key);
        key.t[0] = k->u.b.tx;
        key.t[1] = k->ty;
        key.t[2] = k->tz;
      }
      gte_SetRotMatrix(&lw);
      gte_ldclmv(&key.m[0][0]); gte_rtir();
      gte_stclmv(&part.m[0][0]);
      gte_ldclmv(&key.m[0][1]); gte_rtir();
      gte_stclmv(&part.m[0][1]);
      gte_ldclmv(&key.m[0][2]); gte_rtir();
      gte_stclmv(&part.m[0][2]);
      gte_SetTransMatrix(&lw);
      gte_ldlv0(key.t); gte_rtv0tr();
      gte_stlvnl(part.t);
      m = a0->unk20.m;
      RotMatrixZYX(&m->head.unk10.m, &key);
      t = a0->unk4.i.hi.s + a0->unk50.m.vx;
      m->head.unk8.sv.vx = t;
      key.t[0] = t;
      t = a0->unk8.i.hi.s + a0->unk50.m.vy;
      m->head.unk8.sv.vy = t;
      key.t[1] = t;
      t = a0->unkC.i.hi.s + a0->unk50.m.vz;
      m->head.unk8.sv.vz = t;
      key.t[2] = t;
      gte_SetRotMatrix(&part);
      gte_ldclmv(&key.m[0][0]); gte_rtir();
      gte_stclmv(&lw.m[0][0]);
      gte_ldclmv(&key.m[0][1]); gte_rtir();
      gte_stclmv(&lw.m[0][1]);
      gte_ldclmv(&key.m[0][2]); gte_rtir();
      gte_stclmv(&lw.m[0][2]);
      gte_SetTransMatrix(&part);
      gte_ldlv0(key.t); gte_rtv0tr();
      gte_stlvnl(lw.t);
      m->unk34.coord = lw;
      m->unk54.workm = lw;
      m->unk30 = 1;
      m->head.unk2C.u |= 1;
    }
  }
}
