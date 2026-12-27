/* func_801321B0 — shared body (overlay slot 0x80128158, h_exact c34d9d19). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801321B0(Unkstruct_801202A0 *param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        param_1->unk58 = (int)&engData_8017F158;
        param_1->unk5C.h.unk5C = 0x80;
        *(unsigned short *)((u8 *)param_1 + 2) += 1;
    }
}
