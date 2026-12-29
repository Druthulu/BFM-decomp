/* func_8017D060 — shared body (overlay slot 0x80128158, h_exact bc3c5cd3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D060(Unkstruct_8011D030 *param_1)
{
    int iVar1;

    iVar1 = param_1->unk1C.s;
    param_1->unk1C.s = iVar1 + 1;
    if (iVar1 < 0xc) {
        param_1->unk10.i.hi.u = param_1->unk10.i.hi.u + 0xe0;
    } else {
        param_1->unk1C.s = 0;
        param_1->unk2.u = param_1->unk2.u + 1;
    }
    func_8017D2F4(param_1);
    return;
}
