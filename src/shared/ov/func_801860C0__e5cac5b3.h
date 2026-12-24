/* func_801860C0 — shared body (overlay slot 0x80128158, h_exact e5cac5b3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern s32 D_801B8A2C;
void func_801860C0(Unkstruct_801202A0 *a0)
{
    s32 v0;
    u16 v0_2;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObject)(v0, 0);
        a0->unk58.s = (s32)&D_801B8A2C | 0x40000000;
        v0_2 = a0->unk2.u;
        a0->unk34.u = 0;
        a0->unk1C.s = 0;
        a0->unk5C.h.unk5C.u = 0x800;
        a0->unk2.u = v0_2 + 1;
    }
}
