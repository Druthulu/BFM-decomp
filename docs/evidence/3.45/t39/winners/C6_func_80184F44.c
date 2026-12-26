// T39 C6 func_80184F44, from src/ov_SC06_032/ov_SC06_032_jr_80182890.c at 95dbf19c8f, method E run 2
extern Unkstruct_80186C30 D_801BE844;
extern u8 D_80193650[];
extern void guess_RotTransSVWithMatrix(MATRIX *, SVECTOR *, SVECTOR *);
extern void func_80017DC4(SVECTOR *, MATRIX *);
extern void MulMatrix0(MATRIX *, MATRIX *, MATRIX *);
extern void func_80017E68(SVECTOR *, MATRIX *);
extern void func_800D20C0(SVECTOR *, SVECTOR *, s16);

void func_80184F44(Unkstruct_801202A0 *self) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR ground;
    MATRIX mtx;
    Unkstruct_8001C9D0 *model;
    MATRIX *parent;
    MATRIX *m;
    s16 y;

    if (!guess_InitActorModel(self, &D_801BE844)) {
        guess_FreeActor(self);
    }
    guess_StartActorSequence(self, D_80193650);
    model = self->unk20.m;
    self->unk70 = 0x80;
    model->head.unk4.s |= 0x50000040;
    model->head.unk2C.u |= 1;

    parent = &self->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix(parent, (SVECTOR *)D_801D0B78, &pos);
    ground = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4(&rot, &mtx);
    RotMatrixZ(rand() & 0xFFF, &mtx);
    MulMatrix0(parent, &mtx, &model->unk34.coord);
    func_80017E68(&ground, &model->unk34.coord);

    m = D_801BE878++;
    self->unkCC.p = m;
    if (D_801BE878 > D_801D0B58) {
        D_801BE878 = D_801D0B58 - 9;
    }
    func_800D20C0(&pos, &rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, m);
    func_80017E68(&pos, m);

    y = ground.vy;
    if (func_80134510(&ground) && y - ground.vy < 0x80) {
        ground.vy -= 4;
        m = D_801BE878++;
        self->unkD0.p = m;
        if (D_801BE878 > D_801D0B58) {
            D_801BE878 = D_801D0B58 - 9;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, m);
        func_80017E68(&ground, m);
    }
    self->unk2++;
}
