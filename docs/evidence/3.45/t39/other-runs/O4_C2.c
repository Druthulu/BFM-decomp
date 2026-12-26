// T39 O4 func_8017D96C, from src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c at 95dbf19c8f, method C run 2
extern Unkstruct_8001C9D0 *guess_AllocModelObject(void);
extern s32 D_8019C94C[];
extern s32 D_8019D3AC[];
extern void func_8001C1E4(Unkstruct_8001C9D0 *, Unkstruct_8001C9D0 *);

void func_8017D96C(Unkstruct_801202A0 *a0) {
    a0->unk20.m = guess_AllocModelObject();
    if (a0->unk20.m == NULL) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    switch (a0->unkFE.h = a0->unk70 & 3) {
    case 0:
        func_8001C810(a0->unk20.m, D_8019C94C);
        a0->unk20.m->head.unk4.s |= 0x8040;
        guess_SpawnActor(409, 2, a0);
        break;
    case 1:
        func_8001C810(a0->unk20.m, D_8019D3AC);
        a0->unk20.m->head.unk4.s |= 0x8040;
        guess_SpawnActor(409, 3, a0);
        break;
    case 2:
    case 3:
        func_8001C2C4(a0->unk20.m);
        func_8001C1E4(a0->unk20.m, a0->unk64->unk20.m);
        a0->unk8.i.hi.u = 144;
        a0->unk58 = (s32)D_801847B0 | 0x40000000;
        a0->unk5C.h.unk5C = 0x4400;
        a0->unk4.i.hi.u = 0;
        a0->unkC.i.hi.u = 0;
        a0->unk75 = 4;
        break;
    }

    a0->extD.kcls_a5af90662c87.unk100 = a0->unk70 & 0xFF0;
    a0->unk20.m->head.unk4.s |= 0x8000;
    func_8012AD50(a0);
}
