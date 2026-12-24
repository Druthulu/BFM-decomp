/* func_8015444C — shared body (overlay slot 0x80128158, h_text 9f81a8d5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015444C(void* a0v, s32* arg1x, s32* arg2x, s32* arg3x)
{
    /* BLOCK-SCOPE type — see header note. */

    Unkstruct_80126B58 *arg0 = a0v;
    s32 *arg1 = arg1x;
    s32 *arg2 = arg2x;
    s32 *arg3 = arg3x;
    Unkstruct_8001C9D0 *p = arg0->unk20.m;
    u8 t;
    s32 t2;
    u32 op;
    s32 temp;
    s32 nb4;
    s32 nbc;
    s32 w;
    u8 *img;

    if (p != NULL) {
        t = arg0->unkB8.b.lo;
        if (t != 0) {
            if (*arg1 == 0) {
                arg0->unkB8.u = t;
                *arg1 += 1;
            }
            t2 = (u16)arg0->unkB8.u - 1;
            arg0->unkB8.u = t2;
            if (!(t2 & 0xFF)) {
                op = arg0->unkB4.p[arg0->unkBC];
                switch (op) {
                case 0:
                    arg0->unkB8.u = 0;
                    *arg2 |= 0x8000;
                    arg0->unkBA = 0;
                    arg0->unkBC = 0;
                    arg0->unkBD.s = 0;
                    break;
                case 1:
                    arg0->unkB8.u = 1;
                    *arg2 |= 0x8000;
                    arg0->unkBC = 0;
                    arg0->unkBD.s = 0;
                    arg0->unkDC.s = 0;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 2:
                    arg0->unkB8.u = 0;
                    arg0->unkBC = arg0->unkBC + 1;
                    *arg2 |= 0x8000;
                    break;
                case 3:
                    temp = arg0->unkB4.p[arg0->unkBC + 1];
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 2;
                    arg0->unkBA = temp;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 5:
                    nb4 = arg0->unkB4.p[arg0->unkBC + 1];
                    nbc = arg0->unkB4.p[arg0->unkBC + 2];
                    arg0->unkB8.u = 1;
                    arg0->unkDC.s = 0;
                    arg0->unkBC = nbc;
                    arg0->unkB4.p = (s32 *)nb4;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 6:
                    arg0->unkBC = arg0->unkB4.p[arg0->unkBC + 1];
                    arg0->unkB8.u = 1;
                    arg0->unkDC.s = ((s32 (*)(s32))func_801549F8)((s32)arg0);
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 7:
                    arg0->unkB8.u = 1;
                    *arg2 |= 0x4000;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 8:
                    arg0->unkB8.u = 1;
                    *arg2 |= 0x2000;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 9:
                    arg0->unkB8.u = 1;
                    *arg2 |= 0x1000;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 10:
                    arg0->unkB8.u = 1;
                    *arg2 |= 0x800;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 13:
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 14:
                    if (*arg3 == 0) {
                        guess_SetTexAnimScript((u8 *)arg0, arg0->unkB4.p[arg0->unkBC + 1]);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 2;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 15:
                    if (*arg3 == 0) {
                        guess_SetTexAnim((s32)arg0, arg0->unkB4.p[arg0->unkBC + 1]);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 2;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 16:
                    if (*arg3 == 0) {
                        func_801553C0((s32)arg0);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 17:
                    if (*arg3 == 0) {
                        func_80155440((s32 *)arg0);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 18:
                    if (*arg3 == 0) {
                        func_80155394((s32 *)arg0);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 19:
                    if (*arg3 == 0) {
                        func_801553A8((s32 *)arg0);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 20:
                    if (*arg3 == 0) {
                        arg0->unk1A8 ^= 1;
                    }
                    arg0->unkB8.u =  1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 21:
                    if (*arg3 == 0) {
                        w = arg0->unkB4.p[arg0->unkBC + 1];
                        img = &D_80126738;
                        StoreImage(w, img);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 2;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 22:
                    if (*arg3 == 0) {
                        w = arg0->unkB4.p[arg0->unkBC + 1];
                        img = &D_80126838;
                        StoreImage(w, img);
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 2;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 4:
                case 11:
                case 12:
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 2;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 23:
                    if (*arg3 == 0) {
                        p->head.unk20.s = (s32)&D_80126748;
                    }
                    arg0->unkB8.u = (u16)arg0->unkBA;
                    arg0->unkBC++;
                    arg0->unkBD.s++;
                    arg0->unkDC.s++;
                    break;
                case 24:
                    if (*arg3 == 0) {
                        p->head.unk20.s = (s32)&D_80126848;
                    }
                    arg0->unkB8.u = (u16)arg0->unkBA;
                    arg0->unkBC++;
                    arg0->unkBD.s++;
                    arg0->unkDC.s++;
                    break;
                case 25:
                    if (*arg3 == 0) {
                        arg0->unk44.u = arg0->unk44.u & 0xFFFDFFFF;
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                case 26:
                    if (*arg3 == 0) {
                        arg0->unk44.u = arg0->unk44.u | 0x20000;
                    }
                    arg0->unkB8.u = 1;
                    arg0->unkBC = arg0->unkBC + 1;
                    arg0->unkBD.s = arg0->unkBD.s + 1;
                    func_8015444C(arg0, arg1, arg2, arg3);
                    break;
                default:
                    p->head.unk20.s = (s32)(op + 0x10);
                    arg0->unkB8.u = (u16)arg0->unkBA;
                    arg0->unkBC++;
                    arg0->unkBD.s++;
                    arg0->unkDC.s++;
                    break;
                }
            }
            arg0->unkB8.u = (u16)arg0->unkB8.u | *arg2;
        }
    }
}
