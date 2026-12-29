/* func_801493D0 — shared body (overlay slot 0x80128158, h_exact 34e1bcfb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80015954(SVECTOR *a0, s32 *a1);
void func_801493D0(Unkstruct_80126B58 *param_1, HiLo32 *param_2, HiLo32 *param_3)
{
  SVECTOR buf1;
  SVECTOR *new_var;
  SVECTOR buf2;
  guess_CopyVec3HighHalves(param_2, &buf1);
  new_var = &buf2;
  guess_RotTransSVWithMatrix(&param_1->unk20.m->unk34.coord, &buf1, new_var);
  new_var++;
  new_var--;
  func_80015954(&buf2, &param_3->val);
}
