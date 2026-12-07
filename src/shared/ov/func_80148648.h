/* func_80148648 — shared body (overlay slot 0x80128158, h_exact 935427e6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_800B9A64;
extern u8 func_80014DC0(u32 a0);
extern u16 func_80014D68(u32 a0);
extern s32 func_80014D94(s32 a0);
extern u8 func_80014CF8(u32 a0, u32 a1);
extern void func_800120DC(u16 *arg0, u16 *arg1);
extern s32 func_800CF8B4(void);
void func_80148648(Unkstruct_80126B58 *a0, s32 a1) {
    s32 v;
    if (D_800B9A64 == 0) {
        s32 b = a1 & 0xFF;
        a0->unkA9 = func_80014DC0(b);
        a0->unkAA.s = func_80014D68(b);
        a0->unkAC.s = func_80014D94(b);
        {
            s32 r4 = RET_AS(s32, func_80014CF8, (u32, u32))(b, 4);
            s32 r5 = RET_AS(s32, func_80014CF8, (u32, u32))(b, 5);
            a0->unkAE = (r4 & 0xFF) | ((r5 & 0xFF) << 8);
        }
    } else {
        a0->unkA9 = 0x41;
        func_800120DC((u8 *)a0 + 0xAA, (u8 *)a0 + 0xAC);
    }
    if (a0->unk1C5 != 0) {
        a0->unkAA.s = 0;
        a0->unkAC.s = 0;
        a0->unkAE = 0x8080;
    }
    if (func_800CF8B4() == 0) {
        u16 mode = a0->unk0;
        if (mode != 0x1E && mode != 0x1A) {
            a0->unkAA.s = 0;
            a0->unkAC.s = 0;
            a0->unkAE = 0x8080;
        }
    }
    {
        s32 act = a0->unkA9;
        if (act == 0x53 || (act >= 0x54 && act == 0x73)) {
            if ((a0->unkAA.u & 0xF000) != 0) {
                a0->unkA9 = 0x41;
            }
        }
    }
    if (a0->unk1B0 != 0) {
        s32 vAA = a0->unkAA.u;
        s32 vAE = a0->unkAE;
        s32 vAC = a0->unkAC.u;
        s32 t;
        t = ((vAA & 0x2000) << 2) | ((vAA & 0x8000) >> 2);
        t = t | (vAA & 0x5FFF);
        a0->unkAA.s = t;
        t = ((vAC & 0x2000) << 2) | ((vAC & 0x8000) >> 2);
        t = t | (vAC & 0x5FFF);
        a0->unkAC.s = t;
        if ((vAE & 0xFF) != 0x80) {
            vAE = (~(vAE & 0xFF) & 0xFF) | (vAE & 0xFF00);
        }
        a0->unkAE = vAE;
    }
}
