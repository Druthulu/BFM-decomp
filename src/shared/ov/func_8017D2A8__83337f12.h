/* func_8017D2A8 — shared body (overlay slot 0x80128158, h_exact 83337f12). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D2A8(Unkstruct_8011D030 *param_1)
{
    u16 uVar1;
    uVar1 = param_1->unk10.i.hi.u - 0x100;
    param_1->unk10.i.hi.u = uVar1;
    if ((short)uVar1 > 0) {
        func_8017D2F4(param_1);
    } else {
        guess_FreeSmallObject(param_1);
    }
}
