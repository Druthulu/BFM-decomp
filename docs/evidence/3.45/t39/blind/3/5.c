typedef struct T39Ent {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s32 unk18;
    s32 unk1C;
    struct T39Ent *unk20;
    u8 pad24[0x10];
    u16 unk34;
    s16 unk36;
    u8 pad38[0x10];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x10];
    struct T39Ent *unk64;
    u8 pad68[0x94];
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
} T39Ent;
typedef struct {
    s16 x, y, z, pad;
} T39SVec;
typedef struct {
    s16 x, y;
    s32 depth, flag;
} T39Proj;
extern int abs(int);

extern s32 D_801CC7D4;
extern void guess_ClearVelocityAndSetGravity(T39Ent *);
extern void guess_SetVelocityXZFromLocal(T39Ent *, s32 *);
extern s32 RotTransPers(T39SVec *, s16 *, s32 *, s32 *);

void func_80190D70(T39Ent *ent) {
    T39SVec pos;
    T39Proj scr;
    s32 vol;
    s32 pan;

    if (ent->unkFC != ent->unk64->unk36) {
        ent->unk2 = 5;
        ent->unk34 = 0;
        guess_ClearVelocityAndSetGravity(ent);
        guess_SetVelocityXZFromLocal(ent, &D_801CC7D4);
        ent->unk16 = (rand() & 3) - 27;
        ent->unkA -= 56;
        ent->unkFC = (rand() & 0xFF) - 128;
        ent->unkFE = (rand() & 0xFF) - 128;
        ent->unk100 = (rand() & 0xFF) - 128;
        ent->unk1C = 60;
        return;
    }
    switch (ent->unk34) {
    case 0:
        if (ent->unk1C != 0) {
            ent->unk1C--;
            ent->unkA -= 4;
            break;
        }
        ent->unk1C = 20;
        ent->unk34++;
        pos.x = ent->unk20->unk48;
        pos.y = ent->unk20->unk4C;
        pos.z = ent->unk20->unk50;
        if (ent != 0) {
            SetRotMatrix(&guess_g_CameraWsMatrix);
        } else {
            SetRotMatrix(&guess_g_CameraWsMatrix);
        }
        SetTransMatrix(&guess_g_CameraWsMatrix);
        RotTransPers(&pos, &scr.x, &scr.depth, &scr.flag);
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
            guess_RequestSound(2533, (u16)(vol | 0x3000 | pan));
        }
        break;
    case 1:
        if (ent->unk1C != 0) {
            ent->unk1C--;
            ent->unk4 -= rsin(ent->unk20->unk12) << 5;
            ent->unkC -= rcos(ent->unk20->unk12) << 5;
        } else {
            ent->unk34++;
        }
        break;
    case 2:
        ent->unk20->unk10 += 32;
        if ((s16)ent->unk20->unk10 == 896) {
            ent->unk34++;
        }
        break;
    }
}
