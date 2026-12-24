/* func_80172A2C — shared body (overlay slot 0x80128158, h_exact fd7fe640). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern void func_80172A8C(Unkstruct_80126B58 *a0);
extern SVECTOR D_80126B30;
void func_80172A2C(Unkstruct_80126B58 *param_1)
{
    ((void (*)(void *))func_80147060)(param_1);
    param_1->unk136.s = 2;
    param_1->unk132.s = *(unsigned short *)(param_1->unk20.val + 0x12);
    ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(param_1, &D_80126B30, &D_80126B30);
    ((void (*)(void *))func_80171A1C)(param_1);
    ((void (*)(void *))func_80172A8C)(param_1);
}
