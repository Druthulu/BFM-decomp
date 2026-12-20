/* func_80132144 — shared body (overlay slot 0x80128158, h_exact e8e9c8db). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_FreeActorDuringSpawn or addiu $v0, $v0, 0x1 at ov_SC03_126:0x80132194; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC03_126 objdump */
s32 func_80132144(Unkstruct_801202A0 *param_1)
{
    extern int D_8017F7B8;

    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(((int)param_1));
    } else {
        ((void(*)(int, int))guess_InitModelObject)(v0, 0);
        param_1->unk58.s = (int)&D_8017F7B8;
        param_1->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(((int)param_1) + 2) += 1;
    }
}
