/* func_8014305C — shared body (overlay slot 0x80128158, h_exact 8596e332). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014305C(int param_1)
{
    int s0_param = param_1;
    Unkstruct_8001C9D0 *s1_copy;
    Unkstruct_8001C9D0 *iVar2;
    short sVar1;

    do { iVar2 = ((Unkstruct_8001C9D0 *(*)(void))guess_AllocModelObject)(); } while (0);
    s1_copy = iVar2;
    *(Unkstruct_8001C9D0 **)(s0_param + 0x20) = iVar2;
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(s0_param);
    } else {
        ((void (*)(void *, void *))guess_InitModelObjectKind3)(s1_copy, D_80180108);
        sVar1 = (*(unsigned short *)(s0_param + 0x70) & 0xf) * 0x600 + 0xc00;
        s1_copy->head.unk18.w.unk1A.s = sVar1;
        s1_copy->head.unk18.w.unk18.s = sVar1;
        *(short *)(s0_param + 0xfc) = 0;
        guess_StartActorSequence(s0_param, D_80180168);
        ((void (*)(int))func_80142B2C)(s0_param);
    }
}
