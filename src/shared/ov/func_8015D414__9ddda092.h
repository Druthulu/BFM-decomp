/* func_8015D414 — shared body (overlay slot 0x80128158, h_exact 9ddda092). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015D414(Unkstruct_80126B58 *param_1)
{
    param_1->unk1BD = 8;
    param_1->unk38 = engData_801805B8;
    param_1->unk138 = 0;
    param_1->unk13A = 0;
    param_1->unk13C = 0;
    param_1->unk13E = 0;
    param_1->unk8.i.hi.s = param_1->unk8.i.hi.s + 0x48;
    param_1->unk20.h->unk10.w.unk10.s = 0;
    ((void (*)(void))func_801553C0)();
    guess_SetTexAnim(param_1, 0x11);
}
