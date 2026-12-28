/* the actor rises for a while, plays a sound where it shows on screen, moves on along its heading, then tips its model up. When its owner's
 * +0x36 no longer equals its +0xFC it is thrown off with a random spin (state 5) instead. The including site defines SHARED_FN and SHARED_SLOT. */
extern s32 RotTransPers(SVECTOR *, s32 *, s32 *, s32 *);

/* plays sound id for a world position: only when it is on screen, quieter towards the edges and panned by its screen x. */
static inline void PlaySoundAtPosition(s32 id, SVECTOR *pos)
{
    s32 sxy;
    s32 depth;
    s32 flag;
    s32 x;
    s32 vol;

    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(pos, &sxy, &depth, &flag);
    if (flag >= 0
        && LOH(sxy) > -160 && LOH(sxy) < 160
        && HIH(sxy) > -120 && HIH(sxy) < 120) {
        x = LOH(sxy);
        vol = x < 0 ? -x : x;
        vol = (160 - vol) * 127 / 160;
        x = (x + 160) / 20;
        if (x == 16) {
            x = 15;
        }
        x <<= 8;
        guess_RequestSound(id, (u16)(vol | 0x3000 | x));
    }
}

void SHARED_FN(Unkstruct_801202A0 *self)
{
    SVECTOR pos;

    if (self->unkFC.h != (s16)self->unk64->unk36) {
        self->unk2 = 5;
        self->unk34 = 0;
        guess_ClearVelocityAndSetGravity(self);
        guess_SetVelocityXZFromLocal(self, &SHARED_SLOT);
        self->unk14.i.hi.u = (rand() & 3) - 27;
        self->unk8.i.hi.u -= 56;
        self->unkFC.h = (rand() & 0xFF) - 128;
        self->unkFE.h = (rand() & 0xFF) - 128;
        self->extD.kSC06_033_8018CD5C.unk100 = (rand() & 0xFF) - 128;
        self->unk1C = 60;
        return;
    }

    switch (self->unk34) {
    case 0:
        if (self->unk1C != 0) {
            self->unk1C--;
            self->unk8.i.hi.u -= 4;
        } else {
            self->unk1C = 20;
            self->unk34++;
            pos.vx = self->unk20.m->unk34.coord.t[0];
            pos.vy = self->unk20.m->unk34.coord.t[1];
            pos.vz = self->unk20.m->unk34.coord.t[2];
            PlaySoundAtPosition(2533, &pos);
        }
        break;
    case 1:
        if (self->unk1C != 0) {
            self->unk1C--;
            self->unk4.val -= rsin(self->unk20.m->head.unk10.m.vy) * 32;
            self->unkC.val -= rcos(self->unk20.m->head.unk10.m.vy) * 32;
        } else {
            self->unk34++;
        }
        break;
    case 2:
        self->unk20.m->head.unk10.m.vx += 32;
        if (self->unk20.m->head.unk10.m.vx == 896) {
            self->unk34++;
        }
        break;
    }
}
