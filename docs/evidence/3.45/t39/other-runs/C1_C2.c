// T39 C1 func_80187EB4, from src/ov_SC02_000/ov_SC02_000_jr_80187B40.c at 95dbf19c8f, method C run 2
void func_80187EB4(Unkstruct_801202A0 *param_1) {
    param_1->unk20.h->unk10.w.unk12.u =
        param_1->unk20.h->unk10.w.unk12.u + 0x100;
    param_1->unk20.h->unk10.w.unk14.u =
        param_1->unk20.h->unk10.w.unk14.u + 0x20;
    if (--param_1->unkFC.h == 0) {
        guess_FreeActor(param_1);
    } else {
        guess_ApplyAccelAndVelocity(param_1);
    }
}
