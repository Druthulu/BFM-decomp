/* func_80185978 — shared body (overlay slot 0x80128158, h_exact f66a4435). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_801B8788[];
extern s32 D_801B8748[][2];
void func_80185978(Unkstruct_801202A0 *a0) {
    a0->unk2.s = 3;
    a0->unk34.s = 0;
    a0->unkFE.s = 0;
    *(s16 *)((u8 *)a0 + 0x100) = 0;
    *(s16 *)((u8 *)a0 + 0x102) = 2;
    *(s32 *)(a0->unk20.val + 0x24) = D_801B8748[D_801B8788[a0->unk70.s]][0];
    a0->unk84.s = 0;
    a0->unk5C.h.unk5C.s = 0x800;
    *(s32 *)((u8 *)a0 + 0xB0) = 0;
}
