/* func_8014A1B0 — shared body (overlay slot 0x80128158, h_exact 7012b59d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern u16 guess_RollActorEventValue(u16 a0);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);
void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1) {
    s16 sp18[4];
    u16 tmp;
    guess_CopyVec3HighHalves((u8 *)a0 + 4, (s32 *)sp18);
    sp18[3] = 0;
    tmp = guess_RollActorEventValue(0xA);
    guess_PostActorEvent(a1, 0xA, tmp, sp18, a0->unk20.h->unk10.w.unk12.s);
}
