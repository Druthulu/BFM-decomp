/* func_80128940 — shared body (overlay slot 0x80128158, h_exact 6a0ce359). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80128940(s32 _arg0)
{
    s32 *p = &guess_g_CdReadList;
    *p = 0x5E;
    guess_g_CdReadListDest = &D_800A2E20;
    return ((int (*)(s32, s32, void *, s32, void *))guess_RequestResourceLoad)(0, 0, &D_800AF560, engData_801A3234, p);
}
