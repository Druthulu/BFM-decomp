// T39 O6 func_80180A38, from src/ov_SC03_102/ov_SC03_102_jr_8017BEBC.c at 95dbf19c8f, method E run 2
#define ABS(x) ((x) >= 0 ? (x) : -(x))

void func_80180A38(Unkstruct_801202A0 *actor)
{
    SVECTOR pos;
    SVECTOR playerPos;

    playerPos.vx = guess_g_PlayerPosX;
    playerPos.vy = guess_g_PlayerPosY;
    playerPos.vz = guess_g_PlayerPosZ;

    if (guess_DistSqXZToPoint(actor, &playerPos) <= 800 * 800 && ABS(actor->unk8.i.hi.s - playerPos.vy) <= 512) {
        if (actor->blkDC.f.extC.kSC03_102_801809C4.unkE0 == 0) {
            if (actor->unk1C % actor->unkFC.h == 0) {
                pos = *(SVECTOR *)&actor->unk88;
                func_80181260((s32)&pos, actor->unk68->unkC.s);
                pos.vx += 40;
                func_80181260((s32)&pos, actor->unk68->unkC.s);
                pos.vx -= 80;
                func_80181260((s32)&pos, actor->unk68->unkC.s);
                actor->unkFE.h++;
            }
            if (actor->unkFE.h >= 3) {
                actor->blkDC.f.extC.kSC03_102_801809C4.unkE0 = 30;
                actor->unkFE.h = 0;
            }
        }
    }
    if (actor->blkDC.f.extC.kSC03_102_801809C4.unkE0 != 0) {
        actor->blkDC.f.extC.kSC03_102_801809C4.unkE0--;
    }
    actor->unk1C++;
}
