/* func_80151184 — shared body (overlay slot 0x80128158, h_exact 718e4df4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: ori $v0, $v0, 0x1 at ov_MAIN_012:0x80151198; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1C, ov_MAIN_012 objdump */
s32 func_80151184(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2)
{
  u16 *new_var;
  int new_var2;
  arg0->unk3E.s = arg1;
  arg0->unk40.s = arg2;
  new_var = &arg0->unk42.u;
  new_var2 = (u16)arg0->unk20.h->unk10.m.vy;
  arg0->unk3C = arg0->unk3C | 1;
  *new_var = new_var2;
}
