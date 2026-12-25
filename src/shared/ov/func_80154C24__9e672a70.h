/* func_80154C24 — shared body (overlay slot 0x80128158, h_exact 9e672a70). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80154C24(Unkstruct_80126B58 *param_1, s32 *param_2, s32 *param_3) {
    u16 uVar2;
    union { s32 val; s32 *p; } iVar3; /* as unkD0 */
    s32 uVar5;
    s32 uVar6;

    if (param_1->unkD4.b == 0) {
        return;
    }
    if (*param_2 == 0) {
        param_1->unkD4.u = (u16)param_1->unkD4.b;
        *param_2 = *param_2 + 1;
    }
    uVar2 = param_1->unkD4.u - 1;
    param_1->unkD4.u = uVar2;
    if ((uVar2 & 0xff) != 0) {
        goto LAB_80154e6c;
    }
    switch (param_1->unkD0.p[param_1->unkD8.u]) {
    case 0:
        param_1->unkD4.u = 0;
        *param_3 = *param_3 | 0x8000;
        param_1->unkD6.u = 0;
        param_1->unkD8.u = 0;
        param_1->unkD9 = 0;
        break;
    case 1:
        param_1->unkD4.u = 1;
        *param_3 = *param_3 | 0x8000;
        param_1->unkD8.u = 0;
        param_1->unkD9 = 0;
        func_80154C24(param_1, param_2, param_3);
        break;
    case 2:
        param_1->unkD4.u = 0;
        param_1->unkD8.s = param_1->unkD8.s + 1;
        goto LAB_80154e9c;
    case 3:
        uVar5 = param_1->unkD0.p[param_1->unkD8.u + 1];
        param_1->unkD4.u = 1;
        param_1->unkD8.s = param_1->unkD8.s + 2;
        param_1->unkD6.s = (s16)uVar5;
        func_80154C24(param_1, param_2, param_3);
        break;
    case 5:
        iVar3.val = (u32)param_1->unkD8.u * 4 + param_1->unkD0.val; /* int sum: the shipped addu keeps the index first */
        uVar5 = iVar3.p[1];
        uVar6 = iVar3.p[2];
        param_1->unkD4.u = 1;
        param_1->unkD8.s = (s8)uVar6;
        param_1->unkD0.val = uVar5;
        func_80154C24(param_1, param_2, param_3);
        break;
    case 6:
        uVar6 = param_1->unkD0.p[param_1->unkD8.u + 1];
        param_1->unkD4.u = 1;
        param_1->unkD8.s = (s8)uVar6;
        func_80154C24(param_1, param_2, param_3);
        break;
    case 7:
        param_1->unkD4.u = param_1->unkD6.u;
        *param_3 = *param_3 | 0x4000;
        param_1->unkD8.s = param_1->unkD8.s + 1;
        param_1->unkD9 = param_1->unkD9 + 1;
        func_80154C24(param_1, param_2, param_3);
        break;
    case 8:
        param_1->unkD4.u = param_1->unkD6.u;
        *param_3 = *param_3 | 0x2000;
        param_1->unkD8.s = param_1->unkD8.s + 1;
        param_1->unkD9 = param_1->unkD9 + 1;
        func_80154C24(param_1, param_2, param_3);
        break;
    default:
        func_80154ED8(param_1, param_1->unkD0.p[param_1->unkD8.u]);
        param_1->unkD4.u = param_1->unkD6.u;
        param_1->unkD8.s = param_1->unkD8.s + 1;
        break;
    }
    goto LAB_80154eac;

LAB_80154e6c:
    if (uVar2 != 1) {
        goto LAB_80154eac;
    }
    if (param_1->unkD0.p[param_1->unkD8.u] != 0) {
        goto LAB_80154eac;
    }
LAB_80154e9c:
    *param_3 = *param_3 | 0x8000;
LAB_80154eac:
    param_1->unkD4.u = param_1->unkD4.u | *param_3;
    return;
}
