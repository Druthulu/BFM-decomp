#ifndef PLAY_SOUND_AT_POSITION_H
#define PLAY_SOUND_AT_POSITION_H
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
#endif
