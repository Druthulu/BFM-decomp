/* func_80178BF8 — shared body (overlay slot 0x80128158, h_exact 44c7fe3f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80178BF8()
{
    extern s16 engData_801A5670[];

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &engData_801A56E0;
    engData_801A58E4 = 0;
    engData_801A5678 = 0;
    engData_801A5688 = 0;
    engData_801A5684 = 0;
    engData_801A5680 = 0;
    engData_801A567C = 0;
    engData_801A578C = 1;
    engData_801A5690 = 0;
    (engData_801A5670[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &engData_801A5666;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    engData_801A5668 = 0;
    engData_801A566C = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&engData_801A5840, 0x14);
    func_8017B1D8();
}
