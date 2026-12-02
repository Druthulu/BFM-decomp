/* func_8017C814 — shared body (overlay slot 0x80128158, h_exact 72996053). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetWaitTimer_2(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8017D5F8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
void func_8017C814(Unkstruct_80126B58 *a0) {
    s32 *a2 = *(s32 **)((s32)a0 + 0x20);
    s16 sum;
    s32 pad[2];
    if (a0->unk1C & 1) {
        a2[1] |= 0x80000000;
    } else {
        a2[1] &= 0x7FFFFFFF;
    }
    a0->unk1C = a0->unk1C + 1;
    a0->unk10.val = a0->unk10.val + 0x6C000;
    sum = *(u16 *)((s32)a2 + 0x1A) + a0->unk10.i.hi;
    *(u16 *)((s32)a2 + 0x1A) = sum;
    *(u16 *)((s32)a2 + 0x18) = sum;
    if (sum >= 0x1001) {
        *(u16 *)((s32)a2 + 0x1A) = 0x1000;
        *(u16 *)((s32)a2 + 0x18) = 0x1000;
        guess_SetWaitTimer_2((s32 *)a0, 0);
        func_8017D5F8(a0, a0->unk2C, 0);
        guess_SetWaitTimer_2((s32 *)a0, 0);
        a0->unk2.u = a0->unk2.u + 1;
    }
}
