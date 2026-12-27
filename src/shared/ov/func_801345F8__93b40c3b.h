/* func_801345F8 — shared body (overlay slot 0x80128158, h_exact 93b40c3b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_801345F8(s32 arg)
{
    extern u16 * engData_8017F198;

    u16 *cc = engData_8017F198;
    Map_80133AB0 *param_1 = ((u16 *)arg);
    u32 c1, c2, cnt, v14;
    u16 uVar6, uVar2, rem;
    u16 *ptmp, *puVar4, *puVar7, uVar1, harg;
    int hi, iVar9, iVar8, uVar3, uVar10, tbl;

    c1 = ((int)(cc[0] + 0x8000) >> 7 & 0x1ff) - (u32)param_1->ox;
    uVar6 = c1;
    if ((c1 & 0xffff) < (u32)param_1->w) {
        c2 = ((int)(cc[2] + 0x8000) >> 7 & 0x1ff) - (u32)param_1->oy;
        uVar2 = c2;
        if ((c2 & 0xffff) < (u32)param_1->h)
            goto do_mult;
        return 0;
      found:
        engData_801A4458 = *puVar7;
        return 1;
      do_mult:
        tbl = ((int)param_1->cells);
        uVar10 = ((int)param_1->p0C);
        uVar3 = ((int)param_1->p10);
        iVar9 = ((int)param_1->p18);
        iVar8 = ((int)param_1->p1C);
        ptmp = (u16 *)((((u32)(u16)uVar2 * (u32)param_1->w + (u32)(u16)uVar6) * 2 & 0xffff) * 2 + tbl);
        cnt = (u32)ptmp[1];
        v14 = ((int)param_1->p14);
        puVar4 = (u16 *)(v14 + (u32)*ptmp + cnt * 2) - 1;
        for (;;) {
            rem = cnt--;
            if (rem == 0)
                break;
            uVar1 = *puVar4;
            hi = uVar1 & 0x8000;
            harg = hi;
            if (hi == 0)
                puVar7 = (u16 *)(iVar9 + (u32)uVar1 * 0x12);
            else
                puVar7 = (u16 *)(iVar8 + (uVar1 & 0x7fff) * 0x16);
            if (func_801347A0((short)harg, puVar7, uVar3, uVar10) != 0)
                goto found;
            puVar4 = puVar4 - 1;
        }
    }
    return 0;
}
