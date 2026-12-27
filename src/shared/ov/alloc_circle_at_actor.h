/* gives the actor a circle that lies towards the camera at its place, 0x38 above, size 0. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_800B5BD8 *spr;
    u8 *p;
    s16 pos[8];

    spr = (Unkstruct_800B5BD8 *)func_8001D074(0x7E, 0x100);
    if (spr == NULL) {
        return;
    }
    p = &engData_801EB220;
    a0->unkD0.s = spr;
    func_8001CD50(spr, (s32)p);
    engData_801EB221 = 0xFF;
    engData_801EB222 = 0xFF;
    *p = 0xFF;
    engData_801EB226 = 8;
    engData_801EB224 = 8;
    engData_801EB225 = 0x18;
    guess_BuildCircle12Points((struct Poly12Obj *)p, 0x100);
    pos[0] = a0->unk4.i.hi.u;
    pos[1] = a0->unk8.i.hi.u - 0x38;
    pos[2] = a0->unkC.i.hi.u;
    func_800D20C0((Pos800D20C0 *)&pos[0], (SVECTOR_800 *)&pos[4], 5);
    engData_801EB424[0] = pos[0];
    engData_801EB424[1] = pos[1];
    engData_801EB424[2] = pos[2];
    func_800D23D0(&pos[4]);
    RotMatrixYXZ(&pos[4], &engData_801EB424[-5]);
    spr->unk34.mat = (MATRIX *)&engData_801EB424[-5];
    spr->head.unk18.w.unk1A.s = 0;
    spr->head.unk18.w.unk18.s = 0;
    spr->head.unk4.s |= 0x50000000;
    a0->unk2++;
}
