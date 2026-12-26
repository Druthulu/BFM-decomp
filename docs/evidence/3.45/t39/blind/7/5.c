typedef struct {
    u8 pad0[0x12];
    u16 rotY;
} CF50_Src;

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad8[0x8];
    u16 rotX;
    u16 rotY;
    u16 rotZ;
    u8 pad16[0x6];
    s16 unk1C;
    u8 pad1E[0x16];
    void *unk34;
} CF50_Sub;

typedef struct {
    u8 pad0[0x4];
    s32 pos[7];
    CF50_Sub *sub;
    u8 pad24[0x28];
    void *owner;
    u8 pad50[0x10];
    s16 unk60;
    s16 unk62;
} CF50_Obj;

typedef struct {
    u8 pad0[0x20];
    CF50_Src *sub;
    u8 pad24[0xDC];
    u16 rotX;
    u8 pad102[0x2];
    u16 rotZ;
} CF50_Owner;

extern CF50_Sub *func_80146578(void);
extern void func_8001CD50(CF50_Sub *, void *);
extern void guess_TransformPosByObjMatrix(CF50_Owner *, s32 *);
extern void guess_SetWaitTimer_2(CF50_Obj *, s32);
extern void func_800CD1F4();
extern s32 func_800CD258();
extern void func_800CD27C();
extern void guess_NextStep(CF50_Obj *);
extern void guess_FreeObjectAndSubObject_23();

void func_800CCF50(CF50_Obj *obj) {
    CF50_Owner *owner = obj->owner;
    CF50_Sub *sub = func_80146578();
    void *data = D_800CD704;

    obj->sub = sub;
    if (sub != NULL) {
        func_8001CD50(sub, data);
        sub->unk34 = D_800CD744;
        sub->unk1C = 0;
        sub->flags |= 0x50000000;
        guess_TransformPosByObjMatrix(owner, obj->pos);
        sub->rotX = owner->rotX;
        sub->rotZ = owner->rotZ;
        sub->rotY = owner->sub->rotY;
        guess_SetWaitTimer_2(obj, 16);
        obj->unk60 = 0;
        obj->unk62 = 0;
        func_800CD1F4(obj, data);
        func_800CD258(obj, data);
        func_800CD27C(obj);
        guess_NextStep(obj);
    } else {
        guess_FreeObjectAndSubObject_23(obj);
    }
}
