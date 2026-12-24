/* func_80188670 — shared body (overlay slot 0x80128158, h_exact 9b98ab28). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80188F80(void *a0);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, s32 a2);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern u8 D_801E450C;
extern u8 D_801918BC;
extern s32 D_801EAC88;   /* engine_core.h DEFINE_func_801892E4() block-declares this as s32 in this very TU (L3861) -- MUST agree */
extern u8 D_801918C8;
extern u8 D_80191918;
extern u8 D_801918F8;
extern u8 D_801919F4;
void func_80188670(void *a0)
{
    Unkstruct_801202A0 *self = a0;
    Unkstruct_800B5BD8 *obj;
    s32 h;
    s32 pad[8];
    h = ((s32 (*)(void))guess_AllocModelObject)();
    self->unk20.val = h;
    if (h == 0) {
        goto L_fail;
    }
    if (self->unk70.s != 0) {
        goto L_da8;
    }
    guess_InitModelObject(h, (s32)&D_801E450C);
    *(u16 *)(self->unk20.val + 0x12) = 0;
    obj = (void *)guess_AllocSpriteObjectHigh();
    self->unkCC.val = (s32)obj;
    if (obj != 0) {
        goto L_ce4;
    }
L_fail:
    guess_FreeActorDuringSpawn(self);
    return;
L_ce4:
    func_8001CB6C((u8 *)obj, (s32)&D_801918BC, 0x2F0, 0x138);
    func_80188F80(self);
    obj->head.unk18.w.unk18.u = 0x2400;
    obj->head.unk18.w.unk1A.u = 0x1C00;
    obj->head.unk10.w.unk12.u = *(u16 *)(self->unk20.val + 0x12);
    obj->head.unk4.u |= 0x51000000;
    obj->head.unk24.b.unk27.u = 0xED;
    guess_StartPairSequence((s32)obj, (s32)&D_801EAC88, (s32)&D_801918C8);
    self->unkC0.u = 1;
    self->unkBC = (s32)&D_80191918;
    self->unk58.s = (s32)&D_801918F8 | 0x40000000;
    self->unk5C.h.unk5C.u = 0x8000;
    *(s16 *)((s32)self + 0xAE) = -3;
    {
        s32 v0 = self->unkC4;
        u16 v1 = self->unk8.i.hi.u;
        self->unkB4.s = 0;
        self->unkC1.u = 0;
        self->unkC4 = v0 | 2;
        self->unkFE.u = v1;
    }
    func_8012AD50(self);
    return;
L_da8:
    guess_InitModelObjectKind3(h, 0);
    *(u16 *)(self->unk20.val + 0x18) = 0x2C00;
    *(u16 *)(self->unk20.val + 0x1A) = 0x3800;
    *(u32 *)(self->unk20.val + 4) |= 0x71000000;
    self->unk14.val = 0xFFFE0000;
    self->unk18.val = 0xFFFD0000;
    self->unkFC.u = 0;
    guess_StartActorSequence((s32)self, &D_801919F4);
    func_8012AD44((s32 *)self, 9);
}
