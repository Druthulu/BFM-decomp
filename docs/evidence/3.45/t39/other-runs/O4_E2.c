// T39 O4 func_8017D96C, from src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c at 95dbf19c8f, method E run 2
extern Unkstruct_8001C9D0 *guess_AllocModelObject(void);
extern void func_8001C1E4(Unkstruct_8001C9D0 *, Unkstruct_8001C9D0 *);
extern s32 D_8019C94C[];
extern s32 D_8019D3AC[];

void func_8017D96C(Unkstruct_801202A0 *arg0)
{
    arg0->unk20.m = guess_AllocModelObject();
    if (arg0->unk20.m == NULL) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    arg0->unkFE.h = arg0->unk70 & 3;
    switch (arg0->unkFE.h) {
    case 0:
        func_8001C810(arg0->unk20.m, D_8019C94C);
        arg0->unk20.m->head.unk4.s |= 0x8040;
        guess_SpawnActor(409, 2, arg0);
        break;
    case 1:
        func_8001C810(arg0->unk20.m, D_8019D3AC);
        arg0->unk20.m->head.unk4.s |= 0x8040;
        guess_SpawnActor(409, 3, arg0);
        break;
    case 2:
    case 3:
        func_8001C2C4(arg0->unk20.m);
        func_8001C1E4(arg0->unk20.m, arg0->unk64->unk20.m);
        arg0->unk8.i.hi.s = 0x90;
        arg0->unk58 = (s32)D_801847B0 | 0x40000000;
        arg0->unk5C.h.unk5C = 0x4400;
        arg0->unk4.i.hi.s = 0;
        arg0->unkC.i.hi.s = 0;
        arg0->unk75 = 4;
        break;
    }
    arg0->extD.kcls_a5af90662c87.unk100 = arg0->unk70 & 0xFF0;
    arg0->unk20.m->head.unk4.s |= 0x8000;
    func_8012AD50(arg0);
}
