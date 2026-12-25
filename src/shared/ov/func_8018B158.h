/* func_8018B158 — shared body (overlay slot 0x80128158, h_exact d5ee5732). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern u8 D_801E04F8[];
void func_8018B158(Unkstruct_801202A0 *a0) {
    a0->unk2.s = 1;
    guess_SetObjectPosAndYaw(a0, (s32)&D_801E04F8);
    a0->unkFE.s = 0;
    a0->unkFC.s = 0x80;
}
