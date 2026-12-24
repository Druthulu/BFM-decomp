/* func_80187DB8 — shared body (overlay slot 0x80128158, h_exact 2dfcb449). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80187F30(Unkstruct_801202A0 *a0, s32 a1);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
void func_80187DB8(Unkstruct_801202A0 *param_1) {
    u16 sp10[3];
    param_1->unk20.h->unk10.w.unk12.u =
        param_1->unk20.h->unk10.w.unk12.u + 0x100;
    param_1->unk20.h->unk10.w.unk10.u =
        param_1->unk20.h->unk10.w.unk10.u + 0x40;
    param_1->unk20.h->unk10.w.unk14.u =
        param_1->unk20.h->unk10.w.unk14.u + 0x58;
    if (((s32 (*)(void *, s32))func_80187F30)(param_1, 1) != 0) {
        s32 t0, t1, t2, t3;
        sp10[0] = param_1->unk4.i.hi.u;
        sp10[1] = param_1->unk8.i.hi.u;
        sp10[2] = param_1->unkC.i.hi.u;
        ((void (*)(u16 *))func_80143BDC)(sp10);
        t0 = param_1->blkDC.f.extC.kSC02_000_80187DB8.unkE0;
        t1 = param_1->blkDC.f.extC.kSC02_000_80187DB8.unkE4;
        t2 = param_1->blkDC.f.extC.kSC02_000_80187DB8.unkE8;
        t3 = param_1->blkDC.f.unkDC.val;
        param_1->unk4C = 0;
        param_1->unk44.w.unk44 = 0;
        param_1->unk10.val = t0;
        param_1->unk14.val = t1;
        param_1->unk18.val = t2;
        param_1->unk44.w.unk48 = t3;
    }
    if (guess_TickWaitTimer(param_1) == 1 ||
        (s32)(s16)guess_g_PlayerPosZ - 0x200 < param_1->unk4.i.hi.s) {
        guess_FreeActor((void *)param_1);
    }
}
