/* func_80144988 — shared body (overlay slot 0x80128158, h_exact 5a76fee4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144988(Unkstruct_801202A0 *a0) {
    s32 t;
    a0->unk8.i.hi.u = a0->unk8.i.hi.u - 0x40;
    a0->unk10.val = *(s32*)(*(s32*)((u8 *)a0 + 0x64) + 0x10);
    a0->unk14.val = *(s32*)(*(s32*)((u8 *)a0 + 0x64) + 0x14);
    t = *(s32*)(*(s32*)((u8 *)a0 + 0x64) + 0x18);
    a0->unk2.u = a0->unk2.u + 1;
    a0->unk18.val = t;
}
