/* func_80169BBC — shared body (overlay slot 0x80128158, h_exact 974035e4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80169BBC(Unkstruct_8011D030 *arg0) {

    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    extern u16 D_801822A4[];
    extern u8 D_80182314[];
    extern u8 D_80182344[];
    extern u8 D_8018F9E0[];
    u16 rot[4];
    s16 vec[4];
    s32 pos[4];
    s16 mtx[16];
    Unkstruct_8011D030 *p1;
    Unkstruct_800B5BD8 *s2;

    KR_AS(void, func_800D2318)();
    rot[0] = arg0->unk10.i.hi.u;
    rot[1] = arg0->unk14.i.hi.u;
    rot[2] = 0;
    RotMatrixYXZ(rot, mtx);
    vec[0] = 0;
    vec[1] = -2;
    vec[2] = -0x14;
    ApplyMatrixSV(mtx, vec, vec);
    arg0->unk4.i.hi.u = arg0->unk4.i.hi.u + (u16)vec[0];
    arg0->unk8.i.hi.u = arg0->unk8.i.hi.u + (u16)vec[1];
    arg0->unkC.i.hi.u = arg0->unkC.i.hi.u + (u16)vec[2];
    p1 = guess_SpawnSmallObject(9, (void *)arg0, arg0->unk4.i.hi.s, arg0->unk8.i.hi.s,
                       arg0->unkC.i.hi.s, 0, 0);
    if (p1 != 0) {
        p1->unk10.i.hi.u = rot[0];
        p1->unk14.i.hi.u = rot[1];
        p1->unk18.i.hi.u = rot[2];
    }
    guess_SpawnSmallObject(0xC, (void *)arg0, arg0->unk4.i.hi.s, arg0->unk8.i.hi.s,
                  arg0->unkC.i.hi.s, 0, 0);
    s2 = func_800D222C((void *)arg0, D_80182344, 0x17);
    if (s2 != 0) {
        arg0->unk20.s = s2;
        rot[0] = rot[0] + D_801822A4[arg0->unk30.val.s];
        rot[1] = rot[1] - 0x400;
        RotMatrixYXZ(rot, mtx);
        pos[0] = guess_g_MainCameraAppliedViewPointX - arg0->unk4.i.hi.s;
        pos[1] = guess_g_MainCameraAppliedViewPointY - arg0->unk8.i.hi.s;
        pos[2] = guess_g_MainCameraAppliedViewPointZ - arg0->unkC.i.hi.s;
        ApplyTransposeMatrixLV(mtx, pos, pos);
        rot[2] = -ratan2(pos[0], pos[1]);
        vec[0] = 0x400;
        vec[1] = -0x400;
        vec[2] = 0;
        RotMatrixYXZ(vec, mtx);
        s2->unk34.mat = (MATRIX *)D_8018F9E0;
        RotMatrixYXZ(rot, D_8018F9E0);
        func_80048D9C(D_8018F9E0, mtx);
        s2->head.unk18.w.unk18.u = 0x5000;
        s2->head.unk18.w.unk1A.u = 0x2000;
        s2->head.unk4.s = s2->head.unk4.s | 0xC000140;
        guess_StartPairSequence(&s2->head, (u8 *)arg0 + 0x24, (s32)D_80182314);
        arg0->unk2.u = arg0->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}
