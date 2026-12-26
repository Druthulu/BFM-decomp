// T39 C6 func_80184F44, from src/ov_SC06_032/ov_SC06_032_jr_80182890.c at 95dbf19c8f, method C run 1
extern void guess_RotTransSVWithMatrix(MATRIX *, SVECTOR *, SVECTOR *);
extern void func_80017DC4(SVECTOR *, MATRIX *);
extern void func_80017E68(SVECTOR *, MATRIX *);
extern void MulMatrix0(MATRIX *, MATRIX *, MATRIX *);
extern void RotMatrixZ(s32, MATRIX *);
extern void func_800D20C0(SVECTOR *, SVECTOR *, s16);
extern u8 D_80193650[];

void func_80184F44(Unkstruct_801202A0 *self) {
    SVECTOR pos;
    SVECTOR vec;
    SVECTOR ground;
    MATRIX scale;
    MATRIX *mtx;
    MATRIX *src;
    Unkstruct_8001C9D0 *model;
    s16 y;

    if (guess_InitActorModel(self, &D_801BE844) == 0) {
        guess_FreeActor(self);
    }
    guess_StartActorSequence(self, D_80193650);
    model = self->unk20.m;
    self->unk70 = 0x80;
    model->head.unk4.s |= 0x50000040;
    model->head.unk2C.u |= 1;
    src = &self->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix(src, (SVECTOR *)D_801D0B78, &pos);
    ground = pos;
    vec.vx = vec.vy = vec.vz = 0x1800;
    func_80017DC4(&vec, &scale);
    RotMatrixZ(rand() & 0xFFF, &scale);
    MulMatrix0(src, &scale, &model->unk34.coord);
    func_80017E68(&ground, &model->unk34.coord);

    mtx = self->unkCC.p = D_801BE878++;
    if (D_801BE878 > D_801D0B58) {
        D_801BE878 = D_801D0B58 - 9;
    }
    func_800D20C0(&pos, &vec, 7);
    func_800D23D0(&vec);
    RotMatrixYXZ(&vec, mtx);
    func_80017E68(&pos, mtx);

    y = ground.vy;
    if (func_80134510(&ground) != 0 && y - ground.vy < 0x80) {
        ground.vy -= 4;
        mtx = self->unkD0.p = D_801BE878++;
        if (D_801BE878 > D_801D0B58) {
            D_801BE878 = D_801D0B58 - 9;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, mtx);
        func_80017E68(&ground, mtx);
    }
    self->unk2++;
}
