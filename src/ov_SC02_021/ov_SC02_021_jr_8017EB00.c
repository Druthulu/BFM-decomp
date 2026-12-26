#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_021.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 guess_TestGameFlag(s32 arg);

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017EB00(s32 arg0) {
    s32 ret;
    s32 ret2;
    s32 var;
    s32 ok;
    s16 *p;

    p = (s16 *)&guess_g_PlayerActor;
    ret = guess_GetStoryProgress();
    if (ret < 240) {
        var = 0;
    } else if (ret < 250) {
        var = 1;
    } else if (ret < 260) {
        var = 2;
    } else {
        if (ret < 270) {
            var = 3;
        } else if (ret < 280) {
            var = 4;
        } else {
            var = 5;
        }
    }
    switch (var) {
    case 0:
        break;
    case 1:
    case 2:
        if ((s16)guess_g_PlayerPosX >= -31) {
            *(s16 *)&guess_g_PlayerPosX = -32;
        }
        if ((s16)guess_g_PlayerPosZ < 727) {
            guess_g_PlayerPosZ = 727;
        }
        if ((D_80126B9C & 0x8000000) == 0) {
            ok = 0;
        } else {
            ok = ((s16)guess_g_PlayerPosY < -1343);
        }
        if (ok == 0) {
            return;
        }
        if (p[3] >= -159) {
            func_8017ECFC((void *)arg0);
        }
        break;
    case 3:
    case 4:
        ret2 = func_8012BD14(arg0);
        if (ret2 <= 147455) {
            if ((s16)guess_g_PlayerPosX < -160) {
                *(s16 *)&guess_g_PlayerPosX = -160;
            }
            if ((s16)guess_g_PlayerPosZ < 727) {
                guess_g_PlayerPosZ = 727;
            }
        }
        if ((D_80126B9C & 0x8000000) == 0) {
            ok = 0;
        } else {
            ok = ((s16)guess_g_PlayerPosY < -1343);
        }
        if (ok == 0) {
            return;
        }
        if (p[3] < -32) {
            func_8017ECFC((void *)arg0);
        }
        break;
    case 5:
        if ((guess_TestGameFlag(250) & 0xFF) == 0) {
            guess_FreeActor((void *)arg0);
        }
        break;
    }
}


