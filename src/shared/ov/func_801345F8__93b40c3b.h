/* func_801345F8 — shared body (overlay slot 0x80128158, h_exact 93b40c3b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_801345F8(s32 arg)
{
    extern s32 func_801347A0(s32 arg0, S0_801347A0 *arg1, SVECTOR *arg2, s32 *arg3);
    extern u16 * D_8017F808;
    extern u16 D_8018E6F8;

    u16 *cc = D_8017F808;
    u16 *param_1 = ((u16 *)arg);
    u32 c1, c2, cnt, v14;
    u16 uVar6, uVar2, rem;
    u16 *ptmp, *puVar4, *puVar7, uVar1, harg;
    int hi, iVar9, iVar8, uVar3, uVar10, tbl;

    c1 = ((int)(cc[0] + 0x8000) >> 7 & 0x1ff) - (u32)param_1[0];
    uVar6 = c1;
    if ((c1 & 0xffff) < (u32)param_1[2]) {
        c2 = ((int)(cc[2] + 0x8000) >> 7 & 0x1ff) - (u32)param_1[1];
        uVar2 = c2;
        if ((c2 & 0xffff) < (u32)param_1[3])
            goto do_mult;
        return 0;
      found:
        D_8018E6F8 = *puVar7;
        return 1;
      do_mult:
        tbl = *(int *)(param_1 + 4);
        uVar10 = *(int *)(param_1 + 6);
        uVar3 = *(int *)(param_1 + 8);
        iVar9 = *(int *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0xe);
        ptmp = (u16 *)((((u32)(u16)uVar2 * (u32)param_1[2] + (u32)(u16)uVar6) * 2 & 0xffff) * 2 + tbl);
        cnt = (u32)ptmp[1];
        v14 = *(int *)(param_1 + 10);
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
