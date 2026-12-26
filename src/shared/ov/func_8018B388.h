/* func_8018B388 — shared body (overlay slot 0x80128158, h_exact 0db09bbf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
void func_8018B388(Unkstruct_801202A0 *a0) {
    s32 v0;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801B6418);
    func_8001D0E8(a0->unk20.val, 0x7FFF, 0x7FFF);
    guess_SetObjectPosAndYaw(a0, (s32)D_801E052C);
    a0->unk2.s = 1;
}
