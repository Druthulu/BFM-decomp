/* func_8017CD9C — shared body (overlay slot 0x80128158, h_exact 85f5930d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8017D030(Unkstruct_8011D030 *);
void func_8017CD9C(Unkstruct_8011D030 *param_1)
{
    int iVar1;
    iVar1 = param_1->unk1C.s;
    param_1->unk1C.s = iVar1 + 1;
    if (iVar1 < 0xc) {
        *(unsigned short *)((u8 *)param_1 + 0x12) = *(unsigned short *)((u8 *)param_1 + 0x12) + 0xe0;
    } else {
        param_1->unk1C.s = 0;
        *(unsigned short *)((u8 *)param_1 + 2) = *(unsigned short *)((u8 *)param_1 + 2) + 1;
    }
    func_8017D030(param_1);
    return;
}
