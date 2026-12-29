/* func_8012E138 — shared body (overlay slot 0x80128158, h_exact 11b77ce5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
void func_8012E138(Unkstruct_801202A0 *model) {
    SVECTOR cam;
    SVECTOR bufB;
    int bufA[2];
    Unkstruct_8001C9D0 *m;
    short s;
    cam.vx = guess_g_PlayerPosX;
    cam.vy = guess_g_PlayerPosY;
    cam.vz = guess_g_PlayerPosZ;
    func_8012F038(model->unk20.val + 0x34, &cam.vx, bufA);
    m = model->unk20.m;
    if (m != 0) {
        Unkstruct_8001C9D0 *mm;
        RotMatrixZYX(&m->head.unk10.m, &m->unk34.coord);
        mm = model->unk20.m;
        s = model->unk4.i.hi.u + model->unk50.w.unk50;
        mm->head.unk8.w.unk8.u = s;
        mm->unk34.f.unk48 = s;
        s = model->unk8.i.hi.u + model->unk50.w.unk52;
        mm->head.unk8.w.unkA.u = s;
        mm->unk34.f.unk4C = s;
        s = model->unkC.i.hi.u + model->unk50.w.unk54;
        mm->head.unk8.w.unkC.u = s;
        mm->head.unk2C.u = mm->head.unk2C.u | 1;
        mm->unk34.f.unk50 = s;
    }
    guess_RotTransSVWithMatrix(model->unk20.val + 0x34, bufA, &bufB);
    if (func_80135888(model->unk20.m, model->unk58, &bufB, &cam)) {
        guess_g_PlayerPosX = cam.vx;
        guess_g_PlayerPosY = cam.vy;
        guess_g_PlayerPosZ = cam.vz;
    }
}
