/* func_8012F968 — shared body (overlay slot 0x80128158, h_exact 8f98afeb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012F968(Unkstruct_801202A0 *param_1) {
    Unkstruct_80126948 *iVar3;
    RenderHead *iVar2;
    Unkstruct_80135EB0 *uVar4;
    struct { s16 a; s16 b; s16 c; } sp;
    iVar3 = guess_g_ActiveCamera;
    param_1->unkC1.u = 0x12;
    if ((param_1->unkB4.u & 0x10000) != 0) {
        sp.a = iVar3->unk5C;
        sp.b = iVar3->unk60;
        sp.c = iVar3->unk64;
        iVar2 = param_1->unk20.h;
        param_1->unk5C.h.unk5C.s = 0;
        param_1->unk50.w.unk54.s = 0;
        param_1->unk50.w.unk52.s = 0;
        param_1->unk50.w.unk50.s = 0;
        iVar2->unk10.w.unk14.s = 0;
        iVar2->unk10.w.unk10.s = 0;
        param_1->unk20.h->unk10.w.unk12.s = ((s16 (*)(s32, s32))guess_YawToPoint)((u8 *)param_1 + 4, (s32)&sp);
        param_1->unk1C.s = 0x2d;
        if (param_1->unk58.u != 0) {
            uVar4 = (Unkstruct_80135EB0 *)(param_1->unk58.u & 0xfffffff | 0x80000000);
            param_1->extE.kMAIN_012_8012F968.unkAC =
                (s16)((s32)uVar4->unk8.s + (s32)uVar4->unkA.s >> 1);
        } else {
            param_1->extE.kMAIN_012_8012F968.unkAC = 0;
        }
        param_1->unk10.val =
            ((iVar3->unk5C - (s32)param_1->unk4.i.hi.s) * 0x10000) / 0x1e;
        param_1->unk14.val =
            (((iVar3->unk60 - (s32)param_1->unk8.i.hi.s) -
              (s32)param_1->extE.kMAIN_012_8012F968.unkAC) * 0x10000) / 0x1e;
        param_1->unk18.val =
            ((iVar3->unk64 - (s32)param_1->unkC.i.hi.s) * 0x10000) / 0x1e;
        param_1->unk98.s = 0;
        if (guess_StartActorSequenceById(param_1, 0x24) == 0) {
            param_1->unkC4 = (u32)param_1->unkC4 & 0xfffffffb;
            if (guess_StartActorSequenceById(param_1, 0x20) != 0) {
                param_1->unkC4 = (u32)param_1->unkC4 | 4;
            } else {
                param_1->unk98.s = 0;
            }
        }
        ((void (*)(s32, void *))guess_SpawnActorNoArg)(0x289, param_1);
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x35);
}
