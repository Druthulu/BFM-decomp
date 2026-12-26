// T39 C2 func_800CCF50, from src/md_MAIN_043/md_MAIN_043.c at 95dbf19c8f, method E run 2
extern Poly12Obj D_800CD704[];
extern MATRIX D_800CD744;

extern Unkstruct_800B5BD8 *func_80146578(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *, Poly12Obj *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, void *);
extern void func_800CD1F4();
extern void guess_FreeObjectAndSubObject_23();

void func_800CCF50(Ent_80164930_80164930 *a0) {
    Unkstruct_80126B58 *owner = a0->unk4C.p;
    Unkstruct_800B5BD8 *sprite = func_80146578();
    Poly12Obj *poly = D_800CD704;

    a0->unk20.s = sprite;
    if (sprite != NULL) {
        func_8001CD50(sprite, poly);
        sprite->unk34.mat = &D_800CD744;
        sprite->head.unk4.s |= 0x50000000;
        sprite->head.unk18.w.unk1C.s = 0;
        guess_TransformPosByObjMatrix(owner, &a0->unk4);
        sprite->head.unk10.w.unk10.u = owner->unk100.u;
        sprite->head.unk10.w.unk14.u = owner->unk104.u;
        sprite->head.unk10.w.unk12.u = owner->unk20.h->unk10.w.unk12.u;
        guess_SetWaitTimer_2(a0, 16);
        a0->unk60.s = 0;
        a0->unk62.s = 0;
        func_800CD1F4(a0, poly);
        func_800CD258(a0, poly);
        func_800CD27C(a0);
        guess_NextStep(a0);
    } else {
        guess_FreeObjectAndSubObject_23(a0);
    }
}
