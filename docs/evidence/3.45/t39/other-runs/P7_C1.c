// T39 P7 func_80184F08, from src/ov_SC01_077/ov_SC01_077_jr_80183CF4.c at 95dbf19c8f, method C run 1
/* Bounds of the ring of matrices the actor draws from; D_801991C0 points at the next free one. */
#define MATRIX_RING_END ((MATRIX *)D_801DA8E8)
#define MATRIX_RING_COUNT 9

extern MATRIX *D_801991C0;
extern void func_80017DC4(SVECTOR *, MATRIX *);
extern void func_80017E68(SVECTOR *, MATRIX *);
extern void MulMatrix0(MATRIX *, MATRIX *, MATRIX *);
extern void guess_RotTransSVWithMatrix(MATRIX *, SVECTOR *, SVECTOR *);
extern void func_800D20C0(SVECTOR *, SVECTOR *, s32);
extern Unkstruct_80186C30 D_8019918C;

static inline void wrapRing(void) {
    if (D_801991C0 > MATRIX_RING_END) {
        D_801991C0 = MATRIX_RING_END - MATRIX_RING_COUNT;
    }
}

void func_80184F08(Unkstruct_801202A0 *self) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR ground;
    MATRIX mtx;
    Unkstruct_8001C9D0 *model;
    MATRIX *parentMtx;
    MATRIX *entry;
    s16 y;

    if (guess_InitActorModel(self, &D_8019918C) == 0) {
        guess_FreeActor(self);
    }
    guess_StartActorSequence(self, D_80186E48);
    model = self->unk20.m;
    self->unk70 = 128;
    model->head.unk4.s |= 0x50000040;
    model->head.unk2C.u |= 1;

    parentMtx = &self->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix(parentMtx, (SVECTOR *)D_801DA908, &pos);
    ground = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4(&rot, &mtx);
    RotMatrixZ(rand() & 0xFFF, &mtx);
    MulMatrix0(parentMtx, &mtx, &model->unk34.coord);
    func_80017E68(&ground, &model->unk34.coord);

    self->unkCC.p = entry = D_801991C0++;
    wrapRing();
    func_800D20C0(&pos, &rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, entry);
    func_80017E68(&pos, entry);

    y = ground.vy;
    if (func_80134510(&ground) != 0 && y - ground.vy < 128) {
        ground.vy -= 4;
        self->unkD0.p = entry = D_801991C0++;
        wrapRing();
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, entry);
        func_80017E68(&ground, entry);
    }
    self->unk2++;
}
