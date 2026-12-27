/* sets the actor in +0x64 from state 6 to 0xB when it is near and returns func_80172710, else 0. The including site defines SHARED_FN. */
extern void func_80178BF8();
s32 SHARED_FN(Unkstruct_801202A0 *param_1) {
    Unkstruct_801202A0 *obj = (s32)param_1;
    Unkstruct_801202A0 *ptr;
    Unkstruct_801202A0 *ptr2;
    s32 result;
    do { ptr = (Unkstruct_801202A0 *)(((s32)obj->unk64)); } while (0);
    if (ptr->unk2 != 6) {
        return 0;
    }
    result = func_8012BD14(ptr);
    if (result >= 0x2401) {
        return 0;
    }
    ptr2 = (Unkstruct_801202A0 *)(((s32)obj->unk64));
    ptr2->unk2 = 0xB;
    func_80178BF8();
    return (s32)func_80172710;
}
