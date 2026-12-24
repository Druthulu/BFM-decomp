/* guess_InitActorModel — shared body (overlay slot 0x80128158, h_exact c3abcfd9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *func_8001CFDC(s32 a, s32 b);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_80078EAE;
/* guess_InitActorModel: sets an actor up from descriptor a1: stores it at +0x78, copies two halfwords, allocates and maps its model when a1+4 is set
 * Confidence medium, xref chain: +0x78 = a1, +0x76 = a1[0] (x24/16 when D_80078EAE == 0), +0x5C = a1[1]; model: guess_AllocModelObject range + guess_InitModelObject
 * Names ledger: config/names.tsv guess_InitActorModel */
s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1) {
    s32 v;
    *(s32*)((u8 *)a0 + 0x78) = (s32)a1;
    if (D_80078EAE == 0) {
        v = (a1->unk0.s * 24) / 16;
    } else {
        v = a1->unk0.u;
    }
    a0->unk76.s = v;
    *(s16*)((u8 *)a0 + 0x5C) = a1->unk2;
    if (a1->unk4 != 0) {
        *(s32*)((u8 *)a0 + 0x20) = ((s32 (*)(s32, s32))func_8001CFDC)(0x26, 0x85);
        if (*(s32*)((u8 *)a0 + 0x20) == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return 0;
        }
        guess_InitModelObject(*(s32*)((u8 *)a0 + 0x20), a1->unk4);
    }
    if (a1->unk8 != 0) {
        *(s32*)((u8 *)a0 + 0x58) = a1->unk8 | 0x60000000;
    }
    return 1;
}
