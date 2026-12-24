/* func_8015D414 — shared body (overlay slot 0x80128158, h_exact 15eb5ba2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015D414(Unkstruct_80126B58 *param_1)
{
    *(unsigned char *)((u8 *)param_1 + 0x1bd) = 8;
    *(unsigned char **)((u8 *)param_1 + 0x38) = D_80180C28;
    param_1->unk138 = 0;
    param_1->unk13A = 0;
    param_1->unk13C = 0;
    param_1->unk13E = 0;
    param_1->unk8.i.hi.s = param_1->unk8.i.hi.s + 0x48;
    *(short *)(param_1->unk20.val + 0x10) = 0;
    ((void (*)(void))func_801553C0)();
    guess_SetTexAnim(param_1, 0x11);
}
