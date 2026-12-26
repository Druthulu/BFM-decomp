// FILE b/part2/src/ov_SC01_009/ov_SC01_009_jr_8018057C.c
typedef struct {
    u8 pad0[0x70];
    s16 type;
    u8 pad72[0x96];
    s16 phase;
} Npc_8018057C;

typedef struct {
    s16 x, y, z;
    s16 unk6, unk8, unkA, unkC, unkE;
    s32 unk10;
} Warp_8018057C;

/* Picks the message an NPC says for the current story progress and conversation phase. */
u8 *func_8018057C(void *arg0) {
    Npc_8018057C *a = arg0;
    Warp_8018057C warp;
    s32 progress = guess_GetStoryProgress();
    u8 *text;
    s32 item;
    s16 i;
    s16 n;
    s16 found;
    s32 type = a->type;

    switch (type) {
    case 1:
        if ((u32)func_8002953C() < 35) {
            return D_801887A0;
        } else {
            return D_801887EC;
        }
        break;
    case 2:
        if (a->phase != 3) {
            if (func_801816FC(23) == 0) {
                return D_801888E0;
            }
            item = func_800D0F8C(11);
            if (item == 0) {
                item = func_800D0F8C(12);
                if (item == 0) {
                    return D_80188954;
                }
            }
            func_80181724(a->type, 4);
            func_800D0FE0(item);
            guess_SetGameFlag(131, 1);
            text = D_801889E4;
            D_801F32E8 = D_801EDB10;
            return text;
        } else {
            D_801F32E8 = D_801EDEB0;
            return D_80188A58;
        }
        break;
    case 3:
        n = func_801816FC(10) != 0;
        if (func_801816FC(28) != 0) {
            n++;
        }
        if (func_801816FC(34) != 0) {
            n++;
        }
        return D_801EE730[n];
    case 4:
        if (a->phase != 2) {
            func_80181724(a->type, 3);
            guess_SetGameFlag(130, 1);
            text = D_80188DE8;
            D_801ED8D8 = D_80188EA0;
            D_801F32E8 = D_801EDEE0;
            return text;
        } else {
            return D_80188F6C;
        }
        break;
    case 5:
        func_80139A44(func_80181380(), 0);
        return D_80189058;
    case 6:
        for (i = 64, found = 0; i < 77; i++) {
            if ((u8)guess_TestGameFlag(i)) {
                found++;
            }
        }
        if (found == 0) {
            return D_801894DC;
        } else {
            D_801F32E8 = D_801EDFE0;
            warp.unk6 = 427;
            warp.unk8 = 43;
            warp.x = -448;
            warp.y = -178;
            D_801F32D8 = found;
            warp.unkC = 0; warp.unkA = 0; warp.unkE = 0;
            warp.unk10 = 0;
            warp.z = 392;
            func_8012C51C(&warp, a);
            if (found != 13) {
                func_80139A68(found, 0);
                return D_801895E0;
            } else {
                return D_801896E0;
            }
        }
        break;
    case 7:
        if (progress < 200) {
            if (progress < 150) {
                if (func_801816FC(14) == 0) {
                    return D_80189804;
                } else {
                    return D_801898C4;
                }
            } else {
                if ((u8)guess_TestGameFlag(153) == 0) {
                    return D_8018993C;
                } else {
                    return D_80189994;
                }
            }
        } else {
            return D_801899C0;
        }
        break;
    case 8:
        if (progress < 200) {
            if (progress < 150) {
                if (func_801816FC(11) == 0) {
                    return D_80189A0C;
                } else {
                    return D_80189AC0;
                }
            } else {
                if ((u8)guess_TestGameFlag(153) == 0) {
                    return D_80189B14;
                } else {
                    return D_80189B88;
                }
            }
        } else {
            if (a->phase < 2) {
                func_80181724(a->type, 3);
                guess_SetGameFlag(133, 1);
                text = D_80189BC0;
                D_801F32E8 = D_801EDFF8;
                return text;
            } else {
                return D_80189D64;
            }
        }
        break;
    case 9:
        if (progress < 200) {
            if (progress < 150) {
                return D_80189DCC;
            } else {
                if ((u8)guess_TestGameFlag(153) == 0) {
                    return D_80189E28;
                } else {
                    return D_80189E74;
                }
            }
        } else if (progress < 740) {
            return D_80189ED4;
        } else if (progress < 760) {
            if (progress < 750) {
                func_80181724(a->type, 3);
                func_80181688();
            }
            D_801F32E8 = D_801EE0A0;
            return D_80189F28;
        } else {
            return D_8018A060;
        }
        break;
    case 10:
        if (progress < 740) {
            return D_8018B3F8;
        } else if (progress < 760) {
            if (progress < 750) {
                func_80181724(a->type, 3);
                func_80181688();
            }
            D_801F32E8 = D_801EE0C0;
            return D_8018B4AC;
        } else {
            return D_8018B634;
        }
        break;
    case 11:
        if (progress < 740) {
            return D_8018C028;
        } else if (progress < 760) {
            if (progress < 750) {
                func_80181724(a->type, 3);
                func_80181688();
            }
            D_801F32E8 = D_801EE0E0;
            return D_8018C0EC;
        } else {
            return D_8018C268;
        }
        break;
    case 12:
        if (progress < 200) {
            if (progress < 150) {
                return D_8018A120;
            } else {
                if ((u8)guess_TestGameFlag(153) == 0) {
                    return D_8018A174;
                } else {
                    return D_8018A1AC;
                }
            }
        } else if (progress < 640) {
            return D_8018A1F0;
        } else if (progress < 660) {
            func_80181724(a->type, 3);
            func_80181600();
            return D_8018A254;
        } else {
            return D_8018A2C0;
        }
        break;
    case 13:
        if (progress < 640) {
            return D_8018A680;
        } else if (progress < 660) {
            func_80181724(a->type, 3);
            func_80181600();
            return D_8018A6F4;
        } else {
            return D_8018A734;
        }
        break;
    case 14:
        if (progress < 640) {
            return D_8018BA84;
        } else if (progress < 660) {
            func_80181724(a->type, 3);
            func_80181600();
            return D_8018BB38;
        } else {
            return D_8018BBB0;
        }
        break;
    case 15:
        switch (a->phase) {
        case 1:
            if (func_801816FC(22) == 0) {
                return D_8018A32C;
            } else {
                func_80181724(a->type, 37);
                func_80181724(21, 37);
                return D_8018A418;
            }
            break;
        case 2:
            if (func_801816FC(30) == 0) {
                return D_8018A4D4;
            }
            func_80181724(a->type, 4);
            func_80181724(21, 4);
            guess_SetGameFlag(155, 1);
        case 3:
            return D_8018A538;
        default:
            return D_8018A480;
        }
        break;
    case 16:
        switch (a->phase) {
        case 1:
            if (func_801816FC(16) == 0) {
                return D_8018B040;
            } else {
                func_80181724(a->type, 37);
                func_80181724(15, 37);
                return D_8018B0E4;
            }
            break;
        case 2:
            if (func_801816FC(30) == 0) {
                return D_8018B190;
            }
            func_80181724(a->type, 4);
            func_80181724(15, 4);
            guess_SetGameFlag(155, 1);
        case 3:
            return D_8018B214;
        default:
            return D_8018B154;
        }
        break;
    case 17:
        if ((u8)guess_TestGameFlag(155) == 0) {
            return D_8018BE7C;
        } else {
            return D_8018BF44;
        }
        break;
    case 18:
        switch (a->phase) {
        case 1:
            item = func_800D0F8C(40);
            if (item == 0) {
                return D_8018A7BC;
            } else {
                func_800D0FE0(item);
                D_801F32E8 = D_801EE118;
                return D_8018A870;
            }
            break;
        case 2:
            func_80181724(a->type, 5);
            guess_SetGameFlag(27, 1);
            text = D_8018A9E0;
            D_801F32E8 = D_801EE180;
            return text;
        case 3:
            func_80181724(a->type, 5);
            guess_SetGameFlag(28, 1);
            text = D_8018AAFC;
            D_801F32E8 = D_801EE1A8;
            return text;
        case 4:
            return D_8018ABEC;
        default:
            return D_8018A994;
        }
        break;
    case 19:
        if (func_801816FC(19) >= 3) {
            return D_8018BE14;
        } else {
            if (func_800D0F8C(40)) {
                return D_8018BD78;
            } else {
                return D_8018BCA4;
            }
        }
        break;
    case 20:
        D_801F32E8 = D_801EE1D0;
        return D_8018AC78;
    case 21:
        if (a->phase < 2) {
            guess_SetGameFlag(134, 1);
            func_80181724(a->type, 3);
            text = D_8018AD8C;
            D_801F32E8 = D_801EE1F0;
            return text;
        } else {
            return D_8018AF74;
        }
        break;
    case 22:
        if (a->phase < 2) {
            if ((u8)guess_TestGameFlag(133) == 0) {
                return D_8018CA0C;
            } else {
                guess_SetGameFlag(135, 1);
                func_80181724(a->type, 3);
                text = D_8018C78C;
                D_801F32E8 = D_801EE418;
                return text;
            }
        } else {
            return D_8018C958;
        }
        break;
    case 23:
        if ((u8)guess_TestGameFlag(131) == 0) {
            return D_8018B288;
        } else {
            D_801F32E8 = D_801EE4F8;
            return D_8018B320;
        }
        break;
    case 24:
        if (a->phase < 2) {
            func_80181724(a->type, 3);
            return D_8018C360;
        } else {
            return D_8018C434;
        }
        break;
    case 25:
        D_801F32E8 = D_801EE528;
        return D_8018CAF8;
    case 26:
        if (a->phase < 2) {
            func_80181724(a->type, 3);
            return D_8018D1E8;
        } else {
            return D_8018D26C;
        }
        break;
    case 27:
        if (a->phase < 2) {
            func_80181724(a->type, 3);
            text = D_8018B834;
            D_801F32E8 = D_801EE280;
            return text;
        } else {
            return D_8018BA3C;
        }
        break;
    case 28:
        D_801F32E8 = D_801EE6B8;
        return D_8018CF84;
    case 29:
        if (a->phase < 2) {
            if ((u16)(func_801816FC(16) - 3) >= 13) {
                return D_8018C4B8;
            } else {
                func_80181724(a->type, 3);
                return D_8018C55C;
            }
        } else {
            return D_8018C620;
        }
        break;
    case 39:
        if (a->phase < 2) {
            guess_SetGameFlag(137, 1);
            func_80181724(a->type, 3);
            text = D_8018CC20;
            D_801F32E8 = D_801EE580;
            return text;
        } else {
            return D_8018CE74;
        }
        break;
    default:
        return guess_g_PlaceholderText;
    }
}