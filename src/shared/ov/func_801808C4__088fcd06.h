/* func_801808C4 — shared body (overlay slot 0x80128158, h_exact 088fcd06). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern unsigned char D_8018E68C[];
extern unsigned char D_801A648C[];
void func_801808C4(Unkstruct_801202A0 *param_1)
{
    switch (param_1->unk34.u) {
    case 0:
        if ((param_1->unk72 & 0x4000) != 0) {
            param_1->unk34.u = 1;
            ((s32 (*)(void *, void *))guess_StartActorSequence)(param_1, &D_801A629C);
            param_1->unk1C.s = 10;
        }
        break;
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            param_1->unkC1.u = 0;
            param_1->unk2.u = 1;
            param_1->unk34.u = 0;
            param_1->unk1C.s = (rand() & 0x1f) + 0x46;
            param_1->blkDC.f.extC.kSC02_000_801808C4.unkE0 = 0;
            param_1->blkDC.f.extC.kSC02_000_801808C4.unkE2 = param_1->unk20.h->unk10.w.unk12.u;
            switch ((s32)((u32)param_1->unk70.u << 0x10) >> 0x18) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if ((param_1->unkFE.u & 2) != 0) {
                    param_1->blkDC.f.extC.kSC02_000_801808C4.unkE2 = 0;
                }
                goto seq;
            case 5:
                ((void (*)(void *))func_801803B0)(param_1);
                break;
            case 4:
            case 6:
            default:
            seq:
                param_1->blkDC.f.extC.kSC02_000_801808C4.unkE4 = 0x1e;
                param_1->unk5C.h.unk5E.u = 0;
                param_1->unk5C.h.unk5C.u = 0xaa10;
                guess_UpdateActorModelMatrix(param_1);
                guess_ClearVelocityAndSetGravity(param_1);
                ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, D_8018E68C);
                ((s32 (*)(void *, void *))guess_StartActorSequence)(param_1, D_801A648C);
                break;
            }
        }
        break;
    }
}
