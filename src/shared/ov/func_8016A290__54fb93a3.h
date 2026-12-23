/* func_8016A290 — shared body (overlay slot 0x80128158, h_exact 54fb93a3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3) {
    extern u8 D_80181BAC;
    extern u8 D_80181BC0[];

    SVECTOR center;
    SVECTOR diff;
    VECTOR pos;
    MATRIX mtx;
    s32 rest[8]; /* frame slot only */
    Src_80016C28 req;
    u8 *p;
    u16 i;
    u16 t;
    s32 flags;
    Unkstruct_80126B58 *iVar3;

    iVar3 = param_1->unk34.pl;

    center.vx = (*((s16 *)param_2) + *((s16 *)param_3)) >> 1;
    center.vy = (((s16 *)param_2)[1] + ((s16 *)param_3)[1]) >> 1;
    center.vz = (((s16 *)param_2)[2] + ((s16 *)param_3)[2]) >> 1;
    ((void(*)(void *, void *, void *))guess_ObjRotTransSV)(iVar3, &center, &center);

    CAST_ALIAS(u16, (u8 *)param_1, 0x6) = *(u16 *)&center.vx;
    CAST_ALIAS(u16, (u8 *)param_1, 0xA) = *(u16 *)&center.vy;
    param_1->unkC.i.hi.u = *(u16 *)&center.vz;
    func_800D20C0(&center, &diff, 8);
    func_80017E68(&center, &mtx);

    diff.vx = *(u16 *)((s16 *)param_3) - *(u16 *)((s16 *)param_2);
    diff.vy = *(u16 *)(((s16 *)param_3) + 1) - *(u16 *)(((s16 *)param_2) + 1);
    diff.vz = *(u16 *)(((s16 *)param_3) + 2) - *(u16 *)(((s16 *)param_2) + 2);
    ((void(*)(s32, void *, void *))ApplyMatrixSV)(iVar3->unk20.val + 0x34, &diff, &diff);
    func_800D23D0(&diff);
    RotMatrixYXZ(&diff, &mtx);

    pos.vx = guess_g_MainCameraAppliedViewPointX - center.vx;
    pos.vy = guess_g_MainCameraAppliedViewPointY - center.vy;
    pos.vz = guess_g_MainCameraAppliedViewPointZ - center.vz;
    ApplyTransposeMatrixLV(&mtx, &pos, &pos);
    diff.vz = -ratan2(pos.vx, pos.vy);
    RotMatrixYXZ(&diff, &mtx);

    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    flags = guess_g_FrameCounter;
    if (flags & 1) {
        req.unk20.v1.unk0[1].r = param_1->unk30.val.s + 0x20;
    } else if (flags & 2) {
        req.unk20.v1.unk0[1].r = param_1->unk30.val.s + 0x40;
    } else {
        req.unk20.v1.unk0[1].r = param_1->unk30.val.s;
    }

    p = ((u8 *)&D_80181BAC);
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.u = 0x50000000;
    req.unk20.v1.unk0[1].b = req.unk20.v1.unk0[1].r >> 3;
    req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].r >> 3;
    i = 0;
L1:
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &mtx);
        t = i + 1;
        i = t + 0;
        if ((s16)t < 4) goto L1;

    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk0.v0.v[1].vz = -0x20;
    p = D_80181BC0;
    i = 0;
L2:
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vz = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p--;
        guess_AddPolyG4(&req, &mtx);
        if ((s16)i == 1) {
            req.unk0.v0.v[1].vz = 0x20;
            p += 2;
        }
        t = i + 1;
        i = t + 0;
        if ((s16)t < 4) goto L2;

    p += 2;
    req.unk0.v0.v[0].vx = 0;
    req.unk0.v0.v[0].vz = -0x20;
    req.unk20.v1.unk0[0].r = req.unk20.v1.unk0[1].r;
    req.unk20.v1.unk0[0].b = req.unk20.v1.unk0[1].g;
    req.unk20.v1.unk0[0].g = req.unk20.v1.unk0[1].g;
    i = 0;
L3:
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p++;
        guess_AddPolyG4(&req, &mtx);
        t = i + 1;
        i = t + 0;
        if ((s16)t < 2) goto L3;
}
