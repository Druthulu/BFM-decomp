/* func_80157EA4 — shared body (overlay slot 0x80128158, h_exact a32bf889). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_80157F64(s32 *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern SVECTOR *func_80156600(void* _arg0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80157EA4(Unkstruct_80126B58 *a0) {
    SVECTOR *v1;
    a0->unk44.s = a0->unk44.s | 2;
    if (a0->unkB8.u == 0x8000) {
        func_801599A4(a0);
        func_80159B3C(a0);
        return;
    }
    if (func_80157F64((s32 *)a0) != 0) {
        return;
    }
    func_80155FF8((int)a0, a0->unk1AA);
    v1 = (s32 *)func_80156600(a0);
    if (v1 == 0) {
        return;
    }
    if (a0->unk244.s != 0) {
        return;
    }
    a0->unk244.s = 1;
    guess_SpawnSmallObject(0x54, a0, v1->vx, v1->vy, v1->vz, 0, 0);
}
