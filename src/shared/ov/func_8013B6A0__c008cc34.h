/* func_8013B6A0 — shared body (overlay slot 0x80128158, h_exact c008cc34). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013B6A0(s32 idx, Vec3s *src, s32 val)
{

    engData_801A57C0[idx].f0 = 1;
    engData_801A57C0[idx].unk4 = src->x;
    engData_801A57C0[idx].unk6 = src->y;
    engData_801A57C0[idx].unk8 = src->z;
    engData_801A57C0[idx].unkC = val;
}
