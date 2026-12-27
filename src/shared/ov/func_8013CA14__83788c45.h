/* func_8013CA14 — shared body (overlay slot 0x80128158, h_exact 83788c45). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013CA14(void)
{
  int *base = &engData_801A44C0;
  signed char *p;
  unsigned char c;
  int t;
  if ((*base) != 0)
  {
    c = engData_801A44C5;
    if (c == 0)
    {
      p = (signed char *) ((((unsigned int) ((unsigned char) engData_801A44C4)) * 2) + engData_801A44C0);
      t = (int) (*p);
      guess_g_MainCameraRefShakeY = t;
      guess_g_MainCameraViewShakeY = t;
      engData_801A44C5 = (unsigned char) p[1];
      engData_801A44C4 = engData_801A44C4 + 1;
      if (engData_801A44C5 == 0)
      {
        guess_g_MainCameraRefShakeY = 0;
        guess_g_MainCameraViewShakeY = 0;
        engData_801A44C4 = 0;
        *base = 0;
      }
    }
    else
    {
      engData_801A44C5 = c - 1;
    }
  }
  return;
}
