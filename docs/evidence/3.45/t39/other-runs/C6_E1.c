// T39 C6 func_80184F44, from src/ov_SC06_032/ov_SC06_032_jr_80182890.c at 95dbf19c8f, method E run 1
extern MATRIX D_801D0A38[10]; /* matrix pool */
extern Unkstruct_80186C30 D_801BE844;
extern u8 D_80193650[];
extern void guess_RotTransSVWithMatrix(MATRIX *m, SVECTOR *in, SVECTOR *out);
extern void func_80017DC4(SVECTOR *scale, MATRIX *m);
extern void func_80017E68(SVECTOR *trans, MATRIX *m);
extern void RotMatrixZ(s32 angle, MATRIX *m);
extern void MulMatrix0(MATRIX *a, MATRIX *b, MATRIX *out);
extern void func_800D20C0(SVECTOR *pos, SVECTOR *rot, s16 a2);

void func_80184F44(Unkstruct_801202A0 *a0)
{
    SVECTOR pos;
    SVECTOR vec;
    SVECTOR ground;
    MATRIX rotMat;
    Unkstruct_8001C9D0 *model;
    MATRIX *parentMat;
    MATRIX *mat;
    s16 startY;

    if (guess_InitActorModel(a0, &D_801BE844) == 0) {
        guess_FreeActor(a0);
    }
    guess_StartActorSequence(a0, D_80193650);

    model = a0->unk20.m;
    a0->unk70 = 0x80;
    model->head.unk4.s |= 0x50000040;
    model->head.unk2C.u |= 1;

    parentMat = &a0->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix(parentMat, (SVECTOR *)D_801D0B78, &pos);
    ground = pos;

    vec.vx = vec.vy = vec.vz = 0x1800;
    func_80017DC4(&vec, &rotMat);
    RotMatrixZ(rand() & 0xFFF, &rotMat);
    MulMatrix0(parentMat, &rotMat, &model->unk34.coord);
    func_80017E68(&ground, &model->unk34.coord);

    mat = D_801BE878++;
    a0->unkCC.p = mat;
    if (D_801BE878 > &D_801D0A38[9]) {
        D_801BE878 = D_801D0A38;
    }
    func_800D20C0(&pos, &vec, 7);
    func_800D23D0(&vec);
    RotMatrixYXZ(&vec, mat);
    func_80017E68(&pos, mat);

    startY = ground.vy;
    if (func_80134510(&ground) && startY - ground.vy < 0x80) {
        ground.vy -= 4;
        mat = D_801BE878++;
        a0->unkD0.p = mat;
        if (D_801BE878 > &D_801D0A38[9]) {
            D_801BE878 = D_801D0A38;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, mat);
        func_80017E68(&ground, mat);
    }
    a0->unk2++;
}
