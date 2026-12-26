// T39 O4 func_8017D96C, from src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c at 95dbf19c8f, method E run 1
extern Unkstruct_8001C9D0 *guess_AllocModelObject(void);
extern s32 D_8019C94C[];
extern s32 D_8019D3AC[];

void func_8017D96C(Unkstruct_801202A0 *actor) {
    actor->unk20.m = guess_AllocModelObject();
    if (actor->unk20.m == NULL) {
        guess_FreeActorDuringSpawn(actor);
        return;
    }
    actor->unkFE.h = actor->unk70 & 3;
    switch (actor->unkFE.h) {
    case 0:
        func_8001C810(actor->unk20.m, D_8019C94C);
        actor->unk20.m->head.unk4.s |= 0x8040;
        guess_SpawnActor(409, 2, actor);
        break;
    case 1:
        func_8001C810(actor->unk20.m, D_8019D3AC);
        actor->unk20.m->head.unk4.s |= 0x8040;
        guess_SpawnActor(409, 3, actor);
        break;
    case 2:
    case 3:
        func_8001C2C4(actor->unk20.m);
        func_8001C1E4(actor->unk20.m, actor->unk64->unk20.val);
        actor->unk4.i.hi.s = 0;
        actor->unk8.i.hi.s = 0x90;
        actor->unkC.i.hi.s = 0;
        actor->unk58 = (s32)D_801847B0 | 0x40000000;
        actor->unk5C.h.unk5C = 0x4400;
        actor->unk75 = 4;
        break;
    }
    actor->extD.kcls_a5af90662c87.unk100 = actor->unk70 & 0xFF0;
    actor->unk20.m->head.unk4.s |= 0x8000;
    func_8012AD50(actor);
}
