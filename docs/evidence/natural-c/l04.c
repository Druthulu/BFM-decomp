// FILE b/part2/src/ov_MAIN_012/ov_MAIN_012_jr_80135EB0.c
typedef struct {
    s16 v[3];
} BoxVec;

#define BOX_S16(sym) (((BoxVec *)&sym)->v[0])
#define BOX_PT0 (*(BoxVec **)&D_8017E910)
#define BOX_PT1 (*(BoxVec **)&D_8017E914)
#define BOX_HIT (*(BoxVec **)&D_8017E918)
#define BOX_DIR (*(BoxVec **)&D_8017E91C)

s32 func_80135EB0(Unkstruct_80135EB0 *box, s32 flag) {
    extern s16 guess_g_BoxHitCenterY;
    extern s16 guess_g_BoxHitCenterZ;
    extern SVECTOR guess_g_BoxHitNormalX;
    extern s16 guess_g_BoxHitNormalY;
    extern s16 guess_g_BoxHitNormalZ;
    s32 xz0;
    s32 y0;
    s32 xz1;
    s32 y1;
    s32 r2;

    if (BOX_PT0->v[0] < box->unk4.s) {
        xz0 = 1;
    } else {
        xz0 = (box->unk6.s < BOX_PT0->v[0]) << 1;
    }
    if (BOX_PT0->v[2] < box->unkC.s) {
        xz0 |= 4;
    } else if (box->unkE.s < BOX_PT0->v[2]) {
        xz0 |= 8;
    }
    if (BOX_PT0->v[1] < box->unk8.s) {
        y0 = 16;
    } else {
        y0 = (box->unkA.s < BOX_PT0->v[1]) << 5;
    }

    if ((xz0 | y0) == 0) {
        {
            u16 p = BOX_PT0->v[0];
            s32 c;

            BOX_HIT->v[0] = p;
            c = (box->unk4.s + box->unk6.s) >> 1;
            BOX_S16(guess_g_BoxHitNormalY) = 0;
            /* The one-pass loop keeps gcc from scheduling these stores earlier. */
            do {
                BoxVec *n2 = (BoxVec *)&guess_g_BoxHitNormalX;
                s32 d = p - c;

                BOX_S16(guess_g_BoxHitCenterX) = c;
                n2->v[0] = d;
            } while (0);
        }
        {
            u16 p = BOX_PT0->v[2];
            s32 c;

            BOX_HIT->v[2] = p;
            c = (box->unkC.s + box->unkE.s) >> 1;
            BOX_S16(guess_g_BoxHitCenterZ) = c;
            BOX_S16(guess_g_BoxHitNormalZ) = p - c;
        }
        BOX_HIT->v[1] = BOX_PT0->v[1];
        BOX_S16(guess_g_BoxHitCenterY) = (box->unk8.s + box->unkA.s) >> 1;
        VectorNormalSS(&guess_g_BoxHitNormalX, &guess_g_BoxHitNormalX);
        guess_g_BoxHitFlags |= 1;
        return 1;
    }

    if (BOX_PT1->v[0] < box->unk4.s) {
        xz1 = 1;
    } else {
        xz1 = (box->unk6.s < BOX_PT1->v[0]) << 1;
    }
    if (BOX_PT1->v[2] < box->unkC.s) {
        xz1 |= 4;
    } else if (box->unkE.s < BOX_PT1->v[2]) {
        xz1 |= 8;
    }
    if (BOX_PT1->v[1] < box->unk8.s) {
        y1 = 16;
    } else {
        y1 = (box->unkA.s < BOX_PT1->v[1]) << 5;
    }

    if ((xz0 | y0) & (xz1 | y1)) {
        return 0;
    }

    BOX_DIR->v[0] = BOX_PT1->v[0] - BOX_PT0->v[0];
    BOX_DIR->v[1] = BOX_PT1->v[1] - BOX_PT0->v[1];
    BOX_DIR->v[2] = BOX_PT1->v[2] - BOX_PT0->v[2];

    switch (xz0) {
    case 4:
        if (func_80136334(box, (s16)flag, box->unkC.s)) {
            return 1;
        }
        if (y0 != 0) {
            goto pick_y;
        }
        return 0;
    case 1:
        if (func_801365B8(box, (s16)flag, box->unk4.s)) {
            goto hit;
        }
        if (y0 == 0) {
            goto no_hit;
        }
        goto pick_y;
    case 2:
        if (func_801365B8(box, (s16)(flag | 1), box->unk6.s)) {
            return 1;
        }
        if (y0 == 0) {
            return 0;
        }
        goto pick_y;
    case 5:
        if (func_80136334(box, (s16)flag, box->unkC.s)) {
            goto hit;
        }
        if (func_801365B8(box, (s16)flag, box->unk4.s)) {
            return 1;
        }
        if (y0 != 0) {
            goto pick_y;
        }
        return 0;
    case 6:
        if (func_80136334(box, (s16)flag, box->unkC.s)) {
            goto hit;
        }
        if (func_801365B8(box, (s16)(flag | 1), box->unk6.s)) {
            return 1;
        }
        if (y0 != 0) {
            goto pick_y;
        }
        return 0;
    case 9:
        if (func_801365B8(box, (s16)flag, box->unk4.s)) {
            goto hit;
        }
        /* fallthrough */
    case 8:
        if (func_80136334(box, (s16)(flag | 1), box->unkE.s)) {
            goto hit;
        }
        if (y0 == 0) {
            goto no_hit;
        }
        goto pick_y;
    case 3:
    case 7:
    no_hit:
        return 0;
    case 10:
        if (func_801365B8(box, (s16)(flag | 1), box->unk6.s)) {
            goto hit;
        }
        if (func_80136334(box, (s16)(flag | 1), box->unkE.s)) {
            goto hit;
        }
        break;
    case 0:
        break;
    default:
        return 1;
    }
    if (y0 == 0) {
        goto no_hit;
    }
pick_y:
    if (y0 == 0x10) {
        r2 = func_80136824(box, (s16)flag, box->unk8.s);
    } else {
        r2 = func_80136824(box, (s16)(flag | 1), box->unkA.s);
    }
    if (r2 == 0) {
        goto no_hit;
    }
hit:
    return 1;
}
#undef BOX_PT0
#undef BOX_PT1
#undef BOX_DIR
#undef BOX_S16
#undef BOX_HIT