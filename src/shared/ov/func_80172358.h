/* func_80172358 — shared body (overlay slot 0x80128158, h_exact 7e92fd5b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1) {
    a0->unk4.i.hi.u = *(u16 *)((u8 *)a1 + 0);
    a0->unk8.i.hi.u = *(u16 *)((u8 *)a1 + 2);
    a0->unkC.i.hi.u = *(u16 *)((u8 *)a1 + 4);
    *(Blk8_80133CD4 *)((u8 *)a0 + 0x90) = *(Blk8_80133CD4 *)((u8 *)a1 + 0);
    *(Blk8_80133CD4 *)((u8 *)a0 + 0x88) = *(Blk8_80133CD4 *)((u8 *)a0 + 0x90);
}
