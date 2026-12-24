/* func_8012DBD0 — shared body (overlay slot 0x80128158, h_exact e4bcf01d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012DE2C(s32 a0);
extern s32 func_8012DDA4(void);
extern s32 func_80013350(VECTOR *a0, HiLo32 *a1);
s32 func_8012DBD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unkstruct_801202A0 *param_1;  /* $s2 */
    s32 param_2;  /* $s4 */
    register s32 param_3 __asm__("$21");  /* $s5 */  // !FAKE: pin $21 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register s32 param_4 __asm__("$19");  /* $s3 */  // !FAKE: pin $19 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    s32 iVar1;    /* $s0 */
    s32 iVar5;    /* $s1 (running max, then its square) */
    s32 iVar4;
    register s32 t __asm__("$2");          /* $v0: keep the loaded halfword in $v0 so abs copies $v0->$v1 */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    u32 uVar3;
    param_1 = arg0;
    param_2 = arg1;
    param_3 = arg2;
    param_4 = arg3;
    iVar1 = func_8012DE2C(param_1);
    if (iVar1 == 0) {
        return 0;
    }
    if (param_1->unk58.u == 0) {
        iVar5 = 0x80;
    } else {
        uVar3 = param_1->unk58.u & 0xfffffff;
        t = (s32)*(s16 *)(uVar3 + 4);
        iVar4 = (s32)*(s16 *)(uVar3 + 6);
        iVar5 = t;
        if (t < 0) {
            iVar5 = -iVar5;
        }
        if (iVar4 < 0) {
            iVar4 = -iVar4;
        }
        __asm__ __volatile__("" : "=r"(iVar4) : "0"(iVar4));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
        if (iVar5 < iVar4) {
            iVar5 = iVar4;
        }
        t = (s32)*(s16 *)(uVar3 + 8);
        iVar4 = t;
        if (t < 0) {
            iVar4 = -iVar4;
        }
        if (iVar5 < iVar4) {
            iVar5 = iVar4;
        }
        t = (s32)*(s16 *)(uVar3 + 10);
        iVar4 = t;
        if (t < 0) {
            iVar4 = -iVar4;
        }
        if (iVar5 < iVar4) {
            iVar5 = iVar4;
        }
        t = (s32)*(s16 *)(uVar3 + 0xc);
        iVar4 = t;
        if (t < 0) {
            iVar4 = -iVar4;
        }
        if (iVar5 < iVar4) {
            iVar5 = iVar4;
        }
        t = (s32)*(s16 *)(uVar3 + 0xe);
        iVar4 = t;
        if (t < 0) {
            iVar4 = -iVar4;
        }
        if (iVar5 < iVar4) {
            iVar5 = iVar4;
        }
    }
    iVar5 = iVar5 * iVar5;
LAB_8012dcf8:
    do {
        u16 uVar6 = *(u16 *)(iVar1 + 0x5c);
        if ((uVar6 & 0x8000) != 0) {
            if ((uVar6 & 0x4000) == 0) {
                if (*(u16 *)(iVar1 + 0x5e) != param_4) {
                    if ((*(u16 *)(iVar1 + 0xae) & 1) == 0) {
                        if (((s32(*)(s32, s32))func_80013350)((u8 *)param_1 + 4, iVar1 + 4) < iVar5) {
                            *(u16 *)(iVar1 + 0x60) = param_2;
                            *(u16 *)(iVar1 + 0x62) = param_3;
                            *(u16 *)(iVar1 + 0x5e) = param_4;
                            *(u16 *)(iVar1 + 0x5c) = *(u16 *)(iVar1 + 0x5c) | 1;
                        }
                    }
                }
            }
        }
        iVar1 = func_8012DDA4();
    } while (iVar1 != 0);
    return 0;
}
