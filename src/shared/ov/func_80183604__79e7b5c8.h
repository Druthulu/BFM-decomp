/* func_80183604 — shared body (overlay slot 0x80128158, h_exact 79e7b5c8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();
extern void func_80172710(void);
s32 func_80183604(Unkstruct_801202A0 *param_1) {
    Unkstruct_801202A0 *obj = (s32)param_1;
    Unkstruct_801202A0 *ptr;
    Unkstruct_801202A0 *ptr2;
    s32 result;
    do { ptr = (Unkstruct_801202A0 *)(((s32)obj->unk64)); } while (0);
    if (ptr->unk2.u != 6) {
        return 0;
    }
    result = func_8012BD14(ptr);
    if (result >= 0x2401) {
        return 0;
    }
    ptr2 = (Unkstruct_801202A0 *)(((s32)obj->unk64));
    ptr2->unk2.u = 0xB;
    func_80178BF8();
    return (s32)func_80172710;
}
