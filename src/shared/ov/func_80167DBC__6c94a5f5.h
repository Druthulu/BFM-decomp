/* func_80167DBC — shared body (overlay slot 0x80128158, h_exact 6c94a5f5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80167DBC(s32 arg0, s32 arg1, s32 arg2) {
    MATRIX m; Src_80016C28 req;
    u8 *p;
    s16 i;

    guess_SetSegmentMatrixFacingCamera(arg0, ((s16 *)arg1), ((s16 *)arg2), &m);

    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    if (guess_g_FrameCounter & 1) {
        req.unk20.v1.unk0[1].b = 0x58;
    } else {
        req.unk20.v1.unk0[1].b = 0x48;
    }
    req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].b >> 2;
    req.unk20.v1.unk0[1].r = req.unk20.v1.unk0[1].g;
    if (((u8 (*)(s32))guess_TestGameFlag)(0x81) != 0) {
        req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].g << 2;
        req.unk20.v1.unk0[1].b = req.unk20.v1.unk0[1].b >> 1;
    }

    p = engData_80181B44;
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.s = 0x50000000;

    for (i = 0; i < 4; i++) {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &m);
    }

    p = engData_80181B58;
    req.unk0.v0.v[1].vz = -0x12;
    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk20.v1.unk0[1].b = req.unk20.v1.unk0[1].b << 1;
    req.unk20.v1.unk0[1].r = req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].g << 1;

    for (i = 0; i < 4; i++) {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vz = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p--;
        if (i == 2) {
            req.unk20.v1.unk0[3].b = req.unk20.v1.unk0[1].b;
            req.unk20.v1.unk0[3].g = req.unk20.v1.unk0[1].r;
            req.unk20.v1.unk0[3].r = req.unk20.v1.unk0[3].g;
        } else if (i == 3) {
            req.unk20.v1.unk0[3].b = 0;
            req.unk20.v1.unk0[3].g = 0;
            req.unk20.v1.unk0[3].r = req.unk20.v1.unk0[3].g;
            req.unk20.v1.unk0[0].b = req.unk20.v1.unk0[1].b;
            req.unk20.v1.unk0[0].g = req.unk20.v1.unk0[1].r;
            req.unk20.v1.unk0[0].r = req.unk20.v1.unk0[1].r;
        }
        guess_AddPolyG4(&req, &m);
    }
}
