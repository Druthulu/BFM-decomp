// T39 C2 func_800CCF50, from src/md_MAIN_043/md_MAIN_043.c at 95dbf19c8f, method C run 1
void func_800CCF50(Ent_80164930_80164930 *a0) {
    Unkstruct_80126B58 *owner;
    Unkstruct_800B5BD8 *obj;
    u8 *dp;

    owner = a0->unk4C.p;
    obj = (Unkstruct_800B5BD8 *)func_80146578();
    a0->unk20.s = obj;
    dp = D_800CD704;
    if (obj != 0) {
        func_8001CD50(obj, (s32)dp);
        obj->unk34.mat = (MATRIX *)D_800CD744;
        obj->head.unk18.w.unk1C.u = 0;
        obj->head.unk4.s |= 0x50000000;
        guess_TransformPosByObjMatrix(owner, (HiLo32 *)&a0->unk4);
        obj->head.unk10.w.unk10.u = owner->unk100.u;
        obj->head.unk10.w.unk14.u = owner->unk104.u;
        obj->head.unk10.w.unk12.u = owner->unk20.h->unk10.w.unk12.u;
        guess_SetWaitTimer_2(a0, 0x10);
        a0->unk60.u = 0;
        a0->unk62.u = 0;
        func_800CD1F4((Unkstruct_80126B58 *)a0, dp);
        func_800CD258(a0, (Poly12Obj *)dp);
        func_800CD27C(a0);
        guess_NextStep(a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_23)(a0);
    }
}
