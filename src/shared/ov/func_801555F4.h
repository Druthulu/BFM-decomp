/* func_801555F4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801555F4(Unkstruct_80126B58 *param_1)
{

    int uVar1;
    u8 bVar3;
    int s1;
    u16 uVar4;

    guess_SetTexAnim(param_1, 0x15);
    if ((param_1->unk44.u & 0x200) == 0) {
        if (param_1->unk2C.val == -0xb0000) {
            uVar1 = ((int(*)(int))guess_TestGameFlag)(0x82);
            if ((uVar1 & 0xff) != 0) {
                uVar1 = 7;
                goto L_648;
            }
        }
    } else {
        uVar1 = 5;
L_648:
        param_1->unk1AA = uVar1;
    }
    switch (param_1->unk1AA) {
    case 0:
    case 1:
        bVar3 = param_1->unk1AB ^ 1;
        param_1->unk1AB = bVar3;
        if (bVar3 != 0)
            param_1->unk1AA = 0;
        else
            param_1->unk1AA = 1;
        guess_SetAnimScript(param_1, (int)&D_800D4C94);
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x400);
        ((void(*)(u16))guess_PlaySound)(0x5f3);
        s1 = 0;
        D_8011F730 |= 3;
        guess_NextStep(param_1);
        goto L_7b8;
    case 2:
        guess_SetAnimScript(param_1, (int)&D_800D4CE4);
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x446);
        ((void(*)(u16))guess_PlaySound)(0x5f3);
        s1 = 1;
        goto L_575c;
    case 3:
        guess_SetAnimScript(param_1, (int)&D_800D4D38);
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x400);
        ((void(*)(u16))guess_PlaySound)(0x5f3);
        s1 = 2;
        goto L_575c;
    case 4:
        guess_SetAnimScript(param_1, (int)&D_800D4D88);
        ((void(*)(u16))guess_PlaySound)(0x5f6);
        s1 = 3;
        guess_NextStep(param_1);
L_575c:
        guess_NextStep(param_1);
        goto L_7b8;
    case 5:
        guess_SetAnimScript(param_1, (int)&D_800D4E10);
        s1 = 4;
        uVar4 = 7;
        goto L_7b0;
    case 7:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x7f);
        ((void(*)(u16))guess_PlaySound)(0x5f4);
        guess_SetAnimScript(param_1, (int)&D_800D4E6C);
        s1 = 6;
        uVar4 = 8;
L_7b0:
        param_1->unk2.u = uVar4;
        goto L_7b8;
    default:
        ;
    }
L_7b8:
    guess_SetWaitTimer_2(param_1, 0);
    func_80156648(param_1);
    if (s1 >= 0) {
        guess_SpawnSmallObjectAtOrigin(4, param_1, s1, 0);
    }
    func_801553A8(param_1);
}
