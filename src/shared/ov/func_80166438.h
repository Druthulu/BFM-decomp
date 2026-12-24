/* func_80166438 — shared body (overlay slot 0x80128158, h_exact fda8ed5b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D1FC8(s32 a0, s32 a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_801665B4(s32 *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_80166438(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *s0;
    s32 v0;
    s32 v1;
    v0 = 0x9B;
    if ((a0->unk30.val.s & 0x10000000) == 0) {
        v0 = 0x9C;
    }
    s0 = (u8 *)func_800D21C4((s32)a0, D_800D387C, v0);
    if (s0 == 0) goto tail;
    *(s32 *)((u8 *)a0 + 0x20) = (s32)s0;
    {
        s32 r;
        r = a0->unk30.val.s & 0x7FFF;
        *(u16 *)((u8 *)s0 + 0x1A) = r;
        *(u16 *)((u8 *)s0 + 0x18) = r;
    }
    if (a0->unk30.val.s & 0x8000) {
        func_800D1FC8((s32)a0, 6);
    }
    v1 = a0->unk30.val.s;
    if (v1 < 0) {
        *(s32 *)((u8 *)s0 + 4) = *(s32 *)((u8 *)s0 + 4) | 0x50000000;
    } else {
        if (v1 & 0x8000000) {
            *(s32 *)((u8 *)s0 + 4) = 0x60000000;
        }
    }
    if ((a0->unk30.val.s & 0x40000000) == 0) {
        *(s32 *)((u8 *)s0 + 4) = *(s32 *)((u8 *)s0 + 4) | 0x40;
    } else {
        *(s32 *)((u8 *)s0 + 4) = *(s32 *)((u8 *)s0 + 4) & -0x41;
    }
    if (a0->unk30.val.s & 0x20000000) {
        u32 h;
        *(s8 *)((u8 *)s0 + 0x24) = ((u32)a0->unk2C.val.s >> 20) & 0xF0;
        h = a0->unk2C.i.hi;
        *(s8 *)((u8 *)s0 + 0x25) = h & 0xF0;
        *(s8 *)((u8 *)s0 + 0x26) = ((u32)a0->unk2C.val.s >> 12) & 0xF0;
    }
    guess_StartPairSequence((s32)s0, (s32)((u8 *)a0 + 0x24), (s32)D_800D3888);
    {
        a0->unk14.i.hi.u = a0->unk2C.val.s;
        (a0->unk2.u)++;
    }
    func_801665B4((s32)a0);
    return;
tail:
    guess_FreeSmallObject((s32)a0);
}
