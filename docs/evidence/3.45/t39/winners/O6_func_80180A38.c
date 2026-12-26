// T39 O6 func_80180A38, from src/ov_SC03_102/ov_SC03_102_jr_8017BEBC.c at 95dbf19c8f, method E run 1
#define ABS(x) ((x) >= 0 ? (x) : -(x))

/* Fires a three-way spread every unkFC frames while the player is in range; after three volleys it rests for 30 frames. */
void func_80180A38(Unkstruct_801202A0 *actor) {
    SVECTOR rot;
    SVECTOR pos;

    pos.vx = guess_g_PlayerPosX;
    pos.vy = guess_g_PlayerPosY;
    pos.vz = guess_g_PlayerPosZ;

    if (guess_DistSqXZToPoint(actor, &pos) <= 640000 && ABS(actor->unk8.i.hi.s - pos.vy) <= 512 &&
        actor->blkDC.f.extC.kSC03_102_801809C4.unkE0 == 0) {
        if (actor->unk1C % actor->unkFC.h == 0) {
            rot = *(SVECTOR *)&actor->unk88;
            func_80181260((s32)&rot, actor->unk68->unkC.s);
            rot.vx += 40;
            func_80181260((s32)&rot, actor->unk68->unkC.s);
            rot.vx -= 80;
            func_80181260((s32)&rot, actor->unk68->unkC.s);
            actor->unkFE.h++;
        }
        if (actor->unkFE.h >= 3) {
            actor->blkDC.f.extC.kSC03_102_801809C4.unkE0 = 30;
            actor->unkFE.h = 0;
        }
    }
    if (actor->blkDC.f.extC.kSC03_102_801809C4.unkE0 != 0) {
        actor->blkDC.f.extC.kSC03_102_801809C4.unkE0--;
    }
    actor->unk1C++;
}
