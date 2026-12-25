/* func_80186764 — shared body (overlay slot 0x80128158, h_exact d67a6376). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801DCED0;
extern s32 D_8018F304;
extern s32 D_801E8270;
extern u8 D_801E827C;
extern u8 D_801E827D;
extern u8 D_801E827E;
extern u8 D_801E828C;
extern u8 D_801E828E;
extern u8 D_801E829E;
extern u8 D_801E82AC;
extern u8 D_801DD528;
extern s32 D_8018AF28[];
extern s32 D_801270C8;
void func_80186764(Unkstruct_801202A0 *param_1)
{
    s32 v0;
    Unkstruct_8001C9D0 *s0;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))func_8001C810)(v0, &D_801DCED0);
    param_1->unk58.s = (s32)&D_8018F304;
    param_1->unk5C.h.unk5C.u = 0x800;
    param_1->unk20.m->head.unk4.s |= 0x40000000;
    func_8001D0E8(param_1->unk20.val, 0xDC, 0x98);
    param_1->unk20.m->head.unk2C.u |= 0x20;
    { s32 *q = &param_1->unk20.m->unk80.val; *q = (s32)&D_801E8270; }
    D_801E827D = 0xFF;
    D_801E829E = 0xFF;
    D_801E82AC = 0xFF;
    D_801E827D = 0xFF;
    D_801E828E = 0xFF;
    D_801E828C = 0xFF;
    D_801E827D = 0xFF;
    D_801E827E = 0xFF;
    D_801E827C = 0xFF;
    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    param_1->unkCC.m = s0;
    ((void (*)(void *, void *))guess_InitModelObject)(s0, &D_801DD528);
    s0->head.unk20.s = D_8018AF28[0];
    func_8001D0E8(s0, 0xDC, 0x98);
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, D_8018AF28);
    { s16 *q_2 = &param_1->unk2.s; *q_2 = 1; }
    { u16 *q_fc = &param_1->unkFC.u; *q_fc = 0x10; }
    param_1->blkDC.f.unkDC.val = D_801270C8;
}
