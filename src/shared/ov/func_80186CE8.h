/* func_80186CE8 — shared body (overlay slot 0x80128158, h_exact da9c4677). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80186CE8(Unkstruct_801202A0 *a0) {
    s32 v0;
    s32 v1;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801E0294);
    func_8001D0E8(a0->unk20.val, 0xDC, 0xB8);
    v1 = (s32)D_8018F39C;
    a0->unk58 = v1;
    a0->unk5C.h.unk5C = (u16)((a0->unk5C.h.unk5C) | 0xC00);
    guess_StartActorSequence(a0, engData_8017EF34);
    func_8012B200((u8 *)a0);
    v0 = a0->unk2;
    v0 = v0 + 1;
    a0->unk2 = (u16)v0;
}
