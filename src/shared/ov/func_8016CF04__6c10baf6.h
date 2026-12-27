/* func_8016CF04 — shared body (overlay slot 0x80128158, h_exact 6c10baf6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2) {
    extern Blk_8016CF04_8016CF04 engData_801A4BF8[];


    Blk_8016CF04_8016CF04 *p = &engData_801A4BF8[param_1->unk24.w.unk2A.s];
    u16 rot[4];
    u16 out[4];
    s32 mtx[8];

    switch (((short)param_2)) {
    case 0:
        p->f2 = 0;
        p->f1 = 0;
        p->f3 = 0xf0;
        break;
    case 1:
        p->f1 = p->f1 + 1;
        if ((u8)p->f1 >= 0x10)
            p->f1 = 0;
        if ((u8)p->f2 < 0xf)
            p->f2 = p->f2 + 1;
        break;
    case 2: {
        u8 c = p->f2 - 1;
        p->f2 = c;
        if (c == 0) {
            p->f0 = 0;
            return 1;
        }
        p->f3 = p->f3 - 0xf;
        return 0;
    }
    }

    rot[0] = param_1->unk10.val >> 12;
    rot[1] = param_1->unk14.val >> 12;
    rot[2] = param_1->unk18.val >> 12;
    func_800D23D0(rot);
    RotMatrixYXZ(rot, mtx);
    rot[0] = 9;
    rot[1] = 0;
    rot[2] = 0;
    ApplyMatrixSV(mtx, rot, out);
    p->unk4.v0.ent[(u8)p->f1].a = param_1->unk4.i.hi.u   + out[0];
    p->unk4.v0.ent[(u8)p->f1].b = param_1->unk8.i.hi.u + out[1];
    p->unk4.v0.ent[(u8)p->f1].c = param_1->unkC.i.hi.u + out[2];
    rot[0] = -rot[0];
    rot[1] = -rot[1];
    ApplyMatrixSV(mtx, rot, out);
    p->unk4.v0.ent[(u8)p->f1].d = param_1->unk4.i.hi.u   + out[0];
    p->unk4.v0.ent[(u8)p->f1].e = param_1->unk8.i.hi.u + out[1];
    p->unk4.v0.ent[(u8)p->f1].g = param_1->unkC.i.hi.u + out[2];
    return 0;
}
