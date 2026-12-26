// T39 P7 func_80184F08, from src/ov_SC01_077/ov_SC01_077_jr_80183CF4.c at 95dbf19c8f, method C run 2
extern Unkstruct_80186C30 D_8019918C;
extern MATRIX *D_801991C0;
extern MATRIX D_801DA8E8[];

/* func_80184F08: actor init: places the model on its parent's, randomly rolled, and builds one or two quad matrices
 * (+0xCC along the vector to the parent, +0xD0 on the ground hit) in a ring of nine matrices */
void func_80184F08(Unkstruct_801202A0 *a0) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR hit;
    MATRIX m;
    Unkstruct_8001C9D0 *model;
    MATRIX *parentMtx;
    MATRIX *mtx;
    s16 y;

    if (guess_InitActorModel(a0, &D_8019918C) == 0) {
        guess_FreeActor(a0);
    }
    guess_StartActorSequence(a0, D_80186E48);
    model = a0->unk20.m;
    a0->unk70 = 0x80;
    model->head.unk4.u |= 0x50000040;
    model->head.unk2C.u |= 1;
    parentMtx = &a0->unk64->unk20.m->unk34.coord;
    guess_RotTransSVWithMatrix((s32)parentMtx, D_801DA908, (s32)&pos);
    hit = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4((u16 *)&rot, &m);
    RotMatrixZ(rand() & 0xFFF, &m);
    MulMatrix0((s32)parentMtx, &m, (s32)&model->unk34.coord);
    func_80017E68((s16 *)&hit, (s32 *)&model->unk34.coord);

    mtx = D_801991C0++;
    a0->unkCC.p = mtx;
    if (D_801991C0 > D_801DA8E8) {
        D_801991C0 = D_801DA8E8 - 9;
    }
    func_800D20C0((Pos800D20C0 *)&pos, (SVECTOR_800 *)&rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, mtx);
    func_80017E68((s16 *)&pos, (s32 *)mtx);

    y = hit.vy;
    if (func_80134510(&hit) != 0 && y - hit.vy < 128) {
        hit.vy -= 4;
        mtx = D_801991C0++;
        a0->unkD0.p = mtx;
        if (D_801991C0 > D_801DA8E8) {
            D_801991C0 = D_801DA8E8 - 9;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, mtx);
        func_80017E68((s16 *)&hit, (s32 *)mtx);
    }
    a0->unk2++;
}
