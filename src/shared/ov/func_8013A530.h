/* func_8013A530 — shared body (overlay slot 0x80128158, h_exact 4ab0c4ef). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *memcpy(void *, const void *, u32);
extern void func_80015D4C(s32 a0, s32 a1, s32 a2, s32 a3, u8 arg4, u8 arg5, u8 arg6, u16 arg7, u16 arg8);
extern void func_80015F04(s32 a0, s32 a1, s32 a2, s32 a3, u8 arg4, u8 arg5, u8 arg6, u16 arg7, u16 arg8);
extern void func_8013AA24(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
void func_8013A530(Cursor_8013A9B4 *param_1)
{
    int iVar11;
    u16 uVar2;
    int sVar2;
    register u8 bVar1 __asm__("$8");  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-priority
    int deadlocal[2];
    iVar11 = ((int)param_1->unk4);
    uVar2 = *(u16 *)(iVar11 + 0x18);
    sVar2 = uVar2;
    bVar1 = *(u8 *)(iVar11 + 0x22);
    if (uVar2 != 0 && uVar2 < 7) {
        if (uVar2 != 1) {
            if (sVar2 != 0 && sVar2 < 7) {
                register u32 f34 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-priority
                u32 uVar2b;
                u32 uVar6;
                short sVar5;
                int fc;
                register int zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-priority
                int iVar7;
                f34 = *(u16 *)(iVar11 + 0x34);
                uVar6 = f34 + 0x10;
                uVar2b = *(u16 *)(iVar11 + 0x36) + 0x10;
                if (*(u8 *)(iVar11 + 0x20) != 0) {
                    uVar6 = f34 + 0x38;
                }
                sVar5 = (short)((int)((int)*(s16 *)(iVar11 + 0x28) * (uVar6 & 0xffff)) / 0x9a);
                param_1->unk8.v.vx = sVar5;
                if ((bVar1 & 8) == 0) {
                    param_1->unk8.v.vx = -sVar5;
                }
                if ((bVar1 & 0x60) == 0 || (bVar1 & 0x80) != 0) {
                    param_1->unk8.v.vx = -param_1->unk8.v.vx;
                }
                sVar5 = (short)((int)((int)*(s16 *)(iVar11 + 0x2a) * (uVar2b & 0xffff)) / 0x2a);
                param_1->unk8.v.vy = sVar5;
                if ((bVar1 & 0x10) != 0) {
                    param_1->unk8.v.vy = -sVar5;
                }
                __asm__("" :: "r"(bVar1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-hardreg-conflict
                fc = param_1->unkC;
                iVar7 = fc + zr;
                if (fc < param_1->unkE) {
                    int t = iVar7 + 0x400;
                    param_1->unkC = (short)t;
                    if (((t << 16) >> 16) > (int)param_1->unkE) {
                        param_1->unkC = param_1->unkE;
                    }
                } else if (param_1->unkE < fc) {
                    int t = iVar7 - 0x400;
                    __asm__("" :: "r"(iVar7), "r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-hardreg-conflict
                    param_1->unkC = (short)t;
                    if (((t << 16) >> 16) < (int)param_1->unkE) {
                        param_1->unkC = param_1->unkE;
                    }
                }
                __asm__("" :: "r"(fc));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-hardreg-conflict
                func_8013AA24(iVar11, param_1);
            }
        } else {
            int iVar7, iVar8;
            u32 uVar6, uVar4;
            memcpy((void *)((u8 *)param_1 + 8), (void *)(iVar11 + 0x28), 4);
            uVar6 = ((*(s16 *)(iVar11 + 0x34) + 0x10) * (int)param_1->unk8.v.vx) >> 0xc;
            uVar4 = ((*(s16 *)(iVar11 + 0x36) + 0x10) * (int)param_1->unk8.v.vy) >> 0xc;
            iVar7 = *(u16 *)(iVar11 + 0x24) - ((uVar6 & 0xffff) >> 1);
            iVar8 = *(u16 *)(iVar11 + 0x26) - ((uVar4 & 0xffff) >> 1);
            func_80015F04((int)(s16)iVar7, (int)(s16)iVar8, (int)(s16)uVar6, (int)(s16)uVar4,
                          0xb3, 0x99, 0x4c, *(u16 *)(iVar11 + 0x1a), 4);
            func_80015F04((int)(s16)(iVar7 + 1), (int)(s16)(iVar8 + 1),
                          (int)(s16)(uVar6 - 2), (int)(s16)(uVar4 - 2),
                          0xe6, 0xcc, 0x73, *(u16 *)(iVar11 + 0x1a), 4);
            func_80015D4C((int)(s16)iVar7, (int)(s16)iVar8, (int)(s16)uVar6, (int)(s16)uVar4,
                          0xff, 0xe6, 0x99, *(u16 *)(iVar11 + 0x1a), 4);
        }
    }
    return;
}
