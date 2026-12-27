/* func_80136334 — shared body (overlay slot 0x80128158, h_exact ecfcc6f1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80136334(Unkstruct_80135EB0 *arg0, s32 arg1, s32 arg2) {
    extern SVECTOR *engData_8017F1A0; extern SVECTOR guess_g_BoxHitCenterX; extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    u16 a1v;
    s16 a2v;
    s32 n;
    SVECTOR *b4;
    s32 d;
    s32 dx;
    s32 denom;
    s32 result;
    s32 frame_pad[2];
    (void)&frame_pad;
    a1v = arg1;
    a2v = arg2;

    if (!(a1v & 1)) {
        dx = a2v - engData_8017F198->vz;
        d = dx;
        denom = -engData_8017F1A4->vz;
    } else {
        denom = engData_8017F1A4->vz;
        d = engData_8017F198->vz - a2v;
        dx = -d;
    }
    n = -d;
    {
        SVECTOR *b8 = engData_8017F1A4;
        SVECTOR *ac = engData_8017F198;
        b4 = engData_8017F1A0;
        b4->vx = ac->vx + n * b8->vx / denom;
        b4->vy = ac->vy + n * b8->vy / denom;
        b4->vz = ac->vz + dx;
    }

    if (b4->vx < arg0->unk4.s) return 0;
    if (arg0->unk6.s < b4->vx) return 0;
    if (b4->vy < arg0->unk8.s) return 0;
    if (arg0->unkA.s < b4->vy) return 0;
    if (a1v & 0x8000) {
        SVECTOR *b0 = engData_8017F19C;
        b4->vx = b0->vx;
        b4->vy = b0->vy;
    }
    guess_g_BoxHitNormalY = 0;
    guess_g_BoxHitNormalX.vx = 0;
    if (a1v & 1) {
        engData_8017F1A0->vz = a2v + 2;
        guess_g_BoxHitNormalZ[0] = 0xFFF;
    } else {
        guess_g_BoxHitNormalZ[0] = -0xFFF;
        engData_8017F1A0->vz = a2v - 2;
    }
    guess_g_BoxHitCenterX.vx = (arg0->unk4.s + arg0->unk6.s) >> 1;
    guess_g_BoxHitCenterY = (arg0->unk8.s + arg0->unkA.s) >> 1;
    result = 1;
    { s16 *lo = &arg0->unkC.s; s16 *hi = &arg0->unkE.s; guess_g_BoxHitCenterZ = (*lo + *hi) >> 1; }
    return result;
}
