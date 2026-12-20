/* func_8012E138 — shared body (overlay slot 0x80128158, h_exact 11b77ce5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012E138(Unkstruct_801202A0 *model) {
    Vec3s cam;
    int bufB[2];
    int bufA[2];
    int m;
    short s;
    cam.x = guess_g_PlayerPosX;
    cam.y = guess_g_PlayerPosY;
    cam.z = guess_g_PlayerPosZ;
    func_8012F038(model->unk20.val + 0x34, &cam, bufA);
    m = model->unk20.val;
    if (m != 0) {
        Unkstruct_8001C9D0 *mm;
        RotMatrixZYX(m + 0x10, m + 0x34);
        mm = model->unk20.m;
        s = model->unk4.i.hi.u + model->unk50.w.unk50.u;
        mm->head.unk8.w.unk8.u = s;
        mm->unk34.f.unk48 = s;
        s = model->unk8.i.hi.u + model->unk50.w.unk52.u;
        mm->head.unk8.w.unkA.u = s;
        mm->unk34.f.unk4C = s;
        s = model->unkC.i.hi.u + model->unk50.w.unk54.u;
        mm->head.unk8.w.unkC.u = s;
        mm->head.unk2C.u = mm->head.unk2C.u | 1;
        mm->unk34.f.unk50 = s;
    }
    guess_RotTransSVWithMatrix(model->unk20.val + 0x34, bufA, bufB);
    if (func_80135888(model->unk20.val, model->unk58.s, bufB, &cam)) {
        guess_g_PlayerPosX = cam.x;
        guess_g_PlayerPosY = cam.y;
        guess_g_PlayerPosZ = cam.z;
    }
}
