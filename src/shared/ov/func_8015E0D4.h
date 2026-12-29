/* func_8015E0D4 — shared body (overlay slot 0x80128158, h_exact 5953c40c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_PostActorEvent or entry $v0, unset; no byte-neutral return: `return 0;` moved `beqz s0,<func_8015E0D4+0x68>` at +0x1C, ov_MAIN_012 objdump */
int func_8015E0D4(Unkstruct_80126B58 *a0)
{
    SVECTOR sp18;
    Unkstruct_801202A0 *s0;
    s0 = a0->unk178;
    if (s0 != 0) {
        func_8014C1A0(a0, s0);
        guess_CopyVec3HighHalves(&s0->unk4, &sp18);
        sp18.pad = 0;
        guess_PostActorEvent(s0, 0x11, func_80029AAC(), &sp18,
                      a0->unk20.m->head.unk10.m.vy);
        a0->unk178 = 0;
    }
}
