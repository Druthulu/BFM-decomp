typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x24];
    u16 unk2C;
    u8 pad2E[6];
    MATRIX unk34;
} ModelF08;
typedef struct ActorF08 {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[0x1C];
    ModelF08 *unk20;
    u8 pad24[0x40];
    struct ActorF08 *unk64;
    u8 pad68[8];
    s16 unk70;
    u8 pad72[0x5A];
    MATRIX *unkCC;
    MATRIX *unkD0;
} ActorF08;

void func_80184F08(ActorF08 *a0) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR pos2;
    MATRIX mat;
    ModelF08 *obj;
    MATRIX *dst;
    MATRIX *parent;
    MATRIX *m;
    s16 y;

    if (guess_InitActorModel((Unkstruct_801202A0 *)a0, (Unkstruct_80186C30 *)&D_8019918C) == 0) {
        guess_FreeActor((Unkstruct_801202A0 *)a0);
    }
    guess_StartActorSequence((Unkstruct_801202A0 *)a0, D_80186E48);
    obj = a0->unk20;
    a0->unk70 = 0x80;
    obj->unk4 |= 0x50000040;
    obj->unk2C |= 1;
    parent = &a0->unk64->unk20->unk34;
    guess_RotTransSVWithMatrix((s32)parent, D_801DA908, (s32)&pos);
    pos2 = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4((u16 *)&rot, &mat);
    dst = &obj->unk34;
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0((s32)parent, &mat, (s32)dst);
    func_80017E68((s16 *)&pos2, (s32 *)dst);
    m = ((MATRIX *)D_801991C0)++;
    a0->unkCC = m;
    if (D_801991C0 > D_801DA8E8) {
        D_801991C0 = D_801DA8E8 - 0x120;
    }
    func_800D20C0((Pos800D20C0 *)&pos, (SVECTOR_800 *)&rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, m);
    func_80017E68((s16 *)&pos, (s32 *)m);
    y = pos2.vy;
    if (func_80134510(&pos2) != 0 && y - pos2.vy < 0x80) {
        pos2.vy -= 4;
        m = ((MATRIX *)D_801991C0)++;
        a0->unkD0 = m;
        if (D_801991C0 > D_801DA8E8) {
            D_801991C0 = D_801DA8E8 - 0x120;
        }
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, m);
        func_80017E68((s16 *)&pos2, (s32 *)m);
    }
    a0->unk2++;
}
