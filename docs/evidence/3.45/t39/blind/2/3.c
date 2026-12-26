extern MATRIX *D_801991C0;
#define ALLOC_MTX(out, m)                                                                          \
    (out) = (m) = D_801991C0++;                                                                    \
    if (D_801991C0 > (MATRIX *)D_801DA8E8) {                                                       \
        D_801991C0 = (MATRIX *)(D_801DA8E8 - 9 * sizeof(MATRIX));                                  \
    }

void func_80184F08(Unkstruct_801202A0 *arg0) {
    u8 *a0 = (u8 *)arg0;
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR pos2;
    MATRIX m;
    MATRIX *mtx;
    u8 *obj;
    MATRIX *p;
    s16 y;

    if (guess_InitActorModel(arg0, (Unkstruct_80186C30 *)&D_8019918C) == 0) {
        guess_FreeActor(arg0);
    }
    guess_StartActorSequence(arg0, D_80186E48);
    obj = *(u8 **)(a0 + 0x20);
    *(s16 *)(a0 + 0x70) = 0x80;
    *(s32 *)(obj + 4) |= 0x50000040;
    *(u16 *)(obj + 0x2C) |= 1;
    mtx = (MATRIX *)(*(u8 **)(*(u8 **)(a0 + 0x64) + 0x20) + 0x34);
    guess_RotTransSVWithMatrix((s32)mtx, D_801DA908, (s32)&pos);
    pos2 = pos;
    rot.vx = rot.vy = rot.vz = 0x1800;
    func_80017DC4((u16 *)&rot, &m);
    RotMatrixZ(rand() & 0xFFF, &m);
    MulMatrix0((s32)mtx, &m, (s32)(obj + 0x34));
    func_80017E68((s16 *)&pos2, (s32 *)(obj + 0x34));
    {
        SVECTOR *pp = &pos;
        ALLOC_MTX(*(MATRIX **)(a0 + 0xCC), p);
        func_800D20C0((Pos800D20C0 *)pp, (SVECTOR_800 *)&rot, 7);
        func_800D23D0(&rot);
        RotMatrixYXZ(&rot, p);
        func_80017E68((s16 *)pp, (s32 *)p);
    }
    y = pos2.vy;
    if (func_80134510(&pos2) && y - pos2.vy < 128) {
        pos2.vy -= 4;
        {
            SVECTOR *n;
            ALLOC_MTX(*(MATRIX **)(a0 + 0xD0), p);
            n = &guess_g_BoxHitNormalX;
            func_800D23D0(n);
            RotMatrixYXZ(n, p);
            func_80017E68((s16 *)&pos2, (s32 *)p);
        }
    }
    (*(u16 *)(a0 + 2))++;
}
