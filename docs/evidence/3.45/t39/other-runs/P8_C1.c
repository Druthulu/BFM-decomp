// T39 P8 func_80190D70, from src/ov_SC06_032/ov_SC06_032_jr_801902EC.c at 95dbf19c8f, method C run 1
extern u8 D_801CC7D4[];

/* Leaves its idle states with a random velocity once its trigger value differs from the parent actor's unk36.
 * States: 0 rises, then plays a sound panned by screen position; 1 slides along its heading; 2 turns to 896. */
void func_80190D70(Unkstruct_801202A0 *actor) {
    struct {
        SVECTOR pos;
        DVECTOR screen;
        s32 depth;
        s32 flag;
    } proj;
    s32 x;
    s32 volume;
    void *matrix;

    if (actor->unkFC.h != (s16)actor->unk64->unk36) {
        actor->unk2 = 5;
        actor->unk34 = 0;
        guess_ClearVelocityAndSetGravity(actor);
        guess_SetVelocityXZFromLocal(actor, (s32)D_801CC7D4);
        actor->unk14.i.hi.s = (rand() & 3) - 27;
        actor->unk8.i.hi.u -= 56;
        actor->unkFC.h = (rand() & 0xFF) - 128;
        actor->unkFE.h = (rand() & 0xFF) - 128;
        actor->extD.kSC06_032_8018D15C.unk100 = (rand() & 0xFF) - 128;
        actor->unk1C = 60;
        return;
    }

    switch (actor->unk34) {
    case 0:
        if (actor->unk1C != 0) {
            actor->unk1C--;
            actor->unk8.i.hi.u -= 4;
            break;
        }
        actor->unk1C = 20;
        actor->unk34++;
        proj.pos.vx = actor->unk20.m->unk34.f.unk48;
        proj.pos.vy = actor->unk20.m->unk34.f.unk4C;
        proj.pos.vz = actor->unk20.m->unk34.f.unk50;
        matrix = &guess_g_CameraWsMatrix;
        SetRotMatrix(matrix);
        matrix = NULL; // !FAKE: dead store, makes the compiler load the address again for the next call
        matrix = &guess_g_CameraWsMatrix;
        SetTransMatrix(matrix);
        RotTransPers((s32)&proj.pos, (s32)&proj.screen, &proj.depth, &proj.flag);
        if (proj.flag >= 0 && (u16)(proj.screen.vx + 159) < 319 &&
            (u16)(proj.screen.vy + 119) < 239) {
            x = proj.screen.vx;
            volume = x;
            if (x < 0) {
                volume = -x;
            }
            volume = (160 - volume) * 127 / 160;
            x = (x + 160) / 20;
            if (x == 16) {
                x = 15;
            }
            x <<= 8;
            guess_RequestSound(0x9E5, (u16)(volume | 0x3000 | x));
        }
        break;
    case 1:
        if (actor->unk1C != 0) {
            actor->unk1C--;
            actor->unk4.val -= rsin(actor->unk20.m->head.unk10.w.unk12.s) << 5;
            actor->unkC.val -= rcos(actor->unk20.m->head.unk10.w.unk12.s) << 5;
        } else {
            actor->unk34++;
        }
        break;
    case 2:
        actor->unk20.m->head.unk10.w.unk10.u += 32;
        if (actor->unk20.m->head.unk10.w.unk10.s == 896) {
            actor->unk34++;
        }
        break;
    }
}
