/* func_80156670 — shared body (overlay slot 0x80128158, h_exact 65803f4f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80156670(Unkstruct_80126B58 *param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, u16 param_6)
{
    u32 i;
    func_80156B74(param_1, param_4, &param_1->unk1A9);
    i = 0;
    do {
        D_801151E0[i] = 0;
        if (D_80126AF0[i].pad == 0) {
            D_801151E0[i] = func_80157158(
                param_1, param_2 & 0xFFFF, param_3 & 0xFFFF,
                &D_801270A8,
                &D_80126AF0[i],
                (s32)&D_80128120[i],
                (s32)&D_80128138[i],
                &D_801150E0[i],
                (s32)&D_8011DAD8[i * 8],
                param_5,
                param_6,
                &D_8011520C[i],
                &D_80126730[i]);
        }
        i = i + 1;
    } while (i < 3);
}
