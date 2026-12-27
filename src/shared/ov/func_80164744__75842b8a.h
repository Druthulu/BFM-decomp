/* func_80164744 — shared body (overlay slot 0x80128158, h_exact 75842b8a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80164744(Ent_80164930_80164930 *param_1)
{
    s32 iVar1;

    iVar1 = param_1->unk20.val;
    engData_8018180C[param_1->unk2.u]();
    if (iVar1 != 0) {
        ((void (*)(void *))func_80162D28)(param_1);
    }
}
