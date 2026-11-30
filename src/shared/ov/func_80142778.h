/* func_80142778 — shared body (overlay slot 0x80128158, h_exact 9e5c3ca7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80142778(Unkstruct_801202A0 *a1) {
    u8 *a0 = *(u8 **)((u8 *)a1 + 0x20);
    *(u16 *)(a0 + 0x18) = *(u16 *)(a0 + 0x18) - 0x800;
    *(u16 *)(a0 + 0x1A) = *(u16 *)(a0 + 0x1A) - 0x800;
    a1->unk8.i.hi.u = a1->unk8.i.hi.u + 0x10;
    if (*(s16 *)(a0 + 0x18) <= 0) {
        guess_FreeActor(a1);
    }
}
