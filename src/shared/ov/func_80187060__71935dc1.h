/* func_80187060 — shared body (overlay slot 0x80128158, h_exact 71935dc1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80187060(Unkstruct_801202A0 *param_1) {
    short v;
    *(short *)(param_1->unk20.val + 0x12) =
        *(short *)(param_1->unk20.val + 0x12) + 0x100;
    *(short *)(param_1->unk20.val + 0x14) =
        *(short *)(param_1->unk20.val + 0x14) + 0x20;
    v = *(unsigned short *)((u8 *)param_1 + 0xFC) - 1;
    param_1->unkFC.s = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
    } else {
        ((void (*)(void))guess_ApplyAccelAndVelocity)();
    }
}
