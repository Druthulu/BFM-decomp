// T39 P8 func_80190D70, from src/ov_SC06_032/ov_SC06_032_jr_801902EC.c at 95dbf19c8f, method E run 1
extern SVECTOR D_801CC7D4;
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *, SVECTOR *);
extern s32 RotTransPers(SVECTOR *, s32 *, s32 *, s32 *);

/* Plays a sound with the volume and pan of the model's place on the screen; silent when it is off the screen. */
static inline void PlaySoundAtModel(s32 id, Unkstruct_801202A0 *a0) {
    SVECTOR pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 vol;
    s32 pan;

    pos.vx = a0->unk20.m->unk34.coord.t[0];
    pos.vy = a0->unk20.m->unk34.coord.t[1];
    pos.vz = a0->unk20.m->unk34.coord.t[2];
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(&pos, &sxy, &p, &flag);
    if (flag >= 0 && ((DVECTOR *)&sxy)->vx > -160 && ((DVECTOR *)&sxy)->vx < 160 && ((DVECTOR *)&sxy)->vy > -120 &&
        ((DVECTOR *)&sxy)->vy < 120) {
        pan = ((DVECTOR *)&sxy)->vx;
        if (pan < 0) {
            vol = -pan;
        } else {
            vol = pan;
        }
        vol = (160 - vol) * 127 / 160;
        pan = (pan + 160) / 20;
        if (pan == 16) {
            pan = 15;
        }
        pan <<= 8;
        guess_RequestSound(id, (u16)(vol | 0x3000 | pan));
    }
}

void func_80190D70(Unkstruct_801202A0 *a0) {
    if (a0->unkFC.h != (s16)a0->unk64->unk36) {
        a0->unk2 = 5;
        a0->unk34 = 0;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, &D_801CC7D4);
        a0->unk14.i.hi.s = (rand() & 3) - 27;
        a0->unk8.i.hi.s -= 56;
        a0->unkFC.h = (rand() & 0xFF) - 128;
        a0->unkFE.h = (rand() & 0xFF) - 128;
        a0->extD.kSC06_032_8019303C.unk100 = (rand() & 0xFF) - 128;
        a0->unk1C = 60;
        return;
    }

    switch (a0->unk34) {
    case 0:
        if (a0->unk1C != 0) {
            a0->unk1C--;
            a0->unk8.i.hi.s -= 4;
        } else {
            a0->unk1C = 20;
            a0->unk34++;
            PlaySoundAtModel(2533, a0);
        }
        break;
    case 1:
        if (a0->unk1C != 0) {
            a0->unk1C--;
            a0->unk4.val -= rsin(a0->unk20.m->head.unk10.m.vy) * 32;
            a0->unkC.val -= rcos(a0->unk20.m->head.unk10.m.vy) * 32;
        } else {
            a0->unk34++;
        }
        break;
    case 2:
        a0->unk20.m->head.unk10.m.vx += 32;
        if (a0->unk20.m->head.unk10.m.vx == 896) {
            a0->unk34++;
        }
        break;
    }
}
