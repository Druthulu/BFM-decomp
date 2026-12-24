/* func_8017C814 — shared body (overlay slot 0x80128158, h_exact 72996053). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void func_8017D5F8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
void func_8017C814(Unkstruct_80126B58 *a0) {
    RenderHead *a2 = (RenderHead *)(*(s32 **)((s32)a0 + 0x20));
    s16 sum;
    s32 pad[2];
    if (a0->unk1C & 1) {
        a2->unk4.s |= 0x80000000;
    } else {
        a2->unk4.s &= 0x7FFFFFFF;
    }
    a0->unk1C = a0->unk1C + 1;
    a0->unk10.val = a0->unk10.val + 0x6C000;
    sum = a2->unk18.w.unk1A.u + a0->unk10.i.hi;
    a2->unk18.w.unk1A.u = sum;
    a2->unk18.w.unk18.u = sum;
    if (sum >= 0x1001) {
        a2->unk18.w.unk1A.u = 0x1000;
        a2->unk18.w.unk18.u = 0x1000;
        guess_SetWaitTimer_2((s32 *)a0, 0);
        func_8017D5F8(a0, a0->unk2C.val, 0);
        guess_SetWaitTimer_2((s32 *)a0, 0);
        a0->unk2.u = a0->unk2.u + 1;
    }
}
