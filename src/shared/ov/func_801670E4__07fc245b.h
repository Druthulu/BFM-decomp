/* func_801670E4 — shared body (overlay slot 0x80128158, h_exact 07fc245b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801670E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern u8  D_8018217C[];
    extern u8  D_80182168[];
    extern u8  D_80182190[];
    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    extern u16 D_80126CE0;
    SVECTOR pos;
    SVECTOR rot;
    VECTOR dv;
    Src_80016C28 req;
    MATRIX m1;
    MATRIX m2;
    u8 *p;   /* $s2 */
    s32 ent;   /* $s3 */
    s16 i;
    s32 d;
    s32 node;
    u16 c;
    u8 cv;
    u8 cv2;

    ent = arg0;
    node = *(s32 *)(ent + 0x34);
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk20.v1.unk0[1].b = 0x70;
    cv = *(u8 *)(ent + 0x12);
    pos.vx = arg1;
    pos.vy = arg2;
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.u = 0x50000000;
    pos.vz = arg3;
    req.unk20.v1.unk0[1].g = cv;
    req.unk20.v1.unk0[1].r = cv;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(node, &pos, &pos);

    c = pos.vx;
    *(s16 *)(ent + 0x06) = c;
    *(s32 *)(ent + 0x4C) = (s16)c;
    c = pos.vy;
    *(s16 *)(ent + 0x0A) = c;
    *(s32 *)(ent + 0x50) = (s16)c;
    c = pos.vz;
    *(s16 *)(ent + 0x0E) = c;
    *(s32 *)(ent + 0x54) = (s16)c;
    func_800D20C0(&pos, &rot, 7);
    func_80017E68(&pos, &m1);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, &m1);
    p = D_8018217C;
    i = 0;

    do {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &m1);
    } while ((i = i + 1) < 4);

    p = D_80182168;
    i = 0;
    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk20.v1.unk0[1].g = 0xA0;
    req.unk20.v1.unk0[1].b = 0x10;
    req.unk20.v1.unk0[1].r = 0x10;
    dv.vx = guess_g_MainCameraAppliedViewPointX - (s16)pos.vx;
    dv.vy = guess_g_MainCameraAppliedViewPointY - (s16)pos.vy;
    dv.vz = guess_g_MainCameraAppliedViewPointZ - (s16)pos.vz;

    do {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vz = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p--;
        guess_AddPolyG4(&req, (void *)(ent + 0x38));
    } while ((i = i + 1) < 4);

    if (*(s32 *)(ent + 0x30) > 0) {
        d = rot.vx >> 6;
        pos.vx += d;
        pos.vy += d;
        pos.vz += d;
        func_80017E68(&pos, &m1);
        pos.vx = pos.vy = pos.vz = ((u32)*(s32 *)(ent + 0x30) >> 1) + D_80126CE0 * 0x20;
        func_80017DC4(&pos, &m2);
        func_80048EAC(&m2, &m1);
        req.unk0.v0.v[3].vz = 0;
        req.unk0.v0.v[2].vz = 0;
        req.unk0.v0.v[0].vz = 0;
        cv2 = *(u8 *)(ent + 0x12);
        req.unk20.v1.unk0[1].b = 0x20;
        req.unk20.v1.unk0[1].r = 0x20;
        req.unk20.v1.unk0[3].b = 0;
        req.unk20.v1.unk0[3].r = 0;
        req.unk20.v1.unk0[2].b = 0;
        req.unk20.v1.unk0[2].r = 0;
        req.unk20.v1.unk0[0].b = 0;
        req.unk20.v1.unk0[0].r = 0;
        req.unk20.v1.unk0[3].g = 0;
        req.unk20.v1.unk0[2].g = 0;
        req.unk20.v1.unk0[0].g = 0;
        req.unk20.v1.unk0[1].g = cv2 + 0x60;
        p = D_80182190;
        i = 0;
        do {
            req.unk0.v0.v[0].vx = (s8)*p++;
            req.unk0.v0.v[0].vy = (s8)*p++;
            req.unk0.v0.v[2].vx = (s8)*p++;
            req.unk0.v0.v[2].vy = (s8)*p++;
            req.unk0.v0.v[3].vx = (s8)*p++;
            req.unk0.v0.v[3].vy = (s8)*p--;
            guess_AddPolyG4(&req, &m1);
        } while ((i = i + 1) < 8);
    }
}
