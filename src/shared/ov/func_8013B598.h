/* func_8013B598: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013B598(s32 a0, SVECTOR *a1) {
    engData_801A57C0[a0].f0 = 1;
    engData_801A57C0[a0].unk4 = a1->vx;
    engData_801A57C0[a0].unk6 = a1->vy;
    engData_801A57C0[a0].unk8 = a1->vz;
    engData_801A57C0[a0].unkC = 0x100;
}
