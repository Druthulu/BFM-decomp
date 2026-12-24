/* func_80186424 — shared body (overlay slot 0x80128158, h_exact fac91b25). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 D_801E8270;
extern s32 D_801E8274;
extern s32 D_801E8278;
extern s32 D_801E8280;
extern s32 D_801E8284;
extern s32 D_801E8288;
extern s32 D_801E8290;
extern s32 D_801E8294;
extern s32 D_801E8298;
void func_80186424(Unkstruct_801202A0 *param_1)
{
    extern s32 rand(void);
    SV4_L_8017C294 vec;   /* sp+0x10 */
    MTX_L_8017C294 mtx;   /* sp+0x18 */
    RenderHead *prim;
    s32 mode;
    s32 code;
    s32 hi;
    s32 val;
    if ((rand() & 0xF) != 0) {
        mode = 0x40000000;
    } else {
        mode = 0x50000000;
    }
    prim = param_1->unk20.h;
    code = prim->unk4.s & 0xCFFFFFFF;
    hi = 0x40000000;
    prim->unk4.s = code | (mode | hi);
    val = param_1->extD.kSC02_000_80186424.unk108 + 0x80;
    param_1->extD.kSC02_000_80186424.unk108 = val;
    vec.vx = val;
    val = param_1->unk10A.u + 0x100;
    param_1->unk10A.u = val;
    vec.vy = val;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);
    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x200;
    ApplyMatrixSV(&mtx, &vec, &vec);
    D_801E8290 = vec.vx;
    D_801E8280 = vec.vx;
    D_801E8270 = vec.vx;
    D_801E8294 = vec.vy;
    D_801E8284 = vec.vy;
    D_801E8274 = vec.vy;
    D_801E8298 = vec.vz;
    D_801E8288 = vec.vz;
    D_801E8278 = vec.vz;
}
