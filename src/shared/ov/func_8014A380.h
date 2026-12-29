/* func_8014A380 — shared body (overlay slot 0x80128158, h_exact 16d0dd6e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014A380(Unkstruct_80126B58 *a0, s32 a1) {
    SVECTOR buf;
    guess_CopyVec3HighHalves(&a0->unk4, &buf);
    buf.pad = 0;
    guess_PostActorEvent(a1, 0x1F, 0, &buf, a0->unk20.h->unk10.m.vy);
}
