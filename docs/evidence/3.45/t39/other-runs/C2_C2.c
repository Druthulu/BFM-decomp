// T39 C2 func_800CCF50, from src/md_MAIN_043/md_MAIN_043.c at 95dbf19c8f, method C run 2
s32 func_800CD258(void *a0, Poly12Obj *a1);
void func_800CD27C(Ent_80164930_80164930 *a0);

void func_800CCF50(Ent_80164930_80164930 *a0) {
    Unkstruct_80126B58 *parent;
    Unkstruct_800B5BD8 *sprite;
    Poly12Obj *poly;

    parent = (Unkstruct_80126B58 *)a0->unk4C.val;
    sprite = (Unkstruct_800B5BD8 *)func_80146578();
    a0->unk20.s = sprite;
    poly = (Poly12Obj *)D_800CD704;
    if (sprite != NULL) {
        func_8001CD50(sprite, (s32)poly);
        sprite->unk34.mat = (MATRIX *)D_800CD744;
        sprite->head.unk18.w.unk1C.u = 0;
        sprite->head.unk4.s |= 0x50000000;
        guess_TransformPosByObjMatrix(parent, &a0->unk4);
        sprite->head.unk10.w.unk10.u = parent->unk100.u;
        sprite->head.unk10.w.unk14.u = parent->unk104.u;
        sprite->head.unk10.w.unk12.u = parent->unk20.h->unk10.w.unk12.u;
        guess_SetWaitTimer_2(a0, 16);
        a0->unk60.u = 0;
        a0->unk62.u = 0;
        func_800CD1F4((Unkstruct_80126B58 *)a0, poly);
        func_800CD258(a0, poly);
        func_800CD27C(a0);
        guess_NextStep(a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_23)(a0);
    }
}
