// T39 O3 func_80183ACC, from src/ov_SC03_024/ov_SC03_024_jr_801830A8.c at 95dbf19c8f, method C run 2
/* No return value: $v0 is live at exit (the nop after `bnez v0` at +0x5C); as void, `addiu v0,a0,1` fills that slot. */
s32 func_80183ACC(Unkstruct_801202A0 *a0)
{
    switch (a0->unk34) {
    case 0:
        if (a0->unk98 == 0) {
            a0->unk34++;
            guess_RequestSound(0x948, 0);
            guess_SpawnActor(0x383, 0, a0);
        }
        break;
    case 1:
        a0->unk1C++;
        a0->unkFC.h++;
        if (a0->unkFC.h == 40) {
            a0->unk64->unkCC.a = guess_SpawnActorNoArg(0x308, a0);
            guess_RequestSound(0x9CA, 0);
            a0->unk34++;
        }
        break;
    case 2:
        a0->unkFC.h--;
        if (a0->unkFC.h == 0) {
            a0->unk34++;
            guess_RequestSound(4, 0x948);
        }
        break;
    }
}
