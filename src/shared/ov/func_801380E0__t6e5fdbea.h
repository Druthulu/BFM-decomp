/* func_801380E0 — shared body (overlay slot 0x80128158, h_text 6e5fdbea). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_CloseTextWindow or result of func_80139B18 or addiu $v0, $zero, 0xD at ov_MAIN_012:0x8013812C or addiu $v0, $zero, 0xA at ov_MAIN_012:0x80138750; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x6B0, ov_MAIN_012 objdump */
s32 func_801380E0(struct S8013A0A4 *arg0) {
    extern void func_8001931C(void);
    extern void func_8001AAD0(s32, s32);
    extern s32 func_8001B22C(void);
    extern void guess_SetGameFlag(s32, s32);
    extern s32 func_800CF864(s32, s32);
    extern void func_80138AB4(struct S8013A0A4 *a0, s32 arg1);
    extern s32 func_80138C60(struct S8013A0A4 *arg0);
    extern void func_80138D58(struct S8013A0A4 *a0, u16 a1);
    extern s32 func_80138DE0(struct S8013A0A4 *arg0, u8 arg1, s32 arg2);
    extern void func_801391F0(struct S8013A0A4 *a0, s32 arg1);
    extern s32 func_80139220(struct S8013A0A4 *a0);
    extern void func_80139788(s32);
    extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
    extern void func_80139A8C(struct S8013A0A4 *a0);
    extern void func_80139B18(struct S8013A0A4 *a0);
    extern s16 D_8012752C;
    extern u8 *D_80127530[];

    u16 *p;
    TextAddr_801380E0 base;
    s32 cont; TextAddr_801380E0 pn;
    u32 cmd;
    s32 sub; u8 *pn2; TextAddr_801380E0 b11;
    s32 pc; TextAddr_801380E0 pb;
    s32 t;
    s32 f;
    s32 f0;
    s32 q18; TextAddr_801380E0 b18;
    s32 q19; TextAddr_801380E0 b19;
    TextAddr_801380E0 q20;
    u32 idx;
    s16 *snd;

    t = arg0->unkC;
    if (t != 0) {
        arg0->unkC = t - 1;
        goto done;
    }

    for (;;) {
        cont = 0;
        snd = &D_8012752E;
        if (arg0->field_8 & 0x400) {
            base.p = D_80127530[arg0->unk4A.u];
            p = (u16 *)((u8 *)arg0 + 0x44);
        } else {
            p = (u16 *)((u8 *)arg0 + 0x10);
            base.p = arg0->unk0.p;
        }
        pc = *p;
        pb.val = pc + base.val; cmd = pb.p[0];
        sub = pb.p[1];

        if (cmd >= 0x20) {
            cont = ((s32 (*)(void *, s32, s32))func_80138DE0)(arg0, cmd, sub);
            if (!(arg0->field_8 & 0x80220)) {
                cont = 0;
            }
        } else if (cmd != 0) {
            switch (cmd) {
            case 10:
                KR_AS(s32, func_80139220)(arg0, cmd);
                *p += 1;
                arg0->field_8 = arg0->field_8 & ~0x80000;
                break;

            case 7:
                if (arg0->field_8 & 0x10000) {
                    cont = 1;
                } else {
                    arg0->field_4 = 3;
                }
                *p += 1;
                break;

            case 8:
                func_801391F0(arg0, cmd);
                *p += 1;
                break;

            case 1:
                arg0->unk23 = sub;
                cont = 1;
                *p += 2;
                break;

            case 2:
                arg0->unk22 = sub;
                pn.val = *p + base.val; arg0->unk20 = pn.p[2];
                *p += 3;
                if (KR_AS(s32, func_80138C60)(arg0, cmd) == 0) {
                    guess_CloseTextWindow(arg0);
                    return;
                }
                arg0->field_4 = 9;
                pn.p = base.p + *p; if (*pn.p == 5) {
                    arg0->field_8 = arg0->field_8 | 0x4000;
                    *p += 1;
                }
                break;

            case 22:
                arg0->field_8 = (arg0->field_8 & ~0x20) | 0x4001;
                cont = 1;
                *p += 1;
                break;

            case 5:
                arg0->field_8 = arg0->field_8 | 0x4000;
                cont = 1;
                *p += 1;
                break;

            case 4:
                arg0->unkD = sub;
                cont = 1;
                *p += 2;
                break;

            case 3:
                if (arg0->field_8 & 0x20000) {
                    cont = 1;
                    *p += 2;
                } else {
                    arg0->field_4 = 0xB;
                    arg0->unkD = sub;
                    arg0->field_8 = (arg0->field_8 | 0x8000) & ~0x20;
                }
                break;

            case 6:
                arg0->field_4 = 4;
                *p += 1;
                break;

            case 11:
                if ((*snd != 0) || (arg0->field_8 & 0x20)
                    || (func_800CF864(pc, cmd) == 0)) {
                    cont = 1;
                    *p += 4;
                } else {
                    b11.val = *p + base.val; snd[-1] = b11.p[2] + (b11.p[3] << 8);
                    *p += 4;
                    arg0->field_8 = (arg0->field_8 & ~0x60020) | 0x10000;
                    if (snd[-1] != 0) {
                        func_8001AAD0(sub & 0x7F, snd[-1]);
                        if (sub & 0x80) {
                            arg0->field_8 = arg0->field_8 | 0x40000;
                        }
                        pn2 = base.p + *p; if ((*pn2 == 2) || (arg0->field_8 & 0x40000)) {
                            cont = 1;
                        } else {
                            arg0->field_4 = 0x10;
                        }
                        if (func_8001B22C() == 0) {
                            f = arg0->field_8;
                            if (f & 1) {
                                KR_AS(void, func_8001931C)(f);
                            } else {
                                arg0->field_8 = (f & ~0x10000) | 0x20020;
                                func_80139788(f);
                            }
                            arg0->field_4 = 2;
                        }
                    } else {
                        cont = 1;
                    }
                }
                break;

            case 12:
                arg0->field_4 = 6;
                arg0->unk21 = 2;
                *p += 1;
                arg0->field_8 = arg0->field_8 | 0x4300;
                break;

            case 13:
                arg0->field_4 = 6;
                arg0->unk21 = 3;
                *p += 1;
                arg0->field_8 = arg0->field_8 | 0x4300;
                break;

            case 9:
                func_80138D58(arg0, sub);
                cont = 1;
                *p += 2;
                break;

            case 14:
                arg0->field_4 = 8;
                arg0->unk44 = 0;
                func_80138AB4(arg0, cmd);
                *p += 1;
                break;

            case 15:
                arg0->unk44 = 0;
                arg0->field_8 = arg0->field_8 | 0x400;
                cont = 1;
                *p += 1;
                break;

            case 16:
                pn.val = *p + base.val; guess_SetGameFlag(sub | (pn.p[2] << 8), 1);
                cont = 1;
                *p += 3;
                break;

            case 17:
                pn.val = *p + base.val; guess_SetGameFlag(sub | (pn.p[2] << 8), 0);
                cont = 1;
                *p += 3;
                break;

            case 18:
                pn.val = *p + base.val; if (((u8(*)(s32, s32))guess_TestGameFlag)(sub | (pn.p[2] << 8), cmd)) {
                    q18 = *p; b18.val = q18 + base.val;
                    *p = b18.p[3] + (q18 + 4);
                } else {
                    *p = *p + 4;
                }
                cont = 1;
                break;

            case 19:
                pn.val = *p + base.val; if (!((u8(*)(s32, s32))guess_TestGameFlag)(sub | (pn.p[2] << 8), cmd)) {
                    q19 = *p; b19.val = q19 + base.val;
                    *p = b19.p[3] + (q19 + 4);
                } else {
                    *p = *p + 4;
                }
                cont = 1;
                break;

            case 20:
                if (!(arg0->field_8 & 0x20000)) {
                    q20.val = *p + base.val;
                    arg0->unkE = q20.p[1] + (q20.p[2] << 8);
                }
                cont = 1;
                *p += 3;
                break;

            case 21:
                if (arg0->unkE != 0) {
                    arg0->field_4 = 0xF;
                } else {
                    cont = 1;
                }
                *p += 1;
                break;

            case 23:
                arg0->field_8 = arg0->field_8 | 2;
                cont = 1;
                *p += 1;
                break;

            case 24:
                arg0->field_8 = arg0->field_8 | 0x80000;
                cont = 1;
                *p += 1;
                break;

            case 25:
                *p += 1;
                if ((arg0->field_8 & 0x10000) && (D_8012752C != 0)) {
                    arg0->field_4 = 0x10;
                } else {
                    cont = 1;
                }
                break;

            default:
                *p = pc + 1;
                cont = 1;
                break;
            }
        } else {
            f0 = arg0->field_8;
            if (f0 & 0x400) {
                idx = arg0->unk4A.u;
                arg0->field_8 = f0 & ~0x400;
                if (idx < 3) {
                    arg0->unk4A.u = idx + 1;
                }
            } else if (f0 & 0x2000) {
                arg0->field_4 = 0xD;
                return;
            } else {
                arg0->field_4 = 0xA;
                return;
            }
        }

        if (cont == 0) {
            break;
        }
    }

    if (arg0->unkC == 0) {
        arg0->unkC = arg0->unkD;
    }
done:
    func_80139A8C(arg0);
    func_80139B18(arg0);
}
