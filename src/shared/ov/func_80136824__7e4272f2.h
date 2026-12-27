/* func_80136824 — shared body (overlay slot 0x80128158, h_exact 7e4272f2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80136824(Unkstruct_80135EB0 *arg0, s32 arg1, s32 arg2) {
    extern SVECTOR *engData_8017F1A0; extern SVECTOR guess_g_BoxHitCenterX; extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ

    SVECTOR *ac;
    SVECTOR *b8;
    SVECTOR *b4;
    s32 r;
    u16 pos;
    u16 a1v;
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a3;
    s32 temp_a1;
    s32 var_t0;
    s32 var_v1;
    SVECTOR *b4b;
    SVECTOR *p;

    a1v = arg1;
    pos = arg2;
    if (!(arg1 & 1)) {
        var_t0 = (s16) arg2 - engData_8017F198->vy;
        var_v1 = var_t0;
        var_a3 = -engData_8017F1A4->vy;
    } else {
        var_a3 = engData_8017F1A4->vy;
        var_v1 = engData_8017F198->vy - (s16) arg2;
        var_t0 = -var_v1;
    }
    b8 = engData_8017F1A4;
    ac = engData_8017F198;
    b4 = engData_8017F1A0;
    temp_a1 = -var_v1;
    r = (temp_a1 * b8->vx) / var_a3;
    b4->vx = ac->vx + r;
    b4->vy = ac->vy + var_t0;
    r = (temp_a1 * b8->vz) / var_a3;
    temp_v0 = ac->vz + r;
    b4->vz = temp_v0;
    temp_v1 = b4->vx;
    if (temp_v1 < arg0->unk4.s) {
        return 0;
    }
    if (arg0->unk6.s < temp_v1) {
        return 0;
    }
    if (temp_v0 < arg0->unkC.s) {
        return 0;
    }
    if (arg0->unkE.s < temp_v0) {
        return 0;
    }
    if (a1v & 0x8000) {
        p = engData_8017F19C;
        b4->vx = (s16) p->vx;
        b4->vz = (s16) p->vz;
    }
    guess_g_BoxHitNormalZ = 0;
    guess_g_BoxHitNormalX.vx = 0;
    if (a1v & 1) {
        b4b = engData_8017F1A0;
        guess_g_BoxHitNormalY = 0xFFF;
        b4b->vy = pos + 2;
    } else {
        b4b = engData_8017F1A0;
        guess_g_BoxHitNormalY = -0xFFF;
        b4b->vy = pos - 2;
    }
    guess_g_BoxHitCenterX.vx = (s16) ((s32) (arg0->unk4.s + arg0->unk6.s) >> 1);
    guess_g_BoxHitCenterY = (s16) ((s32) (arg0->unk8.s + arg0->unkA.s) >> 1);
    { s16 *lo = &arg0->unkC.s; s16 *hi = &arg0->unkE.s; guess_g_BoxHitCenterZ = (s16) ((s32) (*lo + *hi) >> 1); }
    return 1;
}
