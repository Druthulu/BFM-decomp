/* func_80156ECC — shared body (overlay slot 0x80128158, h_exact 4f7da89f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80156ECC(Unkstruct_80126B58 *param_1, SVECTOR *param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5) {
    s16 uVar1;
    func_80156FA8(param_3, param_4, param_5);
    func_80147478(param_1);
    guess_ObjRotTransSV(param_1, param_2, param_2);
    uVar1 = param_3->pad;
    if (param_3->pad == 0) {
        guess_ObjRotTransSV(param_1, param_3, param_3);
        param_3->pad = uVar1;
    }
    uVar1 = param_4->pad;
    if (param_4->pad == 0) {
        guess_ObjRotTransSV(param_1, param_4, param_4);
        param_4->pad = uVar1;
    }
    uVar1 = param_5->pad;
    if (param_5->pad == 0) {
        guess_ObjRotTransSV(param_1, param_5, param_5);
        param_5->pad = uVar1;
    }
}
