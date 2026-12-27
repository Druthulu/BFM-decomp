/* func_80178BF8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80178BF8(void)
{
    s16 *q;
    s32 i;
    void (**p)(Unkstruct_801202A0 *);

    engData_801A58E4 = 0;
    engData_801A5678 = 0;
    engData_801A5688 = 0;
    engData_801A5684 = 0;
    engData_801A5680 = 0;
    engData_801A567C = 0;
    engData_801A578C = 1;
    engData_801A5690 = 0;
    engData_801A5670 = 0;
    for (i = 9, p = &engData_801A56E0; i >= 0; i--) {
        *p-- = 0;
    }
    for (i = 0x1FF, q = &engData_801A5666; i >= 0; i--) {
        *q-- = 0;
    }
    engData_801A5668 = 0;
    engData_801A566C = 0;
    guess_ZeroMemory(&engData_801A5840, sizeof(engData_801A5840));
    func_8017B1D8();
}
