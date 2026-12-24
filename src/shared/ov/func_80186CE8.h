/* func_80186CE8 — shared body (overlay slot 0x80128158, h_exact da9c4677). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *arg0, s32 arg1, s32 arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s16 D_801E0294[];
extern s32 D_8018AF28[];
extern u8 D_8018F39C[];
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
    a0->unk58.s = v1;
    a0->unk5C.h.unk5C.u = (u16)((a0->unk5C.h.unk5C.u) | 0xC00);
    guess_StartActorSequence(a0, D_8018AF28);
    func_8012B200((u8 *)a0);
    v0 = a0->unk2.u;
    v0 = v0 + 1;
    a0->unk2.u = (u16)v0;
}
