/* func_8014CD80 — shared body (overlay slot 0x80128158, h_exact 4da9c2da). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3)
{
    Unkstruct_801202A0 *psVar4;
    int iVar3;
    unsigned short uVar1, uVar12, uVar13;
    unsigned short uVar2;
    psVar4 = ((short *)param_1->unk174);
    if (psVar4->unk0 == 0) goto LAB_ce00;
    if (((psVar4->unk5C.h.unk5C.u & 0x400) == 0) ||
        (psVar4->unk58.s == 0) ||
        (psVar4->unk8.i.hi.s < param_1->unk8.i.hi.s)) {
        if (psVar4->unk0 != 0) {
            psVar4->unk74 = 0;
        }
LAB_ce00:
        param_1->unk174 = 0;
        return 0;
    }
    *param_2 = param_1->unk98.u.vx;
    param_2[1] = param_1->unk98.u.vy - 3;
    param_2[2] = param_1->unk98.u.vz;
    if ((psVar4->unk5C.h.unk5C.u & 8) != 0) {
        param_3[1] = param_2[1] + 0xc;
        iVar3 = func_80135A4C(psVar4->unk20.val,
                              psVar4->unk58.s, param_2, param_3);
        if (iVar3 == 0) goto LAB_cec4;
        uVar1 = param_3[0];
        param_1->unk78.i.lo = uVar1;
        param_1->unk4.i.hi.u = uVar1;
        uVar12 = param_3[1];
        param_1->unk78.i.hi = uVar12;
        param_1->unk8.i.hi.u = uVar12;
        uVar13 = param_3[2];
        param_1->unk7C.u = uVar13;
        param_1->unkC.i.hi.u = uVar13;
    } else {
        iVar3 = func_80135888(psVar4->unk20.val,
                              psVar4->unk58.s, param_2, param_3);
    }
    if (iVar3 != 0) goto LAB_ced0;
LAB_cec4:
    psVar4->unk74 = 0;
    param_1->unk174 = 0;
    return 0;
LAB_ced0:
    uVar2 = func_8014C918(param_1, psVar4->unk75) & 0xff;
    param_1->unk16E = uVar2;
    return 1;
}
