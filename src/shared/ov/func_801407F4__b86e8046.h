/* func_801407F4 — shared body (overlay slot 0x80128158, h_exact b86e8046). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801407F4(void)
{
    u16 *puVar1;
    s32 iVar2;
    u16 *puVar3;

    puVar1 = engData_8017FC60[0];
    iVar2 = func_80028D58();
    puVar3 = engData_8017FC74[iVar2];
    puVar1[11] = *puVar3++;
    puVar1[12] = *puVar3++;
    puVar1[13] = *puVar3++;

    puVar1 = engData_8017FC64;
    iVar2 = func_80028DE0();
    puVar3 = engData_8017FC74[iVar2];
    puVar1[11] = *puVar3++;
    puVar1[12] = *puVar3++;
    puVar1[13] = *puVar3++;

    iVar2 = RET_AS(s32, func_80028FBC, (void))();
    engData_8017FC68[0xC] = *engData_8017FC7C[iVar2];
    iVar2 = RET_AS(s32, func_80029000, (void))();
    *(s16 *)(engData_8017FC6C + 0x18) = *engData_8017FC7C[iVar2];

    puVar1 = engData_8017FC70;
    iVar2 = RET_AS(s32, func_80028D9C, (void))();
    puVar3 = engData_8017FC9C[iVar2];
    puVar1[9] = *puVar3++;
    puVar1[10] = *puVar3++;
    puVar1[11] = *puVar3++;
    puVar1[12] = *puVar3++;
    puVar1[13] = *puVar3++;
    puVar1[14] = *puVar3++;
}
