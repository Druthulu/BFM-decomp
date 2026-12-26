// T39 C6 func_80184F44, from src/ov_SC06_032/ov_SC06_032_jr_80182890.c at 95dbf19c8f, method C run 2
extern u8 D_80193650[];

/* Wraps the matrix pool cursor: the pool holds 9 matrices */
#define WRAP_MATRIX_POOL() \
    if (D_801BE878 > D_801D0B58) { \
        D_801BE878 = D_801D0B58 - 9; \
    }

void func_80184F44(Unkstruct_801202A0 *actor) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR ground;
    MATRIX mtx;
    Unkstruct_8001C9D0 *model;
    MATRIX *parentMtx;
    MATRIX *shadowMtx;
    s16 startY;

    if (guess_InitActorModel(actor, (Unkstruct_80186C30 *)&D_801BE844) == 0) {
        guess_FreeActor(actor);
    }
    guess_StartActorSequence(actor, D_80193650);
    model = (Unkstruct_8001C9D0 *)actor->unk20.p;
    actor->unk70 = 0x80;
    model->head.unk4.u |= 0x50000040;
    model->head.unk2C.u |= 1;

    parentMtx = &((Unkstruct_8001C9D0 *)actor->unk64->unk20.p)->unk34.coord;
    guess_RotTransSVWithMatrix((s32)parentMtx, D_801D0B78, (s32)&pos);
    ground = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4((u16 *)&rot, &mtx);
    RotMatrixZ(rand() & 0xFFF, &mtx);
    MulMatrix0((s32)parentMtx, &mtx, (s32)&model->unk34.coord);
    func_80017E68((s16 *)&ground, (s32 *)&model->unk34.coord);

    shadowMtx = D_801BE878++;
    actor->unkCC.p = shadowMtx;
    WRAP_MATRIX_POOL();
    func_800D20C0((Pos800D20C0 *)&pos, &rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, shadowMtx);
    func_80017E68((s16 *)&pos, (s32 *)shadowMtx);

    startY = ground.vy;
    if (func_80134510(&ground) != 0 && startY - ground.vy < 0x80) {
        ground.vy -= 4;
        shadowMtx = D_801BE878++;
        actor->unkD0.p = shadowMtx;
        WRAP_MATRIX_POOL();
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, shadowMtx);
        func_80017E68((s16 *)&ground, (s32 *)shadowMtx);
    }
    actor->unk2++;
}
