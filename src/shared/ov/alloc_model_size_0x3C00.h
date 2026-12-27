/* gives the actor its model, 0x3C00 wide and high, and its sequence. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *model;

    model = (Unkstruct_8001C9D0 *)guess_AllocModelObject();
    if (model == NULL) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    func_8001C810(model, (s32 *)engData_80190F74);
    guess_StartActorSequence(a0, engData_8017EF34);
    a0->unk20.m = model;
    model->head.unk18.w.unk1A.s = 0x3C00;
    model->head.unk18.w.unk18.s = 0x3C00;
    model->head.unk10.w.unk10.s = -0x20;
    model->head.unk10.w.unk12.s = -1;
    model->head.unk4.s |= 0x8040;
    model->head.unk2C.u |= 0x10;
    func_8012B260(a0);
    a0->unk58 = (s32)engData_80190F7C;
    a0->unk2++;
}
