// T39 O6 func_80180A38, from src/ov_SC03_102/ov_SC03_102_jr_8017BEBC.c at 95dbf19c8f, method C run 2
void func_80180A38(Unkstruct_801202A0 *a0)
{
    SVECTOR pos;
    SVECTOR player;

    player.vx = guess_g_PlayerPosX;
    player.vy = guess_g_PlayerPosY;
    player.vz = guess_g_PlayerPosZ;
    if (guess_DistSqXZToPoint(a0, &player) <= 0x9C400
        && (a0->unk8.i.hi.s - player.vy >= 0 ? a0->unk8.i.hi.s - player.vy <= 0x200
                                             : player.vy - a0->unk8.i.hi.s <= 0x200)
        && a0->blkDC.f.extC.kSC03_102_801809C4.unkE0 == 0) {
        if (a0->unk1C % a0->unkFC.h == 0) {
            pos = *(SVECTOR *)&a0->unk88;
            func_80181260((s32)&pos, a0->unk68->unkC.s);
            pos.vx += 40;
            func_80181260((s32)&pos, a0->unk68->unkC.s);
            pos.vx -= 80;
            func_80181260((s32)&pos, a0->unk68->unkC.s);
            a0->unkFE.h++;
        }
        if (a0->unkFE.h >= 3) {
            a0->blkDC.f.extC.kSC03_102_801809C4.unkE0 = 30;
            a0->unkFE.h = 0;
        }
    }
    if (a0->blkDC.f.extC.kSC03_102_801809C4.unkE0 != 0) {
        a0->blkDC.f.extC.kSC03_102_801809C4.unkE0--;
    }
    a0->unk1C++;
}
