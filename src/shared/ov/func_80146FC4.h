/* func_80146FC4 — shared body (overlay slot 0x80128158, h_exact 47fba63b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_80126DB0[];
extern u16 D_80126DB6;
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void *memcpy(void *dst, const void *src, u32 n);
void func_80146FC4(s32 a0) {
    Unkstruct_80126B58 *s1 = a0;
    s32 s0;
    if (s1->unk8.i.hi.s >= 0x401) {
        s0 = (s32)D_80126DB0;
        func_80015954(s0, (u8 *)s1 + 0x4);
        memcpy((void *)((u8 *)s1 + 0x88), (void *)s0, 8);
        s1->unk20.h->unk10.w.unk12.s = D_80126DB6;
    }
}
