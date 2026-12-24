/* func_8013AF20 — shared body (overlay slot 0x80128158, h_exact c7ed6f70). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80010A08(s32);
void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4)
{
    POLY_F4 *puVar3;
    LineF2_80015F04 *puVar4;
    LineF2_80015F04 *puVar5;
    s32 iVar8;
    s32 j;
    puVar3 = (POLY_F4 *)((u32 *)func_80010A08(0x168));
    puVar4 = (LineF2_80015F04 *)((u32 *)func_80010A08(0x1e0));
    puVar5 = (LineF2_80015F04 *)((u32 *)func_80010A08(0x1e0));
    iVar8 = 0;
    j = 0;
    do {
        puVar4->unk0.v0.len = 3;
        puVar4->code = 0x40;
        puVar4->r0 = 0x3d;
        puVar4->g0 = 0x3d;
        puVar4->b0 = 0x3d;
        puVar4->x0.u = param_3[j];
        puVar4->y0.u = param_3[j + 1];
        iVar8 = iVar8 + 1;
        puVar4->x1.u = param_3[j + 2];
        puVar4->y1.u = param_3[j + 3];
        j += 2;
        /* addPrim(param_1, puVar4): setaddr(p, getaddr(ot)), setaddr(ot, p) */
        setaddr(puVar4, param_1->addr);
        param_1->addr = (u32)puVar4;
        puVar4 = (LineF2_80015F04 *)((u32 *)puVar4 + 4);
    } while (iVar8 < 0x1e);
    iVar8 = 0;
    j = 0;
    do {
        iVar8 = iVar8 + 1;
        puVar5->unk0.v0.len = 3;
        puVar5->code = 0x40;
        puVar5->r0 = 0x92;
        puVar5->g0 = 0x92;
        puVar5->b0 = 0x92;
        puVar5->x0.u = param_3[j] + (s8)param_4[j];
        puVar5->y0.u = param_3[j + 1] + (s8)param_4[j + 1];
        puVar5->x1.u = param_3[j + 2] + (s8)param_4[j + 2];
        puVar5->y1.u = param_3[j + 3] + (s8)param_4[j + 3];
        j += 2;
        setaddr(puVar5, param_1->addr);
        param_1->addr = (u32)puVar5;
        puVar5 = (LineF2_80015F04 *)((u32 *)puVar5 + 4);
    } while (iVar8 < 0x1e);
    iVar8 = 0;
    j = 0;
    do {
        *(u8 *)((s32)puVar3 + 3) = 5;
        puVar3->code = 0x28;
        puVar3->r0 = 0xff;
        puVar3->g0 = 0xff;
        puVar3->b0 = 0xff;
        puVar3->x0 = param_3[j];
        puVar3->y0 = param_3[j + 1];
        puVar3->x1 = param_2[0];
        puVar3->y1 = param_2[1];
        puVar3->x2 = param_3[j + 2];
        puVar3->y2 = param_3[j + 3];
        iVar8 = iVar8 + 2;
        puVar3->x3 = param_3[j + 4];
        puVar3->y3 = param_3[j + 5];
        j += 4;
        setaddr(puVar3, param_1->addr);
        param_1->addr = (u32)puVar3;
        puVar3 = (POLY_F4 *)((u32 *)puVar3 + 6);
    } while (iVar8 < 0x1e);
}
