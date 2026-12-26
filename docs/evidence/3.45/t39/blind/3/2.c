typedef struct Parent80190D70 {
    u8 pad0[0x10];
    s16 rotX;
    s16 rotY;
    u8 pad14[0x22];
    s16 unk36;
    u8 pad38[0x10];
    s32 x, y, z;
} Parent80190D70;

typedef struct Obj80190D70 {
    s16 unk0;
    s16 unk2;
    s32 x;
    s16 yLo;
    s16 y;
    s32 z;
    u8 pad10[6];
    s16 unk16;
    u8 pad18[4];
    s32 timer;
    Parent80190D70 *parent;
    u8 pad24[0x10];
    u16 step;
    u8 pad36[0x2E];
    Parent80190D70 *owner;
    u8 pad68[0x94];
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
} Obj80190D70;

typedef struct {
    s16 x, y, z, pad;
} Vec80190D70;
typedef struct {
    Vec80190D70 pos;
    s16 x, y;
    s32 p;
    s32 flag;
} Scr80190D70;

extern s32 D_801CC7D4;

typedef struct CameraWork80190D70 {
    u8 pad0[0x18];
    s32 wsMatrix[8];
} CameraWork80190D70;
extern CameraWork80190D70 D_800AF630;
extern void guess_ClearVelocityAndSetGravity(Obj80190D70 *);
extern void guess_SetVelocityXZFromLocal(Obj80190D70 *, s32 *);
extern s32 RotTransPers(Vec80190D70 *, s16 *, s32 *, s32 *);

void func_80190D70(Obj80190D70 *obj) {
    Scr80190D70 scr;
    s32 vol;
    s32 pan;

    if (obj->unkFC != obj->owner->unk36) {
        obj->unk2 = 5;
        obj->step = 0;
        guess_ClearVelocityAndSetGravity(obj);
        guess_SetVelocityXZFromLocal(obj, &D_801CC7D4);
        obj->unk16 = (rand() & 3) - 27;
        obj->y -= 56;
        obj->unkFC = (rand() & 0xFF) - 128;
        obj->unkFE = (rand() & 0xFF) - 128;
        obj->unk100 = (rand() & 0xFF) - 128;
        obj->timer = 60;
        return;
    }
    switch (obj->step) {
    case 0:
        if (obj->timer != 0) {
            obj->timer--;
            obj->y -= 4;
        } else {
            obj->timer = 20;
            obj->step++;
            scr.pos.x = obj->parent->x;
            scr.pos.y = obj->parent->y;
            scr.pos.z = obj->parent->z;
            SetRotMatrix(&D_800AF630.wsMatrix);
            SetTransMatrix(&guess_g_CameraWsMatrix);
            RotTransPers(&scr.pos, &scr.x, &scr.p, &scr.flag);
            if (scr.flag >= 0 && scr.x > -160 && scr.x < 160 && scr.y > -120 && scr.y < 120) {
                pan = scr.x;
                vol = pan;
                if (pan < 0) {
                    vol = -pan;
                }
                vol = (160 - vol) * 127 / 160;
                pan = (pan + 160) / 20;
                if (pan == 16) {
                    pan = 15;
                }
                pan <<= 8;
                guess_RequestSound(0x9E5, (u16)(vol | 0x3000 | pan));
            }
        }
        break;
    case 1:
        if (obj->timer != 0) {
            obj->timer--;
            obj->x -= rsin(obj->parent->rotY) * 32;
            obj->z -= rcos(obj->parent->rotY) * 32;
        } else {
            obj->step++;
        }
        break;
    case 2:
        obj->parent->rotX += 32;
        if (obj->parent->rotX == 0x380) {
            obj->step++;
        }
        break;
    }
}
