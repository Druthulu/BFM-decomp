/* func_8013B6A0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013B6A0(s32 idx, SVECTOR *src, s32 val)
{
    engData_801A57C0[idx].f0 = 1;
    engData_801A57C0[idx].unk4 = src->vx;
    engData_801A57C0[idx].unk6 = src->vy;
    engData_801A57C0[idx].unk8 = src->vz;
    engData_801A57C0[idx].unkC = val;
}
