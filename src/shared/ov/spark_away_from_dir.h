/* gives the object its sprite, a speed upwards and a random speed sideways, at a random angle to the direction packed in +0x2C. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr;
    s32 r1, r2;
    u32 v;
    s32 t;
    s32 side, speed;
    s32 vec[3];
    s32 ang32;
    s16 ang;

    spr = func_800D21C4(a0, (s32)engData_80196FC0, 0x26);
    a0->unk20.s = spr;
    if (spr != NULL) {
        spr->head.unk28.w.unk28.s = 0x234;
        spr->head.unk28.w.unk2A.u = 0x1C0;
        spr->head.unk4.u |= 0x8000000;
        r1 = rand();
        r2 = rand();
        side = (r1 & 3) << 17;
        speed = ((r2 & 3) << 15) + 0x40000;
        engData_80196FE8.val = side + speed;
        v = a0->unk2C.val.u;
        t = v >> 20;
        vec[0] = t & 0x3FF;
        if (t & 0x200) {
            vec[0] |= 0xFFFFFE00;
        } else {
            vec[0] = t & 0x1FF;
        }
        v = a0->unk2C.val.u;
        t = v;
        vec[2] = t & 0x3FF;
        if (t & 0x200) {
            vec[2] |= 0xFFFFFE00;
        } else {
            vec[2] = t & 0x1FF;
        }
        ang32 = ratan2(vec[0], vec[2]);
        r2 = rand();
        ang32 = ang32 - 0x1C7;
        ang = ang32 + (r2 & 7) * 113;
        spr->head.unk10.w.unk14.s = ang;
        func_8001382C(ang, engData_80196FE0, vec);
        a0->unk10.val = vec[0];
        a0->unk18.val = vec[2];
        a0->unk14.val = -0x40000;
        guess_SetWaitTimer_2(a0, (rand() & 7) | 8);
        a0->unk2.u++;
    } else {
        guess_FreeSmallObject(a0);
    }
}
