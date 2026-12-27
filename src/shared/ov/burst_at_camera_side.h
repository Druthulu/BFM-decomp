/* spawns object 0x11 here, moves itself towards the camera, spawns three objects 0x12 at the parent with the camera's direction, and gives itself a sprite. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_801202A0 *parent = a0->unk34.act;
    SVECTOR pos;
    SVECTOR rot;
    s32 unused[8]; /* the frame has 32 bytes nothing reads */
    s16 i;
    Unkstruct_8011D030 *e;
    Unkstruct_800B5BD8 *spr;

    guess_SpawnSmallObject(0x11, a0, a0->unk4.i.hi.s, (s16)(a0->unk8.i.hi.u - 0x10), a0->unkC.i.hi.s, 0, 0);
    pos.vx = a0->unk4.i.hi.u;
    pos.vy = a0->unk8.i.hi.u;
    pos.vz = a0->unkC.i.hi.u;
    func_800D20C0((Pos800D20C0 *)&pos, (SVECTOR_800 *)&rot, 10);
    a0->unk4.i.hi.s = pos.vx;
    a0->unkC.i.hi.s = pos.vz;
    rot.vy = 0;
    func_800D23D0(&rot.vx);
    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, a0, parent->unk4.i.hi.s, parent->unk8.i.hi.s, parent->unkC.i.hi.s, i, 0);
        if (e != NULL) {
            e->unk10.i.hi.s = rot.vx;
            e->unk14.i.hi.s = rot.vy;
            e->unk18.i.hi.s = 0;
        }
        i++;
    } while (i < 3);
    spr = func_800D222C(a0, (s32)&engData_8018A508, 0xFD);
    if (spr != NULL) {
        a0->unk20.s = spr;
        spr->head.unk4.u |= 0x5D000100;
        func_8001CF30((s32 *)spr);
        spr->head.unk18.w.unk18.s = 0x4000;
        spr->head.unk18.w.unk1A.u = 0x200;
        a0->unk14.i.hi.s = 0x200;
        a0->unk14.i.lo = 0x1000;
        spr->head.unk28.w.unk28.s = 0x240;
        spr->head.unk28.w.unk2A.u = 0x180;
        spr->head.unk10.w.unk10.s = rot.vx;
        spr->head.unk10.w.unk12.u = rot.vy;
        a0->unk2.u++;
    } else {
        guess_FreeSmallObject(a0);
    }
}
