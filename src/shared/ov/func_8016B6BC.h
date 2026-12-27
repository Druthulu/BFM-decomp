/* func_8016B6BC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016B6BC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 iVar1;
    SVECTOR *q;
    Src_80016B60 prim;
    Src_80016B60 *p = &prim;
    DVECTOR off;
    u32 v;
    u32 c;

    q = engData_80181DCC[(s16)param_4];
    p->flags = 0x50000000;
    c = param_2;
    v = 0x20;
    if (c < 0x20) {
        v = c;
    }
    if (param_1->unk2C.val.s == 0) {
        c = c | (v << 0x10 | v << 8);
    } else {
        c = c << 8 | v << 0x10 | v;
    }
    p->rgb0 = c;
    iVar1 = (s16)param_3;
    p->rgb1 = 0;
    p->rgb2 = 0;
    func_80013CFC(iVar1, q++, &p->v[0]);
    func_80013CFC(iVar1, q++, &p->v[1]);
    func_80013CFC(iVar1, q, &p->v[2]);
    guess_CopyVec3HighHalves(&param_1->unk4, &off);
    p->v[0].vx += off.vx;
    p->v[0].vy += off.vy;
    p->v[1].vx += off.vx;
    p->v[1].vy += off.vy;
    p->v[2].vx += off.vx;
    p->v[2].vy += off.vy;
    p->v[0].vz = 3;
    func_8001739C(p);
}
