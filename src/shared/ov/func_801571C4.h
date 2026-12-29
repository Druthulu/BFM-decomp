/* func_801571C4 — shared body (overlay slot 0x80128158, h_exact b04b8b2c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
u32 func_801571C4(Unkstruct_80126B58 *a0, u16 a1, u16 a2, SVECTOR *a3, SVECTOR *a4, SVECTOR *a5, SVECTOR *a6, Unkstruct_801202A0 **a7, SVECTOR *a8, s32 a9, u16 a10, u8 *a11, u8 *a12)
{
  s16 sp18[4];
  u16 local_40;
  u16 local_38;
  u32 local_30;
  u32 ret;
  u32 counter;
  u32 s4val;
  s32 r;
  ret = 0;
  ;
  local_38 = a10;
  r = func_80135004(1, a3, a4);
  if (r != 0)
  {
    *a11 = (u16)a4->pad >> 13;
    *a12 = a4->pad;
    ret = 2;
    *a6 = guess_g_BoxHitNormalX;
  }
  counter = 0;
  s4val = a1;
  local_30 = a2 & 0x8000;
  do
  {
    Unkstruct_801202A0 *e = &guess_g_ObjectTable[counter];
    s32 a1v;
    if (((((((e->unk0) != 0) && ((a1v = e->unk58) != 0)) && ((e->unk5C.w.w5C & 0x8100) == 0x8000)) && ((e->unk5C.h.unk5E) != 10)) && (((a9 & 0x80) != 0) || ((e->unk5C.h.unk5E) != s4val))) && ((s4val != 0xd) || (((e->unk5C.h.unk5C) & 0x2000) != 0)))
    {
      if (func_80135260(e->unk20.m, a1v, a3, a4) != 0)
      {
        if ((((e->unk5C.h.unk5C) & 0x4000) != 0) || (((e->unkAE) & local_38) != 0))
        {
          *a11 = func_8014C918(a0, e->unk75);
          *a12 = 0;
          *a6 = guess_g_BoxHitNormalX;
          ret |= 4;
          *a7 = e;
        }
        else
        {
          __builtin_memcpy(sp18, a4, 8);
          if (local_30 != 0)
          {
            sp18[3] = 1;
          }
          else
          {
            sp18[3] = 0;
          }
          guess_PostActorEvent(e, a1, a2 & 0x7fff, sp18, a0->unk20.h->unk10.m.vy);
          *a5 = guess_g_BoxHitNormalX;
          *a7 = e;
          *a8 = guess_g_BoxHitCenterX;
          ret |= 1;
          if ((a9 & 0x7f) != 0)
          {
            return ret;
          }
        }
      }
    }
    counter += 1;
  }
  while (counter < 0x60);
  return ret;
}
