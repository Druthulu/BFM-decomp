/* guess_InitPacketModel — shared body (overlay slot 0x80128158, h_exact f769ff89). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_InitPacketModel: stores the data a1 and its body (a1 + 0x14) at +8/+0xC of a0 and relocates the data's packet links in place, once
 * Confidence low, xref chain: +8 = a1, +0xC = a1 + 0x14; func_8013C0F8 adds the base to the offsets and to the link of each GPU polygon packet (codes 0x24..0x3E)
 * Names ledger: config/names.tsv guess_InitPacketModel */
void guess_InitPacketModel(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1) {
    Unkstruct_8017FA5C_2 *p = a1;
    a0->unk8 = a1;
    a0->unkC.parts = p->unk14;
    func_8013C0F8(a1);
}
