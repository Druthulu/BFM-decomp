/* func_80136A94 — shared body (overlay slot 0x80128158, h_exact b58271ec). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80136A94(s32 a0, Unkstruct_8001C9D0 *a1, Vec3s *a2, s32 a3) {
    extern void ApplyMatrixSV(void *m, void *v0, void *v1);
    extern void ApplyRotMatrix(void *v0, void *v1);
    extern u16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ

    s32 out[4];
    u16 *pb4;

    if (a0) {
        ApplyMatrixSV((void *)a3, *(void **)&D_8017F05C, *(void **)&D_8017F05C);
        ApplyMatrixSV((void *)a3, (void *)guess_g_BoxHitCenterX, (void *)guess_g_BoxHitCenterX);
        ApplyRotMatrix((void *)guess_g_BoxHitNormalX, (void *)out);
        *(s16 *)guess_g_BoxHitNormalX = out[0];
        guess_g_BoxHitNormalY = out[1];
        guess_g_BoxHitNormalZ = out[2];
    }

    pb4 = *(u16 **)&D_8017F05C;
    a2->x     = pb4[0] + a1->unk34.f.unk48;
    a2->y = pb4[1] + a1->unk34.f.unk4C;
    a2->z = pb4[2] + a1->unk34.f.unk50;

    *(u16 *)guess_g_BoxHitCenterX = *(u16 *)guess_g_BoxHitCenterX + a1->unk34.f.unk48;
    guess_g_BoxHitCenterY = guess_g_BoxHitCenterY + a1->unk34.f.unk4C;
    guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + CAST_ALIAS(s32, (u8 *)a1, 0x50);
}
