/* func_80181E58 — shared body (overlay slot 0x80128158, h_exact beb530ef). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_8018276C(s32 a0);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, s32 a2);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern u8 D_801C6410;
extern u8 D_8018DE14;
extern s32 D_801D42F8;
extern u8 D_8018DE20;
extern u8 D_8018DE70;
extern u8 D_8018DE50;
extern u8 D_8018DF4C;
void func_80181E58(void *a0)
{
    Unkstruct_801202A0 *self;
    Unkstruct_800B5BD8 *obj;
    s32 pad[8];
    void *a02;
    a02 = a0;
    self = a02;
    if ((self->unk20.val = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(self);
        return;
    }
    self->unk72 |= 0x1000;
    if (self->unk70.s == 0) {
        guess_InitModelObject(self->unk20.val, (s32)&D_801C6410);
        *(u16 *)(self->unk20.val + 0x12) = 0x400;
        obj = (void *)guess_AllocSpriteObjectHigh();
        self->unkCC.val = (s32)obj;
        if (obj == 0) {
            guess_FreeActorDuringSpawn(self);
            return;
        }
        func_8001CB6C((u8 *)obj, (s32)&D_8018DE14, 0x2F0, 0x138);
        func_8018276C((s32)self);
        {
            void *p1 = &D_801D42F8;
            void *p2 = &D_8018DE20;
            obj->head.unk18.w.unk18.u = 0x2200;
            obj->head.unk18.w.unk1A.u = 0x1600;
            obj->head.unk10.w.unk12.u = *(u16 *)(self->unk20.val + 0x12);
            obj->head.unk4.u |= 0x51000000;
            obj->head.unk24.b.unk27.u = 0xED;
            guess_StartPairSequence((s32)obj, (s32)p1, (s32)p2);
        }
        self->unkC0.u = 1;
        self->unkBC = (s32)&D_8018DE70;
        self->unk58.s = (s32)&D_8018DE50 | 0x40000000;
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
    }
    guess_InitModelObjectKind3(self->unk20.val, 0);
    *(u16 *)(self->unk20.val + 0x18) = 0x2C00;
    *(u16 *)(self->unk20.val + 0x1A) = 0x3800;
    *(u32 *)(self->unk20.val + 4) |= 0x71000000;
    self->unk10.val = 0xFFFD0000;
    self->unk14.val = 0xFFFE0000;
    self->unkFC.u = 0;
    guess_StartActorSequence(self, &D_8018DF4C);
    func_8012AD44((s32 *)self, 9);
}
