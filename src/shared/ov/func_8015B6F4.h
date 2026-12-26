/* func_8015B6F4 — shared body (overlay slot 0x80128158, h_exact f543534a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_8015B6F4(Unkstruct_80126B58 *param_1)
{
    unsigned int f44;
    unsigned int bc;
    if (((int (*)(void))guess_IsSquarePressed)() == 0) return 0;
    ((void (*)(void *))func_80156648)(param_1);
    param_1->unk1AA = 6;
    f44 = param_1->unk44.u;
    bc = param_1->unkBC;
    param_1->unk44.u = f44 | 2;
    param_1->unk23C = (param_1->unkB4.val);
    param_1->unk244.b.lo = bc;
    if (param_1->unkB4.val == (int)&D_800D4A9C) {
        guess_SetAnim(param_1, 0xb);
    } else {
        guess_SetAnim(param_1, 0xc);
    }
    guess_SetTexAnim(param_1, 0x22);
    param_1->unkDA = 0;
    ((void (*)(int, void *, int, int))guess_SpawnSmallObjectAtOrigin)(4, param_1, 5, 0);
    guess_PlaySoundUnlessSkipped(0x400);
    ((void (*)(int))guess_PlaySound)(0x5f3);
    return 1;
}
