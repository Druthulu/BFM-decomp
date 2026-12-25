/* func_8014F74C — shared body (overlay slot 0x80128158, h_exact f969fea3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 guess_TestGameFlag(s32 arg);
extern u8 D_800D3918[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern SVECTOR D_801152B0;
extern s32 D_801152BC;
int func_8014F74C(Unkstruct_80126B58 *arg0)
{
    PosT  sp10;
    MoveT sp18;
    PosT  sp20;
    u16 x6, xA, xE;
    s32 ret; s32 surf; /* the flag byte func_80133784 leaves in the point's pad */
    sp10.vx = arg0->unk88.u.vx;
    sp10.vy = arg0->unk88.u.vy;
    sp10.vz = arg0->unk88.u.vz;
    sp18.vx = sp20.vx = x6 = arg0->unk4.i.hi.u;
    sp18.vy = sp20.vy = xA = arg0->unk8.i.hi.u;
    sp18.vz = sp20.vz = xE = arg0->unkC.i.hi.u;
    if (arg0->unk140.v.pad != 0) {
        sp18.vx = x6 + (u16)arg0->unk140.v.vx;
        sp18.vy = xA + (u16)arg0->unk140.v.vy;
        sp18.vz = xE + (u16)arg0->unk140.v.vz;
    }
    ret = func_80133784(0, &sp10, (s32)&sp18);
    if (ret != 0) {
        arg0->unk4.i.hi.s   = sp18.vx;
        arg0->unk8.i.hi.s = sp18.vy;
        arg0->unkC.i.hi.s = sp18.vz;
        surf = (u8)sp18.pad; if (surf != 0) {
            arg0->unk16C = surf;
        }
        arg0->unk16E = (u16)sp18.pad >> 13;
        if (ret == 0x2000) {
            __builtin_memcpy((void *)((u8 *)arg0 + 0x120), (void *)&guess_g_BoxHitNormalX, 8);
        } else if (ret == 0x4000) {
            __builtin_memcpy((void *)((u8 *)arg0 + 0x120), (void *)&D_801152B0, 8);
        }
        if (arg0->unk16C == 0x1D) {
            if ((guess_TestGameFlag(0x21) & 0xFF) == 0) {
                ret &= ~0x2000;
                ret |= 0x4000;
                __builtin_memcpy((void *)&D_801152B0, (void *)&guess_g_BoxHitNormalX, 8);
                D_801152BC = 1;
            }
        }
        return ret;
    }
    /* ret == 0 */
    __builtin_memcpy((void *)((u8 *)arg0 + 0x120), (void *)D_800D3918, 8);
    surf = (u8)sp18.pad; if (surf != 0) {
        arg0->unk16C = surf;
    }
    if (((sp10.vx != sp20.vx) || (sp10.vy != sp20.vy) || (sp10.vz != sp20.vz)) &&
        (sp10.vx == sp18.vx) && (sp10.vy == sp18.vy) && (sp10.vz == sp18.vz)) {
        return 0x8000;
    }
    return 0;
}
