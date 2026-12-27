/* func_80169BBC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80169BBC(Unkstruct_8011D030 *arg0) {
    SVECTOR rot;
    SVECTOR vec;
    VECTOR pos;
    MATRIX mtx;
    Unkstruct_8011D030 *p1;
    Unkstruct_800B5BD8 *s2;

    func_800D2318(arg0);
    rot.vx = arg0->unk10.i.hi.u;
    rot.vy = arg0->unk14.i.hi.u;
    rot.vz = 0;
    RotMatrixYXZ(&rot, &mtx);
    vec.vx = 0;
    vec.vy = -2;
    vec.vz = -0x14;
    ApplyMatrixSV(&mtx, &vec, &vec);
    arg0->unk4.i.hi.u += vec.vx;
    arg0->unk8.i.hi.u += vec.vy;
    arg0->unkC.i.hi.u += vec.vz;
    p1 = guess_SpawnSmallObject(9, arg0, arg0->unk4.i.hi.s, arg0->unk8.i.hi.s, arg0->unkC.i.hi.s, 0, 0);
    if (p1 != 0) {
        p1->unk10.i.hi.u = rot.vx;
        p1->unk14.i.hi.u = rot.vy;
        p1->unk18.i.hi.u = rot.vz;
    }
    guess_SpawnSmallObject(0xC, arg0, arg0->unk4.i.hi.s, arg0->unk8.i.hi.s, arg0->unkC.i.hi.s, 0, 0);
    s2 = func_800D222C(arg0, engData_80181CD4, 0x17);
    if (s2 != 0) {
        arg0->unk20.s = s2;
        rot.vx += engData_80181C34[arg0->unk30.val.s];
        rot.vy -= 0x400;
        RotMatrixYXZ(&rot, &mtx);
        pos.vx = guess_g_MainCameraAppliedViewPointX - arg0->unk4.i.hi.s;
        pos.vy = guess_g_MainCameraAppliedViewPointY - arg0->unk8.i.hi.s;
        pos.vz = guess_g_MainCameraAppliedViewPointZ - arg0->unkC.i.hi.s;
        ApplyTransposeMatrixLV(&mtx, &pos, &pos);
        rot.vz = -ratan2(pos.vx, pos.vy);
        vec.vx = 0x400;
        vec.vy = -0x400;
        vec.vz = 0;
        RotMatrixYXZ(&vec, &mtx);
        s2->unk34.mat = &engData_801A57A0;
        RotMatrixYXZ(&rot, &engData_801A57A0);
        func_80048D9C(&engData_801A57A0, &mtx);
        s2->head.unk18.w.unk18.u = 0x5000;
        s2->head.unk18.w.unk1A.u = 0x2000;
        s2->head.unk4.s |= 0xC000140;
        guess_StartPairSequence(&s2->head, &arg0->unk24.seq, engData_80181CA4);
        arg0->unk2.u++;
    } else {
        guess_FreeSmallObject(arg0);
    }
}
