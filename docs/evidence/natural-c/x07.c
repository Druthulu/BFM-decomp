// FILE b/part2/src/ov_SC01_001/ov_SC01_001_jr_8017D2DC.c
/* Advances the state timer and reports whether it has run past the given number of frames. */
static inline s32 Elapsed_8017D2DC(s32 frames) {
    D_801ED9F4++;
    return D_801ED9F4 > frames;
}

/* Steps the cutscene state machine (D_801F313C) and lets the player skip straight to its last state. */
void func_8017D2DC(void) {
    Unkstruct_80126948 *camera = guess_g_MainCamera;
    s32 limit;
    s32 pressed = func_800149E0(0);

    if (D_801F313C < 123 && (pressed & 0x840)) {
        D_801F313C = 123;
    }
    func_8017F1F8();
    switch (D_801F313C) {
    case 0:
        D_801ED9CC = 0;
        D_801EDA20 = 0;
        D_801ED9D4 = 0;
        D_801ED9D8 = 1;
        D_801ED9F0 = 0;
        func_80181A28();
        func_80182C10();
        func_80183748(D_80188B14);
        D_80188A90 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 1:
        D_801ED9E4 = 45;
        D_801ED9E8 = 30;
        func_80174E9C((s32)D_80188C5C);
        ((s32 *)camera)[2] = 256;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 2:
        if (--D_801ED9E4 == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        if (--D_801ED9E8 == 0) {
            guess_RequestSound(2826, 0);
            func_8013C9C4(D_80183FB4);
            func_80182EB0((s32)D_80188CF8, 3);
        }
        break;
    case 3:
        func_8017F1C8((s32)D_801C357C);
        func_8017EC28(1);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 4:
        if (Elapsed_8017D2DC(138)) {
            ((void (*)(u8 *))func_8017EBA4)(D_80188F54);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 5:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 6:
        if (Elapsed_8017D2DC(30)) {
            ((void (*)(u8 *))func_8017EBA4)(D_80188FC0);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 7:
        if (func_8017EC18() == 0) {
            func_8017EC28(2);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 8:
        ((void (*)(u8 *))func_8017EBA4)(D_80189018);
        func_8017F1C8((s32)D_801C565C);
        D_801ED9E4 = 48;
        D_801ED9F4 = 0;
        D_801F313C++;
        /* fallthrough */
    case 9:
        if (--D_801ED9E4 == 0) {
            func_80182BD0(3);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 13;
            func_8017EC28(3);
        }
        break;
    case 13:
        func_8017F1C8((s32)D_801C5BC8);
        ((void (*)(u8 *))func_8017EBA4)(D_80189064);
        func_80182C10();
        func_80183748(D_80188B34);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 14:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 15:
        func_8017F1C8((s32)D_801C5E94);
        ((void (*)(u8 *))func_8017EBA4)(D_80189088);
        func_8017EC28(15);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 16:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 17:
        func_8017F1C8((s32)D_801C5EC0);
        func_8017EC28(18);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 18:
        if (Elapsed_8017D2DC(70)) {
            D_801ED9F4 = 0;
            D_801F313C = 33;
        }
        break;
    case 19:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 20:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 21:
        ((void (*)(u8 *))func_8017EBA4)(D_801891A4);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 22:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 23:
        func_8017F1C8((s32)D_801C62A4);
        func_8017EC28(4);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 24:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 25:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 26:
        func_8017F1C8((s32)D_801C9584);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 27:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 28:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 33:
        ((void (*)(u8 *))func_8017EBA4)(D_801890EC);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 34:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 35:
        ((void (*)(u8 *))func_8017EBA4)(D_80189168);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 36:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 37:
        func_8017F1C8((s32)D_801CC838);
        func_8017EC28(9);
        func_80182BD0(3);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 38:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 39:
        func_8017F1C8((s32)D_801C62A4);
        func_8017EC28(4);
        ((void (*)(u8 *))func_8017EBA4)(D_80189208);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 40:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 41:
        func_80182BD0(1);
        func_8017F1C8((s32)D_801CC864);
        func_8017EC28(11);
        func_800D0C48(1);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 42:
        if (Elapsed_8017D2DC(30)) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 43:
        func_8017F1C8((s32)D_801CC890);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 44:
        if (Elapsed_8017D2DC(30)) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 45:
        func_8017F1C8((s32)D_801CC8BC);
        D_801ED9E0 = 0;
        D_801F3034 = 0;
        func_80181834();
        func_80182238();
        guess_RequestSound(2828, 0);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 46:
        switch (D_801F3034) {
        case 0:
            if (D_801ED9E0 == 0 && (D_800B99D8 & 1) && ((s32 (*)(s32))func_8013D13C)(9) == 0) {
                D_801ED9E0 = 1;
            }
            if (func_80182284() == 0) {
                func_80181A4C();
                break;
            }
            if (--D_801ED9E4 == 0) {
                func_80016450(255, 0);
                guess_RequestSound(2829, 0);
                D_801ED9E4 = 2;
                D_801F3034++;
            }
            break;
        case 1:
            func_80016450(255, 0);
            if (--D_801ED9E4 == 0) {
                func_8013C9C4(D_80183FB4);
                func_801824EC(0);
                func_801824EC(1);
                func_801824EC(2);
                D_801ED9E4 = 8;
                D_801F3034++;
            }
            break;
        case 2:
            if (--D_801ED9E4 == 0) {
                func_801824EC(0);
                func_801824EC(1);
            }
            if (func_8018275C() != 0) {
                func_80182A48();
                func_80016450(255, 0);
                D_801EDA38 = 1;
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        func_80181E04();
        break;
    case 47:
        func_8017F1C8((s32)D_801CC8E8);
        func_80183748(D_80188B54);
        D_801ED9F0 = 0;
        func_80182B9C(2);
        func_8017EC28(9252);
        D_801EDA38 = 1;
        func_8001AAA0(144);
        D_801ED9E4 = 255;
        D_801F3034 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        /* fallthrough */
    case 48:
        switch (D_801F3034) {
        case 0:
            ((s32 (*)(s32))func_8013D13C)(1);
            func_80016450((u8)D_801ED9E4, 0);
            D_801ED9E4 -= 4;
            if (D_801ED9E4 < 0) {
                ((void (*)(u8 *))func_8017EBA4)(D_8018922C);
                D_801EDA3C = 0;
                D_801EDA40 = 0;
                D_801F3034++;
            }
            break;
        case 1:
            if (func_8017EC18() == 0) {
                func_8017F1C8((s32)D_801CC914);
                ((void (*)(u8 *))func_8017EBA4)(D_80189264);
                func_801831EC();
                D_801F3034++;
            }
            break;
        case 2:
            func_801831EC();
            if (func_8017EC18() == 0) {
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 49:
        func_8017F1C8((s32)D_801CC940);
        ((void (*)(u8 *))func_8017EBA4)(D_8018928C);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 50:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 55;
        }
        break;
    case 51:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 52:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 55:
        ((void (*)(u8 *))func_8017EBA4)(D_801892D4);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 56:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 61;
        }
        break;
    case 57:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 58:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 61:
        func_8017F1C8((s32)D_801CD7F8);
        func_8017EC28(12337);
        ((void (*)(u8 *))func_8017EBA4)(D_80189318);
        func_80182B68(2);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 62:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 63:
        ((void (*)(u8 *))func_8017EBA4)(D_801893A0);
        func_8017EC28(779);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 64:
        if (func_8017EC18() == 0) {
            func_8017EC28(256);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 65:
        func_80182B68(3);
        ((void (*)(u8 *))func_8017EBA4)(D_801893C8);
        func_8017EC28(12593);
        D_801F3034 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 66:
        switch (D_801F3034) {
        case 0:
            if (func_8017EC18() == 0) {
                D_801ED9F4 = 0;
                D_801F3034 = 0;
                D_801F313C++;
            }
            break;
        case 1:
            func_8017EC28(13);
            func_8017F1C8((s32)D_801C62A4);
            D_801F3034++;
            break;
        case 2:
            if (func_8017EC18() == 0) {
                D_801ED9F4 = 0;
                D_801F3034 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 67:
        switch (D_801F3034) {
        case 0:
            func_8017F1C8((s32)D_801CD824);
            ((void (*)(u8 *))func_8017EBA4)(D_80189420);
            func_8017EC28(16);
            func_80182C10();
            D_801F3034++;
            break;
        case 1:
            if (func_8017EC18() == 0) {
                D_801F3034++;
            }
            break;
        case 2:
            func_8017F1C8((s32)D_801CD850);
            func_80182B9C(1);
            func_8017EC28(17);
            D_801ED9E4 = 0;
            D_801F3034++;
            break;
        case 3:
            if (D_801ED9E4 != 0) {
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 70:
        if (Elapsed_8017D2DC(30)) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 71:
        func_8017F1C8((s32)D_801CDBA8);
        ((void (*)(u8 *))func_8017EBA4)(D_80189458);
        func_8017EC28(13878);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 72:
        if (func_8017EC18() == 0) {
            func_8017EC28(14135);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 73:
        func_8017F1C8((s32)D_801CDBD4);
        func_80182BD0(0);
        ((void (*)(u8 *))func_8017EBA4)(D_801894C0);
        D_801ED9E4 = 100;
        D_801ED9E8 = 40;
        D_801ED9F4 = 0;
        D_801F313C++;
        /* fallthrough */
    case 74:
        if (--D_801ED9E8 == 0) {
            func_80182BD0(7);
        }
        if (--D_801ED9E4 == 0) {
            func_80182BD0(2);
            func_8017EC28(891);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 75:
        func_8017F1C8((s32)D_801CE38C);
        func_8017EC28(906);
        ((void (*)(u8 *))func_8017EBA4)(D_80189524);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 76:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 77:
        func_8017F1C8((s32)D_801CE3B8);
        func_8017EC28(907);
        ((void (*)(u8 *))func_8017EBA4)(D_8018957C);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 78:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 79:
        func_8017F1C8((s32)D_801CE3E4);
        func_8017EC28(14649);
        ((void (*)(u8 *))func_8017EBA4)(D_801895B8);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 80:
        if (func_8017EC18() == 0) {
            func_8017EC28(16448);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 81:
        func_8017F1C8((s32)D_801CE410);
        ((void (*)(u8 *))func_8017EBA4)(D_80189618);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 82:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 83:
        func_8017F1C8((s32)D_801CE43C);
        func_8017EC28(16705);
        ((void (*)(u8 *))func_8017EBA4)(D_80189678);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 84:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 85:
        func_8017F1C8((s32)D_801CE468);
        func_80182B9C(1);
        func_8017EC28(16962);
        ((void (*)(u8 *))func_8017EBA4)(D_801896D8);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 86:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 91;
        }
        break;
    case 87:
        func_8017EC28(18247);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 88:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 89:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 90:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 91:
        func_8017F1C8((s32)D_801CE494);
        ((void (*)(u8 *))func_8017EBA4)(D_80189758);
        func_8017EC28(18247);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 92:
        if (func_8017EC18() == 0) {
            func_8017EC28(18504);
            func_8017F1C8((s32)D_801CE4C0);
            ((void (*)(u8 *))func_8017EBA4)(D_80189874);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 93:
        if (func_8017EC18() == 0) {
            func_8017EC28(18761);
            D_801ED9E4 = 20;
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 94:
        func_8017F1C8((s32)D_801CE4EC);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 95:
        if (--D_801ED9E4 == 0) {
            func_8013C9C4(D_80183FB4);
            guess_RequestSound(2827, 0);
            func_80182EB0((s32)D_80188D10, 7);
        }
        if (Elapsed_8017D2DC(60)) {
            ((void (*)(u8 *))func_8017EBA4)(D_801898F8);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 96:
        func_8017EC28(20560);
        func_8017F1C8((s32)D_801CE518);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 97:
        if (func_8017EC18() == 0) {
            func_8017F1C8((s32)D_801CE544);
            ((void (*)(u8 *))func_8017EBA4)(D_8018996C);
            func_8017EC28(20817);
            D_801ED9E4 = 170;
            D_801ED9E8 = 300;
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 98:
        if (--D_801ED9E4 == 0) {
            func_8017EC28(333083);
        }
        if (--D_801ED9E8 == 0) {
            func_8017EC28(333084);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 99:
        D_801ED9F0 = 1;
        func_80182B9C(0);
        ((void (*)(u8 *))func_8017EBA4)(D_80189A18);
        func_8017EC28(21074);
        D_801ED9E4 = 19;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 100:
        if (--D_801ED9E4 == 0) {
            func_8017F1C8((s32)D_801CF6D4);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 101:
        func_8017F1C8((s32)D_801CF700);
        func_8017EC28(1338);
        ((void (*)(u8 *))func_8017EBA4)(D_80189A58);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 102:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 103:
        func_8017F1C8((s32)D_801CF72C);
        func_8017EC28(1339);
        ((void (*)(u8 *))func_8017EBA4)(D_80189B34);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 104:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 105:
        func_8017F1C8((s32)D_801CF758);
        ((void (*)(u8 *))func_8017EBA4)(D_80189B64);
        func_8017EC28(1340);
        D_801ED9E4 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 106:
        switch (D_801ED9E4) {
        case 0:
            if (func_8017EC18() == 0) {
                func_8017EC28(21588);
                D_801ED9E8 = 16;
                D_801ED9E4++;
            }
            break;
        case 1:
            if (--D_801ED9E8 == 0) {
                D_801ED9F0 = 2;
                guess_RequestSound(3213, 0);
                D_801ED9E8 = 16;
                D_801ED9E4++;
            }
            break;
        case 2:
            if (--D_801ED9E8 == 0) {
                func_8017EC28(1355);
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 107:
        func_8017F1C8((s32)D_801CF784);
        func_8017EC28(21845);
        ((void (*)(u8 *))func_8017EBA4)(D_80189BD4);
        D_801ED9F4 = 0;
        D_801ED9E4 = 89;
        D_801F313C++;
        break;
    case 108:
        if (--D_801ED9E4 == 0) {
            func_8017EC28(1371);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 109:
        func_8017F1C8((s32)D_801CF7B0);
        func_8017EC28(22102);
        ((void (*)(u8 *))func_8017EBA4)(D_80189C28);
        func_80182C10();
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 110:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 111:
        func_8017F1C8((s32)D_801CFCAC);
        func_8017EC28(1402);
        ((void (*)(u8 *))func_8017EBA4)(D_80189C54);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 112:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 113:
        func_8017F1C8((s32)D_801D113C);
        ((void (*)(u8 *))func_8017EBA4)(D_80189D2C);
        D_801ED9E4 = 30;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 114:
        if (--D_801ED9E4 == 0) {
            func_8017EC28(1403);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 115:
        if (Elapsed_8017D2DC(30)) {
            func_8017F1C8((s32)D_801D1938);
            func_8017EC28(22616);
            ((void (*)(u8 *))func_8017EBA4)(D_80189D6C);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 116:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 117:
        func_8017F1C8((s32)D_801D2470);
        func_8017EC28(22873);
        func_80182BD0(3);
        ((void (*)(u8 *))func_8017EBA4)(D_80189DDC);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 118:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 119:
        ((void (*)(u8 *))func_8017EBA4)(D_80189E4C);
        func_8017F1C8((s32)D_801D2534);
        func_80182C10();
        func_8017EC28(24672);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 120:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 121:
        ((void (*)(u8 *))func_8017EBA4)(D_80189E8C);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 122:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 123:
        func_800D1724((s32)D_80187268);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 124:
        break;
    }
    func_8017EBCC();
    func_80182D04(D_801ED9F0);
}