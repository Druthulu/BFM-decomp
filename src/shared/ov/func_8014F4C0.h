/* func_8014F4C0 — shared body (overlay slot 0x80128158, h_exact c378aa01). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 guess_TestGameFlag(s32 arg);
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern u8 D_800D3918[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern SVECTOR D_801152B0;
extern s32 D_801152BC;
s32 func_8014F4C0(Unkstruct_80126B58 *arg0)
{
    PosT  sp10;
    MoveT sp18;
    u16 x6, xA, xE;
    s32 ret; s32 surf; /* the flag byte func_80133784 leaves in the point's pad */
    if (arg0->unk140.v.pad != 0) {
        return KR_AS(int, func_8014F74C)();
    }
    sp10.vx = arg0->unk88.u.vx;
    sp10.vy = arg0->unk88.u.vy;
    sp10.vz = arg0->unk88.u.vz;
    sp18.vx = x6 = arg0->unk4.i.hi.u;
    sp18.vy = xA = arg0->unk8.i.hi.u + 8;
    sp18.vz = xE = arg0->unkC.i.hi.u;
    if (arg0->unk140.v.pad != 0) {
        sp18.vx = x6 + (u16)arg0->unk140.v.vx;
        sp18.vy = xA + (u16)arg0->unk140.v.vy;
        sp18.vz = xE + (u16)arg0->unk140.v.vz;
    }
    ret = func_80133784(0, &sp10, (s32)&sp18);
    if (ret != 0) {
        surf = (u8)sp18.pad; if (surf != 0) {
            arg0->unk16C = surf;
        }
        arg0->unk16E = (u16)sp18.pad >> 13;
        if (ret == 0x2000) {
            __builtin_memcpy((void *)((u8 *)arg0 + 0x120), (void *)&guess_g_BoxHitNormalX, 8);
        } else if (ret == 0x4000) {
            __builtin_memcpy((void *)((u8 *)arg0 + 0x120), (void *)&D_801152B0, 8);
        }
        /* NOT the sibling's `if (x != 0x1D) return ret;` early-return form — that inverts the
         * branch polarity here (beq instead of the target's bne) and costs +2 ins. The
         * short-circuit && is what folds the 0x1D test and the guess_TestGameFlag test into the
         * single fallthrough chain the target uses. */
        if (arg0->unk16C == 0x1D && (guess_TestGameFlag(0x21) & 0xFF) == 0) {
            ret &= ~0x2000;
            ret |= 0x4000;
            __builtin_memcpy((void *)&D_801152B0, (void *)&guess_g_BoxHitNormalX, 8);
            D_801152BC = 1;
        }
        return ret;
    }
    /* ret == 0 */
    __builtin_memcpy((void *)((u8 *)arg0 + 0x120), (void *)D_800D3918, 8);
    surf = (u8)sp18.pad; if (surf != 0) {
        arg0->unk16C = surf;
    }
    return 0;
}
