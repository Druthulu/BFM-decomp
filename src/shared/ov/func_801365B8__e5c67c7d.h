/* func_801365B8 — shared body (overlay slot 0x80128158, h_exact e5c67c7d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_801365B8(Unkstruct_80135EB0 *arg0, s32 arg1, s32 arg2) {
    extern SVECTOR *engData_8017F1A0; extern SVECTOR guess_g_BoxHitCenterX; extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    SVECTOR *ac;
    SVECTOR *b8;
    SVECTOR *b4;
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a3;
    s32 temp_a1;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    u16 a1c;
    u16 a2c;

    a1c = arg1;
    a2c = arg2 + 0;
    if (!(arg1 & 1)) {
        var_v1 = (s16) arg2 - engData_8017F198->vx;
        var_a1 = var_v1;
        var_a3 = -engData_8017F1A4->vx;
    } else {
        var_a3 = engData_8017F1A4->vx;
        var_v1 = engData_8017F198->vx - (s16) arg2;
        var_a1 = -var_v1;
    }
    ac = engData_8017F198;
    b4 = engData_8017F1A0;
    b8 = engData_8017F1A4;
    b4->vx = ac->vx + var_a1;
    temp_a1 = -var_v1;
    b4->vy = ac->vy + (temp_a1 * b8->vy) / var_a3;
    temp_v0 = ac->vz + (temp_a1 * b8->vz) / var_a3;
    b4->vz = temp_v0;
    var_v0 = 0;
    if (temp_v0 < arg0->unkC.s) {
        return var_v0;
    }
    if (arg0->unkE.s < temp_v0) {
        return var_v0;
    }
    temp_v1 = b4->vy;
    if (temp_v1 < arg0->unk8.s) {
        return var_v0;
    }
    if (arg0->unkA.s < temp_v1) {
        return var_v0;
    }
    if (a1c & 0x8000) {
        b4->vy = engData_8017F19C->vy;
        b4->vz = engData_8017F19C->vz;
    }
    guess_g_BoxHitNormalZ = 0;
    guess_g_BoxHitNormalY = 0;
    if ((a1c & 1) != 0) {
        guess_g_BoxHitNormalX.vx = 0xFFF;
        engData_8017F1A0->vx = a2c + 2;
    } else {
        guess_g_BoxHitNormalX.vx = -0xFFF;
        engData_8017F1A0->vx = a2c - 2;
    }
    guess_g_BoxHitCenterX.vx = (s16) ((s32) (arg0->unk4.s + arg0->unk6.s) >> 1);
    guess_g_BoxHitCenterY = (s16) ((s32) (arg0->unk8.s + arg0->unkA.s) >> 1);
    { s16 *lo = &arg0->unkC.s; s16 *hi = &arg0->unkE.s; guess_g_BoxHitCenterZ = (s16) ((s32) (*lo + *hi) >> 1); }
    return (1);
}
