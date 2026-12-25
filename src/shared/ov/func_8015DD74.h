/* func_8015DD74 — shared body (overlay slot 0x80128158, h_exact fa1d5e09). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);
/* $v0 at exit: result of guess_PostActorEvent or entry $v0, unset; no byte-neutral return: `return 0;` moved `beqz s0,<func_8015DD74+0x68>` at +0x1C, ov_MAIN_012 objdump */
int func_8015DD74(Unkstruct_80126B58 *arg0)
{
    s16 sp18[4];
    s32 s0;
    s0 = (s32)arg0->unk178;
    if (s0 != 0) {
        func_8014C1A0(arg0, s0);
        guess_CopyVec3HighHalves(s0 + 4, (s32 *)sp18);
        sp18[3] = 0;
        guess_PostActorEvent(s0, 9, func_80029AAC(), sp18,
                      arg0->unk20.m->head.unk10.w.unk12.s);
        arg0->unk178 = 0;
    }
}
