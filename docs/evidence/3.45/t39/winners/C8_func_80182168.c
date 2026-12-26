// T39 C8 func_80182168, from src/ov_SC02_037/ov_SC02_037_jr_8017AE2C.c at 95dbf19c8f, method E run 1
void func_80182168(Unkstruct_801202A0 *a0) {
    a0->unk20.val = guess_AllocModelObject();
    if (a0->unk20.val == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_ClearVelocityAndSetGravity(a0);
    a0->unk10.i.hi.u = D_801C12EC[a0->unkFC.h * 4];
    a0->unk14.i.hi.u = D_801C12EE[a0->unkFC.h * 4];
    a0->unk18.i.hi.u = D_801C12F0[a0->unkFC.h * 4];

    switch (a0->unk70) {
    case 0:
        guess_InitModelObjectKind3(a0->unk20.m, D_801C1050);
        guess_StartActorSequence(a0, D_801C1110);
        a0->unk2 = 1;
        a0->unk20.m->head.unk18.w.unk18.s = 0x2000;
        a0->unk20.m->head.unk18.w.unk1A.s = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(a0->unk20.m, D_801C1198);
        guess_StartActorSequence(a0, D_801C1258);
        a0->unk2 = 4;
        a0->unk20.m->head.unk4.u |= 0x80000000;
        a0->unk1C = 8;
        a0->unk20.m->head.unk18.w.unk1C.s = 0x3C00;
        a0->unk20.m->head.unk18.w.unk18.s = 0x3C00;
        a0->unk20.m->head.unk18.w.unk1A.s = 0x3C00;
        a0->unkC0 = 1;
        a0->unk58 = (s32)D_801C133C;
        a0->unk5C.h.unk5C = 0x8000;
        a0->extE.kSC02_037_80182B58.unkAE = -9;
        a0->unkBC = (s32)D_801C1360;
        a0->unkB4 = 0;
        a0->unk78 = (struct Unkstruct_80186C30 *)D_801C1014;
        a0->unkC4 |= 2;
        a0->unkCC.a = guess_SpawnActor(0x12F, 4, a0);
        break;
    case 2:
        guess_InitModelObjectKind3(a0->unk20.m, D_801C1050);
        guess_StartActorSequence(a0, D_801C1110);
        a0->unk2 = 6;
        a0->unk20.m->head.unk18.w.unk18.s = 0x2000;
        a0->unk20.m->head.unk18.w.unk1A.s = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(a0->unk20.m, D_801C1198);
        guess_StartActorSequence(a0, D_801C1258);
        a0->unk2 = 7;
        a0->unk20.m->head.unk18.w.unk18.s = 0x3C00;
        a0->unk20.m->head.unk18.w.unk1A.s = 0x3C00;
        a0->unk1C = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(a0->unk20.m, D_801C134C);
        guess_StartActorSequence(a0, D_801C1358);
        a0->unk2 = 8;
        a0->unk20.m->head.unk4.u |= 0x08000000;
        a0->unk20.m->head.unk18.w.unk1C.s = 0x3C00;
        a0->unk20.m->head.unk18.w.unk18.s = 0x3C00;
        a0->unk20.m->head.unk18.w.unk1A.s = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(a0->unk20.m, D_801C1050);
        guess_StartActorSequence(a0, D_801C1110);
        a0->unk2 = 9;
        a0->unkFE.h = a0->unk64->unk36;
        a0->unk20.m->head.unk4.u |= 0x80000000;
        a0->extD.kSC02_037_80182B58.unk100 = a0->unk64->unkFE.h * 6;
        if (a0->unk64->unk70 == 5) {
            a0->unk10.i.hi.u = rand() % 96 - 48;
            a0->unk14.i.hi.u = rand() % 96 - 96;
            a0->unk18.i.hi.u = rand() % 96 - 64;
        } else if (a0->unk64->unk70 == 6) {
            a0->unk10.i.hi.u = rand() % 96 - 48;
            a0->unk14.i.hi.u = rand() % 32 - 32;
            a0->unk18.i.hi.u = rand() % 96 - 80;
        }
        break;
    }

    a0->unk94 = rand() & 0xF;
    a0->unk20.m->head.unk4.u |= 0x50000000;
    a0->unk20.m->head.unk2C.u |= 0x10;
}
