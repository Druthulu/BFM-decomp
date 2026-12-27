/* func_80142DC4 — shared body (overlay slot 0x80128158, h_exact ca355465). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80142DC4(Unkstruct_801202A0 *param_1)
{
    Unkstruct_8001C9D0 *v0;

    param_1->unk20.m = v0 = ((Unkstruct_8001C9D0 *(*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(void *, s32))guess_InitModelObjectKind3)(v0, (s32)&engData_80180044);
        v0->head.unk18.w.unk1A.s = 0x1800;
        v0->head.unk18.w.unk18.s = 0x1800;
        param_1->unkFC.h = 0;
        ((void (*)(void *))func_80142B2C)(param_1);
    }
}
