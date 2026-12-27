/* func_80136A94: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80136A94(s32 a0, Unkstruct_8001C9D0 *a1, Vec3s *a2, s32 a3) {
    extern SVECTOR *engData_8017F1A0;
    extern SVECTOR guess_g_BoxHitCenterX;
    extern void ApplyMatrixSV(void *m, void *v0, void *v1);
    extern u16 guess_g_BoxHitCenterY;
    extern s16 guess_g_BoxHitCenterZ;
    extern s16 guess_g_BoxHitNormalY;
    extern s16 guess_g_BoxHitNormalZ;

    s32 out[4];
    SVECTOR *pb4;

    if (a0) {
        ApplyMatrixSV((void *)a3, engData_8017F1A0, engData_8017F1A0);
        ApplyMatrixSV((void *)a3, &guess_g_BoxHitCenterX, &guess_g_BoxHitCenterX);
        ApplyRotMatrix((void *)&guess_g_BoxHitNormalX, (void *)out);
        guess_g_BoxHitNormalX.vx = out[0];
        guess_g_BoxHitNormalY = out[1];
        guess_g_BoxHitNormalZ = out[2];
    }

    pb4 = engData_8017F1A0;
    a2->x     = pb4->vx + a1->unk34.f.unk48;
    a2->y = pb4->vy + a1->unk34.f.unk4C;
    a2->z = pb4->vz + a1->unk34.f.unk50;

    guess_g_BoxHitCenterX.vx = guess_g_BoxHitCenterX.vx + a1->unk34.f.unk48;
    guess_g_BoxHitCenterY = guess_g_BoxHitCenterY + a1->unk34.f.unk4C;
    { s32 *q = &a1->unk34.q[1].d; guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + *q; }
}
