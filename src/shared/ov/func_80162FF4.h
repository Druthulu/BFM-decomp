/* func_80162FF4 — shared body (overlay slot 0x80128158, h_exact af1aceb2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 aD_80127090 __asm__("D_80127090");
extern s32 aD_80127094 __asm__("D_80127094");
extern s32 aD_80127098 __asm__("D_80127098");
void func_80162FF4(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3) {
    s32 unused[4];
    VECTOR out;
    MATRIX m;
    Ent_80164930_80164930 *s2 = a0;
    s32 s0 = a2;
    s32 s3 = a3;
    RenderHead *s1 = s2->unk20.h;
    MATRIX *q;
    func_80162F60(a0, a1);
    func_80162F80(s2, s0);
    func_80162FA0(s2, s3);
    q = &m;
    func_80013F3C(q);
    func_800126C4((s32)q, s1->unk10.m.vx);
    func_80012558((s32)q, s1->unk10.m.vy);
    func_800123F0((s32)q, s1->unk10.m.vz);
    ApplyMatrixLV(q, &s2->unk24.v, &out);
    aD_80127090 = out.vx;
    aD_80127094 = out.vy;
    aD_80127098 = out.vz;
    func_80146D30(s2);
}
