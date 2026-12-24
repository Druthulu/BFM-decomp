/* func_8016E778 — shared body (overlay slot 0x80128158, h_exact 7d88873e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016E778(Unkstruct_8011D030 *param_1)
{
    short local_18[3];
    unsigned int local_10;
    unsigned short uVar1;
    int iVar2;
    uVar1 = *(unsigned short *)((u8 *)param_1 + 0x12);
    local_18[2] = uVar1;
    local_18[1] = uVar1;
    local_18[0] = uVar1;
    iVar2 = param_1->unk14.i.hi.s;
    local_10 = iVar2 | (iVar2 << 16 | iVar2 << 8);
    func_8016E7C8(param_1, local_18, &local_10);
}
