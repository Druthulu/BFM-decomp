/* func_8017D428 — shared body (overlay slot 0x80128158, h_exact db524090). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D428(Unkstruct_8011D030 *param_1)
{
  s32 v0;
  Unkstruct_80126B58 *s1;
  u16 *ptr;
  v0 = param_1->unk1C.s;
  s1 = (Unkstruct_80126B58 *)(param_1->unk34.val);
  param_1->unk1C.s = v0 + 1;
  if (v0 < 0x20) {
    ptr = &param_1->unk24.w.unk2A.u;
    *ptr = *ptr - 0x10;
  } else {
    u16 val = param_1->unk2C.i.lo.u;
    guess_PlaySoundUnlessSkipped(val);
    guess_ClearHideRequest221(s1);
    func_801472B4(s1);
    param_1->unk1C.s = 0;
    ptr = &param_1->unk2.u;
    *ptr = *ptr + 1;
  }
  func_8017D030(param_1);
}
