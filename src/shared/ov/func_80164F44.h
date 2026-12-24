/* func_80164F44 — shared body (overlay slot 0x80128158, h_exact 7c08fd67). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_80165124(Ent_80164930_80164930 *a0);
extern void func_801651B8(void *a0);
void func_80164F44(Ent_80164930_80164930 *arg0) {
    s32 iVar4;
    s16 sVar2;
    s16 sVar1;
    s16 sVar3;
    arg0->unk62.s = arg0->unk62.u + 4;
    iVar4 = arg0->unk60.u + 0x40;
    arg0->unk60.s = iVar4;
    sVar2 = *(u16 *)((u8 *)arg0 + 0x2E) - iVar4;
    arg0->unk24.h.unk2E = sVar2;
    arg0->unk24.h.unk2C = sVar2;
    if (sVar2 < 0x1000) {
        arg0->unk24.h.unk2E = 0x1000;
        arg0->unk24.h.unk2C = 0x1000;
        arg0->unk60.s = 0x80;
        guess_SetWaitTimer_2((s32 *)arg0, 0xE);
        guess_NextStep(arg0);
    }
    func_80165124(arg0);
    sVar3 = 2;
    if (arg0->unk24.h.unk2C < 0x2800) {
        sVar1 = arg0->unk66.u + 1;
    } else {
        sVar3 = 3;
        sVar1 = arg0->unk66.u + 1;
    }
    arg0->unk66.s = sVar1;
    if (sVar1 == sVar3) {
        func_80165140((s32)arg0);
        arg0->unk66.s = 0;
    }
    func_801651B8(arg0);
}
