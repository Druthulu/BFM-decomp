// T39 C2 func_800CCF50, from src/md_MAIN_043/md_MAIN_043.c at 95dbf19c8f, method E run 1
extern Poly12Obj D_800CD704[];
extern MATRIX D_800CD744;

extern Unkstruct_800B5BD8 *func_80146578(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *, Poly12Obj *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, s32 *);
extern void func_800CD1F4();
extern void guess_FreeObjectAndSubObject_23();

void func_800CCF50(Ent_80164930_80164930 *ent) {
    Unkstruct_80126B58 *owner = ent->unk4C.p;
    Unkstruct_800B5BD8 *spr = func_80146578();
    Poly12Obj *poly = D_800CD704;

    ent->unk20.s = spr;
    if (spr != NULL) {
        func_8001CD50(spr, poly);
        spr->unk34.mat = &D_800CD744;
        spr->head.unk4.s |= 0x50000000;
        spr->head.unk18.w.unk1C.s = 0;
        guess_TransformPosByObjMatrix(owner, &ent->unk4.val);
        spr->head.unk10.w.unk10.u = owner->unk100.u;
        spr->head.unk10.w.unk14.u = owner->unk104.u;
        spr->head.unk10.w.unk12.u = owner->unk20.h->unk10.w.unk12.u;
        guess_SetWaitTimer_2(ent, 16);
        ent->unk60.u = 0;
        ent->unk62.u = 0;
        func_800CD1F4(ent, poly);
        func_800CD258(ent, poly);
        func_800CD27C(ent);
        guess_NextStep(ent);
    } else {
        guess_FreeObjectAndSubObject_23(ent);
    }
}
