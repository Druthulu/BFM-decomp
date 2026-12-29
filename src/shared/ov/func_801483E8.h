/* guess_SaveGroundedPos — shared body (overlay slot 0x80128158, h_exact e947d476). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_SaveGroundedPos: probes 8 units below object a0 and, when it stands still on level ground, saves its position at +0xA0
 * Confidence low, xref chain: func_80133784(1, pos, pos + (0, 8, 0)); ret 0x2000 with the end point unchanged and byte 0 -> guess_CopyVec3HighHalves(a0 + 4, a0 + 0xA0)
 * Names ledger: config/names.tsv guess_SaveGroundedPos */
void guess_SaveGroundedPos(Unkstruct_80126B58 *self) {
    SVECTOR src;
    SVECTOR dst;
    int ret;
    guess_CopyVec3HighHalves(&self->unk4, &src);
    dst.vx = src.vx;
    dst.vy = src.vy + 8;
    dst.vz = src.vz;
    ret = func_80133784(1, &src, &dst);
    if (ret == 0x2000 &&
        self->unk4.i.hi.s == dst.vx &&
        self->unk8.i.hi.s == dst.vy &&
        self->unkC.i.hi.s == dst.vz &&
        (u8)dst.pad == 0) {
        guess_CopyVec3HighHalves(&self->unk4, &self->unkA0.v);
    }
}
