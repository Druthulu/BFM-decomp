/* func_8014D820: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8014D820(Unkstruct_80126B58 *a0, SVECTOR *a1, SVECTOR *a2)
{

    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
  int new_var2;
  s16 new_var3;
  V4 out[3];
  V4 pos;
  Desc desc;
  Unkstruct_801202A0 *ent;
  Unkstruct_801202A0 *p;
  s32 dx;
  s32 dz;
  s32 ex;
  s32 ez;
  s32 r1;
  s32 r2;
  s32 r3;
  s32 ang;
  s32 x0;
  s32 y0;
  s32 z0;
  s32 tx;
  s32 tz;
  s32 ty;
  s32 r;
  s32 t;
  s32 u;
  Unkstruct_80126B58 *a0v;
  t = (u16)a2->vx;
  u = (u16)a1->vx;
  dx = t - u;
a0v = a0;
  new_var3 = (s16)dx;
  t = (u16)a2->vz;
  u = (u16)a1->vz;
  dz = t - u;
  if (((s16)(dx | dz)) == 0)
  {
    goto fail;
  }
  desc.v.vx = dx;
  desc.v.vy = (u16)a2->vy - (u16)a1->vy;
  desc.v.vz = (u16)a2->vz - (u16)a1->vz;
  ent = a0v->unk170;
  if (ent->unk0 == 0)
  {
    goto fail;
  }
  if ((ent->unk5C.h.unk5C & 0x1000) == 0)
  {
    goto fail;
  }
  if (ent->unk58 == 0)
  {
    goto fail;
  }
  if (func_80135A4C(ent->unk20.m, ent->unk58, a1, a2) == 0)
  {
    goto fail;
  }
  ex = ent->unk4.i.hi.u - a0v->unk4.i.hi.u;
  ez = ent->unkC.i.hi.u - a0v->unkC.i.hi.u;
  r1 = (s16)ratan2((s16)dz, new_var3);
  r2 = (s16)ratan2((s16)ez, (s16)ex);
  r3 = (s16)func_80012A60(r1, r2);
  if (0x400 <= r3)
  {
    goto fail;
  }
  desc.f20 = 0;
  desc.f1C = 0;
  desc.f18 = 0;
  x0 = ent->unk4.i.hi.u;
  pos.vx = x0;
  y0 = ent->unk8.i.hi.u;
  pos.vy = y0;
  z0 = ent->unkC.i.hi.u;
  tx = x0 + (u16)desc.v.vx;
  pos.vz = z0;
  tz = z0 + (u16)desc.v.vz;
  desc.v.vx = tx;
  desc.v.vz = tz;
  ty = (y0 + (u16)desc.v.vy) + 8;
  desc.v.vy = ty;
  if (currentLocationId != 0x3008)
  {
    for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60; p++)
    {
      if (p == ent)
      {
        continue;
      }
      if (p->unk0 == 0)
      {
        continue;
      }
      if (p->unk5C.h.unk5C == 0)
      {
        continue;
      }
      if (p->unk58 == 0)
      {
        continue;
      }
      func_80135888(p->unk20.m, p->unk58, &pos, &desc.v);
    }

  }
  else
  {
    ang = ratan2(((s16)x0) - ((s16)tx), ((s16)z0) - ((s16)tz)) & 0xFFF;
    func_800139C8(ang, engData_80180858, &out[0]);
    func_800139C8((s16)(ang - 0x155), engData_80180858, &out[1]);
    func_800139C8((s16)(ang + 0x155), engData_80180858, &out[2]);
    out[0].vx += pos.vx;
    out[0].vy = pos.vy;
    out[0].vz += pos.vz;
    out[1].vx += pos.vx;
    out[1].vy = pos.vy;
    out[1].vz += pos.vz;
    out[2].vx += pos.vx;
    out[2].vy = pos.vy;
    out[2].vz += pos.vz;
    for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60; p++)
    {
      if (p == ent)
      {
        continue;
      }
      if (p->unk0 == 0)
      {
        continue;
      }
      if (p->unk5C.h.unk5C == 0)
      {
        continue;
      }
      if (p->unk58 == 0)
      {
        continue;
      }
      if (func_8014DCE0(p, &pos, &out[0]) != 0)
      {
        desc.v = pos;
      }
    }

  }
  r = func_80133784(0, &pos, &desc.v);
  if ((r == 0) || ((r == 0x2000) && ((((u16)guess_g_BoxHitNormalX.vx) | ((u16)guess_g_BoxHitNormalZ)) == 0)))
  {
    ent->unk4.i.hi.u = desc.v.vx - desc.f18;
    ent->unk8.i.hi.u = desc.v.vy;
    ent->unkC.i.hi.u = desc.v.vz - desc.f20;
    desc.v.vx -= pos.vx;
    desc.v.vy -= pos.vy;
    desc.v.vz -= pos.vz;
    a0v->unk4.i.hi.u = (u16)a1->vx + desc.v.vx;
    new_var2 = (u16)desc.v.vy;
    new_var2 = new_var2 + 0x10;
    a0v->unk8.i.hi.u = (u16)a1->vy + new_var2;
    a0v->unkC.i.hi.u = (u16)a1->vz + desc.v.vz;
  }
  else
  {
    a0v->unk4.i.hi.u = (u16)a1->vx;
    a0v->unk8.i.hi.u = (u16)a1->vy + 0x10;
    a0v->unkC.i.hi.u = (u16)a1->vz;
  }
  return 1;
  fail:
  a0v->unk170 = 0;

  return 0;
}
