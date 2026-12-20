/* func_8012B4B8 — shared body (overlay slot 0x80128158, h_exact fe8e0984). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Mat32 D_800AE620;
extern void RotMatrixX(int r, void *m);
extern void RotMatrixY(int r, void *m);
extern void RotMatrixZ(int r, void *m);
/* $v0 at exit: entry $v0, unset or sra $v0, $v0, 16 at ov_MAIN_012:0x8012B5E4; asm body, no C return */
s32 func_8012B4B8(int param_1)
{
    Unkstruct_801202A0 *self;
    register Unkstruct_8001C9D0 *obj  __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-priority
    register int *src __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B headers1) wall:lreg-priority
    union { s32 w[8]; MATRIX m; } m;
    short sVar1;
    int o2, t0, t1, t2;
    self = param_1;
    obj = self->unk20.m;
    if (obj != 0) {
        src = (int *)&D_800AE620;
        __asm__("" : "=r"(src) : "0"(src));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:reload-reg-choice
        t0 = src[0]; t1 = src[1]; t2 = src[2]; m.w[0] = t0; m.w[1] = t1; m.w[2] = t2;
        t0 = src[3]; t1 = src[4]; t2 = src[5]; m.w[3] = t0; m.w[4] = t1; m.w[5] = t2;
        t0 = src[6]; t1 = src[7];              m.w[6] = t0; m.w[7] = t1;
        RotMatrixX((int)*(short *)((u8 *)obj + 0x10), &m.m);
        RotMatrixZ((int)*(short *)((u8 *)obj + 0x14), &m.m);
        RotMatrixY((int)*(short *)((u8 *)obj + 0x12), &m.m);
        obj->unk34.coord = m.m;
        o2 = self->unk20.val;
        sVar1 = *(unsigned short *)((u8 *)self + 6) + *(unsigned short *)((u8 *)self + 0x50);
        *(short *)(o2 + 8) = sVar1;
        *(int *)(o2 + 0x48) = (int)sVar1;
        sVar1 = *(unsigned short *)((u8 *)self + 0xa) + *(unsigned short *)((u8 *)self + 0x52);
        *(short *)(o2 + 0xa) = sVar1;
        *(int *)(o2 + 0x4c) = (int)sVar1;
        sVar1 = *(unsigned short *)((u8 *)self + 0xe) + *(unsigned short *)((u8 *)self + 0x54);
        *(short *)(o2 + 0xc) = sVar1;
        *(unsigned short *)(o2 + 0x2c) = *(unsigned short *)(o2 + 0x2c) | 1;
        *(int *)(o2 + 0x50) = (int)sVar1;
    }
}
