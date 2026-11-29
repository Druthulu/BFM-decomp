/* func_801442F8 — shared body (overlay slot 0x80128158, h_exact bf05b1dc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801442F8(Unkstruct_801202A0 *param_1)
{
    int iVar1;

    D_80180C14[param_1->unk2.u]();
    iVar1 = param_1->unk1C.s + 1;
    param_1->unk1C.s = iVar1;
    if (0x1d < iVar1) {
        guess_FreeActor(param_1);
    }
}
