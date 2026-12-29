/* func_8015D414: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D414(Unkstruct_80126B58 *param_1)
{
    param_1->unk1BD = 8;
    param_1->unk38 = engData_801805B8;
    param_1->unk138.w.unk138 = 0;
    param_1->unk138.w.unk13A = 0;
    param_1->unk138.w.unk13C = 0;
    param_1->unk138.w.unk13E = 0;
    param_1->unk8.i.hi.s = param_1->unk8.i.hi.s + 0x48;
    param_1->unk20.h->unk10.m.vx = 0;
    func_801553C0(param_1);
    guess_SetTexAnim(param_1, 0x11);
}
