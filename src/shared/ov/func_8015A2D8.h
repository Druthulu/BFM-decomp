/* func_8015A2D8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015A2D8(Unkstruct_80126B58 *param_1)
{
    u8 bVar1;

    ((void (*)(void *, int *))guess_SetMoveVector)(param_1, &engData_80181218);
    if ((param_1->unk44.u & 0x200) != 0) {
        guess_SetAnim(param_1, 10);
        guess_SetTexAnim(param_1, 0x1c);
        param_1->unk2C.val = 0xfffc0000;
        goto LAB_8015a38c;
    }
    bVar1 = param_1->unkA9;
    switch (bVar1) {
    case 0x41:
        guess_SetAnim(param_1, 7);
        break;
    case 0x53:
    case 0x73:
        guess_SetAnim(param_1, 6);
        break;
    default:
        param_1->unk23C = 0;
        goto LAB_8015a390;
    }
    guess_SetTexAnim(param_1, 0x21);
LAB_8015a38c:
    param_1->unk23C = 0;
LAB_8015a390:
    guess_SpawnSmallObjectType2(param_1, 2);
    func_801553A8(param_1);
    func_80172608(param_1);
    guess_NextStep(param_1);
    return;
}
