// T39 P7 func_80184F08, from src/ov_SC01_077/ov_SC01_077_jr_80183CF4.c at 95dbf19c8f, method E run 2
extern Unkstruct_80186C30 D_8019918C;
extern MATRIX D_801DA7C8[10];
extern MATRIX *D_801991C0;
extern void guess_RotTransSVWithMatrix(MATRIX *, SVECTOR *, SVECTOR *);
extern void func_80017DC4(SVECTOR *, MATRIX *);
extern void func_80017E68(SVECTOR *, MATRIX *);
extern void RotMatrixZ(s32, MATRIX *);
extern void RotMatrixYXZ(SVECTOR *, MATRIX *);
extern void MulMatrix0(MATRIX *, MATRIX *, MATRIX *);
extern void func_800D20C0(SVECTOR *, SVECTOR *, s16);
extern void func_800D23D0(SVECTOR *);

void func_80184F08(Unkstruct_801202A0 *actor) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR ground;
    MATRIX mat;
    MATRIX *parent;
    MATRIX *m;
    Unkstruct_8001C9D0 *model;
    s16 oldY;

    if (guess_InitActorModel(actor, &D_8019918C) == 0) {
        guess_FreeActor(actor);
    }
    guess_StartActorSequence(actor, D_80186E48);
    model = actor->unk20.m;
    actor->unk70 = 0x80;
    model->head.unk4.s |= 0x50000040;
    model->head.unk2C.u |= 1;
    parent = &actor->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix(parent, (SVECTOR *)D_801DA908, &pos);
    ground = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4(&rot, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(parent, &mat, &model->unk34.coord);
    func_80017E68(&ground, &model->unk34.coord);

    m = D_801991C0++;
    actor->unkCC.p = m;
    if (D_801991C0 > &D_801DA7C8[9]) {
        D_801991C0 = D_801DA7C8;
    }
    func_800D20C0(&pos, &rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, m);
    func_80017E68(&pos, m);

    oldY = ground.vy;
    if (func_80134510(&ground) && oldY - ground.vy < 0x80) {
        ground.vy -= 4;
        m = D_801991C0++;
        actor->unkD0.p = m;
        if (D_801991C0 > &D_801DA7C8[9]) {
            D_801991C0 = D_801DA7C8;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, m);
        func_80017E68(&ground, m);
    }
    actor->unk2++;
}
