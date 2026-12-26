extern MATRIX *D_801991C0;
extern MATRIX D_801DA8E8[];

#define ALLOC_MATRIX(slot, mtx)                                                                    \
    slot = mtx = D_801991C0++;                                                                     \
    if (D_801991C0 > D_801DA8E8) {                                                                 \
        D_801991C0 = D_801DA8E8 - 9;                                                               \
    }

void func_80184F08(u8 *actor) {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR ground;
    MATRIX mtx;
    u8 *model;
    u8 *bone;
    MATRIX *shadow;
    s16 y;

    if (guess_InitActorModel((Unkstruct_801202A0 *)actor, (Unkstruct_80186C30 *)&D_8019918C) == 0) {
        guess_FreeActor((Unkstruct_801202A0 *)actor);
    }
    guess_StartActorSequence((Unkstruct_801202A0 *)actor, D_80186E48);
    model = *(u8 **)(actor + 0x20);
    *(s16 *)(actor + 0x70) = 0x80;
    *(s32 *)(model + 4) |= 0x50000040;
    *(u16 *)(model + 0x2C) |= 1;
    bone = *(u8 **)(*(u8 **)(actor + 0x64) + 0x20) + 0x34;
    guess_RotTransSVWithMatrix((s32)bone, D_801DA908, (s32)&pos);
    ground = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4((u16 *)&rot, &mtx);
    RotMatrixZ(rand() & 0xFFF, &mtx);
    MulMatrix0((s32)bone, &mtx, (s32)(model + 0x34));
    func_80017E68((s16 *)&ground, (s32 *)(model + 0x34));
    ALLOC_MATRIX(*(MATRIX **)(actor + 0xCC), shadow);
    func_800D20C0((Pos800D20C0 *)&pos, (SVECTOR_800 *)&rot, 7);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, shadow);
    func_80017E68((s16 *)&pos, (s32 *)shadow);
    y = ground.vy;
    if (func_80134510(&ground) != 0 && y - ground.vy < 0x80) {
        ground.vy -= 4;
        ALLOC_MATRIX(*(MATRIX **)(actor + 0xD0), shadow);
        func_800D23D0(&guess_g_BoxHitNormalX);
        RotMatrixYXZ(&guess_g_BoxHitNormalX, shadow);
        func_80017E68((s16 *)&ground, (s32 *)shadow);
    }
    (*(u16 *)(actor + 2))++;
}
