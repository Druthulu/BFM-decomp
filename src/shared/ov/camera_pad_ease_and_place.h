/* the pad switches the camera between two values (+0x14, index +0x5); then as camera_ease_and_place, without the yaw. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_80126948 *a0, s16 *pos) {
    MATRIX mat;
    SVECTOR in;
    SVECTOR out;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        a0->unk5 = (a0->unk5 + 1) & 1;
        a0->unk14.v0.unk14 = engData_80181CEC[a0->unk5];
    }
    a0->unk8.v0.unk8 = (s16)guess_EaseToward(a0->unk8.v1.unk0, a0->unkC.v1.unk0, 4);
    a0->unk10.val = (s16)guess_EaseToward(a0->unk10.i.lo, a0->unk14.v1.unk0, 4);
    a0->unk18.vx = func_80012ABC(a0->unk18.vx, a0->unk20.vx, 4);
    a0->unk18.vy = func_80012ABC(a0->unk18.vy, a0->unk20.vy, 4);
    a0->unk18.vz = func_80012ABC(a0->unk18.vz, a0->unk20.vz, 4);
    a0->unk28 = guess_EaseToward(a0->unk28, a0->unk2E, 0x10);
    a0->unk2A = guess_EaseToward(a0->unk2A, a0->unk30, 0x10);
    a0->unk2C = guess_EaseToward(a0->unk2C, a0->unk32, 0x10);
    a0->unk3C.w.unk48 = a0->unk28 + pos[0];
    a0->unk3C.w.unk4C = a0->unk2A + pos[1];
    a0->unk3C.w.unk50 = a0->unk2C + pos[2];
    RotMatrixZYX(&a0->unk18, &mat);
    mat.t[0] = a0->unk28 + pos[0];
    mat.t[1] = a0->unk2A + pos[1];
    mat.t[2] = a0->unk2C + pos[2];
    in.vx = 0;
    in.vy = 0;
    in.vz = a0->unk10.val;
    guess_RotTransSVWithMatrix(&mat, &in, &out);
    a0->unk3C.w.unk3C = out.vx;
    a0->unk3C.w.unk40 = out.vy;
    a0->unk3C.w.unk44 = out.vz;
}
