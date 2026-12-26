// T39 P8 func_80190D70, from src/ov_SC06_032/ov_SC06_032_jr_801902EC.c at 95dbf19c8f, method E run 2
extern MATRIX guess_g_CameraWsMatrix;
static inline void SetMatrix(MATRIX *m)
{
    SetRotMatrix(m);
    SetTransMatrix(m);
}
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *, SVECTOR *);
extern s32 RotTransPers(SVECTOR *, s32 *, s32 *, s32 *);
extern SVECTOR D_801CC7D4;

void func_80190D70(Unkstruct_801202A0 *self)
{
    SVECTOR pos;
    s32 sxy;
    s32 depth;
    s32 flag;
    s32 vol;
    s32 pan;

    if (self->unkFC.h != (s16)self->unk64->unk36) {
        self->unk2 = 5;
        self->unk34 = 0;
        guess_ClearVelocityAndSetGravity(self);
        guess_SetVelocityXZFromLocal(self, &D_801CC7D4);
        self->unk14.i.hi.u = (rand() & 3) - 27;
        self->unk8.i.hi.u -= 56;
        self->unkFC.h = (rand() & 0xFF) - 128;
        self->unkFE.h = (rand() & 0xFF) - 128;
        self->extD.kSC06_032_8018D15C.unk100 = (rand() & 0xFF) - 128;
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
            SetMatrix(&guess_g_CameraWsMatrix);
            RotTransPers(&pos, &sxy, &depth, &flag);
            if (flag >= 0
                && LOH(sxy) > -160 && LOH(sxy) < 160
                && HIH(sxy) > -120 && HIH(sxy) < 120) {
                pan = LOH(sxy);
                vol = pan;
                if (vol < 0) {
                    vol = -vol;
                }
                vol = (160 - vol) * 127 / 160;
                pan = (pan + 160) / 20;
                if (pan == 16) {
                    pan = 15;
                }
                pan <<= 8;
                guess_RequestSound(2533, (u16)(vol | 0x3000 | pan));
            }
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
