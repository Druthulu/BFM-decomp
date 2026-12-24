/* func_801307B0 — shared body (overlay slot 0x80128158, h_exact b47c4a6b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_RequestSound(s32 a0, s32 a1);
void func_801307B0(Unkstruct_801202A0 *a0) {
    s16 local[3];
    a0->unkC1.s = 0x10;
    a0->unk5C.h.unk5C.s = 0;
    func_801312D0(a0, &local[0]);
    guess_SpawnSmallObject(0x10, (void *)a0,
                  (s16)(a0->unk4.i.hi.u + (u16)local[0]),
                  (s16)(a0->unk8.i.hi.u + (u16)local[1]),
                  (s16)(a0->unkC.i.hi.u + (u16)local[2]),
                  0, 0);
    a0->unk1C.s = 0x1E;
    a0->unk18.val = 0;
    a0->unk10.val = 0;
    guess_RequestSound(0x531, 0);
}
