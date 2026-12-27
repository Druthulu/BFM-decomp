/* func_80164BDC — shared body (overlay slot 0x80128158, h_exact b9aaf8bd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80164BDC(Ent_80164930_80164930 *param_1)
{
    s32 p1;
    Unkstruct_800B5BD8 *iVar1;  /* $s0 */
    Poly12Obj *base;  /* $s2 */

    iVar1 = ((s32 (*)(void))func_80146578)();
    base = (Poly12Obj *)&engData_801A4680;
    param_1->unk20.s = iVar1;
    if (iVar1 != 0) {
        func_8001CD50(iVar1, base);
        ((void (*)(s32, s32))guess_BuildCircle12Points)(base, 0x60);
        { u32 *q = &iVar1->head.unk4.u; *q = iVar1->head.unk4.u | 0x50000000; }
        engData_801A4681 = 0xf0;
        base->c0.r = 0xf0;
        engData_801A4682 = 0xc0;
        engData_801A4686 = 0;
        engData_801A4685 = 0;
        engData_801A4684 = 0;
        engData_801A4687 = 0;
        engData_801A4683 = 0;
        { s16 *q = &iVar1->head.unk18.w.unk1E.s; *q = 0xccc; }
        iVar1->head.unk10.w.unk10.s = 0x400;
        param_1->unk60.s = 0x700;
        param_1->unk62.s = -0x60;
        func_80164DD0(param_1);
        ((void (*)(void *))guess_NextStep)(param_1);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject)(param_1);
    }
}
