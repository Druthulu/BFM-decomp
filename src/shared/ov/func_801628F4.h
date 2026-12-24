/* func_801628F4 — shared body (overlay slot 0x80128158, h_exact 470d0388). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80162968(Unkstruct_80162870 *param_1);
void func_801628F4(Unkstruct_80162870 *a0) {
    Unkstruct_80126B58 *a2 = (Unkstruct_80126B58 *)((s16 *)((s32)a0->unk4));
    s32 *a1 = (s32 *)a0->unk8.val;
    if (a2->unk7E.s != 0) {
        a1[0x4 / 4] |= 0x80000000;
    } else {
        a1[0x4 / 4] &= 0x7FFFFFFF;
    }
    *(s32 *)((u8 *)a0 + 0x20) = a2->unk78.i.lo;
    *(s32 *)((u8 *)a0 + 0x24) = a2->unk78.i.hi;
    *(s32 *)((u8 *)a0 + 0x28) = a2->unk7C.s;
    func_80162968((s32)a0);
}
