/* func_8015A2D8 — shared body (overlay slot 0x80128158, h_exact 8efdc6ac). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015A2D8(Unkstruct_80126B58 *param_1)
{
    unsigned char bVar1;

    ((void (*)(void *, int *))guess_SetMoveVector)(param_1, &D_801810D4);
    if ((*(unsigned int *)((u8 *)param_1 + 0x44) & 0x200) != 0) {
        guess_SetAnim(param_1, 10);
        guess_SetTexAnim(param_1, 0x1c);
        param_1->unk2C.val = 0xfffc0000;
        goto LAB_8015a38c;
    }
    bVar1 = *(unsigned char *)((u8 *)param_1 + 0xa9);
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
    ((void (*)(void *))func_801553A8)(param_1);
    ((void (*)(void *))func_80172608)(param_1);
    ((void (*)(void *))guess_NextStep)(param_1);
    return;
}
