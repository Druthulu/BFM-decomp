/* func_8016B234 — shared body (overlay slot 0x80128158, h_exact 1b494b73). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016B234(Unkstruct_8011D030 *param_1) {

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_80181C28;
    short input[3];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    struct { union { s32 w; s16 h[2]; } xy; s32 sp1c; s32 flag; } out;
    void *dp;
    u32 uVar1; /* the projected screen Y, then the UV column index */
    s16 iVar2;
    s32 X, Y0, Y1, base, ni;
    s16 xtmp;
    s32 sxy;
    s32 hh;

    dp = &guess_g_CameraWsMatrix;
    SetRotMatrix(dp);
    SetTransMatrix(dp);
    input[0] = param_1->unk4.i.hi.u;
    input[1] = param_1->unk8.i.hi.u;
    input[2] = param_1->unkC.i.hi.u;
    RotTransPers((s32)input, (s32)&out.xy, &out.sp1c, &out.flag);
    if ((out.flag & 0xffffefff) == 0) {
        sxy = out.xy.w;
        prim.v[0].vz = 0x10;
        X = param_1->unk24.w.unk2A.u + sxy;
        uVar1 = (u16)out.xy.h[1];
        prim.v[0].vx = prim.v[2].vx = X;
        prim.v[1].vx = prim.v[3].vx = X + 8;
        Y0 = uVar1 - param_1->unk24.w.unk26.u;
        prim.v[0].vy = prim.v[1].vy = Y0;
        hh = param_1->unk24.w.unk26.u;
        prim.unk20.v2.v0 = prim.unk20.v2.v1 = 0x1d0;
        prim.unk20.v2.v2 = prim.unk20.v2.v3 = 0x1d8;
        prim.v[2].vy = prim.v[3].vy = uVar1 + hh;
        prim.unk30.v1.r = prim.unk30.v1.g = prim.unk30.v1.b = param_1->unk24.w.unk24.b;
        prim.clut = (&D_80181C28)[param_1->unk2C.val.s];
        if (param_1->unk24.w.unk26.s < 5) {
            prim.attr = 0;
        } else {
            prim.attr = 0x50000000;
        }
        uVar1 = param_1->unk30.i.lo;
        iVar2 = 0;
        if (0 < param_1->unk24.w.unk28.s + 1) {
            do {
                base = ((uVar1 + 1) & 0xf) << 3;
                prim.unk20.v2.u0 = prim.unk20.v2.u2 = base + 0x620;
                prim.unk20.v2.u1 = prim.unk20.v2.u3 = base + 0x628;
                func_80016ED4(&prim);
                uVar1 = (s32)(uVar1 << 0x10) >> 0x14;
                iVar2 = iVar2 + 1;
                xtmp = prim.v[0].vx;
                prim.v[2].vx = prim.v[0].vx = xtmp - 8;
                prim.v[1].vx = prim.v[3].vx = xtmp;
            } while ((s16)iVar2 < param_1->unk24.w.unk28.s + 1);
        }
    }
}
