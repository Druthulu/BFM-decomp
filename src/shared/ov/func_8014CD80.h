/* func_8014CD80 — shared body (overlay slot 0x80128158, h_exact 4da9c2da). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, s32 *a2, s32 a3);
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3)
{
    short *psVar4;
    int iVar3;
    unsigned short uVar1, uVar12, uVar13;
    unsigned short uVar2;
    psVar4 = ((short *)param_1->unk174);
    if (*(unsigned short *)psVar4 == 0) goto LAB_ce00;
    if (((*(unsigned short *)((int)psVar4 + 0x5c) & 0x400) == 0) ||
        (*(int *)((int)psVar4 + 0x58) == 0) ||
        (*(short *)((int)psVar4 + 0xa) < param_1->unk8.i.hi.s)) {
        if (*(unsigned short *)psVar4 != 0) {
            *(char *)((int)psVar4 + 0x74) = 0;
        }
LAB_ce00:
        *(int *)((u8 *)param_1 + 0x174) = 0;
        return 0;
    }
    *param_2 = *(unsigned short *)((u8 *)param_1 + 0x98);
    param_2[1] = *(unsigned short *)((u8 *)param_1 + 0x9a) - 3;
    param_2[2] = *(unsigned short *)((u8 *)param_1 + 0x9c);
    if ((*(unsigned short *)((int)psVar4 + 0x5c) & 8) != 0) {
        param_3[1] = param_2[1] + 0xc;
        iVar3 = func_80135A4C(*(int *)((int)psVar4 + 0x20),
                              *(int *)((int)psVar4 + 0x58), param_2, param_3);
        if (iVar3 == 0) goto LAB_cec4;
        uVar1 = param_3[0];
        *(unsigned short *)((u8 *)param_1 + 0x78) = uVar1;
        *(unsigned short *)((u8 *)param_1 + 6) = uVar1;
        uVar12 = param_3[1];
        *(unsigned short *)((u8 *)param_1 + 0x7a) = uVar12;
        *(unsigned short *)((u8 *)param_1 + 0xa) = uVar12;
        uVar13 = param_3[2];
        *(unsigned short *)((u8 *)param_1 + 0x7c) = uVar13;
        *(unsigned short *)((u8 *)param_1 + 0xe) = uVar13;
    } else {
        iVar3 = func_80135888(*(int *)((int)psVar4 + 0x20),
                              *(int *)((int)psVar4 + 0x58), param_2, param_3);
    }
    if (iVar3 != 0) goto LAB_ced0;
LAB_cec4:
    *(char *)((int)psVar4 + 0x74) = 0;
    *(int *)((u8 *)param_1 + 0x174) = 0;
    return 0;
LAB_ced0:
    uVar2 = func_8014C918(param_1, *(unsigned char *)((int)psVar4 + 0x75)) & 0xff;
    *(unsigned short *)((u8 *)param_1 + 0x16e) = uVar2;
    return 1;
}
