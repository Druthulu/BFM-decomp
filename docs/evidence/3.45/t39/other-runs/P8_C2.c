// T39 P8 func_80190D70, from src/ov_SC06_032/ov_SC06_032_jr_801902EC.c at 95dbf19c8f, method C run 2
extern u8 D_801CC7D4[];

void func_80190D70(Unkstruct_801202A0 *actor)
{
    struct {
        s16 pos[4];  /* sp+0x10 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } proj;

    if (actor->unkFC.h != (s16)actor->unk64->unk36) {
        actor->unk2 = 5;
        actor->unk34 = 0;
        guess_ClearVelocityAndSetGravity(actor);
        guess_SetVelocityXZFromLocal(actor, (s32)D_801CC7D4);
        actor->unk14.i.hi.u = (rand() & 3) - 27;
        actor->unk8.i.hi.u = actor->unk8.i.hi.u - 56;
        actor->unkFC.h = (rand() & 0xFF) - 0x80;
        actor->unkFE.h = (rand() & 0xFF) - 0x80;
        actor->extD.kSC06_032_8019303C.unk100 = (rand() & 0xFF) - 0x80;
        actor->unk1C = 60;
        return;
    }

    switch (actor->unk34) {
    case 0:
        if (actor->unk1C != 0) {
            actor->unk1C = actor->unk1C - 1;
            actor->unk8.i.hi.u = actor->unk8.i.hi.u - 4;
            break;
        }
        actor->unk1C = 20;
        actor->unk34 = actor->unk34 + 1;
        proj.pos[0] = actor->unk20.m->unk34.f.unk48;
        proj.pos[1] = actor->unk20.m->unk34.f.unk4C;
        proj.pos[2] = actor->unk20.m->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        // !FAKE: same matrix as above, reached through its parent struct so that
        // cse does not keep one address register across the two calls
        SetTransMatrix(&guess_g_RenderWork->unk18);
        RotTransPers((s32)proj.pos, (s32)proj.sxy, &proj.z, &proj.flag);
        if (proj.flag >= 0 && (u32)((proj.sxy[0] + 159) & 0xFFFF) < 319
                && (u32)((proj.sxy[1] + 119) & 0xFFFF) < 239) {
            s32 pan = (s16)proj.sxy[0];
            s32 volume;

            volume = pan;
            if (pan < 0) {
                volume = -pan;
            }
            volume = ((160 - volume) * 127) / 160;
            pan = (pan + 160) / 20;
            if (pan == 16) {
                pan = 15;
            }
            pan = pan << 8;
            guess_RequestSound(0x9E5, (volume | (0x3000 | pan)) & 0xFFFF);
        }
        break;

    case 1:
        if (actor->unk1C != 0) {
            actor->unk1C = actor->unk1C - 1;
            actor->unk4.val = actor->unk4.val
                - (rsin((s16)actor->unk20.m->head.unk10.w.unk12.u) << 5);
            actor->unkC.val = actor->unkC.val
                - (rcos((s16)actor->unk20.m->head.unk10.w.unk12.u) << 5);
            break;
        }
        actor->unk34 = actor->unk34 + 1;
        break;

    case 2:
        actor->unk20.m->head.unk10.w.unk10.u =
            actor->unk20.m->head.unk10.w.unk10.u + 0x20;
        if ((s16)actor->unk20.m->head.unk10.w.unk10.u == 0x380) {
            actor->unk34 = actor->unk34 + 1;
        }
        break;
    }
}
